"""
Comandos de gerenciamento do Dolphin Emulator.
"""

import subprocess
import socket
import time
import json
from typing import Dict, Any, Optional
from pathlib import Path

import typer
from rich.console import Console
from rich.table import Table
from rich.panel import Panel

from rfcoop_cli.config import Config, DEFAULT_CONFIG

app = typer.Typer(
    name="dolphin",
    help="Comandos de gerenciamento do Dolphin Emulator",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

console = Console()


def get_config() -> Config:
    """Retorna configuração atual."""
    return DEFAULT_CONFIG


def get_status() -> Dict[str, Any]:
    """Retorna status do Dolphin."""
    config = get_config()
    
    result = {
        "status": "unknown",
        "process_found": False,
        "gdb_stub": False,
        "game_loaded": False,
        "frame_counter": None,
        "version": None,
        "details": {},
    }
    
    # Verifica processo
    try:
        proc_result = subprocess.run(
            ["tasklist", "/FI", "IMAGENAME eq Dolphin.exe"],
            capture_output=True, text=True, timeout=5
        )
        result["process_found"] = "Dolphin.exe" in proc_result.stdout
    except Exception as e:
        result["details"]["process_check_error"] = str(e)
    
    # Verifica GDB stub
    try:
        sock = socket.create_connection(("localhost", config.dolphin.gdb_port), timeout=2)
        sock.close()
        result["gdb_stub"] = True
    except Exception:
        result["gdb_stub"] = False
    
    # Se GDB stub ativo, tenta ler frame counter
    if result["gdb_stub"]:
        try:
            import dolphin_memory_engine as dme
            if not dme.is_hooked():
                dme.hook()
            if dme.is_hooked():
                frame_bytes = dme.read_bytes(0x80570FF4, 4)
                frame_counter = int.from_bytes(frame_bytes, "big")
                result["frame_counter"] = hex(frame_counter)
                result["game_loaded"] = frame_counter > 0
        except Exception as e:
            result["details"]["memory_read_error"] = str(e)
    
    # Determina status geral
    if result["process_found"] and result["gdb_stub"] and result["game_loaded"]:
        result["status"] = "ready"
    elif result["process_found"] and result["gdb_stub"]:
        result["status"] = "ready_no_game"
    elif result["process_found"]:
        result["status"] = "running_no_gdb"
    else:
        result["status"] = "not_running"
    
    return result


@app.command("status")
def status(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
    watch: bool = typer.Option(False, "--watch", help="Monitora continuamente"),
    interval: float = typer.Option(1.0, "--interval", help="Intervalo de atualização (segundos)"),
):
    """Mostra status do Dolphin Emulator."""
    # Usa json_output do contexto se não fornecido explicitamente
    if not json_output and ctx.obj:
        json_output = ctx.obj.get("json_output", False)
    
    if watch:
        console.print("[cyan]Monitorando Dolphin... (Ctrl+C para sair)[/cyan]")
        try:
            while True:
                result = get_status()
                _print_status(result)
                time.sleep(interval)
                console.clear()
        except KeyboardInterrupt:
            console.print("\n[yellow]Monitoramento interrompido[/yellow]")
        return
    
    result = get_status()
    
    if json_output:
        console.print_json(json.dumps(result, indent=2, ensure_ascii=False))
    else:
        _print_status(result)


def _print_status(result: Dict[str, Any]):
    """Imprime status de forma legível."""
    status_colors = {
        "ready": "green",
        "ready_no_game": "yellow",
        "running_no_gdb": "yellow",
        "not_running": "red",
        "unknown": "dim",
    }
    
    color = status_colors.get(result["status"], "white")
    
    table = Table(title="Dolphin Emulator Status")
    table.add_column("Propriedade", style="cyan")
    table.add_column("Valor", style="white")
    
    table.add_row("Status", f"[{color}]{result['status'].upper()}[/{color}]")
    table.add_row("Processo Dolphin", "SIM" if result["process_found"] else "NÃO")
    table.add_row("GDB Stub (porta 9090)", "ATIVO" if result["gdb_stub"] else "INATIVO")
    table.add_row("Jogo Carregado", "SIM" if result["game_loaded"] else "NÃO")
    
    if result["frame_counter"]:
        table.add_row("Frame Counter", result["frame_counter"])
    
    if result["details"]:
        table.add_row("Detalhes", str(result["details"]))
    
    console.print(table)


@app.command("processes")
def processes(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Lista processos do Dolphin."""
    try:
        result = subprocess.run(
            ["tasklist", "/FI", "IMAGENAME eq Dolphin.exe", "/FO", "CSV"],
            capture_output=True, text=True, timeout=5
        )
        
        lines = result.stdout.strip().split("\n")
        if len(lines) < 2:
            result_data = {"processes": [], "count": 0}
        else:
            import csv
            from io import StringIO
            reader = csv.DictReader(StringIO(result.stdout))
            processes = list(reader)
            result_data = {"processes": processes, "count": len(processes)}
        
        if json_output:
            console.print_json(json.dumps(result_data, indent=2))
        else:
            if result_data["count"] == 0:
                console.print("[yellow]Nenhum processo Dolphin encontrado[/yellow]")
            else:
                table = Table(title="Processos Dolphin")
                table.add_column("Nome", style="cyan")
                table.add_column("PID", style="green")
                table.add_column("Memória", style="yellow")
                table.add_column("Status", style="white")
                
                for proc in result_data["processes"]:
                    table.add_row(
                        proc.get("Image Name", ""),
                        proc.get("PID", ""),
                        proc.get("Mem Usage", ""),
                        proc.get("Status", ""),
                    )
                console.print(table)
    
    except Exception as e:
        console.print(f"[red]Erro ao listar processos: {e}[/red]")


@app.command("version")
def version(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Tenta obter versão do Dolphin."""
    config = get_config()
    
    result = {"version": "unknown", "method": "none"}
    
    # Tenta via Dolphin.exe --version
    try:
        result_proc = subprocess.run(
            [config.dolphin.executable_path, "--version"],
            capture_output=True, text=True, timeout=10
        )
        if result_proc.returncode == 0 and result_proc.stdout.strip():
            result = {
                "version": result_proc.stdout.strip(),
                "method": "cli",
            }
    except Exception:
        pass
    
    if json_output:
        console.print_json(json.dumps(result, indent=2, ensure_ascii=False))
    else:
        console.print(f"Dolphin Version: [cyan]{result['version']}[/cyan] ({result['method']})")


@app.command("config")
def config_cmd(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Mostra configuração atual do Dolphin."""
    config = get_config()
    
    if json_output:
        console.print_json(json.dumps({
            "executable_path": config.dolphin.executable_path,
            "user_dir": config.dolphin.user_dir,
            "rom_path": config.dolphin.rom_path,
            "savestate_path": config.dolphin.savestate_path,
            "gdb_port": config.dolphin.gdb_port,
            "cpu_core": config.dolphin.cpu_core,
            "debug_mode": config.dolphin.debug_mode,
        }, indent=2, ensure_ascii=False))
    else:
        table = Table(title="Configuração do Dolphin")
        table.add_column("Parâmetro", style="cyan")
        table.add_column("Valor", style="white")
        
        table.add_row("Executável", config.dolphin.executable_path)
        table.add_row("User Dir", config.dolphin.user_dir)
        table.add_row("ROM", config.dolphin.rom_path)
        table.add_row("Savestate", config.dolphin.savestate_path)
        table.add_row("GDB Port", str(config.dolphin.gdb_port))
        table.add_row("CPU Core", str(config.dolphin.cpu_core))
        table.add_row("Debug Mode", str(config.dolphin.debug_mode))
        
        console.print(table)


@app.command("start")
def start(
    boot: bool = typer.Option(True, "--boot/--no-boot", help="Inicia com boot direto"),
    savestate: bool = typer.Option(True, "--savestate/--no-savestate", help="Carrega savestate"),
    wait: bool = typer.Option(False, "--wait", help="Aguarda processo iniciar"),
):
    """Inicia o Dolphin com a configuração do projeto."""
    config = get_config()
    
    args = [config.dolphin.executable_path]
    args.extend(["-u", f'"{config.dolphin.user_dir}"'])
    
    if boot:
        args.append("-b")
    if savestate:
        args.extend(["-s", f'"{config.dolphin.savestate_path}"'])
    
    args.append(f'"{config.dolphin.rom_path}"')
    
    cmd = " ".join(args)
    console.print(f"[cyan]Executando:[/cyan] {cmd}")
    
    try:
        proc = subprocess.Popen(cmd, shell=True)
        console.print(f"[green]Dolphin iniciado (PID: {proc.pid})[/green]")
        
        if wait:
            console.print("[cyan]Aguardando inicialização...[/cyan]")
            for i in range(40):
                time.sleep(1)
                if _check_gdb_stub():
                    console.print("[green]GDB Stub ativo![/green]")
                    break
                console.print(f"  Aguardando... ({i+1}/40)")
            else:
                console.print("[yellow]Timeout aguardando GDB stub[/yellow]")
    
    except Exception as e:
        console.print(f"[red]Erro ao iniciar Dolphin: {e}[/red]")


def _check_gdb_stub() -> bool:
    """Verifica se GDB stub está ativo."""
    try:
        sock = socket.create_connection(("localhost", 9090), timeout=2)
        sock.close()
        return True
    except Exception:
        return False


@app.command("resume")
def resume():
    """Retoma o core via GDB stub (equivalente ao gdb_resume.py)."""
    try:
        sock = socket.create_connection(("localhost", 9090), timeout=5)
        
        # GDB remote protocol: send 'c' to continue
        def checksum(data: str) -> int:
            return sum(data.encode()) & 0xFF
        
        def send_packet(sock: socket.socket, cmd: str) -> str:
            packet = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
            sock.sendall(packet)
            
            # Lê resposta
            data = b""
            while True:
                c = sock.recv(1)
                if not c:
                    break
                if c == b"$":
                    data = b""
                elif c == b"#":
                    sock.recv(2)  # checksum
                    sock.sendall(b"+")  # ACK
                    break
                else:
                    data += c
            return data.decode("ascii", "replace")
        
        # Verifica status
        status = send_packet(sock, "?")
        console.print(f"[cyan]Status: {status}[/cyan]")
        
        # Continua execução
        response = send_packet(sock, "c")
        console.print(f"[green]Core retomado: {response}[/green]")
        
        sock.close()
        
    except Exception as e:
        console.print(f"[red]Erro ao retomar core: {e}[/red]")


def _check_gdb_stub() -> bool:
    """Verifica se GDB stub está ativo."""
    try:
        sock = socket.create_connection(("localhost", 9090), timeout=2)
        sock.close()
        return True
    except Exception:
        return False


@app.command("stop")
def stop(
    force: bool = typer.Option(False, "--force", help="Força encerramento"),
):
    """Encerra o Dolphin."""
    try:
        if force:
            subprocess.run(["taskkill", "/F", "/IM", "Dolphin.exe"], check=False)
        else:
            subprocess.run(["taskkill", "/IM", "Dolphin.exe"], check=False)
        console.print("[green]Dolphin encerrado[/green]")
    except Exception as e:
        console.print(f"[red]Erro ao encerrar: {e}[/red]")


if __name__ == "__main__":
    app()