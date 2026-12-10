"""
Build PowerPC via devkitPPC — escrita apenas em ``rfcoop-cli/reports/builds``.

O código-fonte do segundo personagem NÃO é modificado. Os artefatos da CLI são
separados dos artefatos da outra IA para evitar sobrescrever trabalho alheio.

Uso:
    rfcoop build                 # compila
    rfcoop build --verify        # apenas verifica toolchain
    rfcoop build --disassemble   # disassembles o ELF gerado pela CLI
    rfcoop build --hash          # SHA256 do binário gerado pela CLI
"""

from __future__ import annotations

import hashlib
import json
import shutil
import subprocess
from datetime import datetime
from pathlib import Path
from typing import Any, Dict, List, Optional, Tuple

import typer
from rich.table import Table

from rfcoop_cli.config import BuildConfig, Config, DEFAULT_CONFIG
from rfcoop_cli.evidence import EvidenceStore, ExecutionRecord
from rfcoop_cli.output import emit_json, get_console, want_json

app = typer.Typer(
    name="build",
    help="Build/verificação PowerPC (artefatos isolados em reports/builds)",
    add_completion=False,
    rich_markup_mode="rich",
    invoke_without_command=True,
    no_args_is_help=False,
)

ARTIFACT = "rfcoop_p2_module"
CFLAGS = [
    "-mcpu=750",
    "-mhard-float",
    "-ffreestanding",
    "-nostdlib",
    "-fno-builtin",
    "-O2",
    "-Wall",
    "-Wextra",
]


def get_config(ctx: Optional[typer.Context] = None) -> Config:
    if ctx is not None and ctx.obj and isinstance(ctx.obj.get("config"), Config):
        return ctx.obj["config"]
    return DEFAULT_CONFIG


def _binary(config: Config, name: str) -> Optional[Path]:
    cfg: BuildConfig = config.build
    if cfg.gcc_path:
        override = Path(cfg.gcc_path) / name
        if override.is_file():
            return override
    candidate = cfg.binary(name)
    if candidate.is_file():
        return candidate
    found = shutil.which(name) or shutil.which(name.replace(".exe", ""))
    return Path(found) if found else None


def get_status(ctx: Optional[typer.Context] = None) -> Dict[str, Any]:
    """Verifica toolchain e fontes sem compilar."""
    config = get_config(ctx)
    gcc = _binary(config, config.build.gcc_name)
    objcopy = _binary(config, config.build.objcopy_name)
    objdump = _binary(config, config.build.objdump_name)
    src = Path(config.project_root) / config.build.module_src
    linker = Path(config.project_root) / config.build.linker_script
    build_dir = Path(config.project_root) / config.build.build_dir

    gcc_version = None
    if gcc:
        try:
            proc = subprocess.run([str(gcc), "--version"], capture_output=True, text=True, timeout=15)
            if proc.returncode == 0:
                gcc_version = (proc.stdout or "").splitlines()[0]
        except Exception:
            pass

    result = {
        "status": "unknown",
        "devkitppc": Path(config.build.devkitppc_path).exists(),
        "devkitppc_path": config.build.devkitppc_path,
        "gcc": gcc is not None,
        "gcc_path": str(gcc) if gcc else None,
        "gcc_version": gcc_version,
        "objcopy": objcopy is not None,
        "objdump": objdump is not None,
        "module_src": str(src),
        "module_src_exists": src.is_file(),
        "linker_script": str(linker),
        "linker_exists": linker.is_file(),
        "build_dir": str(build_dir),
        "build_dir_exists": build_dir.exists(),
        "source_modified": False,
    }
    if result["gcc"] and result["module_src_exists"] and result["linker_exists"]:
        result["status"] = "ready"
    elif not result["devkitppc"] and not result["gcc"]:
        result["status"] = "devkitppc_missing"
    elif result["gcc"] and not result["module_src_exists"]:
        result["status"] = "source_missing"
    elif result["gcc"] and not result["linker_exists"]:
        result["status"] = "linker_missing"
    else:
        result["status"] = "gcc_missing"
    result["note"] = "Nenhuma fonte ou build da outra IA é modificado; artefatos ficam em reports/builds."
    return result


def _out_paths(config: Config) -> Dict[str, Path]:
    base = Path(config.project_root) / config.build.build_dir
    base.mkdir(parents=True, exist_ok=True)
    return {
        "obj": base / f"{ARTIFACT}.o",
        "elf": base / f"{ARTIFACT}.elf",
        "bin": base / f"{ARTIFACT}.bin",
        "map": base / f"{ARTIFACT}.map",
        "disasm": base / f"{ARTIFACT}.disasm",
        "history": base / "build_history.json",
    }


