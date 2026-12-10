"""Utilitários de saída consistente (JSON legível por máquina)."""

from __future__ import annotations

import json
from typing import Any, Optional

import typer
from rich.console import Console

_console = Console()


def want_json(ctx: Optional[typer.Context], local_flag: bool = False) -> bool:
    """Combina ``--json`` global (ctx.obj) com o flag local do subcomando."""
    if local_flag:
        return True
    if ctx is None or not ctx.obj:
        return False
    return bool(ctx.obj.get("json_output", False))


def emit_json(payload: Any) -> None:
    """Emite JSON válido (garante ascii=False e indentação estável)."""
    _console.print_json(json.dumps(payload, indent=2, ensure_ascii=False, default=str))


def emit_error(message: str, hint: str = "", code: int = 1, ctx: Optional[typer.Context] = None,
               local_flag: bool = False) -> None:
    """Erro legível por humano ou JSON, com código de saída consistente."""
    payload = {"error": message, "exit_code": code}
    if hint:
        payload["hint"] = hint
    if want_json(ctx, local_flag):
        emit_json(payload)
    else:
        _console.print(f"[red]Erro:[/red] {message}")
        if hint:
            _console.print(f"[dim]{hint}[/dim]")
    raise typer.Exit(code=code)


def get_console(ctx: Optional[typer.Context]) -> Console:
    if ctx is not None and ctx.obj and isinstance(ctx.obj.get("console"), Console):
        return ctx.obj["console"]
    return _console
