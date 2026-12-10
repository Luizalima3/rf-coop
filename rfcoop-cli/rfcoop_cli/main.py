#!/usr/bin/env python3
"""
RF-Coop CLI — entry point principal.

Inspirado na arquitetura do CLI-Anything (HKUDS/CLI-Anything).
Todas as operações são somente-leitura por padrão; ver docs/SEGURANCA.md.
"""

from __future__ import annotations

import json
from pathlib import Path
from typing import Optional

import typer
from rich.console import Console
from rich.panel import Panel
from rich.table import Table
from rich import print as rprint

from rfcoop_cli.commands import build, doctor as doctor_cmd, dolphin, ghidra, memory, test
from rfcoop_cli.config import Config
from rfcoop_cli.evidence import EvidenceStore
from rfcoop_cli.output import emit_json, want_json

__version__ = "0.2.0"

app = typer.Typer(
    name="rfcoop",
    help="RF-Coop CLI — automação e testes de RF-Coop (Rune Factory Frontier NTSC-U)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

console = Console()
config = Config()

app.add_typer(dolphin.app, name="dolphin", help="Diagnóstico do Dolphin (somente leitura)")
app.add_typer(memory.app, name="memory", help="Leitura e monitoramento de memória")
app.add_typer(ghidra.app, name="ghidra", help="Consulta a exportações do Ghidra")
app.add_typer(build.app, name="build", help="Build/verificação PowerPC")
app.add_typer(test.app, name="test", help="Testes categorizados")

report_app = typer.Typer(
    name="report",
    help="Relatórios e evidências",
    add_completion=False,
    no_args_is_help=True,
)
app.add_typer(report_app, name="report")


def _version_callback(value: bool) -> None:
    if value:
        rprint(f"[bold]rfcoop-cli[/bold] version {__version__}")
        raise typer.Exit(code=0)


@app.callback()
def callback(
    ctx: typer.Context,
    version: bool = typer.Option(
        False, "--version", "-v", callback=_version_callback, help="Mostra a versão"
    ),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON para agentes de IA"),
    config_path: Optional[Path] = typer.Option(None, "--config", help="Arquivo de configuração JSON"),
    no_report: bool = typer.Option(
        False, "--no-report", help="Não grava evidências/relatórios nesta execução"
    ),
) -> None:
    """Ferramenta de investigação e testes do projeto RF-Coop (somente leitura)."""
    # Configuração ativa é escopo da invocação (ctx.obj): não mutamos o global,
    # para que uma chamada com --config não afete chamadas seguintes.
    active_config = Config.load(config_path) if config_path else config
    ctx.obj = {
        "json_output": json_output,
        "config": active_config,
        "console": console,
        "no_report": no_report,
    }


@app.command()
def status(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Status agregado: Dolphin, memória, build, Ghidra e segurança."""
    result = {
        "version": __version__,
        "dolphin": dolphin.get_status(ctx),
        "memory": memory.get_status(ctx),
        "build": build.get_status(ctx),
        "ghidra": ghidra.get_status(ctx),
        "safety": {
            "write_allowed": False,
            "force_override": False,
            "note": "Operações invasivas são bloqueadas; ver docs/SEGURANCA.md.",
        },
    }
    if want_json(ctx, json_output):
        emit_json(result)
        return
    table = Table(title="RF-Coop Status")
    table.add_column("Componente", style="cyan")
    table.add_column("Status", style="white")
    table.add_column("Detalhes", style="dim")
    for key, value in result.items():
        if isinstance(value, dict):
            state = value.get("status", value.get("overall", "unknown"))
            details = ", ".join(
                f"{name}={val}" for name, val in value.items()
                if name in ("game_loaded", "hooked", "gcc_version", "functions_indexed",
                            "write_allowed", "module_src_exists") and val is not None
            )
        else:
            state, details = str(value), ""
        table.add_row(key, str(state), details)
    console.print(table)
    console.print(
        Panel(
            "Status da ferramenta ≠ funcionamento do segundo Raguna. "
            "Os gates oficiais só mudam com validação dinâmica no jogo.",
            title="Aviso",
            border_style="yellow",
        )
    )


@app.command()
def doctor(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Diagnóstico real do ambiente (Python, Dolphin, dme, devkitPPC, Ghidra, segurança)."""
    result = doctor_cmd.run_doctor(ctx.obj["config"] if ctx.obj else config)
    if want_json(ctx, json_output):
        emit_json(result)
    else:
        doctor_cmd.print_doctor_result(result, console)


@report_app.command("generate")
def report_generate(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Regenera ESTADO_DOS_TESTES.md e o CSV a partir dos registros reais."""
    store = EvidenceStore(ctx.obj["config"] if ctx.obj else config)
    path = store.regenerate_summary()
    result = {
        "summary": str(path),
        "history": str(store.summaries / "historico.csv"),
        "executions": len(store.load_records()),
        "note": "Gerado somente a partir de execuções registradas; nada é inferido.",
    }
    if want_json(ctx, json_output):
        emit_json(result)
    else:
        console.print(f"[green]Relatório consolidado:[/green] {path}")
        console.print(f"[dim]Histórico: {result['history']}[/dim]")


@report_app.command("show")
def report_show(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Mostra o relatório consolidado (ou JSON com os registros)."""
    store = EvidenceStore(ctx.obj["config"] if ctx.obj else config)
    if want_json(ctx, json_output):
        records = [record.to_dict() for record in store.load_records()]
        emit_json({"count": len(records), "records": records, "summary": str(store.summary_md)})
        return
    if not store.summary_md.is_file():
        console.print("[yellow]Relatório ainda não gerado. Rode `rfcoop report generate`.[/yellow]")
        return
    console.print(store.summary_md.read_text(encoding="utf-8"))


if __name__ == "__main__":
    app()