def _sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for chunk in iter(lambda: handle.read(8192), b""):
            digest.update(chunk)
    return digest.hexdigest()


def _run(cmd: List[str], timeout: int = 120) -> Tuple[int, str, str]:
    try:
        proc = subprocess.run(cmd, capture_output=True, text=True, timeout=timeout)
        return proc.returncode, proc.stdout or "", proc.stderr or ""
    except subprocess.TimeoutExpired:
        return 124, "", "timeout"
    except Exception as exc:
        return 1, "", str(exc)


def _files(paths: Dict[str, Path]) -> Dict[str, bool]:
    return {name: path.is_file() for name, path in paths.items() if name != "history"}


def _report(config: Config, payload: Dict[str, Any], name: str = "build") -> str:
    store = EvidenceStore(config)
    path = store.save_build(name, payload)
    return str(path)


def _record(
    ctx: Optional[typer.Context], test_id: str, result: str, reason: str, payload: Dict[str, Any]
) -> None:
    if ctx is not None and (ctx.obj or {}).get("no_report", False):
        return
    record = ExecutionRecord(
        test_id=test_id,
        category="build",
        command=f"build {test_id}",
        result=result,
        failure_reason=reason,
        addresses={},
        observed={key: value for key, value in payload.items() if key in ("status", "hashes", "outputs", "gcc_version")},
        evidence_files=[str(p) for p in payload.get("artifacts", [])],
    )
    EvidenceStore(get_config(ctx)).save_execution(record)


# ----------------------------------------------------------------------
# Operações
# ----------------------------------------------------------------------
def perform_verify(ctx: Optional[typer.Context], as_json: bool) -> Dict[str, Any]:
    result = get_status(ctx)
    result["test"] = "build_verify"
    result["result"] = "PASS" if result["status"] == "ready" else "BLOCKED"
    path = _report(get_config(ctx), result, "verify")
    result["evidence_file"] = path
    if as_json:
        emit_json(result)
        return result
    console = get_console(ctx)
    table = Table(title="Build Environment")
    table.add_column("Componente", style="cyan")
    table.add_column("Status", style="white")
    for key in ("devkitppc", "gcc", "objcopy", "objdump", "module_src_exists", "linker_exists"):
        table.add_row(key, "OK" if result[key] else "MISSING")
    table.add_row("gcc_version", result["gcc_version"] or "N/A")
    console.print(table)
    console.print(f"[cyan]Status:[/cyan] {result['status']} — evidência: {path}")
    return result


