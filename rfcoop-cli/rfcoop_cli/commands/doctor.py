"""
Doctor — diagnóstico real do ambiente (somente leitura, exceto criação dos
próprios diretórios de relatórios da CLI).
"""

from __future__ import annotations

import importlib.util
import subprocess
import sys
from pathlib import Path
from typing import Any, Dict

import typer
from rich.table import Table

from rfcoop_cli import dme_adapter
from rfcoop_cli.config import Config, DEFAULT_CONFIG
from rfcoop_cli.evidence import EvidenceStore
from rfcoop_cli.ghidra_db import GhidraDB
from rfcoop_cli.output import emit_json, get_console, want_json
from rfcoop_cli.safety import BLOCKED_OPERATIONS, guard_write

app = typer.Typer(
    name="doctor",
    help="Diagnóstico do ambiente",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=False,
    invoke_without_command=True,
)


def _ok(details: str, **extra: Any) -> Dict[str, Any]:
    return {"status": "ok", "details": details, **extra}


def _warning(details: str, **extra: Any) -> Dict[str, Any]:
    return {"status": "warning", "details": details, **extra}


def _error(details: str, **extra: Any) -> Dict[str, Any]:
    return {"status": "error", "details": details, **extra}


def _check_python() -> Dict[str, Any]:
    version = sys.version_info
    text = f"{version.major}.{version.minor}.{version.micro}"
    if version >= (3, 11):
        return _ok(f"Python {text}", version=text)
    if version >= (3, 8):
        return _warning(f"Python {text} — recomendado >= 3.11", version=text)
    return _error(f"Python {text} — requer >= 3.8", version=text)


def _check_dolphin(config: Config) -> Dict[str, Any]:
    exe = Path(config.dolphin.executable_path)
    if not exe.is_file():
        return _warning(f"Dolphin não encontrado: {exe}", path=str(exe))
    version = "unknown"
    try:
        proc = subprocess.run([str(exe), "--version"], capture_output=True, text=True, timeout=12)
        text = (proc.stdout or proc.stderr or "").strip()
        if text:
            version = text.splitlines()[0]
    except Exception as exc:
        version = f"unknown ({exc})"
    running = dme_adapter.probe()
    return _ok(
        f"Dolphin {version} — processo/dme: {running.get('hooked')}",
        path=str(exe),
        version=version,
        dme_hooked=bool(running.get("hooked")),
        note="Executável existe não significa jogo carregado.",
    )


def _check_dolphin_memory_engine() -> Dict[str, Any]:
    probe = dme_adapter.probe()
    if not probe.get("available"):
        return _error(f"dolphin_memory_engine indisponível: {probe.get('error')}")
    return _ok(
        f"dolphin_memory_engine disponível ({probe.get('module')})",
        module=probe.get("module"),
        hooked=bool(probe.get("hooked")),
    )


def _check_devkitppc(config: Config) -> Dict[str, Any]:
    path = Path(config.build.devkitppc_path)
    if not path.exists():
        return _warning(f"devkitPPC não encontrado: {path}", path=str(path))
    names = ("powerpc-eabi-gcc", "powerpc-eabi-objcopy", "powerpc-eabi-objdump", "powerpc-eabi-ld")
    bin_dir = path / "bin"
    missing = []
    for name in names:
        if not (bin_dir / f"{name}.exe").is_file() and not (bin_dir / name).is_file():
            missing.append(name)
    if missing:
        return _warning(f"devkitPPC incompleto; faltam: {', '.join(missing)}", path=str(path), missing=missing)
    return _ok(f"devkitPPC completo em {path}", path=str(path))


def _check_gcc_powerpc(config: Config) -> Dict[str, Any]:
    from rfcoop_cli.commands.build import _binary

    gcc = _binary(config, config.build.gcc_name)
    if gcc is None:
        return _warning("GCC PowerPC não encontrado no PATH/devkitPPC")
    try:
        proc = subprocess.run([str(gcc), "--version"], capture_output=True, text=True, timeout=15)
        version = (proc.stdout or "").splitlines()[0] if proc.returncode == 0 else "unknown"
    except Exception as exc:
        return _error(f"Falha ao executar GCC: {exc}", path=str(gcc))
    return _ok(f"GCC: {version}", path=str(gcc), version=version)


def _check_ghidra(config: Config) -> Dict[str, Any]:
    db = GhidraDB(config.ghidra.roots(Path(config.project_root))).load()
    status = db.status()
    count = status["functions_indexed"]
    if count == 0:
        return _warning(
            "Nenhuma exportação do Ghidra encontrada; use `rfcoop ghidra import-exports`",
            roots=status["roots"],
            warnings=status["warnings"],
        )
    return _ok(
        f"{count} funções indexadas em {status['source_files']} arquivos",
        functions=count,
        source_files=status["source_files"],
        roots=status["roots"],
    )


def _check_project_structure(config: Config) -> Dict[str, Any]:
    root = Path(config.project_root)
    required = [
        "00-comum/docs",
        "00-comum/ferramentas",
        "01-engenharia-reversa",
        "02-implementacao",
        "rfcoop-cli",
        "rfcoop-cli/rfcoop_cli",
        "rfcoop-cli/tests",
        "rfcoop-cli/docs",
    ]
    missing = [item for item in required if not (root / item).exists()]
    if missing:
        return _warning(f"Diretórios ausentes: {', '.join(missing)}", missing=missing)
    return _ok("Estrutura do projeto presente", root=str(root))


