"""
Diagnóstico do ambiente de desenvolvimento (doctor).
"""

import subprocess
import sys
import json
import shutil
from pathlib import Path
from typing import Dict, Any, List, Tuple

import typer
from rich.console import Console
from rich.table import Table
from rich.panel import Panel

from rfcoop_cli.config import Config, DEFAULT_CONFIG

app = typer.Typer(
    name="doctor",
    help="Diagnóstico do ambiente de desenvolvimento",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

console = Console()


def run_doctor(config: Config, fix: bool = False) -> Dict[str, Any]:
    """Executa diagnóstico completo do ambiente."""
    
    checks = {}
    
    # 1. Python
    checks["python"] = _check_python()
    
    # 2. Dolphin
    checks["dolphin"] = _check_dolphin(config)
    
    # 3. dolphin_memory_engine
    checks["dolphin_memory_engine"] = _check_dolphin_memory_engine()
    
    # 4. devkitPPC
    checks["devkitppc"] = _check_devkitppc(config)
    
    # 5. GCC PowerPC
    checks["gcc_powerpc"] = _check_gcc_powerpc(config)
    
    # 6. Ghidra
    checks["ghidra"] = _check_ghidra(config)
    
    # 7. Estrutura do projeto
    checks["project_structure"] = _check_project_structure(config)
    
    # 8. Diretórios de trabalho
    checks["work_directories"] = _check_work_directories(config)
    
    # 9. Dependências Python
    checks["python_dependencies"] = _check_python_dependencies()
    
    # 10. Configuração
    checks["config"] = _check_config(config)
    
    # Resumo
    summary = _generate_summary(checks)
    
    return {
        "checks": checks,
        "summary": summary,
        "fix_applied": False,
    }


def _check_python() -> Dict[str, Any]:
    """Verifica versão do Python."""
    version = sys.version_info
    version_str = f"{version.major}.{version.minor}.{version.micro}"
    
    if version >= (3, 11):
        status = "ok"
    elif version >= (3, 8):
        status = "warning"
    else:
        status = "error"
    
    return {
        "status": status,
        "details": f"Python {version_str}",
        "version": version_str,
    }


def _check_dolphin(config: Config) -> Dict[str, Any]:
    """Verifica Dolphin Emulator."""
    exe_path = Path(config.dolphin.executable_path)
    
    if not exe_path.exists():
        return {
            "status": "error",
            "details": f"Dolphin não encontrado: {exe_path}",
            "path": str(exe_path),
        }
    
    # Tenta obter versão
    try:
        result = subprocess.run(
            [str(exe_path), "--version"],
            capture_output=True, text=True, timeout=10
        )
        version = result.stdout.strip() if result.returncode == 0 else "unknown"
    except Exception:
        version = "unknown"
    
    return {
        "status": "ok",
        "details": f"Dolphin encontrado: {version}",
        "path": str(exe_path),
        "version": version,
    }


def _check_dolphin_memory_engine() -> Dict[str, Any]:
    """Verifica dolphin_memory_engine."""
    try:
        import dolphin_memory_engine as dme
        return {
            "status": "ok",
            "details": "dolphin_memory_engine importado com sucesso",
            "module_path": dme.__file__,
        }
    except ImportError as e:
        return {
            "status": "error",
            "details": f"dolphin_memory_engine não instalado: {e}",
        }
    except Exception as e:
        return {
            "status": "error",
            "details": f"Erro ao importar: {e}",
        }


def _check_devkitppc(config: Config) -> Dict[str, Any]:
    """Verifica devkitPPC."""
    devkit_path = Path(config.build.devkitppc_path)
    
    if not devkit_path.exists():
        return {
            "status": "error",
            "details": f"devkitPPC não encontrado: {devkit_path}",
            "path": str(devkit_path),
        }
    
    # Verifica binários essenciais
    binaries = [
        "powerpc-eabi-gcc.exe",
        "powerpc-eabi-objcopy.exe",
        "powerpc-eabi-objdump.exe",
        "powerpc-eabi-ld.exe",
        "powerpc-eabi-as.exe",
    ]
    
    missing = []
    for bin_name in binaries:
        if not (devkit_path / "bin" / bin_name).exists():
            missing.append(bin_name)
    
    if missing:
        return {
            "status": "warning",
            "details": f"devkitPPC encontrado mas faltam binários: {', '.join(missing)}",
            "path": str(devkit_path),
            "missing": missing,
        }
    
    return {
        "status": "ok",
        "details": f"devkitPPC completo em {devkit_path}",
        "path": str(devkit_path),
    }


def _check_gcc_powerpc(config: Config) -> Dict[str, Any]:
    """Verifica GCC PowerPC."""
    devkit_path = Path(config.build.devkitppc_path)
    gcc_path = devkit_path / "bin" / "powerpc-eabi-gcc.exe"
    
    if not gcc_path.exists():
        return {
            "status": "error",
            "details": f"GCC não encontrado: {gcc_path}",
            "path": str(gcc_path),
        }
    
    try:
        result = subprocess.run(
            [str(gcc_path), "--version"],
            capture_output=True, text=True, timeout=10
        )
        if result.returncode == 0:
            version_line = result.stdout.split("\n")[0]
            return {
                "status": "ok",
                "details": f"GCC encontrado: {version_line}",
                "path": str(gcc_path),
                "version": version_line,
            }
        else:
            return {
                "status": "error",
                "details": f"GCC retornou erro: {result.stderr}",
                "path": str(gcc_path),
            }
    except Exception as e:
        return {
            "status": "error",
            "details": f"Erro ao executar GCC: {e}",
            "path": str(gcc_path),
        }


def _check_ghidra(config: Config) -> Dict[str, Any]:
    """Verifica Ghidra."""
    export_dir = Path(config.ghidra.export_dir)
    
    if not export_dir.exists():
        return {
            "status": "warning",
            "details": f"Diretório de exportações não existe: {export_dir}",
            "path": str(export_dir),
        }
    
    # Conta exportações
    c_files = list(export_dir.rglob("*.c"))
    h_files = list(export_dir.rglob("*.h"))
    json_files = list(export_dir.rglob("*.json"))
    
    total = len(c_files) + len(h_files) + len(json_files)
    
    if total == 0:
        return {
            "status": "warning",
            "details": "Nenhuma exportação encontrada no diretório",
            "path": str(export_dir),
        }
    
    return {
        "status": "ok",
        "details": f"{total} arquivos de exportação encontrados ({len(c_files)} .c, {len(h_files)} .h, {len(json_files)} .json)",
        "path": str(export_dir),
        "counts": {"c": len(c_files), "h": len(h_files), "json": len(json_files)},
    }


def _check_project_structure(config: Config) -> Dict[str, Any]:
    """Verifica estrutura do projeto."""
    root = Path(config.project_root)
    
    required_dirs = [
        "00-comum/docs",
        "00-comum/ferramentas",
        "01-engenharia-reversa",
        "02-implementacao",
        "rfcoop-cli",
    ]
    
    missing = []
    for d in required_dirs:
        if not (root / d).exists():
            missing.append(d)
    
    if missing:
        return {
            "status": "warning",
            "details": f"Diretórios ausentes: {', '.join(missing)}",
            "missing": missing,
        }
    
    return {
        "status": "ok",
        "details": "Estrutura do projeto OK",
    }


def _check_work_directories(config: Config) -> Dict[str, Any]:
    """Verifica diretórios de trabalho."""
    dirs = {
        "reports": Path("rfcoop-cli/reports"),
        "build": Path(config.build.build_dir),
        "ghidra_export": Path(config.ghidra.export_dir),
    }
    
    results = {}
    all_ok = True
    
    for name, path in dirs.items():
        exists = path.exists()
        writable = False
        if exists:
            try:
                test_file = path / ".write_test"
                test_file.write_text("test")
                test_file.unlink()
                writable = True
            except Exception:
                writable = False
        
        if not exists or not writable:
            all_ok = False
        
        results[name] = {
            "exists": exists,
            "writable": writable,
            "path": str(path),
        }
    
    return {
        "status": "ok" if all_ok else "warning",
        "details": "Diretórios de trabalho verificados",
        "directories": results,
    }


def _check_python_dependencies() -> Dict[str, Any]:
    """Verifica dependências Python."""
    required = [
        "typer",
        "rich",
        "dolphin_memory_engine",
    ]
    
    optional = [
        "pytest",
    ]
    
    missing_required = []
    missing_optional = []
    
    for pkg in required:
        try:
            __import__(pkg.replace("-", "_"))
        except ImportError:
            missing_required.append(pkg)
    
    for pkg in optional:
        try:
            __import__(pkg)
        except ImportError:
            missing_optional.append(pkg)
    
    if missing_required:
        status = "error"
    elif missing_optional:
        status = "warning"
    else:
        status = "ok"
    
    return {
        "status": status,
        "details": f"Required: {len(required) - len(missing_required)}/{len(required)} OK",
        "missing_required": missing_required,
        "missing_optional": missing_optional,
    }


def _check_config(config: Config) -> Dict[str, Any]:
    """Verifica configuração."""
    issues = []
    
    # Verifica paths
    if not Path(config.dolphin.executable_path).exists():
        issues.append(f"Dolphin executable not found: {config.dolphin.executable_path}")
    
    if not Path(config.dolphin.rom_path).exists():
        issues.append(f"ROM not found: {config.dolphin.rom_path}")
    
    if not Path(config.dolphin.savestate_path).exists():
        issues.append(f"Savestate not found: {config.dolphin.savestate_path}")
    
    if not Path(config.build.module_src).exists():
        issues.append(f"Module source not found: {config.build.module_src}")
    
    if issues:
        return {
            "status": "warning",
            "details": f"Config issues: {'; '.join(issues)}",
            "issues": issues,
        }
    
    return {
        "status": "ok",
        "details": "Configuração OK",
    }


def _generate_summary(checks: Dict[str, Dict]) -> str:
    """Gera resumo textual dos checks."""
    counts = {"ok": 0, "warning": 0, "error": 0}
    
    for check in checks.values():
        status = check.get("status", "unknown")
        if status in counts:
            counts[status] += 1
    
    total = sum(counts.values())
    
    if counts["error"] > 0:
        overall = "CRITICAL"
    elif counts["warning"] > 0:
        overall = "WARNING"
    else:
        overall = "OK"
    
    return f"Overall: {counts['ok']} OK, {counts['warning']} WARNING, {counts['error']} ERROR"


@app.command()
def doctor(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
    fix: bool = typer.Option(False, "--fix", help="Tenta corrigir problemas automaticamente"),
):
    """Diagnóstico do ambiente de desenvolvimento."""
    from rfcoop_cli.config import Config, DEFAULT_CONFIG
    
    result = run_doctor(DEFAULT_CONFIG, fix=fix)
    
    if json_output or ctx.obj.get("json_output"):
        console.print_json(json.dumps(result, indent=2))
    else:
        _print_doctor_result(result)


def _print_doctor_result(result: Dict[str, Any]):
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
    # Teste direto
    from rfcoop_cli.config import DEFAULT_CONFIG
    result = run_doctor(DEFAULT_CONFIG)
    _print_doctor_result(result)