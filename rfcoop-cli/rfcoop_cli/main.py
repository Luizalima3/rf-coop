#!/usr/bin/env python3
"""
RF-Coop CLI — Entry point principal.

Inspirado na arquitetura do CLI-Anything (HKUDS/CLI-Anything).
"""

import sys
import json
from typing import Optional
from pathlib import Path

import typer
from rich.console import Console
from rich.table import Table
from rich.panel import Panel
from rich import print as rprint

# Adiciona o diretório do projeto ao path para imports internos
sys.path.insert(0, str(Path(__file__).parent.parent))

from rfcoop_cli.commands import dolphin, memory, ghidra, build, test, doctor
from rfcoop_cli.config import Config

__version__ = "0.1.0"

app = typer.Typer(
    name="rfcoop",
    help="RF-Coop CLI — Ferramenta de automação e testes para RF-Coop (Rune Factory Frontier NTSC-U)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

console = Console()

# Configuração global
config = Config()

# Sub-comandos
from rfcoop_cli.commands import dolphin, memory, ghidra, build, test, doctor

app.add_typer(dolphin.app, name="dolphin", help="Comandos de gerenciamento do Dolphin Emulator")
app.add_typer(memory.app, name="memory", help="Leitura e monitoramento de memória")
app.add_typer(ghidra.app, name="ghidra", help="Integração com Ghidra (via exportações)")
app.add_typer(build.app, name="build", help="Compilação e verificação de binários PowerPC")
app.add_typer(test.app, name="test", help="Execução de testes (offline, integração, dinâmicos)")
# NOTA: doctor NÃO é registrado via add_typer — o comando doctor é definido
# diretamente com @app.command() abaixo (evita conflito de registro duplo).


def version_callback(value: bool):
    if value:
        rprint(f"[bold]rfcoop-cli[/bold] version {__version__}")
        raise typer.Exit(code=0)


@app.callback()
def callback(
    ctx: typer.Context,
    version: bool = typer.Option(False, "--version", "-v", callback=version_callback, help="Mostra a versão"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
    config_path: Optional[Path] = typer.Option(None, "--config", help="Caminho do arquivo de configuração"),
):
    """
    RF-Coop CLI — Ferramenta de automação e testes para o projeto RF-Coop.

    Inspirado na arquitetura do CLI-Anything (HKUDS/CLI-Anything).
    """
    global config
    if config_path:
        config = Config.load(config_path)
    
    ctx.obj = {
        "json_output": json_output,
        "config": config,
        "console": console,
    }


@app.command()
def status(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
    watch: bool = typer.Option(False, "--watch", help="Monitora continuamente"),
    interval: float = typer.Option(1.0, "--interval", help="Intervalo de atualização (segundos)"),
):
    """Mostra status geral do projeto e ambiente."""
    from rfcoop_cli.commands import dolphin as dolphin_cmd
    from rfcoop_cli.commands import memory as memory_cmd
    from rfcoop_cli.commands import build as build_cmd
    
    result = {
        "version": __version__,
        "dolphin": dolphin_cmd.get_status(),
        "memory": memory_cmd.get_status(),
        "build": build_cmd.get_status(),
    }
    
    if json_output or ctx.obj.get("json_output"):
        console.print_json(json.dumps(result, indent=2, ensure_ascii=False))
    else:
        table = Table(title="RF-Coop Status")
        table.add_column("Componente", style="cyan")
        table.add_column("Status", style="green")
        table.add_column("Detalhes", style="dim")
        
        for key, value in result.items():
            if isinstance(value, dict):
                status = value.get("status", "unknown")
                details = ", ".join(f"{k}: {v}" for k, v in value.items() if k != "status")
            else:
                status = str(value)
                details = ""
            table.add_row(key.capitalize(), status, details)
        
        console.print(table)


@app.command()
def doctor(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
    fix: bool = typer.Option(False, "--fix", help="Tenta corrigir problemas automaticamente"),
):
    """Diagnóstico do ambiente de desenvolvimento."""
    from rfcoop_cli.commands.doctor import run_doctor
    
    result = run_doctor(config, fix=fix)
    
    if json_output or (ctx.obj or {}).get("json_output"):
        console.print_json(json.dumps(result, indent=2, ensure_ascii=False))
        raise typer.Exit(code=0)
    else:
        _print_doctor_result(result)
        raise typer.Exit(code=0)


def _print_doctor_result(result: dict):
    """Imprime resultado do doctor de forma legível."""
    table = Table(title="RF-Coop Doctor — Diagnóstico do Ambiente")
    table.add_column("Componente", style="cyan")
    table.add_column("Status", style="green")
    table.add_column("Detalhes", style="dim")
    
    for check_name, check_result in result.get("checks", {}).items():
        status = check_result.get("status", "unknown")
        details = check_result.get("details", "")
        
        if status == "ok":
            status_style = "[green]OK[/green]"
        elif status == "warning":
            status_style = "[yellow]WARNING[/yellow]"
        elif status == "error":
            status_style = "[red]ERROR[/red]"
        else:
            status_style = f"[dim]{status}[/dim]"
        
        table.add_row(check_name, status_style, details)
    
    console.print(table)
    
    if result.get("summary"):
        console.print(Panel(result["summary"], title="Resumo", border_style="blue"))


if __name__ == "__main__":
    app()