def perform_build(ctx: Optional[typer.Context], as_json: bool, clean: bool, verbose: bool) -> Dict[str, Any]:
    config = get_config(ctx)
    status = get_status(ctx)
    paths = _out_paths(config)
    if clean:
        for name in ("obj", "elf", "bin", "map", "disasm"):
            if paths[name].exists():
                paths[name].unlink()

    if status["status"] != "ready":
        result = {
            "test": "build",
            "status": "blocked",
            "result": "BLOCKED",
            "reason": f"ambiente incompleto: {status['status']}",
            "environment": status,
            "outputs": _files(paths),
        }
        path = _report(config, result, "build_blocked")
        result["evidence_file"] = path
        _record(ctx, "build_compile", "BLOCKED", result["reason"], result)
        if as_json:
            emit_json(result)
        else:
            get_console(ctx).print(f"[yellow]Build bloqueado:[/yellow] {result['reason']}")
        return result

    gcc = Path(status["gcc_path"])
    objcopy = _binary(config, config.build.objcopy_name)
    objdump = _binary(config, config.build.objdump_name)
    src = Path(status["module_src"])
    linker = Path(status["linker_script"])
    logs: List[str] = []
    steps: List[Dict[str, Any]] = []

    commands = [
        (
            "compile",
            [str(gcc), *CFLAGS, "-c", str(src), "-o", str(paths["obj"])],
        ),
        (
            "link",
            [
                str(gcc),
                "-nostdlib",
                f"-Wl,-T,{linker}",
                f"-Wl,-e,{config.build.entry_point}",
                f"-Wl,-Map,{paths['map']}",
                "-o",
                str(paths["elf"]),
                str(paths["obj"]),
            ],
        ),
    ]
    if objcopy:
        commands.append(("objcopy", [str(objcopy), "-O", "binary", str(paths["elf"]), str(paths["bin"])]))
    if objdump:
        commands.append(("objdump", [str(objdump), "-d", str(paths["elf"])]))

    failed = False
    warnings: List[str] = []
    for name, command in commands:
        code, stdout, stderr = _run(command)
        logs.append(f"$ {' '.join(command)}\n{stdout}\n{stderr}")
        if verbose:
            get_console(ctx).print(f"[dim]{' '.join(command)}[/dim]")
        if name == "objdump":
            if code == 0:
                paths["disasm"].write_text(stdout, encoding="utf-8", errors="replace")
            else:
                warnings.append("objdump falhou; disassembly não gerado")
            steps.append({"step": name, "exit_code": code})
            continue
        if code != 0:
            failed = True
            steps.append({"step": name, "exit_code": code, "stderr": stderr[:2000]})
            break
        if "warning:" in stderr.lower():
            warnings.extend(line for line in stderr.splitlines() if "warning:" in line.lower())
        steps.append({"step": name, "exit_code": 0})

    outputs = _files(paths)
    hashes: Dict[str, str] = {}
    for name in ("elf", "bin"):
        if paths[name].is_file():
            hashes[name] = _sha256(paths[name])

    previous_hash = None
    history: List[Dict[str, Any]] = []
    if paths["history"].is_file():
        try:
            history = json.loads(paths["history"].read_text(encoding="utf-8"))
        except (json.JSONDecodeError, OSError):
            history = []
    if history:
        previous_hash = history[-1].get("hashes", {}).get("bin")
    if hashes.get("bin"):
        history.append(
            {
                "timestamp": datetime.now().isoformat(),
                "hashes": hashes,
                "size": paths["bin"].stat().st_size,
            }
        )
        paths["history"].write_text(json.dumps(history[-50:], indent=2), encoding="utf-8")

    result = {
        "test": "build",
        "status": "failed" if failed else "success",
        "result": "FAIL" if failed else "PASS",
        "steps": steps,
        "outputs": outputs,
        "hashes": hashes,
        "previous_bin_sha256": previous_hash,
        "identical_to_previous": bool(previous_hash and hashes.get("bin") == previous_hash),
        "warnings": warnings,
        "errors": [step.get("stderr", "") for step in steps if step.get("exit_code", 0) != 0],
        "artifacts": [paths[name] for name in ("elf", "bin", "map", "disasm") if paths[name].is_file()],
        "source_file": str(src),
        "note": "Código-fonte da outra IA não foi modificado.",
    }
    if failed:
        result["reason"] = "compilação falhou; verifique 'errors'"
    result["artifacts"] = [str(p) for p in result["artifacts"]]
    path = _report(config, result, "build")
    result["evidence_file"] = path
    _record(ctx, "build_compile", result["result"], result.get("reason", "build executado"), result)

    # Log completo stdout/stderr em arquivo de log
    log_path = EvidenceStore(config).logs / f"build_{datetime.now().strftime('%Y%m%d_%H%M%S')}.log"
    log_path.parent.mkdir(parents=True, exist_ok=True)
    log_path.write_text("\n\n".join(logs), encoding="utf-8", errors="replace")
    result["log_file"] = str(log_path)

    if as_json:
        emit_json(result)
        return result
    console = get_console(ctx)
    color = "red" if failed else "green"
    console.print(f"[{color}]Build {result['status'].upper()}[/{color}] — evidência: {path}")
    for name, exists in outputs.items():
        console.print(f"  {name}: {'OK' if exists else 'MISSING'}")
    for name, value in hashes.items():
        console.print(f"  sha256({name}): {value}")
    return result


def perform_disassemble(ctx: Optional[typer.Context], as_json: bool) -> Dict[str, Any]:
    config = get_config(ctx)
    paths = _out_paths(config)
    elf = paths["elf"]
    if not elf.is_file():
        result = {"error": "elf_not_found", "path": str(elf), "hint": "rode `rfcoop build` antes"}
        if as_json:
            emit_json(result)
        else:
            get_console(ctx).print(f"[red]ELF não encontrado:[/red] {elf}")
        return result
    objdump = _binary(config, config.build.objdump_name)
    if not objdump:
        result = {"error": "objdump_not_found"}
        if as_json:
            emit_json(result)
        else:
            get_console(ctx).print("[red]powerpc-eabi-objdump não encontrado[/red]")
        return result
    code, stdout, stderr = _run([str(objdump), "-d", str(elf)])
    if code != 0:
        result = {"error": "objdump_failed", "stderr": stderr[:2000]}
        if as_json:
            emit_json(result)
        else:
            get_console(ctx).print(f"[red]objdump falhou:[/red] {stderr}")
        return result
    paths["disasm"].write_text(stdout, encoding="utf-8", errors="replace")
    result = {
        "test": "build_disassemble",
        "status": "ok",
        "result": "PASS",
        "elf": str(elf),
        "output": str(paths["disasm"]),
        "lines": len(stdout.splitlines()),
    }
    path = _report(config, result, "disasm")
    result["evidence_file"] = path
    if as_json:
        emit_json(result)
    else:
        get_console(ctx).print(f"[green]Disassembly:[/green] {paths['disasm']} ({result['lines']} linhas)")
    return result


