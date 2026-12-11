"""
Leitura, monitoramento, snapshot e comparação de memória emulada.

SOMENTE LEITURA: toda leitura passa por ``dme_adapter`` (validação de endereço,
tamanho e anexação somente-leitura). Nenhuma escrita é implementada.
"""

from __future__ import annotations

import csv
import json
import struct
import time
from datetime import datetime
from pathlib import Path
from typing import Any, Dict, List, Optional

import typer
from rich.table import Table

from rfcoop_cli import dme_adapter
from rfcoop_cli.config import Config, DEFAULT_CONFIG
from rfcoop_cli.evidence import EvidenceStore, ExecutionRecord
from rfcoop_cli.output import emit_json, get_console, want_json

app = typer.Typer(
    name="memory",
    help="Leitura e monitoramento de memória (somente leitura)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

_running = False


def get_config(ctx: Optional[typer.Context] = None) -> Config:
    if ctx is not None and ctx.obj and isinstance(ctx.obj.get("config"), Config):
        return ctx.obj["config"]
    return DEFAULT_CONFIG


def get_status(ctx: Optional[typer.Context] = None) -> Dict[str, Any]:
    """Status da memória. Não chama hook(); apenas sonda (usado por `status`/`doctor`)."""
    probe = dme_adapter.probe()
    return {
        "status": "connected" if probe.get("hooked") else "disconnected",
        "hooked": bool(probe.get("hooked")),
        "available": bool(probe.get("available")),
        "pid": probe.get("pid"),
        "error": probe.get("error"),
        "note": probe.get("note"),
    }


def parse_address(address: str, config: Optional[Config] = None) -> Optional[int]:
    """Converte hex, decimal ou alias conhecido em endereço."""
    cfg = config or DEFAULT_CONFIG
    mem = cfg.memory
    aliases = {
        "ch0": mem.ch0_base,
        "ch1": mem.ch1_base,
        "ch0_x": mem.ch0_stick_x,
        "ch0_y": mem.ch0_stick_y,
        "ch0_devtype": mem.ch0_devtype,
        "ch0_wpad_err": mem.ch0_wpad_err,
        "ch1_x": mem.ch1_stick_x,
        "ch1_y": mem.ch1_stick_y,
        "ch1_devtype": mem.ch1_devtype,
        "ch1_wpad_err": mem.ch1_wpad_err,
        "ch1_buttons": mem.ch1_buttons,
        "player1": mem.ch0_stick_x,
        "player2": mem.ch1_stick_x,
        "frame": mem.frame_counter,
        "hero": mem.hero_registry,
        "pool": mem.entity_pool,
        "states": mem.entity_states,
        "buttons": mem.buttons_global,
        "ctrl_ptr": mem.active_controller_ptr,
        "player_idx": mem.player_index,
        "input_ptr": mem.active_input_ptr,
    }
    key = address.strip().lower()
    if key in aliases:
        return aliases[key]
    try:
        if key.startswith("0x"):
            return int(key, 16)
        if key.startswith("0x") is False and any(c in key for c in "abcdefABCDEF"):
            # hex sem prefixo (ex.: 803C08D8) — aceito apenas quando há letras
            return int(key, 16)
        return int(key, 10)
    except ValueError:
        return None


# Compatibilidade com a API anterior.
def _parse_address_alias(address: str, config: Optional[Config] = None) -> Optional[int]:
    return parse_address(address, config)


def read_bytes(address: int, size: int = 4) -> bytes:
    """Leitura validada (sempre somente-leitura)."""
    return dme_adapter.read_bytes(address, size)


def format_value(data: bytes, fmt: str = "auto") -> str:
    """Formata bytes em hex/float/u32/s32/u16/s8 ou decodificação automática."""
    if fmt == "hex":
        return " ".join(f"{b:02X}" for b in data)
    if len(data) >= 4:
        float_v = struct.unpack(">f", data[:4])[0]
        u32 = struct.unpack(">I", data[:4])[0]
        s32 = struct.unpack(">i", data[:4])[0]
        if fmt == "float":
            return f"{float_v:.6f}"
        if fmt == "u32":
            return str(u32)
        if fmt == "s32":
            return str(s32)
        if len(data) == 4:
            return f"float={float_v:.6f} u32=0x{u32:08X} s32={s32}"
    if len(data) >= 2:
        u16 = struct.unpack(">H", data[:2])[0]
        if fmt == "u16":
            return str(u16)
        if len(data) == 2:
            return f"u16=0x{u16:04X} ({u16})"
    if len(data) >= 1:
        s8 = struct.unpack(">b", data[:1])[0]
        u8 = struct.unpack(">B", data[:1])[0]
        if fmt == "s8":
            return str(s8)
        if fmt == "auto":
            return f"s8={s8} u8=0x{u8:02X}"
    return data.hex()


def _format_value(address: int, data: bytes, fmt: str = "auto") -> str:
    """Compatibilidade: assinatura antiga com endereço."""
    return format_value(data, fmt)


def _store(ctx: Optional[typer.Context]) -> EvidenceStore:
    return EvidenceStore(get_config(ctx))


def _record(
    ctx: Optional[typer.Context],
    test_id: str,
    category: str,
    command: str,
    result: str,
    reason: str,
    addresses: Dict[str, str],
    observed: Dict[str, Any],
    evidence_files: Optional[List[str]] = None,
    duration: float = 0.0,
) -> Optional[Path]:
    if (ctx.obj or {}).get("no_report", False):
        return None
    record = ExecutionRecord(
        test_id=test_id,
        category=category,
        command=command,
        result=result,
        failure_reason=reason,
        duration_s=duration,
        addresses=addresses,
        observed=observed,
        evidence_files=evidence_files or [],
    )
    return _store(ctx).save_execution(record)


@app.command("read")
def read(
    ctx: typer.Context,
    address: str = typer.Argument(..., help="Endereço hex (0x803C08D8), decimal ou alias"),
    size: int = typer.Option(4, "--size", "-s", help="Bytes a ler (1..4096)"),
    fmt: str = typer.Option("auto", "--format", "-f", help="auto, hex, float, u32, s32, u16, s8"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Lê um endereço da memória emulada (sem escrever)."""
    as_json = want_json(ctx, json_output)
    cfg = get_config(ctx)
    addr = parse_address(address, cfg)
    started = time.time()
    if addr is None:
        payload = {
            "error": "invalid_address",
            "address": address,
            "hint": "Use 0x803C08D8, decimal ou alias como player2/frame/pool",
        }
        if as_json:
            emit_json(payload)
        else:
            get_console(ctx).print(f"[red]Endereço inválido:[/red] {address}")
        raise typer.Exit(1)

    try:
        data = read_bytes(addr, size)
    except dme_adapter.MemoryReadError as exc:
        payload = {
            "address": f"0x{addr:08X}",
            "size": size,
            "error": "memory_read_failed",
            "reason": str(exc),
            "hint": "Dolphin deve estar aberto, com jogo carregado e anexação de leitura disponível",
        }
        if as_json:
            emit_json(payload)
        else:
            get_console(ctx).print(f"[red]Falha na leitura:[/red] {exc}")
        _record(
            ctx,
            "memory_read",
            "integration",
            f"memory read {address} --size {size}",
            "BLOCKED",
            str(exc),
            {address: f"0x{addr:08X}"},
            {"size": size},
        )
        raise typer.Exit(1)

    value = format_value(data, fmt)
    result = {
        "address": f"0x{addr:08X}",
        "alias": address if not address.lower().startswith("0x") else None,
        "size": size,
        "format": fmt,
        "value": value,
        "raw_hex": data.hex(),
        "timestamp": datetime.now().isoformat(),
    }
    path = _record(
        ctx,
        "memory_read",
        "integration",
        f"memory read {address} --size {size}",
        "PASS",
        "leitura realizada",
        {address: f"0x{addr:08X}"},
        {"value": value, "raw_hex": data.hex()},
        duration=time.time() - started,
    )
    if path:
        result["evidence_file"] = str(path)
    if as_json:
        emit_json(result)
    else:
        console = get_console(ctx)
        console.print(f"[cyan]0x{addr:08X}[/cyan] ({size} bytes): [green]{value}[/green]")
        if path:
            console.print(f"[dim]Evidência: {path}[/dim]")


@app.command("watch")
def watch(
    ctx: typer.Context,
    address: str = typer.Argument(..., help="Endereço ou alias (player1/player2)"),
    interval: float = typer.Option(0.1, "--interval", "-i", min=0.01, help="Intervalo em segundos"),
    duration: Optional[float] = typer.Option(None, "--duration", "-d", help="Duração em segundos"),
    fmt: str = typer.Option("auto", "--format", "-f", help="Formato de exibição"),
    csv_output: Optional[Path] = typer.Option(None, "--csv", help="Arquivo CSV do histórico"),
    json_output: bool = typer.Option(False, "--json", help="Emite uma linha JSON por amostra"),
) -> None:
    """Monitora um endereço. Ctrl+C interrompe. Nunca escreve memória."""
    global _running
    as_json = want_json(ctx, json_output)
    cfg = get_config(ctx)
    addr = parse_address(address, cfg)
    if addr is None:
        get_console(ctx).print(f"[red]Endereço inválido:[/red] {address}")
        raise typer.Exit(1)

    console = get_console(ctx)
    csv_file = None
    writer = None
    if csv_output:
        csv_output.parent.mkdir(parents=True, exist_ok=True)
        csv_file = csv_output.open("w", newline="", encoding="utf-8-sig")
        writer = csv.writer(csv_file)
        writer.writerow(["timestamp", "address", "value", "raw_hex", "changed"])

    started = time.time()
    samples: List[Dict[str, Any]] = []
    last: Optional[bytes] = None
    _running = True
    console.print(f"[cyan]Monitorando 0x{addr:08X} (somente leitura). Ctrl+C para parar.[/cyan]")
    try:
        while _running:
            if duration is not None and (time.time() - started) >= duration:
                break
            try:
                data = read_bytes(addr, 4)
            except dme_adapter.MemoryReadError as exc:
                if as_json:
                    emit_json({"timestamp": datetime.now().isoformat(), "error": str(exc)})
                else:
                    console.print(f"[yellow]Leitura falhou:[/yellow] {exc}")
                time.sleep(interval)
                continue
            value = format_value(data, fmt)
            changed = last is not None and data != last
            last = data
            sample = {
                "timestamp": datetime.now().isoformat(),
                "address": f"0x{addr:08X}",
                "value": value,
                "raw_hex": data.hex(),
                "changed": changed,
                "sample": len(samples) + 1,
            }
            samples.append(sample)
            if as_json:
                emit_json(sample)
            else:
                marker = " [yellow]← CHANGED[/yellow]" if changed else ""
                console.print(f"[dim]{sample['timestamp']}[/dim] 0x{addr:08X}: [green]{value}[/green]{marker}")
            if writer and csv_file:
                writer.writerow([sample["timestamp"], sample["address"], value, data.hex(), changed])
                csv_file.flush()
            time.sleep(interval)
    except KeyboardInterrupt:
        pass
    finally:
        _running = False
        if csv_file:
            csv_file.close()

    summary = {
        "test": "memory_watch",
        "address": f"0x{addr:08X}",
        "samples": len(samples),
        "duration_s": round(time.time() - started, 3),
        "changes": sum(1 for s in samples if s["changed"]),
        "csv": str(csv_output) if csv_output else None,
        "last_value": samples[-1]["value"] if samples else None,
    }
    _record(
        ctx,
        "memory_watch",
        "integration" if samples else "blocked",
        f"memory watch {address}",
        "PASS" if samples else "BLOCKED",
        "monitoramento concluído" if samples else "nenhuma leitura válida",
        {address: f"0x{addr:08X}"},
        summary,
        [str(csv_output)] if csv_output else [],
        duration=summary["duration_s"],
    )
    if not as_json:
        console.print(f"[cyan]Monitoramento encerrado. Amostras: {len(samples)}[/cyan]")


@app.command("watch-player1")
def watch_player1(
    ctx: typer.Context,
    interval: float = typer.Option(0.1, "--interval", "-i"),
    duration: Optional[float] = typer.Option(None, "--duration", "-d"),
    csv_output: Optional[Path] = typer.Option(None, "--csv"),
    json_output: bool = typer.Option(False, "--json"),
) -> None:
    """Monitora stick X do canal 0 (P1)."""
    watch(ctx, "player1", interval, duration, "auto", csv_output, json_output)


@app.command("watch-player2")
def watch_player2(
    ctx: typer.Context,
    interval: float = typer.Option(0.1, "--interval", "-i"),
    duration: Optional[float] = typer.Option(None, "--duration", "-d"),
    csv_output: Optional[Path] = typer.Option(None, "--csv"),
    json_output: bool = typer.Option(False, "--json"),
) -> None:
    """Monitora stick X do canal 1 (P2)."""
    watch(ctx, "player2", interval, duration, "auto", csv_output, json_output)


@app.command("snapshot")
def snapshot(
    ctx: typer.Context,
    output: Optional[Path] = typer.Argument(None, help="Arquivo de saída (padrão: reports/snapshots)"),
    addresses: List[str] = typer.Option([], "--addr", "-a", help="Endereços/aliases a capturar"),
    name: str = typer.Option("", "--name", "-n", help="Nome do snapshot"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Captura snapshot de vários endereços (somente leitura)."""
    as_json = want_json(ctx, json_output)
    cfg = get_config(ctx)
    if not addresses:
        addresses = [
            "ch1_x", "ch1_y", "ch1_devtype", "ch1_wpad_err",
            "ch0_x", "ch0_y", "ch0_devtype", "ch0_wpad_err",
            "frame", "hero", "pool", "states", "buttons", "ctrl_ptr",
        ]
    payload: Dict[str, Any] = {
        "timestamp": datetime.now().isoformat(),
        "name": name,
        "read_only": True,
        "addresses": {},
    }
    failed = 0
    for alias in addresses:
        addr = parse_address(alias, cfg)
        if addr is None:
            payload["addresses"][alias] = {"error": "invalid_address"}
            failed += 1
            continue
        try:
            data = read_bytes(addr, 4)
            payload["addresses"][alias] = {
                "address": f"0x{addr:08X}",
                "value": format_value(data),
                "raw_hex": data.hex(),
            }
        except dme_adapter.MemoryReadError as exc:
            payload["addresses"][alias] = {"address": f"0x{addr:08X}", "error": str(exc)}
            failed += 1

    if output is None:
        store = _store(ctx)
        store.ensure_dirs()
        output = store.snapshots / f"snapshot_{datetime.now().strftime('%Y%m%d_%H%M%S')}.json"
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(json.dumps(payload, indent=2, ensure_ascii=False), encoding="utf-8")
    payload["output"] = str(output)

    _record(
        ctx,
        "memory_snapshot",
        "integration" if failed == 0 else "blocked",
        "memory snapshot",
        "PASS" if failed == 0 else "BLOCKED",
        f"{len(addresses) - failed}/{len(addresses)} endereços lidos",
        {alias: f"0x{parse_address(alias, cfg):08X}" for alias in addresses if parse_address(alias, cfg) is not None},
        {"read": len(addresses) - failed, "failed": failed},
        [str(output)],
    )
    if as_json:
        emit_json(payload)
    else:
        get_console(ctx).print(
            f"[green]Snapshot salvo:[/green] {output} ({len(addresses) - failed}/{len(addresses)} endereços)"
        )


_MAX_CHUNK = 4096          # limite do dme_adapter por leitura
FRAME_SAMPLE_WAIT = 1.5     # Interpreter roda a ~1 fps; janela suficiente


def _read_chunked(read, address: int, size: int, chunk: int = _MAX_CHUNK) -> bytes:
    """Lê ``size`` bytes em blocos de no máximo ``chunk`` (limite do adaptador)."""
    partes = []
    off = 0
    while off < size:
        n = min(chunk, size - off)
        partes.append(read(address + off, n))
        off += n
    return b"".join(partes)


def _frame_check(read, address: int, wait: float = None):
    """Lê o frame counter antes/depois de ``wait`` segundos. Retorna (antes, depois, avancou)."""
    if wait is None:
        wait = FRAME_SAMPLE_WAIT
    antes = struct.unpack(">I", read(address, 4))[0]
    time.sleep(wait)
    depois = struct.unpack(">I", read(address, 4))[0]
    return antes, depois, depois != antes


def _unique_dir(base: Path, prefix: str) -> Path:
    """Cria um diretório único base/prefix<ts>[_N]. Nunca reutiliza/sobrescreve."""
    ts = datetime.now().strftime("%Y%m%d_%H%M%S")
    for tentativa in range(100):
        nome = f"{prefix}{ts}" + ("" if tentativa == 0 else f"_{tentativa}")
        pasta = base / nome
        try:
            pasta.mkdir(parents=True, exist_ok=False)
            return pasta
        except FileExistsError:
            continue
    raise RuntimeError(f"nao foi possivel criar diretorio unico em {base}")


@app.command("snapshot-p2")
def snapshot_p2(
    ctx: typer.Context,
    out: Optional[Path] = typer.Option(None, "--out", help="Diretório de saída (padrão: reports/snapshots)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Snapshot completo do P2 (manager, ctrl[0]/ctrl[1], input global/auxiliar, CH0/CH1).

    SOMENTE LEITURA: nenhuma escrita na memória do Dolphin, nenhuma chamada a
    funções do jogo. Grava uma pasta snapshot_p2_<timestamp>/ com manifest.json
    e um .bin por região.
    """
    import hashlib

    as_json = want_json(ctx, json_output)
    cfg = get_config(ctx)
    mem = cfg.memory
    console = get_console(ctx)

    CH_SIZE = 0x954
    plan = [
        # nome, expressao de endereco, tamanho
        ("manager", "manager", 0x3320),
        ("ctrl0", "ctrl0", 0x400),
        ("ctrl1", "ctrl1", 0x400),
        ("input_global", mem.player_index, 8),          # 0x805711C8 + 0x805711CC
        ("input_auxiliar", "aux", 0x28 + 0x10 + 0x4C),  # 3 blocos concatenados
        ("ch0", mem.ch0_base, CH_SIZE),
        ("ch1", mem.ch1_base, CH_SIZE),
    ]
    blocos_aux = [
        (0x80354198, 0x28),
        (0x803541C0, 0x10),
        (0x8049E280, 0x4C),
    ]
    CTRL_VTABLE_FN0 = 0x8009A8D0

    payload: Dict[str, Any] = {
        "command": "memory snapshot-p2",
        "timestamp": datetime.now().isoformat(),
        "read_only": True,
        "game_functions_called": False,
        "pid": None,
        "validations": {},
        "regions": {},
        "status": "FAIL",
    }
    started = time.time()

    def registrar_falha(motivo: str) -> None:
        payload["validations"]["failure_reason"] = motivo
        payload["status"] = "FAIL"
        if as_json:
            emit_json(payload)
        else:
            console.print(f"[red]FALHA:[/red] {motivo}")
        _record(
            ctx, "memory_snapshot_p2", "blocked", "memory snapshot-p2", "BLOCKED",
            motivo, {}, {"status": "FAIL"}, duration=time.time() - started,
        )
        raise typer.Exit(1)

    try:
        # 1. manager = *(0x805711C0)  (a variavel global NAO e o manager)
        manager = struct.unpack(">I", read_bytes(mem.active_controller_ptr, 4))[0]
        payload["pid"] = dme_adapter._safe_pid(dme_adapter._module())
        payload["validations"]["pid_valid"] = bool(payload["pid"] and payload["pid"] > 0)
        payload["validations"]["manager_pointer"] = f"0x{manager:08X}"
        if not (dme_adapter.MIN_ADDRESS <= manager <= dme_adapter.MAX_ADDRESS) or manager == 0:
            registrar_falha(f"manager invalido: 0x{manager:08X} (lido de 0x{mem.active_controller_ptr:08X})")
        # 2. ctrl0/ctrl1/idx a partir do manager
        ctrl0 = struct.unpack(">I", read_bytes(manager + 0x04, 4))[0]
        ctrl1 = struct.unpack(">I", read_bytes(manager + 0x08, 4))[0]
        idx = struct.unpack(">I", read_bytes(manager + 0x3314, 4))[0]
        payload["validations"]["ctrl0_pointer"] = f"0x{ctrl0:08X}"
        payload["validations"]["ctrl1_pointer"] = f"0x{ctrl1:08X}"
        payload["validations"]["manager_index"] = idx
        for nome, ptr in (("ctrl0", ctrl0), ("ctrl1", ctrl1)):
            if ptr == 0 or not (dme_adapter.MIN_ADDRESS <= ptr <= dme_adapter.MAX_ADDRESS):
                registrar_falha(f"{nome} invalido: 0x{ptr:08X}")
        if idx not in (0, 1):
            registrar_falha(f"manager+0x3314 inesperado: {idx}")
        # 3. C8 / CC
        c8 = struct.unpack(">I", read_bytes(mem.player_index, 4))[0]
        cc = struct.unpack(">I", read_bytes(mem.active_input_ptr, 4))[0]
        payload["validations"]["DAT_805711C8"] = c8
        payload["validations"]["DAT_805711CC"] = f"0x{cc:08X}"
        # 7. vtable dos controladores
        vt0 = struct.unpack(">I", read_bytes(ctrl0, 4))[0]
        vt1 = struct.unpack(">I", read_bytes(ctrl1, 4))[0]
        payload["validations"]["ctrl0_vtable_fn0"] = f"0x{vt0:08X}"
        payload["validations"]["ctrl0_vtable_ok"] = vt0 == CTRL_VTABLE_FN0
        # vtable do ctrl0 e BLOQUEANTE: se nao for 0x8009A8D0, a cadeia do
        # manager esta errada e todo o restante do snapshot e suspeito.
        if vt0 != CTRL_VTABLE_FN0:
            registrar_falha(f"ctrl0 vtable inesperada: 0x{vt0:08X} (esperado 0x{CTRL_VTABLE_FN0:08X})")
        payload["validations"]["ctrl1_vtable_fn0"] = f"0x{vt1:08X}"
        payload["validations"]["ctrl1_initialized"] = vt1 == CTRL_VTABLE_FN0
        # 6. frames
        # frame_advancing NAO e bloqueante por decisao documentada: um jogo
        # PAUSADO tem estado congelado (consistente); frames avancando provam
        # apenas vivacidade. O valor fica registrado no manifesto.
        fb, fa, avancando = _frame_check(read_bytes, mem.frame_counter)
        payload["validations"]["frame_before"] = fb
        payload["validations"]["frame_after"] = fa
        payload["validations"]["frame_advancing"] = avancando
        # 4. blocos (leituras grandes em chunks de 4096)
        dados = {"manager": _read_chunked(read_bytes, manager, 0x3320)}
        dados["ctrl0"] = _read_chunked(read_bytes, ctrl0, 0x400)
        dados["ctrl1"] = _read_chunked(read_bytes, ctrl1, 0x400)
        dados["input_global"] = read_bytes(mem.player_index, 8)
        aux = b"".join(read_bytes(a, n) for a, n in blocos_aux)
        dados["input_auxiliar"] = aux
        dados["ch0"] = _read_chunked(read_bytes, mem.ch0_base, CH_SIZE)
        dados["ch1"] = _read_chunked(read_bytes, mem.ch1_base, CH_SIZE)
        # 11. consistencia: os ponteiros nao podem mudar durante a captura
        # (senao o snapshot mistura momentos diferentes).
        manager2 = struct.unpack(">I", read_bytes(mem.active_controller_ptr, 4))[0]
        ctrl0_2 = struct.unpack(">I", read_bytes(manager2 + 0x04, 4))[0] if manager2 else 0
        ctrl1_2 = struct.unpack(">I", read_bytes(manager2 + 0x08, 4))[0] if manager2 else 0
        estavel = (manager2, ctrl0_2, ctrl1_2) == (manager, ctrl0, ctrl1)
        payload["validations"]["pointers_stable"] = estavel
        if not estavel:
            registrar_falha(
                "snapshot inconsistente: ponteiros mudaram durante a captura "
                f"(manager 0x{manager:08X}->0x{manager2:08X}, "
                f"ctrl0 0x{ctrl0:08X}->0x{ctrl0_2:08X}, ctrl1 0x{ctrl1:08X}->0x{ctrl1_2:08X})"
            )
    except dme_adapter.MemoryReadError as exc:
        registrar_falha(f"leitura falhou: {exc}")

    # saída
    if out is None:
        store = _store(ctx)
        store.ensure_dirs()
        out = store.snapshots
    pasta = _unique_dir(Path(out), "snapshot_p2_")

    enderecos = {
        "manager": manager,
        "ctrl0": ctrl0,
        "ctrl1": ctrl1,
        "input_global": mem.player_index,
        "input_auxiliar": f"0x{blocos_aux[0][0]:08X}+0x{blocos_aux[1][0]:08X}+0x{blocos_aux[2][0]:08X}",
        "ch0": mem.ch0_base,
        "ch1": mem.ch1_base,
    }
    for nome, _expr, tam in plan:
        data = dados[nome]
        arq = pasta / f"{nome}.bin"
        arq.write_bytes(data)
        payload["regions"][nome] = {
            "address": enderecos[nome],
            "size": tam,
            "file": arq.name,
            "sha256": hashlib.sha256(data).hexdigest(),
            "data_hex": data.hex() if tam <= 0x100 else data[:0x40].hex() + "...",
        }
    if "input_auxiliar" in payload["regions"]:
        payload["regions"]["input_auxiliar"]["layout"] = [
            {"addr": f"0x{a:08X}", "size": n, "offset": off}
            for (a, n), off in zip(blocos_aux, (0, 0x28, 0x38))
        ]
    payload["status"] = "PASS"
    payload["output_dir"] = str(pasta)
    (pasta / "manifest.json").write_text(json.dumps(payload, indent=2, ensure_ascii=False), encoding="utf-8")

    _record(
        ctx, "memory_snapshot_p2", "integration", "memory snapshot-p2", "PASS",
        "snapshot completo", {"manager": f"0x{manager:08X}"},
        {"status": "PASS", "dir": str(pasta)}, [str(pasta / "manifest.json")],
        duration=time.time() - started,
    )
    if as_json:
        emit_json(payload)
    else:
        console.print(f"[green]Snapshot P2 salvo:[/green] {pasta}")
        console.print(
            f"manager=0x{manager:08X} ctrl0=0x{ctrl0:08X} ctrl1=0x{ctrl1:08X} idx={idx}"
        )
        console.print(
            f"frames: {payload['validations']['frame_before']} -> {payload['validations']['frame_after']} "
            f"({'avancando' if payload['validations']['frame_advancing'] else 'PARADO'})"
        )


# ---------------------------------------------------------------------------
# F1 - inspect-ctrl1: inspeciona os 7 campos nativos do ctrl[1] (somente leitura)
# ---------------------------------------------------------------------------
# Origem dos valores esperados (comprovada na decompilacao):
#   FUN_8009ABD8: ctrl[0]=0x8009A8D0, ctrl[1]=0x8009AA58, ctrl[2]=0x8009AB48,
#                 ctrl[3]=0x8009AB7C, ctrl[4]=FUN_800A3A04()=&DAT_8049287E,
#                 ctrl[5]=subB, ctrl[6]=subA
#   FUN_80118C38(idx) = bit idx de DAT_80571268 ? t[8]+t[0x10] : 0
#   FUN_80118BE8(idx) = bit idx de DAT_80571268 ? t[4]-t[0x10] : 0
#     com t = 0x804BC118 + idx*0x18
CTRL1_CAMPOS_CONST = [
    (0x00, "vtable_fn0", 0x8009A8D0, "FUN_8009ABD8: param_1[0] (constante)"),
    (0x04, "fn1", 0x8009AA58, "FUN_8009ABD8: param_1[1] (constante)"),
    (0x08, "fn2", 0x8009AB48, "FUN_8009ABD8: param_1[2] (constante)"),
    (0x0C, "fn3", 0x8009AB7C, "FUN_8009ABD8: param_1[3] (constante)"),
    (0x10, "obj4", 0x8049287E, "FUN_800A3A04() = &DAT_8049287E (constante)"),
]
TABELA_SUBOBJETOS = 0x804BC118
FLAGS_INPUT = 0x80571268
SUB_IDX = 2


@app.command("inspect-ctrl1")
def inspect_ctrl1(
    ctx: typer.Context,
    out: Optional[Path] = typer.Option(None, "--out", help="Diretório de evidência (padrão: reports/snapshots)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Inspeciona os 7 campos nativos do ctrl[1] esperados por FUN_8009ABD8.

    SOMENTE LEITURA: nao inicializa ctrl[1], nao chama FUN_8009ABD8, nao
    escreve memoria, nao instala hooks, nao altera o indice global.
    Os valores esperados sao derivados da decompilacao e de leituras da RAM
    (nunca hardcoded de sessoes anteriores).
    """
    import hashlib

    as_json = want_json(ctx, json_output)
    cfg = get_config(ctx)
    mem = cfg.memory
    console = get_console(ctx)

    payload: Dict[str, Any] = {
        "command": "memory inspect-ctrl1",
        "timestamp": datetime.now().isoformat(),
        "read_only": True,
        "game_functions_called": False,
        "memory_written": False,
        "pid": None,
        "status": "FAIL",
        "manager": None,
        "ctrl0": None,
        "ctrl1": None,
        "frame_advancing": None,
        "ctrl0_initialized": None,
        "ctrl1_initialized": None,
        "fields": [],
        "summary": {},
        "limitations": [
            "chamadas indiretas por vtable nao sao cobertas por esta inspecao",
            "valores +0x14/+0x18 dependem da sessao (tabela 0x804BC118 e flags)",
        ],
    }
    started = time.time()

    def falhar(status: str, motivo: str) -> None:
        payload["status"] = status
        payload["reason"] = motivo
        if as_json:
            emit_json(payload)
        else:
            console.print(f"[red]{status}:[/red] {motivo}")
        _record(
            ctx, "memory_inspect_ctrl1", "blocked", "memory inspect-ctrl1", status,
            motivo, {}, {"status": status}, duration=time.time() - started,
        )
        raise typer.Exit(1)

    def read_u32(addr: int) -> int:
        return struct.unpack(">I", read_bytes(addr, 4))[0]

    try:
        # 1-2. manager e controladores
        manager = read_u32(mem.active_controller_ptr)
        payload["manager"] = f"0x{manager:08X}"
        payload["pid"] = dme_adapter._safe_pid(dme_adapter._module())
        payload["validations"] = {"pid_valid": bool(payload["pid"] and payload["pid"] > 0)}
        if manager == 0 or not (dme_adapter.MIN_ADDRESS <= manager <= dme_adapter.MAX_ADDRESS):
            falhar("FAIL", f"manager invalido: 0x{manager:08X}")
        ctrl0 = read_u32(manager + 0x04)
        ctrl1 = read_u32(manager + 0x08)
        idx = read_u32(manager + 0x3314)
        payload["ctrl0"] = f"0x{ctrl0:08X}"
        payload["ctrl1"] = f"0x{ctrl1:08X}"
        payload["validations"]["manager_index"] = idx
        for nome, ptr in (("ctrl0", ctrl0), ("ctrl1", ctrl1)):
            if ptr == 0 or not (dme_adapter.MIN_ADDRESS <= ptr <= dme_adapter.MAX_ADDRESS):
                falhar("FAIL", f"{nome} invalido: 0x{ptr:08X}")

        # 3. primeiros 0x20 bytes de cada controlador
        blk0 = read_bytes(ctrl0, 0x20)
        blk1 = read_bytes(ctrl1, 0x20)
        campos0 = {off: struct.unpack(">I", blk0[off:off + 4])[0] for off, *_ in CTRL1_CAMPOS_CONST}
        campos1 = {off: struct.unpack(">I", blk1[off:off + 4])[0] for off, *_ in CTRL1_CAMPOS_CONST}

        # vtable do ctrl0 e bloqueante
        vt0, vt1 = campos0[0x00], campos1[0x00]
        payload["ctrl0_initialized"] = vt0 == 0x8009A8D0
        payload["ctrl1_initialized"] = vt1 == 0x8009A8D0
        if vt0 != 0x8009A8D0:
            falhar("FAIL", f"ctrl0 vtable inesperada: 0x{vt0:08X}")

        # 4. valores dependentes da sessao (calculados de leituras)
        flags = read_u32(FLAGS_INPUT)
        t = TABELA_SUBOBJETOS + SUB_IDX * 0x18
        t4, t8, t16 = read_u32(t + 4), read_u32(t + 8), read_u32(t + 0x10)
        bit = (flags >> SUB_IDX) & 1
        if bit:
            exp14 = (t8 + t16) & 0xFFFFFFFF
            exp18 = (t4 - t16) & 0xFFFFFFFF
            origem_sub = f"comprovada: bit {SUB_IDX} de 0x{FLAGS_INPUT:08X} setado; t[+8]=0x{t8:08X} t[+0x10]=0x{t16:08X} t[+4]=0x{t4:08X}"
        else:
            exp14 = exp18 = 0
            origem_sub = f"NAO comprovada: bit {SUB_IDX} de 0x{FLAGS_INPUT:08X} limpo (C38/C38 retornam 0)"
        esperados = [(off, nome, val, org) for off, nome, val, org in CTRL1_CAMPOS_CONST] + [
            (0x14, "subB", exp14, origem_sub),
            (0x18, "subA", exp18, origem_sub),
        ]

        # 5. comparacao campo por campo
        pend = 0
        c0_pass = c1_pass = 0
        for off, nome, exp, origem in esperados:
            c0 = struct.unpack(">I", blk0[off:off + 4])[0]
            c1 = struct.unpack(">I", blk1[off:off + 4])[0]
            st0 = "PASS" if c0 == exp else ("INCOMPLETE" if (off >= 0x14 and not bit) else "FAIL")
            st1 = "PASS" if c1 == exp else "FAIL"
            if st0 == "INCOMPLETE" or st1 == "INCOMPLETE" or origem.startswith("NAO comprovada"):
                pend += 1
            c0_pass += st0 == "PASS"
            c1_pass += st1 == "PASS"
            payload["fields"].append({
                "offset": f"0x{off:02X}", "name": nome, "origin": origem,
                "expected": f"0x{exp:08X}",
                "ctrl0": f"0x{c0:08X}", "ctrl1": f"0x{c1:08X}",
                "ctrl0_status": st0, "ctrl1_status": st1,
            })

        # 6. frames
        fb, fa, avancando = _frame_check(read_bytes, mem.frame_counter)
        payload["frame_advancing"] = avancando
        payload["validations"]["frame_before"] = fb
        payload["validations"]["frame_after"] = fa

        # consistencia: ponteiros nao podem mudar durante a inspecao
        manager2 = read_u32(mem.active_controller_ptr)
        ctrl0_2 = read_u32(manager2 + 0x04) if manager2 else 0
        ctrl1_2 = read_u32(manager2 + 0x08) if manager2 else 0
        estavel = (manager2, ctrl0_2, ctrl1_2) == (manager, ctrl0, ctrl1)
        payload["validations"]["pointers_stable"] = estavel
        if not estavel:
            falhar("FAIL", "dados inconsistentes entre leituras (ponteiros mudaram)")

        n = len(esperados)
        payload["summary"] = {
            "origins_proven": n - pend,
            "origins_pending": pend,
            "ctrl0_pass": c0_pass,
            "ctrl1_pass": c1_pass,
            "ctrl1_fields_total": n,
        }
        if pend:
            payload["status"] = "INCOMPLETE"
        elif c0_pass == n:
            payload["status"] = "PASS"
        else:
            payload["status"] = "FAIL"
    except dme_adapter.MemoryReadError as exc:
        falhar("BLOCKED", f"leitura falhou: {exc}")

    # 7. evidencia unica (nunca sobrescreve)
    if out is None:
        store = _store(ctx)
        store.ensure_dirs()
        out = store.snapshots
    pasta = _unique_dir(Path(out), "inspect_ctrl1_")
    (pasta / "manifest.json").write_text(json.dumps(payload, indent=2, ensure_ascii=False), encoding="utf-8")
    payload["output_dir"] = str(pasta)

    _record(
        ctx, "memory_inspect_ctrl1", "integration", "memory inspect-ctrl1",
        payload["status"], payload.get("reason", "inspecao concluida"),
        {"manager": payload["manager"]}, {"status": payload["status"]},
        [str(pasta / "manifest.json")], duration=time.time() - started,
    )
    if as_json:
        emit_json(payload)
    else:
        console.print(f"[green]inspect-ctrl1: {payload['status']}[/green] -> {pasta}")
        for campo in payload["fields"]:
            console.print(
                f"  {campo['offset']} {campo['name']:>12}: esperado {campo['expected']} "
                f"ctrl0 {campo['ctrl0']} [{campo['ctrl0_status']}] "
                f"ctrl1 {campo['ctrl1']} [{campo['ctrl1_status']}]"
            )
        console.print(f"  frames: {payload['validations'].get('frame_before')} -> "
                      f"{payload['validations'].get('frame_after')} "
                      f"({'avancando' if payload['frame_advancing'] else 'PARADO'})")


# ---------------------------------------------------------------------------
# F2 - dispatch-check: audita o caminho do dispatcher SEM publicar comandos
# ---------------------------------------------------------------------------
# Nunca chama FUN_8009BF04, nunca consome a mailbox, nunca altera flags.
DISPATCHER_CAVE = 0x80409100
FRAME_HOOK_ADDR = 0x800F35E8
FRAME_HOOK_CAVE = 0x80408000
CTRL_VTABLE_FN0 = 0x8009A8D0


def _decode_bl(word: int, src: int) -> Optional[int]:
    """Decodifica um 'bl' PowerPC (opcode 18, AA=0, LK=1; target = src + LI*4).

    Rejeita variantes: 'b' sem link (LK=0) e 'ba/bla' absoluto (AA=1).
    """
    if (word & 0xFC000003) != 0x48000001:
        return None
    li = word & 0x03FFFFFC
    if li & 0x02000000:
        li -= 0x04000000
    return src + li


@app.command("dispatch-check")
def dispatch_check(
    ctx: typer.Context,
    out: Optional[Path] = typer.Option(None, "--out", help="Diretório de evidência (padrão: reports/snapshots)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Audita o caminho do dispatcher (mailbox -> ctrl[1]+0x28+cmd*4) sem publicar comandos.

    SOMENTE LEITURA: nao chama FUN_8009BF04, nao consome a mailbox, nao altera
    flags, nao escreve no jogo. Cada verificacao e INDEPENDENTE: uma falha de
    leitura vira BLOCKED naquela verificacao sem interromper as demais.
    """
    import hashlib

    as_json = want_json(ctx, json_output)
    cfg = get_config(ctx)
    mem = cfg.memory
    console = get_console(ctx)
    raiz = Path(cfg.project_root)

    payload: Dict[str, Any] = {
        "command": "memory dispatch-check",
        "timestamp": datetime.now().isoformat(),
        "read_only": True,
        "game_functions_called": False,
        "memory_written": False,
        "mailbox_consumed": False,
        "pid": None,
        "status": "FAIL",
        "mailbox": {},
        "controller": {},
        "dispatcher": {},
        "hook": {},
        "validations": {},
        "limitations": [
            "nao prova execucao; compara conteudo e calcula destino",
            "chamadas indiretas por vtable nao cobertas",
        ],
    }
    started = time.time()
    checks: Dict[str, Dict[str, Any]] = {}

    def registrar(nome: str, status: str, detalhe: str) -> bool:
        """Registra UMA verificacao independente (nunca interrompe a inspecao)."""
        checks[nome] = {"status": status, "detail": detalhe}
        return status == "PASS"

    def ler(nome: str, addr: int, size: int = 4):
        """Leitura isolada: falha vira BLOCKED NAQUELA verificacao, sem parar as outras."""
        try:
            return read_bytes(addr, size)
        except dme_adapter.MemoryReadError as exc:
            registrar(nome, "BLOCKED", f"leitura falhou em 0x{addr:08X}: {exc}")
            return None

    def u32(data: bytes) -> int:
        return struct.unpack(">I", data)[0]

    # 0. PID (obrigatorio: ausente/invalido => BLOCKED, nunca PASS)
    # Conexao primeiro: o PID so existe depois do hook. Qualquer excecao vira
    # BLOCKED nesta verificacao - nunca impede o manifesto.
    try:
        conectado, motivo_conexao = dme_adapter.connect()
        payload["pid"] = dme_adapter._safe_pid(dme_adapter._module()) if conectado else None
    except Exception as exc:  # modulo indisponivel / falha inesperada
        conectado, motivo_conexao = False, str(exc)
        payload["pid"] = None
    payload["validations"]["pid_valid"] = bool(payload["pid"] and payload["pid"] > 0)
    registrar("pid_valid", "PASS" if payload["validations"]["pid_valid"] else "BLOCKED",
              f"pid={payload['pid']} ({motivo_conexao})")

    # 1. mailbox: como o dispatcher identifica um comando pendente (flag != 0)
    estado_mb = None
    mb = ler("mailbox_state", 0x80409300, 20)
    if mb is not None:
        flag, cmd, a, b_, c = struct.unpack(">IIIII", mb)
        resto_zerado = (cmd, a, b_, c) == (0, 0, 0, 0)
        if flag == 0 and resto_zerado:
            estado_mb = "empty"
        elif flag == 1 and cmd <= 9:
            estado_mb = "pending"
        else:
            estado_mb = "inconsistent"
        payload["mailbox"] = {
            "addr": "0x80409300", "flag": flag, "cmd": cmd,
            "A": f"0x{a:08X}", "B": f"0x{b_:08X}", "C": f"0x{c:08X}",
            "state": estado_mb,
            "raw_hex": mb.hex(),
        }
        registrar("mailbox_state", "PASS" if estado_mb in ("empty", "pending") else "FAIL",
                  f"{estado_mb} (flag={flag} cmd={cmd})")

    # 2. manager
    manager = None
    manager_ok = False
    raw = ler("manager_valid", mem.active_controller_ptr)
    if raw is not None:
        manager = u32(raw)
        manager_ok = manager != 0 and dme_adapter.MIN_ADDRESS <= manager <= dme_adapter.MAX_ADDRESS
        registrar("manager_valid", "PASS" if manager_ok else "FAIL", f"0x{manager:08X}")

    # 3. controladores e indice
    ctrl0 = ctrl1 = idx = None
    c0_ok = c1_ok = False
    if manager_ok:
        raw0 = ler("ctrl0_valid", manager + 0x04)
        raw1 = ler("ctrl1_valid", manager + 0x08)
        rawi = ler("manager_index", manager + 0x3314)
        if raw0 is not None:
            ctrl0 = u32(raw0)
            c0_ok = ctrl0 != 0 and dme_adapter.MIN_ADDRESS <= ctrl0 <= dme_adapter.MAX_ADDRESS
            registrar("ctrl0_valid", "PASS" if c0_ok else "FAIL", f"0x{ctrl0:08X}")
        if raw1 is not None:
            ctrl1 = u32(raw1)
            c1_ok = ctrl1 != 0 and dme_adapter.MIN_ADDRESS <= ctrl1 <= dme_adapter.MAX_ADDRESS
            registrar("ctrl1_valid", "PASS" if c1_ok else "FAIL", f"0x{ctrl1:08X}")
        if rawi is not None:
            idx = u32(rawi)
            registrar("manager_index", "PASS" if idx in (0, 1) else "FAIL", f"idx={idx}")
    else:
        for nome in ("ctrl0_valid", "ctrl1_valid", "manager_index"):
            registrar(nome, "BLOCKED", "manager nao lido")

    # 4. comparacoes puras + destino calculado
    if c0_ok and c1_ok:
        registrar("ctrl1_distinto_ctrl0", "PASS" if ctrl1 != ctrl0 else "FAIL",
                  f"ctrl1=0x{ctrl1:08X} ctrl0=0x{ctrl0:08X}")
    else:
        registrar("ctrl1_distinto_ctrl0", "BLOCKED", "ctrl0/ctrl1 nao lidos")

    vt1 = None
    if c1_ok:
        rawv = ler("ctrl1_vtable", ctrl1)
        if rawv is not None:
            vt1 = u32(rawv)
            registrar("ctrl1_vtable", "PASS" if vt1 == CTRL_VTABLE_FN0 else "FAIL",
                      f"0x{vt1:08X} (esperado 0x{CTRL_VTABLE_FN0:08X})")
    else:
        registrar("ctrl1_vtable", "BLOCKED", "ctrl1 nao lido")

    if c0_ok and c1_ok:
        payload["controller"] = {
            "manager": f"0x{manager:08X}", "index": idx,
            "ctrl0": f"0x{ctrl0:08X}", "ctrl1": f"0x{ctrl1:08X}",
            "ctrl1_vtable_fn0": f"0x{vt1:08X}" if vt1 is not None else None,
            "ctrl1_initialized": (vt1 == CTRL_VTABLE_FN0) if vt1 is not None else None,
        }
    if c1_ok and estado_mb is not None and payload["mailbox"].get("cmd", 10) <= 9:
        destino = ctrl1 + 0x28 + payload["mailbox"]["cmd"] * 4
        payload["dispatcher"]["cmd_no_intervalo"] = True
        payload["dispatcher"]["destino"] = f"0x{destino:08X}"
    else:
        payload["dispatcher"]["cmd_no_intervalo"] = False
        payload["dispatcher"]["destino"] = None

    # 5. cave viva do dispatcher vs artefato do gerador
    disp_ref = raiz / "00-comum/evidencias/controller_v2/dispatcher_v3.bin"
    try:
        disp_esperado = disp_ref.read_bytes()
    except OSError as exc:
        disp_esperado = None
        registrar("dispatcher_cave_match", "BLOCKED", f"referencia indisponivel: {exc}")
    if disp_esperado is not None:
        disp_vivo = ler("dispatcher_cave_match", DISPATCHER_CAVE, len(disp_esperado))
        if disp_vivo is not None:
            ok_disp = disp_vivo == disp_esperado
            payload["dispatcher"].update({
                "addr": f"0x{DISPATCHER_CAVE:08X}",
                "ref_file": str(disp_ref.relative_to(raiz)),
                "ref_sha256": hashlib.sha256(disp_esperado).hexdigest(),
                "live_sha256": hashlib.sha256(disp_vivo).hexdigest(),
                "matches_reference": ok_disp,
            })
            registrar("dispatcher_cave_match", "PASS" if ok_disp else "FAIL",
                      "cave == dispatcher_v3.bin" if ok_disp else "cave difere do artefato")

    # 6. hook de frame vivo e patch apontando para a cave
    hook_ref = raiz / "02-implementacao/C-dolphin/injetores/hook.bin"
    try:
        hook_esperado = hook_ref.read_bytes()
    except OSError as exc:
        hook_esperado = None
        registrar("frame_hook_cave_match", "BLOCKED", f"referencia indisponivel: {exc}")
    if hook_esperado is not None:
        hook_vivo = ler("frame_hook_cave_match", FRAME_HOOK_CAVE, len(hook_esperado))
        if hook_vivo is not None:
            ok_hook = hook_vivo == hook_esperado
            payload["hook"]["matches_reference"] = ok_hook
            registrar("frame_hook_cave_match", "PASS" if ok_hook else "FAIL",
                      "cave == hook.bin" if ok_hook else "cave difere do hook.bin")
    raw_inst = ler("frame_hook_patch_target", FRAME_HOOK_ADDR)
    if raw_inst is not None:
        inst = u32(raw_inst)
        alvo = _decode_bl(inst, FRAME_HOOK_ADDR)
        payload["hook"].update({
            "addr": f"0x{FRAME_HOOK_ADDR:08X}", "instruction": f"0x{inst:08X}",
            "branch_target": f"0x{alvo:08X}" if alvo is not None else None,
        })
        registrar("frame_hook_patch_target", "PASS" if alvo == FRAME_HOOK_CAVE else "FAIL",
                  f"0x{alvo:08X}" if alvo is not None else "nao e um 'bl' (opcode 18, AA=0, LK=1)")

    # 7. frames (informativo: pausado e consistente; falha de leitura vira BLOCKED)
    try:
        fb, fa, avancando = _frame_check(read_bytes, mem.frame_counter)
        payload["validations"].update({"frame_before": fb, "frame_after": fa, "frame_advancing": avancando})
        registrar("frame_check", "PASS", f"{fb}->{fa} ({'avancando' if avancando else 'parado'})")
    except dme_adapter.MemoryReadError as exc:
        registrar("frame_check", "BLOCKED", f"leitura falhou: {exc}")

    # 8. consistencia final: manager, ctrl0, ctrl1 E indice (leituras isoladas)
    raw_m2 = ler("pointers_stable", mem.active_controller_ptr)
    if raw_m2 is not None:
        manager2 = u32(raw_m2)
        if manager2 != 0 and dme_adapter.MIN_ADDRESS <= manager2 <= dme_adapter.MAX_ADDRESS:
            r0 = ler("pointers_stable", manager2 + 0x04)
            r1 = ler("pointers_stable", manager2 + 0x08)
            ri = ler("pointers_stable", manager2 + 0x3314)
            if r0 is not None and r1 is not None and ri is not None:
                ctrl0_2, ctrl1_2, idx2 = u32(r0), u32(r1), u32(ri)
                estavel = (manager2, ctrl0_2, ctrl1_2, idx2) == (manager, ctrl0, ctrl1, idx)
                hexf = lambda v: f"0x{v:08X}" if v is not None else "None"
                registrar("pointers_stable", "PASS" if estavel else "FAIL",
                          f"manager={hexf(manager2)} ctrl0={hexf(ctrl0_2)} ctrl1={hexf(ctrl1_2)} idx={idx2}")
        else:
            registrar("pointers_stable", "FAIL",
                      f"manager invalido na revalidacao: 0x{manager2:08X}")

    # resultado geral: calculado DEPOIS de todas as verificacoes independentes
    payload["checks"] = checks
    prioridade = {"PASS": 0, "BLOCKED": 1, "FAIL": 2}
    pior = "PASS"
    for c in checks.values():
        if prioridade[c["status"]] > prioridade[pior]:
            pior = c["status"]
    payload["status"] = pior if checks else "FAIL"
    if pior != "PASS":
        payload["reason"] = "; ".join(
            f"{n}: {c['detail']}" for n, c in checks.items() if c["status"] == pior
        )

    # evidencia SEMPRE gravada (inclusive em FAIL/BLOCKED), sem sobrescrever
    if out is None:
        store = _store(ctx)
        store.ensure_dirs()
        out = store.snapshots
    pasta = _unique_dir(Path(out), "dispatch_check_")
    (pasta / "manifest.json").write_text(json.dumps(payload, indent=2, ensure_ascii=False), encoding="utf-8")
    payload["output_dir"] = str(pasta)

    _record(
        ctx, "memory_dispatch_check", "integration", "memory dispatch-check",
        payload["status"], payload.get("reason", "auditoria concluida"),
        {"mailbox": "0x80409300", "dispatcher": f"0x{DISPATCHER_CAVE:08X}",
         "dolphin_pid": str(payload["pid"])},
        {"status": payload["status"], "mailbox_state": payload["mailbox"].get("state"),
         "pid": payload["pid"]},
        [str(pasta / "manifest.json")], duration=time.time() - started,
    )
    if as_json:
        emit_json(payload)
    else:
        console.print(f"dispatch-check: {payload['status']} -> {pasta}")
        for nome, c in checks.items():
            console.print(f"  {c['status']:>8} {nome}: {c['detail']}")
        console.print(
            f"  mailbox: {payload['mailbox'].get('state')} | "
            f"ctrl1 inicializado: {payload['controller'].get('ctrl1_initialized')} | "
            f"destino: {payload['dispatcher'].get('destino')}"
        )
    if payload["status"] != "PASS":
        raise typer.Exit(1)


@app.command("compare")
def compare(
    ctx: typer.Context,
    snapshot1: Path = typer.Argument(..., help="Primeiro snapshot JSON"),
    snapshot2: Path = typer.Argument(..., help="Segundo snapshot JSON"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Compara dois snapshots e registra as diferenças."""
    as_json = want_json(ctx, json_output)
    data: List[Dict[str, Any]] = []
    for path in (snapshot1, snapshot2):
        if not path.is_file():
            payload = {"error": "snapshot_not_found", "path": str(path)}
            if as_json:
                emit_json(payload)
            else:
                get_console(ctx).print(f"[red]Snapshot não encontrado:[/red] {path}")
            raise typer.Exit(1)
        try:
            data.append(json.loads(path.read_text(encoding="utf-8")))
        except json.JSONDecodeError as exc:
            payload = {"error": "invalid_snapshot_json", "path": str(path), "reason": str(exc)}
            if as_json:
                emit_json(payload)
            else:
                get_console(ctx).print(f"[red]JSON inválido:[/red] {path}: {exc}")
            raise typer.Exit(1)

    first = data[0].get("addresses", {})
    second = data[1].get("addresses", {})
    diffs: List[Dict[str, Any]] = []
    for key in sorted(set(first) | set(second)):
        a = first.get(key, {})
        b = second.get(key, {})
        if a.get("raw_hex") != b.get("raw_hex"):
            diffs.append(
                {
                    "address": key,
                    "before": a.get("value", "N/A"),
                    "after": b.get("value", "N/A"),
                    "before_hex": a.get("raw_hex", "N/A"),
                    "after_hex": b.get("raw_hex", "N/A"),
                }
            )
    result = {
        "snapshot1": data[0].get("timestamp", "unknown"),
        "snapshot2": data[1].get("timestamp", "unknown"),
        "differences": diffs,
        "count": len(diffs),
        "note": "Comparação de leituras já registradas; nenhuma nova leitura foi feita.",
    }
    _record(
        ctx,
        "memory_compare",
        "offline",
        "memory compare",
        "PASS",
        f"{len(diffs)} diferenças encontradas",
        {},
        {"count": len(diffs)},
        [str(snapshot1), str(snapshot2)],
    )
    if as_json:
        emit_json(result)
        return
    console = get_console(ctx)
    if not diffs:
        console.print("[green]Nenhuma diferença encontrada[/green]")
        return
    table = Table(title=f"Diferenças ({len(diffs)})")
    for column in ("address", "before", "after", "before_hex", "after_hex"):
        table.add_column(column, style="cyan")
    for diff in diffs:
        table.add_row(*(str(diff[column]) for column in ("address", "before", "after", "before_hex", "after_hex")))
    console.print(table)


def _player_state(ctx: typer.Context, channel: int) -> Dict[str, Any]:
    cfg = get_config(ctx)
    mem = cfg.memory
    base = mem.ch0_stick_x if channel == 0 else mem.ch1_stick_x
    base_y = mem.ch0_stick_y if channel == 0 else mem.ch1_stick_y
    devtype = mem.ch0_devtype if channel == 0 else mem.ch1_devtype
    wpad_err = mem.ch0_wpad_err if channel == 0 else mem.ch1_wpad_err

    def safe_read(addr: int, size: int = 4) -> Optional[int]:
        try:
            return int.from_bytes(read_bytes(addr, size), "big", signed=False)
        except dme_adapter.MemoryReadError:
            return None

    def safe_float(addr: int) -> Optional[float]:
        try:
            return struct.unpack(">f", read_bytes(addr, 4))[0]
        except dme_adapter.MemoryReadError:
            return None

    result: Dict[str, Any] = {
        "channel": channel,
        "stick_x": safe_float(base),
        "stick_y": safe_float(base_y),
        "dev_type": safe_read(devtype, 1),
        "wpad_err_u32": safe_read(wpad_err, 4),
        "frame_counter": safe_read(mem.frame_counter),
        "hero_registry": safe_read(mem.hero_registry),
        "entity_pool": safe_read(mem.entity_pool),
        "entity_states": safe_read(mem.entity_states),
        "buttons_global": safe_read(mem.buttons_global),
        "known_reference_only": True,
    }
    result["controller_present"] = (
        None
        if result["dev_type"] is None or result["wpad_err_u32"] is None
        else not (result["dev_type"] == 0 and result["wpad_err_u32"] == 0xFFFFFFFF)
    )
    return result


def _print_player(result: Dict[str, Any], console: Any) -> None:
    table = Table(title=f"Canal {result['channel']} — estado lido")
    table.add_column("Campo", style="cyan")
    table.add_column("Valor", style="white")
    for key, value in result.items():
        table.add_row(key, "N/A" if value is None else str(value))
    console.print(table)


@app.command("player1")
def player1(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Lê estado do canal 0 (P1)."""
    result = _player_state(ctx, 0)
    if want_json(ctx, json_output):
        emit_json(result)
    else:
        _print_player(result, get_console(ctx))


@app.command("player2")
def player2(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Lê estado do canal 1 (P2). Não afirma que o segundo Raguna funciona."""
    result = _player_state(ctx, 1)
    if want_json(ctx, json_output):
        emit_json(result)
    else:
        _print_player(result, get_console(ctx))