def _check_work_directories(config: Config) -> Dict[str, Any]:
    store = EvidenceStore(config)
    store.ensure_dirs()
    dirs = {
        "executions": store.executions,
        "snapshots": store.snapshots,
        "logs": store.logs,
        "builds": store.builds,
        "summaries": store.summaries,
    }
    ready = {name: path.is_dir() for name, path in dirs.items()}
    if not all(ready.values()):
        return _warning("Nem todos os diretórios de relatórios puderam ser criados", directories=ready)
    return _ok("Diretórios de evidências prontos", directories={k: str(v) for k, v in dirs.items()})


def _check_python_dependencies() -> Dict[str, Any]:
    required = ("typer", "rich", "dolphin_memory_engine")
    optional = ("pytest", "pytest_mock")
    missing_required = [name for name in required if importlib.util.find_spec(name) is None]
    missing_optional = [name for name in optional if importlib.util.find_spec(name) is None]
    if missing_required:
        return _error(
            f"Dependências obrigatórias ausentes: {', '.join(missing_required)}",
            missing_required=missing_required,
            missing_optional=missing_optional,
        )
    details = f"Obrigatórias: {len(required)}/{len(required)} OK"
    if missing_optional:
        details += f"; opcionais ausentes: {', '.join(missing_optional)}"
        return _warning(details, missing_required=[], missing_optional=missing_optional)
    return _ok(details, missing_required=[], missing_optional=[])


def _check_config(config: Config) -> Dict[str, Any]:
    issues = []
    for label, path in (
        ("dolphin", Path(config.dolphin.executable_path)),
        ("devkitppc", Path(config.build.devkitppc_path)),
        ("module_src", Path(config.project_root) / config.build.module_src),
        ("linker", Path(config.project_root) / config.build.linker_script),
    ):
        if not path.exists():
            issues.append(f"{label}: {path}")
    if issues:
        return _warning("Caminhos configurados ausentes", issues=issues)
    return _ok("Caminhos configurados presentes")


def _check_safety() -> Dict[str, Any]:
    blocked = sorted(BLOCKED_OPERATIONS)
    try:
        guard_write()
        write_blocked = False
    except Exception:
        write_blocked = True
    if not write_blocked:
        return _error("Barreira de escrita não está ativa")
    return _ok(
        f"{len(blocked)} operações bloqueadas; barreira de escrita ativa",
        blocked_operations=blocked,
        force_override=False,
    )


def run_doctor(config: Config | None = None, fix: bool = False) -> Dict[str, Any]:
    """Executa todos os checks reais. ``fix`` apenas cria diretórios da própria CLI."""
    config = config or DEFAULT_CONFIG
    checks: Dict[str, Dict[str, Any]] = {
        "python": _check_python(),
        "dolphin": _check_dolphin(config),
        "dolphin_memory_engine": _check_dolphin_memory_engine(),
        "devkitppc": _check_devkitppc(config),
        "gcc_powerpc": _check_gcc_powerpc(config),
        "ghidra": _check_ghidra(config),
        "project_structure": _check_project_structure(config),
        "work_directories": _check_work_directories(config),
        "python_dependencies": _check_python_dependencies(),
        "config": _check_config(config),
        "safety_policy": _check_safety(),
    }
    counts = {
        level: sum(1 for check in checks.values() if check.get("status") == level)
        for level in ("ok", "warning", "error")
    }
    if counts["error"]:
        overall = "CRITICAL"
    elif counts["warning"]:
        overall = "WARNING"
    else:
        overall = "OK"
    summary = (
        f"Overall: {overall} | {counts['ok']} OK, {counts['warning']} WARNING, "
        f"{counts['error']} ERROR | Total: {len(checks)}"
    )
    return {
        "checks": checks,
        "summary": summary,
        "overall": overall,
        "counts": counts,
        "fix_applied": bool(fix),
        "note": "Doctor não instala ferramentas, não altera Dolphin e não aplica patches.",
    }


def print_doctor_result(result: Dict[str, Any], console: Any = None) -> None:
    from rfcoop_cli.output import _console

    console = console or _console
    table = Table(title="RF-Coop Doctor — diagnóstico real")
    table.add_column("Componente", style="cyan")
    table.add_column("Status", style="white")
    table.add_column("Detalhes", style="dim")
    styles = {"ok": "green", "warning": "yellow", "error": "red"}
    for name, check in result.get("checks", {}).items():
        status = check.get("status", "unknown")
        style = styles.get(status, "dim")
        table.add_row(name, f"[{style}]{status.upper()}[/{style}]", str(check.get("details", "")))
    console.print(table)
    console.print(f"[bold]{result.get('summary', '')}[/bold]")


# Compatibilidade com implementação anterior.
_print_doctor_result = print_doctor_result


@app.command()
def run(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Alias de `rfcoop doctor`."""
    from rfcoop_cli.config import DEFAULT_CONFIG as cfg

    result = run_doctor(cfg)
    if want_json(ctx, json_output):
        emit_json(result)
    else:
        print_doctor_result(result, get_console(ctx))


if __name__ == "__main__":
    print_doctor_result(run_doctor())