def perform_hash(ctx: Optional[typer.Context], as_json: bool) -> Dict[str, Any]:
    config = get_config(ctx)
    paths = _out_paths(config)
    candidates = [paths["bin"], paths["elf"]]
    found = [path for path in candidates if path.is_file()]
    if not found:
        result = {
            "error": "artifact_not_found",
            "paths": [str(p) for p in candidates],
            "hint": "rode `rfcoop build` antes",
        }
        if as_json:
            emit_json(result)
        else:
            get_console(ctx).print("[red]Nenhum artefato da CLI encontrado. Rode `rfcoop build` antes.[/red]")
        return result
    result = {
        "test": "build_hash",
        "status": "ok",
        "result": "PASS",
        "algorithm": "sha256",
        "hashes": {path.name: _sha256(path) for path in found},
        "sizes": {path.name: path.stat().st_size for path in found},
    }
    path = _report(config, result, "hash")
    result["evidence_file"] = path
    if as_json:
        emit_json(result)
    else:
        for name, value in result["hashes"].items():
            get_console(ctx).print(f"[cyan]{name}[/cyan] sha256: [green]{value}[/green]")
    return result


# ----------------------------------------------------------------------
# Comando principal e subcomandos de compatibilidade
# ----------------------------------------------------------------------
@app.callback(invoke_without_command=True)
def build_callback(
    ctx: typer.Context,
    verify: bool = typer.Option(False, "--verify", help="Apenas verifica o toolchain"),
    disassemble: bool = typer.Option(False, "--disassemble", help="Gera disassembly do ELF"),
    hash_output: bool = typer.Option(False, "--hash", help="Calcula SHA256 dos artefatos"),
    clean: bool = typer.Option(False, "--clean", help="Remove artefatos anteriores da CLI"),
    verbose: bool = typer.Option(False, "--verbose", "-v", help="Mostra comandos executados"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Compila o módulo P2 (ou executa --verify/--disassemble/--hash)."""
    if ctx.invoked_subcommand is not None:
        return
    as_json = want_json(ctx, json_output)
    if verify:
        perform_verify(ctx, as_json)
    elif disassemble:
        perform_disassemble(ctx, as_json)
    elif hash_output:
        perform_hash(ctx, as_json)
    else:
        result = perform_build(ctx, as_json, clean, verbose)
        if result.get("result") == "FAIL" and not as_json:
            raise typer.Exit(1)


@app.command("verify")
def verify_cmd(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """ Verifica toolchain (alias de `build --verify`)."""
    perform_verify(ctx, want_json(ctx, json_output))


@app.command("disassemble")
def disassemble_cmd(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Gera disassembly (alias de `build --disassemble`)."""
    perform_disassemble(ctx, want_json(ctx, json_output))


@app.command("hash")
def hash_cmd(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Calcula hash (alias de `build --hash`)."""
    perform_hash(ctx, want_json(ctx, json_output))


@app.command("compare")
def compare_builds(
    ctx: typer.Context,
    file1: Path = typer.Argument(..., help="Primeiro arquivo"),
    file2: Path = typer.Argument(..., help="Segundo arquivo"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Compara dois binários por tamanho e SHA256."""
    if not file1.is_file() or not file2.is_file():
        result = {"error": "file_not_found", "files": [str(file1), str(file2)]}
        if want_json(ctx, json_output):
            emit_json(result)
        else:
            get_console(ctx).print("[red]Arquivo não encontrado[/red]")
        raise typer.Exit(1)
    h1, h2 = _sha256(file1), _sha256(file2)
    result = {
        "file1": {"path": str(file1), "size": file1.stat().st_size, "sha256": h1},
        "file2": {"path": str(file2), "size": file2.stat().st_size, "sha256": h2},
        "identical": h1 == h2 and file1.stat().st_size == file2.stat().st_size,
    }
    if want_json(ctx, json_output):
        emit_json(result)
        return
    table = Table(title="Comparação de builds")
    table.add_column("Propriedade", style="cyan")
    table.add_column(file1.name, style="white")
    table.add_column(file2.name, style="white")
    table.add_row("size", str(result["file1"]["size"]), str(result["file2"]["size"]))
    table.add_row("sha256", h1[:16] + "...", h2[:16] + "...")
    get_console(ctx).print(table)
