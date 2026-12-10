"""
Consultas a exportações REAIS do Ghidra (índice TSV + decompilações .c).

Nada é simulado. Se não houver exportações, os comandos dizem explicitamente
que não há dados importados. Nenhum comando roda Ghidra headless ou altera o
projeto de engenharia reversa da outra IA.
"""

from __future__ import annotations

import csv
import json
import shutil
from datetime import datetime
from pathlib import Path
from typing import Any, Dict, List, Optional

import typer
from rich.table import Table

from rfcoop_cli.config import Config, DEFAULT_CONFIG
from rfcoop_cli.evidence import ExecutionRecord
from rfcoop_cli.ghidra_db import GhidraDB
from rfcoop_cli.output import emit_json, get_console, want_json

app = typer.Typer(
    name="ghidra",
    help="Consulta a exportações do Ghidra (somente leitura)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)


def get_config(ctx: Optional[typer.Context] = None) -> Config:
    if ctx is not None and ctx.obj and isinstance(ctx.obj.get("config"), Config):
        return ctx.obj["config"]
    return DEFAULT_CONFIG


def _db(ctx: Optional[typer.Context]) -> GhidraDB:
    config = get_config(ctx)
    roots = config.ghidra.roots(Path(config.project_root))
    roots.append(config.reports_root() / "ghidra_exports" / "imported")
    return GhidraDB(roots).load()


def get_status(ctx: Optional[typer.Context] = None) -> Dict[str, Any]:
    return _db(ctx).status()


def _known_functions(db: GhidraDB, config: Config) -> List[Dict[str, Any]]:
    known = []
    for address in config.memory.known_functions:
        result = db.function(address, context_lines=0)
        known.append(
            {
                "address": f"0x{address:08X}",
                "in_export": result["found"],
                "name": result.get("function", {}).get("name"),
            }
        )
    return known


@app.command("status")
def status(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Mostra estado das exportações do Ghidra disponíveis."""
    db = _db(ctx)
    result = db.status()
    known = _known_functions(db, get_config(ctx))
    result["known_functions"] = known
    result["known_functions_found"] = sum(1 for item in known if item["in_export"])
    if want_json(ctx, json_output):
        emit_json(result)
        return
    table = Table(title="Ghidra — exportações")
    table.add_column("Propriedade", style="cyan")
    table.add_column("Valor", style="white")
    for key in ("status", "functions_indexed", "source_files", "json_exports", "known_functions_found"):
        table.add_row(key, str(result.get(key)))
    for root in result["roots"]:
        table.add_row("root", root)
    for warning in result["warnings"]:
        table.add_row("aviso", warning)
    get_console(ctx).print(table)


@app.command("function")
def function_cmd(
    ctx: typer.Context,
    address: str = typer.Argument(..., help="Endereço da função (ex.: 0x8009ABD8)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Consulta uma função pelo endereço nas exportações carregadas."""
    addr = GhidraDB.parse_address(address)
    if addr is None:
        payload = {"error": "invalid_address", "address": address}
        if want_json(ctx, json_output):
            emit_json(payload)
        else:
            get_console(ctx).print(f"[red]Endereço inválido:[/red] {address}")
        raise typer.Exit(1)
    result = _db(ctx).function(addr)
    if want_json(ctx, json_output):
        emit_json(result)
        return
    console = get_console(ctx)
    if not result["found"]:
        console.print(f"[yellow]Função não encontrada nas exportações:[/yellow] 0x{addr:08X}")
        return
    func = result["function"]
    console.print(f"[cyan]{func['name']}[/cyan] @ 0x{func['address']} — {func['prototype']}")
    console.print(f"Arquivo: {func['source_file']}")
    console.print(result["matches"][0]["context"])


@app.command("references")
def references_cmd(
    ctx: typer.Context,
    address: str = typer.Argument(..., help="Endereço da função (ex.: 0x8009ABD8)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Lista ocorrências textuais do símbolo nas exportações (não XREFs do Ghidra)."""
    addr = GhidraDB.parse_address(address)
    if addr is None:
        payload = {"error": "invalid_address", "address": address}
        if want_json(ctx, json_output):
            emit_json(payload)
        else:
            get_console(ctx).print(f"[red]Endereço inválido:[/red] {address}")
        raise typer.Exit(1)
    result = _db(ctx).references(addr)
    if want_json(ctx, json_output):
        emit_json(result)
        return
    console = get_console(ctx)
    if not result["found"]:
        console.print(f"[yellow]Símbolo não está no índice:[/yellow] 0x{addr:08X}")
        return
    table = Table(title=f"Ocorrências de {result['symbol']} ({result['count']})")
    for column in ("file", "line", "kind", "code"):
        table.add_column(column, style="cyan")
    for xref in result["xrefs"]:
        table.add_row(xref["file"], str(xref["line"]), xref["kind"], xref["code"])
    console.print(table)


@app.command("symbols")
def symbols_cmd(
    ctx: typer.Context,
    query: str = typer.Argument(..., help="Termo (ex.: FUN_8009, KPAD, player)"),
    limit: int = typer.Option(50, "--limit", "-l", min=1, help="Limite de resultados"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Busca símbolos no índice exportado."""
    result = _db(ctx).symbols(query, limit)
    if want_json(ctx, json_output):
        emit_json(result)
        return
    console = get_console(ctx)
    if not result["matches"]:
        console.print(f"[yellow]Nenhum símbolo encontrado:[/yellow] {query}")
        return
    table = Table(title=f"Símbolos: {query} ({result['count']})")
    for column in ("address", "name", "size", "prototype"):
        table.add_column(column, style="cyan")
    for match in result["matches"]:
        table.add_row(match["address"], match["name"], str(match["size"]), match["prototype"][:80])
    console.print(table)


@app.command("export")
def export_cmd(
    ctx: typer.Context,
    output: Optional[Path] = typer.Option(None, "--output", "-o", help="Arquivo JSON de saída"),
    format: str = typer.Option("json", "--format", "-f", help="Formato: json ou csv"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Exporta um resumo REAL das exportações carregadas para reports/ghidra_exports."""
    as_json = want_json(ctx, json_output)
    config = get_config(ctx)
    db = _db(ctx)
    payload = db.export_snapshot()
    payload["exported_at"] = datetime.now().isoformat()
    payload["format"] = format
    payload["known_functions"] = _known_functions(db, config)

    target_dir = config.reports_root() / "ghidra_exports"
    target_dir.mkdir(parents=True, exist_ok=True)
    if output is None:
        output = target_dir / f"ghidra_export_{datetime.now().strftime('%Y%m%d_%H%M%S')}.{format}"

    if format == "json":
        output.write_text(json.dumps(payload, indent=2, ensure_ascii=False), encoding="utf-8")
    elif format == "csv":
        output = output.with_suffix(".csv")
        with output.open("w", newline="", encoding="utf-8-sig") as handle:
            writer = csv.writer(handle)
            writer.writerow(["field", "value"])
            for key in ("status", "indexed_count", "exported_at", "format"):
                writer.writerow([key, json.dumps(payload.get(key), ensure_ascii=False)])
            for item in payload["known_functions"]:
                writer.writerow(["known_function", f"{item['address']} {item['name']} in_export={item['in_export']}"])
    else:
        payload = {"error": "unsupported_format", "format": format, "supported": ["json", "csv"]}
        if as_json:
            emit_json(payload)
        else:
            get_console(ctx).print(f"[red]Formato não suportado:[/red] {format}")
        raise typer.Exit(1)

    result = {**payload, "output": str(output), "status": "exported"}
    if as_json:
        emit_json(result)
    else:
        console = get_console(ctx)
        console.print(
            f"[green]Exportação real salva:[/green] {output} "
            f"({payload.get('indexed_count', 0)} funções indexadas)"
        )


@app.command("import-exports")
def import_exports(
    ctx: typer.Context,
    source: Path = typer.Argument(..., help="Diretório com exportações do Ghidra"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Importa exportações para a área da CLI (reports/ghidra_exports/imported)."""
    config = get_config(ctx)
    if not source.is_dir():
        payload = {"error": "source_not_found", "path": str(source)}
        if want_json(ctx, json_output):
            emit_json(payload)
        else:
            get_console(ctx).print(f"[red]Diretório não encontrado:[/red] {source}")
        raise typer.Exit(1)
    target = config.reports_root() / "ghidra_exports" / "imported"
    target.mkdir(parents=True, exist_ok=True)
    count = 0
    for file_path in source.rglob("*"):
        if not file_path.is_file():
            continue
        relative = file_path.relative_to(source)
        destination = target / relative
        destination.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(file_path, destination)
        count += 1
    result = {
        "imported": count,
        "source": str(source),
        "target": str(target),
        "note": "Cópia para a área da CLI; arquivos originais não foram modificados.",
    }
    if want_json(ctx, json_output):
        emit_json(result)
    else:
        get_console(ctx).print(f"[green]Importados {count} arquivos para {target}[/green]")
