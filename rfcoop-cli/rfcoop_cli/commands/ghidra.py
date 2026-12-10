"""
Integração com Ghidra (via exportações).
"""

import json
import subprocess
from pathlib import Path
from typing import Dict, Any, List, Optional

import typer
from rich.console import Console
from rich.table import Table
from rich.panel import Panel

from rfcoop_cli.config import Config, DEFAULT_CONFIG

app = typer.Typer(
    name="ghidra",
    help="Integração com Ghidra (via exportações)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

console = Console()


def get_config() -> Config:
    return DEFAULT_CONFIG


def get_status() -> Dict[str, Any]:
    """Retorna status da integração Ghidra."""
    config = get_config()
    
    result = {
        "status": "not_configured",
        "project_dir": config.ghidra.project_dir,
        "export_dir": config.ghidra.export_dir,
        "exports_found": 0,
        "headless_path": config.ghidra.headless_path,
    }
    
    export_path = Path(config.ghidra.export_dir)
    if export_path.exists():
        # Conta arquivos de exportação
        c_files = list(export_path.glob("*.c"))
        h_files = list(export_path.glob("*.h"))
        json_files = list(export_path.glob("*.json"))
        result["exports_found"] = len(c_files) + len(h_files) + len(json_files)
        result["status"] = "ready" if result["exports_found"] > 0 else "no_exports"
    
    return result


@app.command("status")
def status(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Mostra status da integração com Ghidra."""
    result = get_status()
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        table = Table(title="Ghidra Integration Status")
        table.add_column("Propriedade", style="cyan")
        table.add_column("Valor", style="white")
        
        for key, value in result.items():
            table.add_row(key, str(value))
        
        console.print(table)


@app.command("function")
def function_cmd(
    address: str = typer.Argument(..., help="Endereço da função (ex: 0x8009ABD8)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Busca função por endereço nas exportações."""
    config = get_config()
    export_path = Path(config.ghidra.export_dir)
    
    try:
        addr = int(address, 16) if address.startswith("0x") else int(address)
    except ValueError:
        console.print(f"[red]Endereço inválido: {address}[/red]")
        raise typer.Exit(1)
    
    addr_hex = f"{addr:08X}"
    addr_hex_lower = addr_hex.lower()
    
    # Busca em arquivos .c e .h
    results = []
    
    for ext in [".c", ".h"]:
        for file_path in Path(config.ghidra.export_dir).rglob(f"*{ext}"):
            try:
                content = file_path.read_text(encoding="utf-8", errors="ignore")
                if addr_hex in content or addr_hex_lower in content:
                    # Tenta extrair nome da função
                    lines = content.split("\n")
                    for i, line in enumerate(lines):
                        if addr_hex in line or addr_hex_lower in line:
                            results.append({
                                "file": str(file_path),
                                "line": i + 1,
                                "context": line.strip()[:200],
                            })
                            break
            except Exception:
                pass
    
    result = {
        "address": f"0x{addr_hex}",
        "matches": results,
        "count": len(results),
    }
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        if not results:
            console.print(f"[yellow]Nenhuma função encontrada para 0x{addr_hex}[/yellow]")
        else:
            table = Table(title=f"Funções encontradas para 0x{addr_hex}")
            table.add_column("Arquivo", style="cyan")
            table.add_column("Linha", style="green")
            table.add_column("Contexto", style="white")
            
            for r in results:
                table.add_row(r["file"], str(r["line"]), r["context"])
            
            console.print(table)


@app.command("references")
def references_cmd(
    address: str = typer.Argument(..., help="Endereço para buscar referências (ex: 0x8009ABD8)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Busca referências cruzadas (XREFs) para um endereço."""
    config = get_config()
    export_path = Path(config.ghidra.export_dir)
    
    try:
        addr = int(address, 16) if address.startswith("0x") else int(address)
    except ValueError:
        console.print(f"[red]Endereço inválido: {address}[/red]")
        raise typer.Exit(1)
    
    addr_hex = f"{addr:08X}"
    addr_hex_lower = addr_hex.lower()
    
    xrefs = []
    
    for ext in [".c", ".h"]:
        for file_path in Path(config.ghidra.export_dir).rglob(f"*{ext}"):
            try:
                content = file_path.read_text(encoding="utf-8", errors="ignore")
                if addr_hex in content or addr_hex_lower in content:
                    lines = content.split("\n")
                    for i, line in enumerate(lines):
                        if addr_hex in line or addr_hex_lower in line:
                            xrefs.append({
                                "file": str(file_path.relative_to(Path.cwd())),
                                "line": i + 1,
                                "code": line.strip()[:150],
                            })
            except Exception:
                pass
    
    result = {
        "address": f"0x{addr_hex}",
        "xrefs": xrefs,
        "count": len(xrefs),
    }
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        if not xrefs:
            console.print(f"[yellow]Nenhuma referência encontrada para 0x{addr_hex}[/yellow]")
        else:
            table = Table(title=f"XREFs para 0x{addr_hex}")
            table.add_column("Arquivo", style="cyan")
            table.add_column("Linha", style="green")
            table.add_column("Código", style="white")
            
            for x in xrefs:
                table.add_row(x["file"], str(x["line"]), x["code"])
            
            console.print(table)


@app.command("symbols")
def symbols_cmd(
    query: str = typer.Argument(..., help="Termo de busca (ex: FUN_8009, KPAD, player)"),
    limit: int = typer.Option(50, "--limit", "-l", help="Limite de resultados"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Busca símbolos por nome."""
    config = get_config()
    export_path = Path(config.ghidra.export_dir)
    
    query_lower = query.lower()
    results = []
    
    for ext in [".c", ".h"]:
        for file_path in Path(config.ghidra.export_dir).rglob(f"*{ext}"):
            try:
                content = file_path.read_text(encoding="utf-8", errors="ignore")
                if query_lower in content.lower():
                    lines = content.split("\n")
                    for i, line in enumerate(lines):
                        if query_lower in line.lower():
                            results.append({
                                "file": str(file_path.relative_to(Path.cwd())),
                                "line": i + 1,
                                "code": line.strip()[:200],
                            })
                            if len(results) >= limit:
                                break
                if len(results) >= limit:
                    break
            except Exception:
                pass
        if len(results) >= limit:
            break
    
    result = {
        "query": query,
        "matches": results,
        "count": len(results),
    }
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        if not results:
            console.print(f"[yellow]Nenhum símbolo encontrado para: {query}[/yellow]")
        else:
            table = Table(title=f"Símbolos encontrados para: {query}")
            table.add_column("Arquivo", style="cyan")
            table.add_column("Linha", style="green")
            table.add_column("Código", style="white")
            
            for r in results:
                table.add_row(r["file"], str(r["line"]), r["code"])
            
            console.print(table)


@app.command("export")
def export_cmd(
    output: Path = typer.Option(None, "--output", "-o", help="Diretório de saída"),
    format: str = typer.Option("json", "--format", "-f", help="Formato: json, csv"),
    functions_only: bool = typer.Option(False, "--functions-only", help="Apenas funções"),
):
    """Exporta banco de dados de símbolos para arquivo."""
    config = get_config()
    
    if not output:
        output = Path("rfcoop-cli/reports/ghidra_exports") / f"ghidra_export_{datetime.now().strftime('%Y%m%d_%H%M%S')}.json"
    
    console.print("[cyan]Exportando símbolos do Ghidra...[/cyan]")
    
    # Por enquanto, apenas cria um placeholder
    output.parent.mkdir(parents=True, exist_ok=True)
    
    export_data = {
        "exported_at": datetime.now().isoformat(),
        "source": "Ghidra export directory",
        "export_dir": str(Path(config.ghidra.export_dir).absolute()),
        "format": format,
        "note": "Implementação completa requer integração com Ghidra headless",
    }
    
    if format == "json":
        with open(output, "w") as f:
            json.dump(export_data, f, indent=2)
    else:
        with open(output.with_suffix(".csv"), "w", newline="") as f:
            writer = csv.writer(f)
            writer.writerow(["field", "value"])
            for k, v in export_data.items():
                writer.writerow([k, str(v)])
    
    console.print(f"[green]Export salvo em: {output}[/green]")


@app.command("import-exports")
def import_exports(
    source: Path = typer.Argument(..., help="Diretório com exportações do Ghidra"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Importa exportações do Ghidra para o diretório do projeto."""
    config = get_config()
    
    if not source.exists():
        console.print(f"[red]Diretório não encontrado: {source}[/red]")
        raise typer.Exit(1)
    
    target = Path(config.ghidra.export_dir)
    target.mkdir(parents=True, exist_ok=True)
    
    # Copia arquivos
    import shutil
    count = 0
    for file_path in source.rglob("*"):
        if file_path.is_file():
            rel = file_path.relative_to(source)
            target_path = target / rel
            target_path.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(file_path, target_path)
            count += 1
    
    result = {"imported": count, "target": str(target)}
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        console.print(f"[green]Importados {count} arquivos para {target}[/green]")


if __name__ == "__main__":
    app()