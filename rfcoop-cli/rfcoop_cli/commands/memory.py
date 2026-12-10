"""
Comandos de leitura e monitoramento de memória.
"""

import time
import struct
import csv
import json
import signal
from typing import Dict, Any, List, Optional
from datetime import datetime
from pathlib import Path

import typer
from rich.console import Console
from rich.table import Table
from rich.panel import Panel
from rich.progress import Progress, SpinnerColumn, TextColumn

from rfcoop_cli.config import Config, DEFAULT_CONFIG, MemoryConfig

app = typer.Typer(
    name="memory",
    help="Leitura e monitoramento de memória do Dolphin",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

console = Console()

# Variável global para interrupção
_running = False


def get_config() -> Config:
    return DEFAULT_CONFIG


def get_status() -> dict:
    """Retorna status da memória."""
    try:
        import dolphin_memory_engine as dme
        hooked = dme.is_hooked()
        if not hooked:
            dme.hook()
            hooked = dme.is_hooked()
        return {
            "status": "connected" if hooked else "disconnected",
            "hooked": hooked,
            "pid": dme.get_pid() if hasattr(dme, "get_pid") and hooked else None,
        }
    except Exception as e:
        return {"status": "error", "error": str(e)}


def _read_memory(addr: int, size: int = 4, quiet: bool = False) -> Optional[bytes]:
    """Lê bytes da memória. quiet=True suprime mensagens (para modo --json)."""
    try:
        import dolphin_memory_engine as dme
        if not dme.is_hooked():
            dme.hook()
        return dme.read_bytes(addr, size)
    except Exception as e:
        if not quiet:
            console.print(f"[red]Erro ao ler memória: {e}[/red]")
        return None


def _read_float(addr: int) -> Optional[float]:
    """Lê float big-endian."""
    data = _read_memory(addr, 4)
    if data:
        return struct.unpack(">f", data)[0]
    return None


def _read_u32(addr: int) -> Optional[int]:
    """Lê u32 big-endian."""
    data = _read_memory(addr, 4)
    if data:
        return struct.unpack(">I", data)[0]
    return None


def _read_s32(addr: int) -> Optional[int]:
    """Lê s32 big-endian."""
    data = _read_memory(addr, 4)
    if data:
        return struct.unpack(">i", data)[0]
    return None


def _read_s8(addr: int) -> Optional[int]:
    """Lê s8."""
    data = _read_memory(addr, 1)
    if data:
        return struct.unpack(">b", data)[0]
    return None


def _read_u16(addr: int) -> Optional[int]:
    """Lê u16 big-endian."""
    data = _read_memory(addr, 2)
    if data:
        return struct.unpack(">H", data)[0]
    return None


def _format_value(addr: int, data: bytes, fmt: str = "auto") -> str:
    """Formata valor para exibição."""
    if fmt == "hex":
        return " ".join(f"{b:02X}" for b in data)
    elif fmt == "float":
        if len(data) >= 4:
            return f"{struct.unpack('>f', data[:4])[0]:.6f}"
    elif fmt == "u32":
        if len(data) >= 4:
            return str(struct.unpack(">I", data[:4])[0])
    elif fmt == "s32":
        if len(data) >= 4:
            return str(struct.unpack(">i", data[:4])[0])
    elif fmt == "u16":
        if len(data) >= 2:
            return str(struct.unpack(">H", data[:2])[0])
    elif fmt == "s8":
        if len(data) >= 1:
            return str(struct.unpack(">b", data[:1])[0])
    
    # Auto-detect
    if len(data) == 4:
        f = struct.unpack(">f", data)[0]
        u = struct.unpack(">I", data)[0]
        s = struct.unpack(">i", data)[0]
        return f"float={f:.6f} u32=0x{u:08X} s32={s}"
    elif len(data) == 2:
        u = struct.unpack(">H", data)[0]
        return f"u16=0x{u:04X} ({u})"
    elif len(data) == 1:
        s = struct.unpack(">b", data)[0]
        u = struct.unpack(">B", data)[0]
        return f"s8={s} u8=0x{u:02X}"
    
    return data.hex()


@app.command("read")
def read(
    ctx: typer.Context,
    address: str = typer.Argument(..., help="Endereço (hex: 0x803C08D8 ou decimal)"),
    size: int = typer.Option(4, "--size", "-s", help="Tamanho em bytes"),
    fmt: str = typer.Option("auto", "--format", "-f", help="Formato: auto, hex, float, u32, s32, u16, s8"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Lê valor da memória em um endereço."""
    if not json_output and (ctx.obj or {}).get("json_output"):
        json_output = True
    # Parse address
    try:
        if address.startswith("0x") or address.startswith("0X"):
            addr = int(address, 16)
        else:
            addr = int(address)
    except ValueError:
        console.print(f"[red]Endereço inválido: {address}[/red]")
        raise typer.Exit(1)
    
    data = _read_memory(addr, size, quiet=json_output)
    if data is None:
        if json_output:
            console.print_json(json.dumps({
                "address": f"0x{addr:08X}",
                "size": size,
                "error": "memory_read_failed",
                "hint": "Dolphin deve estar rodando com jogo carregado e GDB stub ativo",
            }, indent=2))
        raise typer.Exit(1)
    
    value = _format_value(addr, data, fmt)
    
    result = {
        "address": f"0x{addr:08X}",
        "size": size,
        "format": fmt,
        "value": value,
        "raw_hex": data.hex(),
    }
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        console.print(f"[cyan]0x{addr:08X}[/cyan] ({size} bytes): [green]{value}[/green]")


@app.command("watch")
def watch(
    address: str = typer.Argument(..., help="Endereço (hex: 0x803C08D8 ou 'player1'/'player2')"),
    interval: float = typer.Option(0.1, "--interval", "-i", help="Intervalo em segundos"),
    duration: Optional[float] = typer.Option(None, "--duration", "-d", help="Duração em segundos (None = infinito)"),
    fmt: str = typer.Option("auto", "--format", "-f", help="Formato: auto, hex, float, u32, s32"),
    csv_output: Optional[Path] = typer.Option(None, "--csv", help="Salva CSV com histórico"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON (stream)"),
):
    """Monitora endereço continuamente."""
    global _running
    
    # Parse address (support aliases)
    addr = _parse_address_alias(address)
    if addr is None:
        console.print(f"[red]Endereço inválido: {address}[/red]")
        raise typer.Exit(1)
    
    # Setup CSV
    csv_writer = None
    csv_file = None
    if csv_output:
        csv_output.parent.mkdir(parents=True, exist_ok=True)
        csv_file = open(csv_output, "w", newline="", encoding="utf-8")
        csv_writer = csv.writer(csv_file)
        csv_writer.writerow(["timestamp", "address", "value", "raw_hex"])
    
    def signal_handler(sig, frame):
        global _running
        _running = False
    
    signal.signal(signal.SIGINT, signal_handler)
    global _running
    _running = True
    
    console.print(f"[cyan]Monitorando 0x{addr:08X}... (Ctrl+C para parar)[/cyan]")
    if csv_output:
        console.print(f"[cyan]Salvando CSV em: {csv_output}[/cyan]")
    
    start_time = time.time()
    last_value = None
    sample_count = 0
    
    try:
        while _running:
            if duration and (time.time() - start_time) >= duration:
                break
            
            data = _read_memory(addr, 4)
            if data is None:
                time.sleep(interval)
                continue
            
            value = _format_value(addr, data, fmt)
            timestamp = datetime.now().isoformat()
            
            # Detecta mudança
            changed = data != last_value
            last_value = data
            
            sample_count += 1
            
            if json_output:
                console.print_json(json.dumps({
                    "timestamp": timestamp,
                    "address": f"0x{addr:08X}",
                    "value": _format_value(addr, data, fmt),
                    "raw_hex": data.hex(),
                    "changed": changed,
                    "sample": sample_count,
                }))
            else:
                change_marker = " [yellow]← CHANGED[/yellow]" if changed else ""
                console.print(f"[dim]{timestamp}[/dim] 0x{addr:08X}: [green]{_format_value(addr, data, fmt)}[/green]{change_marker}")
            
            if csv_writer:
                csv_writer.writerow([timestamp, f"0x{addr:08X}", _format_value(addr, data, fmt), data.hex()])
                csv_file.flush()
            
            time.sleep(interval)
    
    except KeyboardInterrupt:
        pass
    finally:
        _running = False
        if csv_file:
            csv_file.close()
            console.print(f"[green]CSV salvo em: {csv_output}[/green]")
        console.print(f"\n[cyan]Monitoramento finalizado. Amostras: {sample_count}[/cyan]")


def _parse_address_alias(address: str) -> Optional[int]:
    """Converte aliases conhecidos para endereços."""
    config = DEFAULT_CONFIG
    mem = config.memory
    
    aliases = {
        "ch1": mem.ch1_base,
        "ch1_x": mem.ch1_stick_x,
        "ch1_y": mem.ch1_stick_y,
        "ch1_devtype": mem.ch1_devtype,
        "ch1_wpad_err": mem.ch1_wpad_err,
        "ch1_buttons": mem.ch1_buttons,
        "ch0": mem.ch0_base,
        "ch0_x": mem.ch0_stick_x,
        "ch0_y": mem.ch0_stick_y,
        "ch0_devtype": mem.ch0_devtype,
        "ch0_wpad_err": mem.ch0_wpad_err,
        "player1": mem.ch0_stick_x,   # alias legível para stick X do P1
        "player2": mem.ch1_stick_x,   # alias legível para stick X do P2
        "frame": 0x80570FF4,
        "hero": 0x803D29F8,
        "pool": 0x804863D8,
        "states": 0x804866FC,
        "buttons": 0x80546192,
        "ctrl_ptr": 0x805711C0,
        "player_idx": 0x805711C8,
        "input_ptr": 0x805711CC,
    }
    
    addr_lower = address.lower()
    if addr_lower in aliases:
        return aliases[addr_lower]
    
    # Tenta parse direto
    try:
        if address.startswith("0x") or address.startswith("0X"):
            return int(address, 16)
        return int(address)
    except ValueError:
        return None


@app.command("watch-player1")
def watch_player1(
    interval: float = typer.Option(0.1, "--interval", "-i"),
    duration: Optional[float] = typer.Option(None, "--duration", "-d"),
    csv_output: Optional[Path] = typer.Option(None, "--csv"),
    json_output: bool = typer.Option(False, "--json"),
):
    """Monitora canal 0 (Player 1)."""
    watch("ch0_x", interval, duration, "auto", csv_output, json_output)


@app.command("watch-player2")
def watch_player2(
    interval: float = typer.Option(0.1, "--interval", "-i"),
    duration: Optional[float] = typer.Option(None, "--duration", "-d"),
    csv_output: Optional[Path] = typer.Option(None, "--csv"),
    json_output: bool = typer.Option(False, "--json"),
):
    """Monitora canal 1 (Player 2)."""
    watch("ch1_x", interval, duration, "auto", csv_output, json_output)


@app.command("snapshot")
def snapshot(
    output: Path = typer.Argument(..., help="Arquivo de saída"),
    addresses: List[str] = typer.Option([], "--addr", "-a", help="Endereços para capturar"),
    name: str = typer.Option("", "--name", "-n", help="Nome do snapshot"),
):
    """Captura snapshot de múltiplos endereços."""
    config = DEFAULT_CONFIG
    mem = config.memory
    
    # Endereços padrão se nenhum especificado
    if not addresses:
        addresses = [
            "ch1_x", "ch1_y", "ch1_devtype", "ch1_wpad_err",
            "ch0_x", "ch0_y", "ch0_devtype", "ch0_wpad_err",
            "frame", "hero", "pool", "states", "buttons", "ctrl_ptr",
        ]
    
    snapshot_data = {
        "timestamp": datetime.now().isoformat(),
        "name": name,
        "addresses": {},
    }
    
    console.print("[cyan]Capturando snapshot...[/cyan]")
    
    for addr_str in addresses:
        addr = _parse_address_alias(addr_str)
        if addr is None:
            console.print(f"[yellow]Endereço ignorado (inválido): {addr_str}[/yellow]")
            continue
        
        data = _read_memory(addr, 4)
        if data:
            snapshot_data["addresses"][addr_str] = {
                "address": f"0x{addr:08X}",
                "value": _format_value(addr, data, "auto"),
                "raw_hex": data.hex(),
            }
        else:
            snapshot_data["addresses"][addr_str] = {"error": "Failed to read"}
    
    output.parent.mkdir(parents=True, exist_ok=True)
    with open(output, "w", encoding="utf-8") as f:
        json.dump(snapshot_data, f, indent=2, ensure_ascii=False)
    
    console.print(f"[green]Snapshot salvo em: {output}[/green]")


@app.command("compare")
def compare(
    snapshot1: Path = typer.Argument(..., help="Primeiro snapshot"),
    snapshot2: Path = typer.Argument(..., help="Segundo snapshot"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Compara dois snapshots."""
    with open(snapshot1, "r") as f:
        snap1 = json.load(f)
    with open(snapshot2, "r") as f:
        snap2 = json.load(f)
    
    diffs = []
    all_keys = set(snap1.get("addresses", {}).keys()) | set(snap2.get("addresses", {}).keys())
    
    for key in sorted(all_keys):
        v1 = snap1.get("addresses", {}).get(key, {})
        v2 = snap2.get("addresses", {}).get(key, {})
        
        if v1.get("raw_hex") != v2.get("raw_hex"):
            diffs.append({
                "address": key,
                "before": v1.get("value", "N/A"),
                "after": v2.get("value", "N/A"),
                "before_hex": v1.get("raw_hex", "N/A"),
                "after_hex": v2.get("raw_hex", "N/A"),
            })
    
    result = {
        "snapshot1": snap1.get("timestamp", "unknown"),
        "snapshot2": snap2.get("timestamp", "unknown"),
        "differences": diffs,
        "count": len(diffs),
    }
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        if not diffs:
            console.print("[green]Nenhuma diferença encontrada[/green]")
        else:
            table = Table(title=f"Diferenças ({len(diffs)})")
            table.add_column("Endereço", style="cyan")
            table.add_column("Antes", style="yellow")
            table.add_column("Depois", style="green")
            table.add_column("Antes (Hex)", style="dim")
            table.add_column("Depois (Hex)", style="dim")
            
            for d in diffs:
                table.add_row(d["address"], d["before"], d["after"], d["before_hex"], d["after_hex"])
            
            console.print(table)


@app.command("player1")
def player1(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Lê estado completo do Player 1."""
    mem = DEFAULT_CONFIG.memory
    
    result = {}
    
    # Stick
    result["stick_x"] = _read_float(mem.ch0_stick_x)
    result["stick_y"] = _read_float(mem.ch0_stick_y)
    
    # Device
    result["dev_type"] = _read_s8(mem.ch0_devtype)
    result["wpad_err"] = _read_s32(mem.ch0_wpad_err)
    
    # Endereços relacionados
    result["hero_registry"] = _read_u32(mem.hero_registry)
    result["entity_pool"] = _read_u32(mem.entity_pool)
    result["entity_states"] = _read_u32(mem.entity_states)
    result["buttons_global"] = _read_u32(mem.buttons_global)
    result["active_controller"] = _read_u32(mem.active_controller_ptr)
    result["player_index"] = _read_u32(mem.player_index)
    result["active_input"] = _read_u32(mem.active_input_ptr)
    result["frame_counter"] = _read_u32(mem.frame_counter)
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        table = Table(title="Player 1 (Canal 0)")
        table.add_column("Campo", style="cyan")
        table.add_column("Valor", style="white")
        for k, v in result.items():
            table.add_row(k, str(v) if v is not None else "N/A")
        console.print(table)


@app.command("player2")
def player2(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Lê estado completo do Player 2 (Canal 1)."""
    mem = DEFAULT_CONFIG.memory
    
    result = {}
    
    # Stick
    result["stick_x"] = _read_float(mem.ch1_stick_x)
    result["stick_y"] = _read_float(mem.ch1_stick_y)
    
    # Device
    result["dev_type"] = _read_s8(mem.ch1_devtype)
    result["wpad_err"] = _read_s32(mem.ch1_wpad_err)
    
    # Endereços relacionados (podem ser os mesmos de P1 se compartilhados)
    result["hero_registry"] = _read_u32(mem.hero_registry)
    result["entity_pool"] = _read_u32(mem.entity_pool)
    result["entity_states"] = _read_u32(mem.entity_states)
    result["buttons_global"] = _read_u32(mem.buttons_global)
    result["active_controller"] = _read_u32(mem.active_controller_ptr)
    result["player_index"] = _read_u32(mem.player_index)
    result["active_input"] = _read_u32(mem.active_input_ptr)
    result["frame_counter"] = _read_u32(mem.frame_counter)
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        table = Table(title="Player 2 (Canal 1)")
        table.add_column("Campo", style="cyan")
        table.add_column("Valor", style="white")
        for k, v in result.items():
            table.add_row(k, str(v) if v is not None else "N/A")
        console.print(table)


def _read_float(addr: int) -> Optional[float]:
    data = _read_memory(addr, 4)
    if data:
        return struct.unpack(">f", data)[0]
    return None


def _read_u32(addr: int) -> Optional[int]:
    data = _read_memory(addr, 4)
    if data:
        return struct.unpack(">I", data)[0]
    return None


if __name__ == "__main__":
    app()