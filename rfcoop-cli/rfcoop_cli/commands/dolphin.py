"""
Comandos de diagnóstico do Dolphin Emulator.

SOMENTE LEITURA. Esta CLI não inicia, não pausa, não retoma e não encerra o
Dolphin; não altera configurações nem escreve memória.
"""

from __future__ import annotations

import csv
import io
import json
import socket
import struct
import subprocess
import time
from pathlib import Path
from typing import Any, Dict, Optional

import typer
from rich.table import Table

from rfcoop_cli import dme_adapter
from rfcoop_cli.config import Config, DEFAULT_CONFIG
from rfcoop_cli.evidence import EvidenceStore, ExecutionRecord
from rfcoop_cli.output import emit_json, get_console, want_json

app = typer.Typer(
    name="dolphin",
    help="Diagnóstico do Dolphin Emulator (somente leitura)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)


def get_config(ctx: Optional[typer.Context] = None) -> Config:
    if ctx is not None and ctx.obj and isinstance(ctx.obj.get("config"), Config):
        return ctx.obj["config"]
    return DEFAULT_CONFIG


def _tasklist(image: str = "Dolphin.exe") -> Dict[str, Any]:
    """Lista processos via tasklist (Windows). Nunca altera processos."""
    try:
        result = subprocess.run(
            ["tasklist", "/FI", f"IMAGENAME eq {image}", "/FO", "CSV", "/NH"],
            capture_output=True,
            text=True,
            timeout=8,
        )
        output = (result.stdout or "").strip()
        processes: list[Dict[str, str]] = []
        if output and "INFO:" not in output.upper():
            for row in csv.reader(io.StringIO(output)):
                if len(row) >= 5:
                    processes.append(
                        {
                            "name": row[0],
                            "pid": row[1],
                            "session": row[2],
                            "session_id": row[3],
                            "memory": row[4],
                        }
                    )
        return {"available": True, "processes": processes, "count": len(processes)}
    except Exception as exc:
        return {"available": False, "processes": [], "count": 0, "error": str(exc)}


def _gdb_stub(config: Config) -> bool:
    """Testa porta TCP do GDB stub sem enviar comandos (sem alterar execução)."""
    try:
        with socket.create_connection(("127.0.0.1", config.dolphin.gdb_port), timeout=2):
            return True
    except OSError:
        return False


def _frame_counter(config: Optional[Config] = None) -> Optional[int]:
    """Lê o frame counter SOMENTE se já houver anexação de leitura ativa."""
    address = (config or DEFAULT_CONFIG).memory.frame_counter
    try:
        data = dme_adapter.read_bytes(address, 4)
        return struct.unpack(">I", data)[0]
    except Exception:
        return None


def get_status(ctx: Optional[typer.Context] = None, config: Optional[Config] = None) -> Dict[str, Any]:
    """Status do Dolphin. Não anexa à memória e não altera nada.

    ``config`` explícito tem prioridade sobre ctx/DEFAULT_CONFIG — necessário
    para que testes com ``--config`` não ignorem a configuração recebida.
    """
    config = config or get_config(ctx)
    processes = _tasklist()
    gdb_stub = _gdb_stub(config)
    dme = dme_adapter.probe()

    frame_counter: Optional[int] = None
    advancing: Optional[bool] = None
    # Só lemos se outra ferramenta já estiver anexada — status nunca chama hook().
    if dme.get("hooked"):
        first = _frame_counter(config)
        if first is not None:
            frame_counter = first
            time.sleep(0.25)
            second = _frame_counter(config)
            if second is not None:
                frame_counter = second
                advancing = second > first

    game_loaded: Optional[bool]
    if not dme.get("hooked"):
        game_loaded = None  # desconhecido, NÃO assumir "carregado"
    elif frame_counter is None:
        game_loaded = None
    else:
        game_loaded = bool(frame_counter > 0 and advancing is not False)

    if not processes["count"]:
        status = "not_running"
    elif not gdb_stub:
        status = "running_no_gdb"
    elif not dme.get("hooked"):
        status = "running_gdb_no_attach"
    elif game_loaded is None:
        status = "attached_unknown_game"
    elif game_loaded:
        status = "game_loaded"
    else:
        status = "attached_no_game"

    limitations = []
    if not processes["count"]:
        limitations.append("Processo Dolphin não encontrado.")
    if processes["count"] and not gdb_stub:
        limitations.append(f"GDB stub não escuta na porta {config.dolphin.gdb_port}.")
    if not dme.get("available"):
        limitations.append("dolphin_memory_engine não importável neste ambiente.")
    if not dme.get("hooked"):
        limitations.append(
            "dme não está anexado; `status` não anexa automaticamente. "
            "Use `rfcoop memory read <addr>` para uma leitura explícita."
        )
    if dme.get("hooked") and advancing is None:
        limitations.append("Frame counter não pôde ser lido mesmo com dme anexado.")

    return {
        "status": status,
        "process_found": bool(processes["count"]),
        "processes": processes["processes"],
        "gdb_stub": gdb_stub,
        "gdb_port": config.dolphin.gdb_port,
        "dme": dme,
        "memory_readable": bool(dme.get("hooked") and frame_counter is not None),
        "game_loaded": game_loaded,
        "frame_counter": f"0x{frame_counter:08X}" if frame_counter is not None else None,
        "frame_advancing": advancing,
        "version": None,
        "limitations": limitations,
        "note": (
            "Processo aberto NÃO implica jogo carregado. 'game_loaded' só é afirmado "
            "quando há anexação de leitura e frame counter avançando."
        ),
    }


def _print_status(result: Dict[str, Any], console: Any) -> None:
    colors = {
        "game_loaded": "green",
        "attached_unknown_game": "yellow",
        "attached_no_game": "yellow",
        "running_gdb_no_attach": "yellow",
        "running_no_gdb": "yellow",
        "not_running": "red",
    }
    table = Table(title="Dolphin Emulator Status (somente leitura)")
    table.add_column("Propriedade", style="cyan")
    table.add_column("Valor", style="white")
    status = result["status"]
    table.add_row("Status", f"[{colors.get(status, 'dim')}]{status.upper()}[/{colors.get(status, 'dim')}]")
    table.add_row("Processo encontrado", "SIM" if result["process_found"] else "NÃO")
    table.add_row("GDB stub", "ATIVO" if result["gdb_stub"] else "INATIVO")
    table.add_row("dme disponível", "SIM" if result["dme"].get("available") else "NÃO")
    table.add_row("dme anexado (leitura)", "SIM" if result["dme"].get("hooked") else "NÃO")
    table.add_row("Leitura disponível", "SIM" if result["memory_readable"] else "NÃO")
    game = result["game_loaded"]
    table.add_row("Jogo carregado", "SIM" if game else "NÃO" if game is False else "DESCONHECIDO")
    if result["frame_counter"]:
        table.add_row("Frame counter", result["frame_counter"])
    for limitation in result["limitations"]:
        table.add_row("Limitação", limitation)
    console.print(table)


@app.command("status")
def status(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
    save: bool = typer.Option(False, "--save", help="Salva registro de evidência"),
) -> None:
    """Mostra status do Dolphin sem alterar o emulador."""
    as_json = want_json(ctx, json_output)
    result = get_status(ctx)
    if save and not (ctx.obj or {}).get("no_report", False):
        record = ExecutionRecord(
            test_id="dolphin_status",
            category="diagnostic",
            command="dolphin status",
            result="PASS",
            failure_reason="; ".join(result["limitations"]) or "diagnóstico coletado",
            duration_s=0.0,
            dolphin={
                "status": result["status"],
                "version": result["version"],
                "game_loaded": result["game_loaded"],
                "gdb_stub": result["gdb_stub"],
            },
            addresses={"frame_counter": f"0x{get_config(ctx).memory.frame_counter:08X}"},
            observed={
                "frame_counter": result["frame_counter"],
                "frame_advancing": result["frame_advancing"],
                "memory_readable": result["memory_readable"],
            },
        )
        path = EvidenceStore(get_config(ctx)).save_execution(record)
        result["evidence_file"] = str(path)
    if as_json:
        emit_json(result)
    else:
        _print_status(result, get_console(ctx))
        if "evidence_file" in result:
            get_console(ctx).print(f"[dim]Evidência: {result['evidence_file']}[/dim]")


@app.command("processes")
def processes(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Lista processos Dolphin (somente leitura)."""
    result = _tasklist()
    if want_json(ctx, json_output):
        emit_json(result)
        return
    console = get_console(ctx)
    if not result["available"]:
        console.print(f"[red]Falha ao consultar processos:[/red] {result.get('error')}")
        raise typer.Exit(1)
    if not result["count"]:
        console.print("[yellow]Nenhum processo Dolphin encontrado[/yellow]")
        return
    table = Table(title="Processos Dolphin")
    for column in ("name", "pid", "session", "session_id", "memory"):
        table.add_column(column, style="cyan")
    for proc in result["processes"]:
        table.add_row(*(proc[column] for column in ("name", "pid", "session", "session_id", "memory")))
    console.print(table)


@app.command("version")
def version(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Tenta identificar a versão do Dolphin via `--version` (sem iniciar jogo)."""
    config = get_config(ctx)
    result: Dict[str, Any] = {"version": "unknown", "method": "none", "path": config.dolphin.executable_path}
    path = Path(config.dolphin.executable_path)
    if path.is_file():
        try:
            proc = subprocess.run([str(path), "--version"], capture_output=True, text=True, timeout=12)
            output = (proc.stdout or proc.stderr or "").strip()
            if output:
                result = {"version": output.splitlines()[0], "method": "cli", "path": str(path)}
        except Exception as exc:
            result["error"] = str(exc)
    else:
        result["error"] = "executável não encontrado"
    if want_json(ctx, json_output):
        emit_json(result)
    else:
        get_console(ctx).print(f"Dolphin: [cyan]{result['version']}[/cyan] ({result['method']})")


@app.command("config")
def config_cmd(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Exibe a configuração usada pela CLI (não altera o Dolphin)."""
    config = get_config(ctx)
    data = {
        "executable_path": config.dolphin.executable_path,
        "user_dir": config.dolphin.user_dir,
        "rom_path": config.dolphin.rom_path,
        "savestate_path": config.dolphin.savestate_path,
        "gdb_port": config.dolphin.gdb_port,
        "cpu_core": config.dolphin.cpu_core,
        "debug_mode": config.dolphin.debug_mode,
        "note": "Somente exibição. A CLI não modifica configurações do Dolphin.",
    }
    if want_json(ctx, json_output):
        emit_json(data)
        return
    table = Table(title="Configuração do Dolphin (somente leitura)")
    table.add_column("Parâmetro", style="cyan")
    table.add_column("Valor", style="white")
    for key, value in data.items():
        table.add_row(key, str(value))
    get_console(ctx).print(table)
