"""
Comandos de execução de testes.
"""

import subprocess
import struct
import json
import time
from pathlib import Path
from typing import Dict, Any, List, Optional
from datetime import datetime

import typer
from rich.console import Console
from rich.table import Table
from rich.panel import Panel
from rich.progress import Progress, SpinnerColumn, TextColumn

from rfcoop_cli.config import Config, DEFAULT_CONFIG
from rfcoop_cli.commands.dolphin import get_status as dolphin_status
from rfcoop_cli.commands.memory import get_status as memory_status, _read_memory, _read_float, _read_s8, _read_u32

app = typer.Typer(
    name="test",
    help="Execução de testes (offline, integração, dinâmicos)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

console = Console()


class TestResult:
    """Resultado de um teste."""
    PASS = "PASS"
    FAIL = "FAIL"
    NOT_TESTED = "NOT_TESTED"
    BLOCKED = "BLOCKED"
    
    def __init__(self, name: str, status: str, details: str = "", evidence: Dict = None, duration: float = 0.0):
        self.name = name
        self.status = status
        self.details = details
        self.evidence = evidence or {}
        self.timestamp = datetime.now().isoformat()
        self.duration = duration
    
    def to_dict(self) -> Dict:
        return {
            "name": self.name,
            "status": self.status,
            "details": self.details,
            "evidence": self.evidence,
            "timestamp": self.timestamp,
            "duration": self.duration,
        }


class TestRunner:
    """Executor de testes com relatórios."""
    
    def __init__(self):
        self.results: List[TestResult] = []
        self.start_time = time.time()
    
    def add_result(self, result: TestResult):
        self.results.append(result)
    
    def run_test(self, name: str, test_func, *args, **kwargs) -> TestResult:
        """Executa um teste e registra resultado."""
        start = time.time()
        try:
            result = test_func(*args, **kwargs)
            duration = time.time() - start
            
            if isinstance(result, TestResult):
                result.duration = duration
                self.add_result(result)
                return result
            elif isinstance(result, bool):
                status = TestResult.PASS if result else TestResult.FAIL
                tr = TestResult(name, status, duration=duration)
                self.add_result(tr)
                return tr
            else:
                tr = TestResult(name, TestResult.PASS, str(result), duration=duration)
                self.add_result(tr)
                return tr
        except Exception as e:
            duration = time.time() - start
            tr = TestResult(name, TestResult.FAIL, f"Exception: {e}", duration=duration)
            self.add_result(tr)
            return tr
    
    def get_summary(self) -> Dict[str, int]:
        summary = {
            "total": len(self.results),
            "pass": 0,
            "fail": 0,
            "not_tested": 0,
            "blocked": 0,
        }
        for r in self.results:
            if r.status == TestResult.PASS:
                summary["pass"] += 1
            elif r.status == TestResult.FAIL:
                summary["fail"] += 1
            elif r.status == TestResult.NOT_TESTED:
                summary["not_tested"] += 1
            elif r.status == TestResult.BLOCKED:
                summary["blocked"] += 1
        return summary
    
    def print_summary(self):
        summary = self.get_summary()
        table = Table(title="Test Summary")
        table.add_column("Status", style="cyan")
        table.add_column("Count", style="white")
        
        table.add_row("PASS", f"[green]{summary['pass']}[/green]")
        table.add_row("FAIL", f"[red]{summary['fail']}[/red]")
        table.add_row("NOT TESTED", f"[yellow]{summary['not_tested']}[/yellow]")
        table.add_row("BLOCKED", f"[dim]{summary['blocked']}[/dim]")
        table.add_row("TOTAL", str(summary["total"]))
        
        console.print(table)
    
    def to_json(self) -> Dict:
        return {
            "summary": self.get_summary(),
            "results": [r.to_dict() for r in self.results],
            "total_duration": time.time() - self.start_time,
        }
    
    def save_report(self, path: Path):
        path.parent.mkdir(parents=True, exist_ok=True)
        with open(path, "w", encoding="utf-8") as f:
            json.dump(self.to_json(), f, indent=2, ensure_ascii=False)


# Instância global do runner
_runner = TestRunner()


def _dolphin_ready() -> bool:
    """Verifica se Dolphin está pronto para testes dinâmicos."""
    ds = dolphin_status()
    return ds["status"] == "ready"


def _memory_ready() -> bool:
    """Verifica se memória está acessível."""
    ms = memory_status()
    return ms.get("hooked", False)


# ============================================================
# Testes Offline (Estáticos)
# ============================================================

def test_parser_args() -> TestResult:
    """Testa parser de argumentos da CLI."""
    from rfcoop_cli.main import app
    from typer.testing import CliRunner
    
    runner = CliRunner()
    result = runner.invoke(app, ["--help"])
    
    if result.exit_code == 0 and "RF-Coop CLI" in result.stdout:
        return TestResult("parser_args", TestResult.PASS, "Help text displayed correctly")
    return TestResult("parser_args", TestResult.FAIL, f"Exit code: {result.exit_code}")


def test_json_output() -> TestResult:
    """Testa saída JSON."""
    from rfcoop_cli.main import app
    from typer.testing import CliRunner
    
    runner = CliRunner()
    result = runner.invoke(app, ["--json", "dolphin", "status"])
    
    if result.exit_code == 0:
        try:
            json.loads(result.stdout)
            return TestResult("json_output", TestResult.PASS, "Valid JSON output")
        except json.JSONDecodeError:
            return TestResult("json_output", TestResult.FAIL, "Invalid JSON")
    return TestResult("json_output", TestResult.FAIL, f"Exit code: {result.exit_code}")


def test_invalid_address() -> TestResult:
    """Testa tratamento de endereço inválido."""
    from rfcoop_cli.main import app
    from typer.testing import CliRunner
    
    runner = CliRunner()
    result = runner.invoke(app, ["memory", "read", "invalid"])
    
    if result.exit_code != 0:
        return TestResult("invalid_address", TestResult.PASS, "Correctly rejects invalid address")
    return TestResult("invalid_address", TestResult.FAIL, "Should reject invalid address")


def test_address_parsing() -> TestResult:
    """Testa parsing de endereços (hex, decimal, aliases)."""
    from rfcoop_cli.commands.memory import _parse_address_alias
    
    test_cases = [
        ("0x803C08D8", 0x803C08D8),
        ("2151418072", 0x803C08D8),  # decimal de 0x803C08D8
        ("ch1_x", 0x803C08D8),
        ("player1", 0x803BFF84),
        ("frame", 0x80570FF4),
    ]
    
    for input_val, expected in test_cases:
        result = _parse_address_alias(input_val)
        if result != expected:
            return TestResult("address_parsing", TestResult.FAIL, 
                f"Failed for {input_val}: got {result}, expected {expected}")
    
    return TestResult("address_parsing", TestResult.PASS, "All address aliases parsed correctly")


def test_value_formatting() -> TestResult:
    """Testa formatação de valores."""
    from rfcoop_cli.commands.memory import _format_value
    
    # Float test
    float_bytes = struct.pack(">f", 1.5)
    result = _format_value(0, float_bytes, "float")
    if "1.5" not in result:
        return TestResult("value_formatting", TestResult.FAIL, f"Float format failed: {result}")
    
    # Hex test
    result = _format_value(0, b"\x00\x01\x02\x03", "hex")
    if "00 01 02 03" not in result:
        return TestResult("value_formatting", TestResult.FAIL, f"Hex format failed: {result}")
    
    return TestResult("value_formatting", TestResult.PASS, "Value formatting works")


# ============================================================
# Testes de Integração (requerem Dolphin)
# ============================================================

def test_dolphin_connection() -> TestResult:
    """Testa conexão com Dolphin."""
    if not _dolphin_ready():
        return TestResult("dolphin_connection", TestResult.BLOCKED, "Dolphin not ready")
    
    try:
        import dolphin_memory_engine as dme
        if not dme.is_hooked():
            dme.hook()
        return TestResult("dolphin_connection", TestResult.PASS, "Connected to Dolphin")
    except Exception as e:
        return TestResult("dolphin_connection", TestResult.FAIL, str(e))


def test_memory_read() -> TestResult:
    """Testa leitura de memória."""
    if not _memory_ready():
        return TestResult("memory_read", TestResult.BLOCKED, "Memory not accessible")
    
    # Tenta ler frame counter (sempre existe se jogo rodando)
    data = _read_memory(0x80570FF4, 4)
    if data:
        return TestResult("memory_read", TestResult.PASS, f"Frame counter: {int.from_bytes(data, 'big')}")
    return TestResult("memory_read", TestResult.FAIL, "Failed to read frame counter")


def test_channel0_input() -> TestResult:
    """Testa leitura do canal 0 (P1)."""
    if not _memory_ready():
        return TestResult("channel0_input", TestResult.BLOCKED, "Memory not accessible")
    
    x = _read_float(0x803BFF84)
    y = _read_float(0x803BFF88)
    dev = _read_s8(0x803BFFFC)
    
    if x is not None and y is not None:
        return TestResult("channel0_input", TestResult.PASS, f"X={x:.3f} Y={y:.3f} dev={dev}")
    return TestResult("channel0_input", TestResult.FAIL, "Failed to read P1 input")


def test_channel1_input() -> TestResult:
    """Testa leitura do canal 1 (P2)."""
    if not _memory_ready():
        return TestResult("channel1_input", TestResult.BLOCKED, "Memory not accessible")
    
    x = _read_float(0x803C08D8)
    y = _read_float(0x803C08DC)
    dev = _read_s8(0x803C097C)
    err = _read_u32(0x803C0984)
    
    if x is not None and y is not None and dev is not None:
        details = f"X={x:.3f} Y={y:.3f} dev={dev} err={err}"
        if dev == 0 and err == 4294967295:  # 0xFFFFFFFF = -1
            return TestResult("channel1_input", TestResult.FAIL, f"No controller: {details}")
        return TestResult("channel1_input", TestResult.PASS, details)
    return TestResult("channel1_input", TestResult.FAIL, "Failed to read P2 input")


def test_controller_hook() -> TestResult:
    """Testa se hook do controller está ativo."""
    if not _memory_ready():
        return TestResult("controller_hook", TestResult.BLOCKED, "Memory not accessible")
    
    # Verifica se controller pointer global aponta para algo válido
    ctrl_ptr = _read_u32(0x805711C0)
    if ctrl_ptr and ctrl_ptr != 0:
        return TestResult("controller_hook", TestResult.PASS, f"Controller ptr: 0x{ctrl_ptr:08X}")
    return TestResult("controller_hook", TestResult.FAIL, "Controller pointer null")


def test_entity_pool() -> TestResult:
    """Testa leitura do pool de entidades."""
    if not _memory_ready():
        return TestResult("entity_pool", TestResult.BLOCKED, "Memory not accessible")
    
    pool = _read_u32(0x804863D8)
    if pool:
        return TestResult("entity_pool", TestResult.PASS, f"Pool ptr: 0x{pool:08X}")
    return TestResult("entity_pool", TestResult.FAIL, "Entity pool not accessible")


def test_second_entity() -> TestResult:
    """Verifica se segunda entidade (slot 5) existe."""
    if not _memory_ready():
        return TestResult("second_entity", TestResult.BLOCKED, "Memory not accessible")
    
    # Tenta ler slot 5 (offset baseado em estrutura conhecida)
    # Isso é específico da implementação
    return TestResult("second_entity", TestResult.NOT_TESTED, "Requires dynamic test with spawn")


# ============================================================
# Comandos Typer
# ============================================================

app = typer.Typer(
    name="test",
    help="Execução de testes (offline, integração, dinâmicos)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)


@app.command("all")
def test_all(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
    save_report: Optional[Path] = typer.Option(None, "--save", help="Salva relatório em arquivo"),
):
    """Executa todos os testes."""
    global _runner
    _runner = TestRunner()
    
    console.print("[cyan]Executando todos os testes...[/cyan]\n")
    
    # Testes offline (sempre rodam)
    offline_tests = [
        ("parser_args", test_parser_args),
        ("json_output", test_json_output),
        ("invalid_address", test_invalid_address),
        ("address_parsing", test_address_parsing),
        ("value_formatting", test_value_formatting),
    ]
    
    console.print("[cyan]--- Testes Offline ---[/cyan]")
    for name, func in offline_tests:
        with Progress(SpinnerColumn(), TextColumn(f"[cyan]{name}[/cyan]"), console=console) as progress:
            task = progress.add_task("", total=None)
            result = _runner.run_test(name, func)
            progress.update(task, completed=True)
        
        console.print(f"  [{'green' if result.status == 'PASS' else 'red'}]{result.status}[/]: {name}")
    
    # Testes de integração (requerem Dolphin)
    console.print("\n[cyan]--- Testes de Integração (requerem Dolphin) ---[/cyan]")
    integration_tests = [
        ("dolphin_connection", test_dolphin_connection),
        ("memory_read", test_memory_read),
        ("channel0_input", test_channel0_input),
        ("channel1_input", test_channel1_input),
        ("controller_hook", test_controller_hook),
        ("entity_pool", test_entity_pool),
        ("second_entity", test_second_entity),
    ]
    
    for name, func in integration_tests:
        with Progress(SpinnerColumn(), TextColumn(f"[cyan]{name}[/cyan]"), console=console) as progress:
            task = progress.add_task("", total=None)
            result = _runner.run_test(name, func)
            progress.update(task, completed=True)
        
        status_color = "green" if result.status == "PASS" else "red" if result.status == "FAIL" else "yellow"
        console.print(f"  [{status_color}]{result.status}[/]: {name} - {result.details}")
    
    # Resumo
    console.print()
    _runner.print_summary()
    
    if save_report:
        _runner.save_report(save_report)
        console.print(f"\n[green]Relatório salvo em: {save_report}[/green]")
    
    if json_output:
        console.print_json(json.dumps(_runner.to_json(), indent=2))


@app.command("offline")
def test_offline(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Executa apenas testes offline (sem Dolphin)."""
    global _runner
    _runner = TestRunner()
    
    offline_tests = [
        ("parser_args", test_parser_args),
        ("json_output", test_json_output),
        ("invalid_address", test_invalid_address),
        ("address_parsing", test_address_parsing),
        ("value_formatting", test_value_formatting),
    ]
    
    for name, func in offline_tests:
        _runner.run_test(name, func)
    
    _runner.print_summary()
    
    if json_output:
        console.print_json(json.dumps(_runner.to_json(), indent=2))


@app.command("input")
def test_input(
    channel: int = typer.Option(1, "--channel", "-c", help="Canal (0=P1, 1=P2)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Testa leitura de input do controle."""
    if not _memory_ready():
        console.print("[red]Memória não acessível[/red]")
        raise typer.Exit(1)
    
    if channel == 0:
        result = test_channel0_input()
    elif channel == 1:
        result = test_channel1_input()
    else:
        console.print("[red]Canal deve ser 0 ou 1[/red]")
        raise typer.Exit(1)
    
    if json_output:
        console.print_json(json.dumps(result.to_dict(), indent=2))
    else:
        color = "green" if result.status == "PASS" else "red"
        console.print(f"[{color}]{result.status}[/]: {result.details}")


@app.command("player2")
def test_player2_cmd(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Testa se Player 2 tem controlador válido."""
    global _runner
    _runner = TestRunner()
    
    _runner.run_test("second_entity", test_second_entity)
    _runner.run_test("controller_hook", test_controller_hook)
    
    _runner.print_summary()
    
    if json_output:
        console.print_json(json.dumps(_runner.to_json(), indent=2))


@app.command("entity")
def test_entity_cmd(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Testa leitura de entidades."""
    global _runner
    _runner = TestRunner()
    
    _runner.run_test("entity_pool", test_entity_pool)
    _runner.run_test("second_entity", test_second_entity)
    
    _runner.print_summary()
    
    if json_output:
        console.print_json(json.dumps(_runner.to_json(), indent=2))


@app.command("controller")
def test_controller_cmd(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Testa controlador."""
    global _runner
    _runner = TestRunner()
    
    _runner.run_test("controller_hook", test_controller_hook)
    _runner.run_test("channel0_input", test_channel0_input)
    _runner.run_test("channel1_input", test_channel1_input)
    
    _runner.print_summary()
    
    if json_output:
        console.print_json(json.dumps(_runner.to_json(), indent=2))


@app.command("hook")
def test_hook(
    dry_run: bool = typer.Option(True, "--dry-run/--no-dry-run", help="Apenas simula (não aplica)"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Testa instalação de hook (dry-run por padrão)."""
    result = {
        "test": "hook_install",
        "dry_run": dry_run,
        "status": TestResult.NOT_TESTED,
        "details": "Hook installation test not implemented - requires cave injection",
    }
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        console.print(Panel(
            "[yellow]Hook installation test not implemented[/yellow]\n"
            "Requires cave injection infrastructure.\n"
            "Use 'rfcoop build' to compile module, then 'rfcoop dolphin start' to test.",
            title="Hook Test",
            border_style="yellow",
        ))


@app.command("stability")
def test_stability(
    duration: int = typer.Option(60, "--duration", "-d", help="Duração em segundos"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Teste de estabilidade (monitora frame counter por duração)."""
    if not _dolphin_ready():
        console.print("[red]Dolphin não pronto[/red]")
        raise typer.Exit(1)
    
    console.print(f"[cyan]Monitorando estabilidade por {duration}s...[/cyan]")
    
    frames = []
    errors = 0
    
    try:
        with Progress(SpinnerColumn(), TextColumn("[cyan]Monitorando frame counter...[/cyan]"), console=console) as progress:
            task = progress.add_task("", total=duration)
            
            for i in range(duration):
                time.sleep(1)
                try:
                    import dolphin_memory_engine as dme
                    if not dme.is_hooked():
                        dme.hook()
                    data = dme.read_bytes(0x80570FF4, 4)
                    frame = int.from_bytes(data, "big")
                    frames.append(frame)
                except Exception:
                    errors += 1
                progress.update(task, advance=1)
    
    except KeyboardInterrupt:
        pass
    
    if frames:
        deltas = [frames[i+1] - frames[i] for i in range(len(frames)-1)]
        avg_delta = sum(deltas) / len(deltas) if deltas else 0
        max_delta = max(deltas) if deltas else 0
        min_delta = min(deltas) if deltas else 0
        
        result = {
            "test": "stability",
            "duration": duration,
            "frames_captured": len(frames),
            "errors": errors,
            "avg_frame_delta": avg_delta,
            "min_frame_delta": min_delta,
            "max_frame_delta": max_delta,
            "status": TestResult.PASS if errors == 0 and avg_delta > 0 else TestResult.FAIL,
        }
    else:
        result = {
            "test": "stability",
            "status": TestResult.FAIL,
            "details": "No frames captured",
        }
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        color = "green" if result.get("status") == TestResult.PASS else "red"
        console.print(f"[{color}]{result.get('status', 'FAIL')}[/]: Frames={result.get('frames_captured', 0)}, Errors={result.get('errors', 0)}")


@app.command("doctor")
def test_doctor(
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
):
    """Executa diagnóstico do ambiente de testes."""
    from rfcoop_cli.commands.doctor import run_doctor
    
    result = run_doctor(DEFAULT_CONFIG)
    
    if json_output:
        console.print_json(json.dumps(result, indent=2))
    else:
        from rfcoop_cli.main import _print_doctor_result
        _print_doctor_result(result)


if __name__ == "__main__":
    app()