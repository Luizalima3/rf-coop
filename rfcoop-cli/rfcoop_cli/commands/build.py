"""
Comandos de compilação e verificação de binários PowerPC.
"""

import subprocess
import hashlib
import json
import os
from pathlib import Path
from typing import Dict, Any, List, Optional

import typer
from rich.console import Console
from rich.table import Table
from rich.panel import Panel
from rich.progress import Progress, SpinnerColumn, TextColumn

from rfcoop_cli.config import Config, DEFAULT_CONFIG

app = typer.Typer(
    name="build",
    help="Compilação e verificação de binários PowerPC",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

console = Console()


def get_config() -> Config:
    return DEFAULT_CONFIG


def get_status() -> Dict[str, Any]:
    """Retorna status do ambiente de build."""
    config = get_config()
    
    result = {
        "status": "unknown",
        "devkitppc": False,
        "gcc": False,
        "gcc_version": None,
        "module_src_exists": False,
        "build_dir_exists": False,
    }
    
    # Verifica devkitPPC
    devkit_path = Path(config.build.devkitppc_path)
    if devkit_path.exists():
        result["devkitppc"] = True
        # Tenta encontrar gcc
        gcc_path = devkit_path / "bin" / "powerpc-eabi-gcc.exe"
        if gcc_path.exists():
            result["gcc"] = True
            try:
                proc = subprocess.run(
                    [str(gcc_path), "--version"],
                    capture_output=True, text=True, timeout=10
                )
                if proc.returncode == 0:
                    result["gcc_version"] = proc.stdout.split("\n")[0]
            except Exception:
                pass
    
    # Verifica source (resolve relativo à raiz do projeto)
    src_path = Path(config.project_root) / config.build.module_src
    result["module_src_exists"] = src_path.exists()
    
    # Verifica build dir
    build_path = Path(config.project_root) / config.build.build_dir
    result["build_dir_exists"] = build_path.exists()
    
    # Determina status
    if result["devkitppc"] and result["gcc"] and result["module_src_exists"]:
        result["status"] = "ready"
    elif result["devkitppc"] and not result["gcc"]:
        result["status"] = "gcc_missing"
    elif not result["devkitppc"]:
        result["status"] = "devkitppc_missing"
    else:
        result["status"] = "incomplete"
    
    return result


@app.command("verify")
def verify(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Verifica ambiente de build (devkitPPC, GCC, sources)."""
    result = get_status()
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        table = Table(title="Build Environment Verification")
        table.add_column("Componente", style="cyan")
        table.add_column("Status", style="white")
        table.add_column("Detalhes", style="dim")
        
        checks = [
            ("devkitPPC", result["devkitppc"], f"Path: {DEFAULT_CONFIG.build.devkitppc_path}"),
            ("GCC (powerpc-eabi)", result["gcc"], f"Version: {result['gcc_version'] or 'N/A'}"),
            ("Module Source", result["module_src_exists"], f"Path: {Path(DEFAULT_CONFIG.project_root) / DEFAULT_CONFIG.build.module_src}"),
            ("Build Directory", result["build_dir_exists"], f"Path: {Path(DEFAULT_CONFIG.project_root) / DEFAULT_CONFIG.build.build_dir}"),
        ]
        
        for name, status, details in checks:
            status_str = "[green]OK[/green]" if status else "[red]MISSING[/red]"
            table.add_row(name, status_str, details)
        
        console.print(table)
        
        if result["status"] == "ready":
            console.print(Panel("[green]Ambiente de build pronto![/green]", border_style="green"))
        else:
            console.print(Panel(f"[yellow]Ambiente incompleto: {result['status']}[/yellow]", border_style="yellow"))


@app.command()
def build(
    clean: bool = typer.Option(False, "--clean", help="Limpa build anterior"),
    verbose: bool = typer.Option(False, "--verbose", "-v", help="Saída verbosa"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Compila o módulo PowerPC."""
    config = get_config()
    
    src = Path(config.project_root) / config.build.module_src
    build_dir = Path(config.project_root) / config.build.build_dir
    build_dir.mkdir(parents=True, exist_ok=True)
    
    # Verifica ambiente
    status = get_status()
    if status["status"] != "ready":
        console.print("[red]Ambiente de build não pronto. Rode 'rfcoop build verify'[/red]")
        raise typer.Exit(1)
    
    # Clean se solicitado
    if clean:
        import shutil
        if build_dir.exists():
            shutil.rmtree(build_dir)
        build_dir.mkdir(parents=True)
        console.print("[yellow]Build directory limpo[/yellow]")
    
    # Compila
    devkit = Path(DEFAULT_CONFIG.build.devkitppc_path)
    gcc = devkit / "bin" / "powerpc-eabi-gcc.exe"
    objcopy = devkit / "bin" / "powerpc-eabi-objcopy.exe"
    ld = devkit / "bin" / "powerpc-eabi-ld.exe"
    
    output_elf = build_dir / "module.elf"
    output_bin = build_dir / "module.bin"
    output_map = build_dir / "module.map"
    output_disasm = build_dir / "module.disasm"
    
    # Flags de compilação
    cflags = [
        "-mcpu=750", "-meabi", "-mhard-float",
        "-O2", "-fno-builtin", "-fno-exceptions", "-fno-rtti",
        "-Wall", "-Wextra", "-Wno-unused-parameter",
        "-ffreestanding", "-nostdlib", "-nostartfiles",
        "-I.", "-I" + str(src.parent),
    ]
    
    ldflags = [
        "-T", str(Path(config.project_root) / config.build.linker_script) if (Path(config.project_root) / config.build.linker_script).exists() else "module.ld",
        "-nostdlib", "-nostartfiles", "-Wl,--gc-sections",
        "-Wl,-Map," + str(output_map),
    ]
    
    console.print("[cyan]Compilando módulo PowerPC...[/cyan]")
    
    try:
        with Progress(
            SpinnerColumn(),
            TextColumn("[progress.description]{task.description}"),
            console=console,
        ) as progress:
            task = progress.add_task("Compilando...", total=None)
            
            # Compila
            cmd_compile = [
                str(gcc), *cflags, "-c", str(src), "-o", str(build_dir / "module.o")
            ]
            if verbose:
                console.print(f"[dim]Compile: {' '.join(cmd_compile)}[/dim]")
            
            result = subprocess.run(cmd_compile, capture_output=True, text=True, timeout=60)
            if result.returncode != 0:
                console.print(f"[red]Erro na compilação:[/red]\n{result.stderr}")
                raise typer.Exit(1)
            
            progress.update(task, description="Linkando...")
            
            # Linka
            cmd_link = [
                str(ld), *ldflags, str(build_dir / "module.o"), "-o", str(output_elf)
            ]
            if verbose:
                console.print(f"[dim]Link: {' '.join(cmd_link)}[/dim]")
            
            result = subprocess.run(cmd_link, capture_output=True, text=True, timeout=60)
            if result.returncode != 0:
                console.print(f"[red]Erro no link:[/red]\n{result.stderr}")
                raise typer.Exit(1)
            
            progress.update(task, description="Gerando binário...")
            
            # Gera binário
            cmd_objcopy = [
                str(objcopy), "-O", "binary", str(output_elf), str(output_bin)
            ]
            result = subprocess.run(cmd_objcopy, capture_output=True, text=True, timeout=30)
            if result.returncode != 0:
                console.print(f"[red]Erro ao gerar binário:[/red]\n{result.stderr}")
                raise typer.Exit(1)
            
            progress.update(task, description="Gerando disassembly...")
            
            # Disassembly
            cmd_disasm = [
                str(devkit / "bin" / "powerpc-eabi-objdump.exe"),
                "-D", "-z", str(output_elf)
            ]
            result = subprocess.run(cmd_disasm, capture_output=True, text=True, timeout=30)
            if result.returncode == 0:
                with open(output_disasm, "w") as f:
                    f.write(result.stdout)
            
            progress.update(task, description="Concluído!")
        
        # Verifica outputs
        outputs = {
            "elf": output_elf.exists(),
            "bin": output_bin.exists(),
            "map": output_map.exists(),
            "disasm": output_disasm.exists(),
        }
        
        # Calcula hashes
        hashes = {}
        for name, path in [("elf", output_elf), ("bin", output_bin)]:
            if path.exists():
                with open(path, "rb") as f:
                    hashes[name] = hashlib.sha256(f.read()).hexdigest()
        
        result = {
            "status": "success",
            "outputs": outputs,
            "hashes": hashes,
            "elf_path": str(output_elf),
            "bin_path": str(output_bin),
            "map_path": str(output_map),
            "disasm_path": str(output_disasm),
        }
        
        if json_output:
            console.print_json(json.dumps(result, indent=2))
        else:
            table = Table(title="Build Result")
            table.add_column("Artefato", style="cyan")
            table.add_column("Status", style="white")
            
            for name, exists in outputs.items():
                table.add_row(name, "[green]OK[/green]" if exists else "[red]MISSING[/red]")
            
            console.print(table)
            
            if hashes:
                hash_table = Table(title="SHA256 Hashes")
                hash_table.add_column("Arquivo", style="cyan")
                hash_table.add_column("SHA256", style="white")
                
                for name, hash_val in hashes.items():
                    hash_table.add_row(name, hash_val)
                
                console.print(hash_table)
            
            console.print(Panel("[green]Build concluído com sucesso![/green]", border_style="green"))
    
    except subprocess.TimeoutExpired:
        console.print("[red]Timeout durante build[/red]")
        raise typer.Exit(1)
    except Exception as e:
        console.print(f"[red]Erro durante build: {e}[/red]")
        raise typer.Exit(1)


@app.command("disassemble")
def disassemble_cmd(
    elf: Path = typer.Argument(None, help="Arquivo ELF (padrão: build/module.elf)"),
    output: Path = typer.Option(None, "--output", "-o", help="Arquivo de saída"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Gera disassembly de um ELF."""
    config = get_config()
    
    if elf is None:
        elf = Path(config.project_root) / config.build.build_dir / "module.elf"
    
    if not elf.exists():
        console.print(f"[red]ELF não encontrado: {elf}[/red]")
        raise typer.Exit(1)
    
    if output is None:
        output = elf.with_suffix(".disasm")
    
    devkit = Path(DEFAULT_CONFIG.build.devkitppc_path)
    objdump = devkit / "bin" / "powerpc-eabi-objdump.exe"
    
    if not objdump.exists():
        console.print(f"[red]objdump não encontrado: {objdump}[/red]")
        raise typer.Exit(1)
    
    console.print(f"[cyan]Gerando disassembly de {elf}...[/cyan]")
    
    try:
        cmd = [str(objdump), "-D", "-z", str(elf)]
        result = subprocess.run(cmd, capture_output=True, text=True, timeout=60)
        
        if result.returncode != 0:
            console.print(f"[red]Erro no objdump:[/red]\n{result.stderr}")
            raise typer.Exit(1)
        
        output.write_text(result.stdout)
        
        if json_output:
            console.print_json(json.dumps({
                "elf": str(elf),
                "output": str(output),
                "lines": len(result.stdout.split("\n")),
                "size": len(result.stdout),
            }, indent=2))
        else:
            console.print(f"[green]Disassembly salvo em: {output}[/green]")
            console.print(f"Linhas: {len(result.stdout.split(chr(10)))}")
    
    except subprocess.TimeoutExpired:
        console.print("[red]Timeout no objdump[/red]")
        raise typer.Exit(1)


@app.command("hash")
def hash_cmd(
    file: Path = typer.Argument(..., help="Arquivo para calcular hash"),
    algorithm: str = typer.Option("sha256", "--algo", "-a", help="Algoritmo: sha256, md5, sha1"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Calcula hash de um arquivo."""
    if not file.exists():
        console.print(f"[red]Arquivo não encontrado: {file}[/red]")
        raise typer.Exit(1)
    
    algorithms = {
        "sha256": hashlib.sha256,
        "md5": hashlib.md5,
        "sha1": hashlib.sha1,
    }
    
    if algorithm not in algorithms:
        console.print(f"[red]Algoritmo não suportado: {algorithm}[/red]")
        raise typer.Exit(1)
    
    hasher = algorithms[algorithm]()
    with open(file, "rb") as f:
        for chunk in iter(lambda: f.read(8192), b""):
            hasher.update(chunk)
    
    hash_hex = hasher.hexdigest()
    
    if json_output:
        console.print_json(json.dumps({
            "file": str(file),
            "algorithm": algorithm,
            "hash": hash_hex,
        }, indent=2))
    else:
        console.print(f"{algorithm.upper()}: [green]{hash_hex}[/green]")


@app.command("compare")
def compare_builds(
    elf1: Path = typer.Argument(..., help="Primeiro ELF"),
    elf2: Path = typer.Argument(..., help="Segundo ELF"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Compara dois binários ELF (hashes e tamanhos)."""
    for elf in [elf1, elf2]:
        if not elf.exists():
            console.print(f"[red]ELF não encontrado: {elf}[/red]")
            raise typer.Exit(1)
    
    # Hashes
    hashes1 = {}
    hashes2 = {}
    
    for algo_name, algo_func in [("sha256", hashlib.sha256), ("md5", hashlib.md5)]:
        for elf, hashes in [(elf1, hashes1), (elf2, hashes2)]:
            hasher = algo_func()
            with open(elf, "rb") as f:
                for chunk in iter(lambda: f.read(8192), b""):
                    hasher.update(chunk)
            hashes[algo_name] = hasher.hexdigest()
    
    # Tamanhos
    size1 = elf1.stat().st_size
    size2 = elf2.stat().st_size
    
    result = {
        "elf1": {"path": str(elf1), "size": size1, "hashes": hashes1},
        "elf2": {"path": str(elf2), "size": size2, "hashes": hashes2},
        "size_diff": size2 - size1,
        "identical": hashes1 == hashes2,
    }
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        table = Table(title="Comparação de Builds")
        table.add_column("Propriedade", style="cyan")
        table.add_column(elf1.name, style="white")
        table.add_column(elf2.name, style="white")
        
        table.add_row("Tamanho", f"{size1:,} bytes", f"{size2:,} bytes")
        table.add_row("Diff", "", f"{size2 - size1:+,} bytes")
        
        for algo in ["sha256", "md5"]:
            h1 = hashes1[algo]
            h2 = hashes2[algo]
            match = "✓" if h1 == h2 else "✗"
            table.add_row(algo.upper(), h1[:16] + "...", h2[:16] + "..." + f" {match}")
        
        console.print(table)
        
        if result["identical"]:
            console.print(Panel("[green]Binários idênticos[/green]", border_style="green"))
        else:
            console.print(Panel("[yellow]Binários diferentes[/yellow]", border_style="yellow"))


if __name__ == "__main__":
    app()