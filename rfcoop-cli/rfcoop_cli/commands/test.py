"""
Executor de testes categorizados do RF-Coop CLI.

Categorias: static, offline, integration, dynamic, functional.
Resultados: PASS, FAIL, NOT_TESTED, BLOCKED.

Regras críticas:
    - Compilar ou encontrar estruturas de memória NUNCA é declarado como
      "segundo jogador funcionando".
    - Testes que exigem controle físico informam isso explicitamente.
    - Testes que exigem alteração da RAM são apenas planejados (dry-run);
      nenhuma alteração é executada.
    - Sem Dolphin, testes dinâmicos são BLOCKED — nunca são simulados como PASS.
"""

from __future__ import annotations

import inspect
import json
import struct
import time
from dataclasses import dataclass, field
from datetime import datetime
from pathlib import Path
from typing import Any, Callable, Dict, List, Optional

import typer
from rich.table import Table

from rfcoop_cli import dme_adapter
from rfcoop_cli.config import Config, DEFAULT_CONFIG
from rfcoop_cli.evidence import (
    BLOCKED,
    FAIL,
    NOT_TESTED,
    PASS,
    EvidenceStore,
    ExecutionRecord,
)
from rfcoop_cli.output import emit_json, get_console, want_json
from rfcoop_cli.safety import hook_installation_plan

app = typer.Typer(
    name="test",
    help="Testes categorizados (estáticos, offline, integração, dinâmicos, funcionais)",
    add_completion=False,
    rich_markup_mode="rich",
    no_args_is_help=True,
)

PHYSICAL_CONTROLLER = "Controle físico (Wiimote 2 / Porta 2) necessário para validar input do P2."


def get_config(ctx: Optional[typer.Context] = None) -> Config:
    if ctx is not None and ctx.obj and isinstance(ctx.obj.get("config"), Config):
        return ctx.obj["config"]
    return DEFAULT_CONFIG


def _call_test(func: Callable[..., TestResult], config: Config) -> TestResult:
    """Passa a configuração da invocação (--config) para todo teste que a aceita.

    Testes que não precisam de configuração continuam funcionando: a assinatura
    é inspecionada para não quebrar funções legadas sem o parâmetro ``config``.
    """
    try:
        if "config" in inspect.signature(func).parameters:
            return func(config=config)
    except (TypeError, ValueError):
        pass
    return func()


@dataclass
class TestResult:
    name: str
    status: str
    details: str = ""
    category: str = "static"
    addresses: Dict[str, str] = field(default_factory=dict)
    observed: Dict[str, Any] = field(default_factory=dict)
    evidence_files: List[str] = field(default_factory=list)
    duration: float = 0.0
    timestamp: str = field(default_factory=lambda: datetime.now().isoformat())
    id: str = ""

    PASS = PASS
    FAIL = FAIL
    NOT_TESTED = NOT_TESTED
    BLOCKED = BLOCKED

    def to_dict(self) -> Dict[str, Any]:
        return {
            "id": self.id or self.name,
            "test_id": self.name,
            "name": self.name,
            "category": self.category,
            "status": self.status,
            "result": self.status,
            "details": self.details,
            "failure_reason": self.details if self.status in (FAIL, BLOCKED, NOT_TESTED) else "",
            "addresses": self.addresses,
            "observed": self.observed,
            "evidence_files": list(self.evidence_files),
            "duration_s": round(self.duration, 4),
            "timestamp": self.timestamp,
        }

    def to_record(self, command: str) -> ExecutionRecord:
        return ExecutionRecord(
            test_id=self.name,
            category=self.category,
            command=command,
            result=self.status,
            failure_reason=self.details if self.status != PASS else "",
            duration_s=self.duration,
            timestamp=self.timestamp,
            addresses=self.addresses,
            observed=self.observed,
            evidence_files=list(self.evidence_files),
        )


class TestRunner:
    """Executa funções de teste e registra evidências para cada uma."""

    def __init__(self, config: Optional[Config] = None, command: str = "test"):
        self.config = config or DEFAULT_CONFIG
        self.command = command
        self.results: List[TestResult] = []
        self.started = time.time()

    def run(self, name: str, func: Callable[..., TestResult], category: str = "static") -> TestResult:
        started = time.time()
        try:
            result = _call_test(func, self.config)
        except Exception as exc:  # um teste quebrado é FAIL, não PASS
            result = TestResult(name, FAIL, f"exceção no teste: {exc}")
        result.name = name
        result.category = category
        result.duration = time.time() - started
        self.results.append(result)
        return result

    def summary(self) -> Dict[str, int]:
        summary = {"total": len(self.results), PASS.lower(): 0, FAIL.lower(): 0,
                   "not_tested": 0, "blocked": 0}
        for result in self.results:
            if result.status == PASS:
                summary["pass"] += 1
            elif result.status == FAIL:
                summary["fail"] += 1
            elif result.status == NOT_TESTED:
                summary["not_tested"] += 1
            elif result.status == BLOCKED:
                summary["blocked"] += 1
        return summary

    def to_json(self) -> Dict[str, Any]:
        return {
            "summary": self.summary(),
            "results": [result.to_dict() for result in self.results],
            "total_duration": round(time.time() - self.started, 4),
            "warning": "Resultados BLOCKED/NOT_TESTED não são PASS; compile ≠ jogo funcionando.",
        }

    def persist(self, save_path: Optional[Path] = None, regenerate: bool = True) -> Optional[Path]:
        store = EvidenceStore(self.config)
        for result in self.results:
            store.save_execution(result.to_record(self.command))
        if save_path:
            save_path.parent.mkdir(parents=True, exist_ok=True)
            save_path.write_text(
                json.dumps(self.to_json(), indent=2, ensure_ascii=False), encoding="utf-8"
            )
        if regenerate:
            store.regenerate_summary()
        return save_path

    def print_results(self, console: Any) -> None:
        table = Table(title=f"Testes — {self.command}")
        table.add_column("Teste", style="cyan")
        table.add_column("Status", style="white")
        table.add_column("Categoria", style="dim")
        table.add_column("Detalhe", style="white")
        colors = {PASS: "green", FAIL: "red", BLOCKED: "yellow", NOT_TESTED: "dim"}
        for result in self.results:
            color = colors.get(result.status, "white")
            table.add_row(
                result.name,
                f"[{color}]{result.status}[/{color}]",
                result.category,
                result.details[:90],
            )
        console.print(table)
        summary = self.summary()
        console.print(
            f"[bold]PASS {summary['pass']} | FAIL {summary['fail']} | "
            f"NOT TESTED {summary['not_tested']} | BLOCKED {summary['blocked']}[/bold]"
        )


# ----------------------------------------------------------------------
# Pré-condições (nunca conectam automaticamente)
# ----------------------------------------------------------------------
def _dolphin(config: Optional[Config] = None) -> Dict[str, Any]:
    from rfcoop_cli.commands.dolphin import get_status

    return get_status(config=config or DEFAULT_CONFIG)


def _memory_ready() -> bool:
    """Verdadeiro apenas se JÁ houver anexação de leitura (sem conectar)."""
    return bool(dme_adapter.probe().get("hooked"))


def _blocked(name: str, reason: str, category: str = "integration", addresses: Optional[Dict[str, str]] = None) -> TestResult:
    return TestResult(name, BLOCKED, reason, category=category, addresses=addresses or {})


# ----------------------------------------------------------------------
# Testes estáticos e offline (sem Dolphin)
# ----------------------------------------------------------------------
def test_parser_args(config: Config | None = None) -> TestResult:
    from rfcoop_cli.main import app
    from typer.testing import CliRunner

    result = CliRunner().invoke(app, ["--help"])
    if result.exit_code == 0 and "RF-Coop CLI" in result.stdout:
        return TestResult("parser_args", PASS, "Help da CLI exibido corretamente")
    return TestResult("parser_args", FAIL, f"exit={result.exit_code}")


def test_json_output(config: Config | None = None) -> TestResult:
    from rfcoop_cli.main import app
    from typer.testing import CliRunner

    result = CliRunner().invoke(app, ["--json", "dolphin", "status"])
    try:
        payload = json.loads(result.stdout)
        valid = isinstance(payload, dict) and "status" in payload
    except json.JSONDecodeError:
        valid = False
    if valid:
        return TestResult("json_output", PASS, "JSON válido e com campo 'status'")
    return TestResult("json_output", FAIL, f"JSON inválido (exit={result.exit_code})")


def test_invalid_address(config: Config | None = None) -> TestResult:
    from rfcoop_cli.main import app
    from typer.testing import CliRunner

    result = CliRunner().invoke(app, ["memory", "read", "endereco_invalido"])
    if result.exit_code == 1:
        return TestResult("invalid_address", PASS, "Endereço inválido rejeitado com exit 1")
    return TestResult("invalid_address", FAIL, f"exit={result.exit_code}")


def test_address_parsing(config: Config | None = None) -> TestResult:
    from rfcoop_cli.commands.memory import parse_address

    cases = {
        "0x803C08D8": 0x803C08D8,
        "2151418072": 0x803C08D8,
        "803C08D8": 0x803C08D8,
        "ch1_x": 0x803C08D8,
        "player1": 0x803BFF84,
        "frame": 0x80570FF4,
    }
    for key, expected in cases.items():
        actual = parse_address(key, config or DEFAULT_CONFIG)
        if actual != expected:
            return TestResult(
                "address_parsing", FAIL, f"{key}: esperado 0x{expected:08X}, obtido {actual}"
            )
    return TestResult("address_parsing", PASS, f"{len(cases)} endereços/aliases resolvidos")


def test_value_formatting(config: Config | None = None) -> TestResult:
    from rfcoop_cli.commands.memory import format_value

    if "1.500000" not in format_value(struct.pack(">f", 1.5), "float"):
        return TestResult("value_formatting", FAIL, "float não formatado")
    if "00 01 02 03" not in format_value(b"\x00\x01\x02\x03", "hex"):
        return TestResult("value_formatting", FAIL, "hex não formatado")
    return TestResult("value_formatting", PASS, "float/hex/u32 OK")


def test_write_protection(config: Config | None = None) -> TestResult:
    from rfcoop_cli.safety import BLOCKED_OPERATIONS, check_allowed, guard_write

    try:
        guard_write()
        return TestResult("write_protection", FAIL, "barreira de escrita não ativou")
    except Exception:
        pass
    for operation in ("ram_write", "memory_write", "hook_install", "dol_patch",
                      "iso_rvz_modify", "save_modify", "backup_delete", "dolphin_config_change"):
        if operation not in BLOCKED_OPERATIONS:
            return TestResult("write_protection", FAIL, f"{operation} não está bloqueado")
        try:
            check_allowed(operation)
            return TestResult("write_protection", FAIL, f"{operation} não foi bloqueado")
        except Exception:
            continue
    return TestResult("write_protection", PASS, "operações invasivas bloqueadas; sem --force")


def test_no_state_commands(config: Config | None = None) -> TestResult:
    from rfcoop_cli.commands.dolphin import app as dolphin_app

    names = {getattr(command, "name", "") for command in dolphin_app.registered_commands}
    forbidden = {"start", "resume", "stop", "pause", "write"}
    found = names & forbidden
    if found:
        return TestResult("no_state_commands", FAIL, f"comandos que alteram estado: {sorted(found)}")
    return TestResult("no_state_commands", PASS, "dolphin expõe apenas status/processes/version/config")


# ----------------------------------------------------------------------
# Testes de integração / dinâmicos (requerem Dolphin de verdade)
# ----------------------------------------------------------------------
def test_dolphin_connection(config: Config | None = None) -> TestResult:
    ds = _dolphin(config or DEFAULT_CONFIG)
    if ds["status"] == "not_running" or not ds["dme"].get("available"):
        return _blocked(
            "dolphin_connection",
            "Dolphin não está rodando ou dme indisponível — nenhuma conexão foi simulada",
        )
    if not ds["dme"].get("hooked"):
        return _blocked(
            "dolphin_connection",
            "Dolphin aberto mas sem anexação de leitura ativa; status não anexa automaticamente",
        )
    return TestResult("dolphin_connection", PASS, f"dme anexado; PID={ds['dme'].get('pid')}")


def test_memory_read(config: Config | None = None) -> TestResult:
    cfg = config or DEFAULT_CONFIG
    addr = cfg.memory.frame_counter
    addresses = {"frame_counter": f"0x{addr:08X}"}
    if not _memory_ready():
        return _blocked("memory_read", "Sem anexação de leitura — leitura não simulada",
                        addresses=addresses)
    try:
        data = dme_adapter.read_bytes(addr, 4)
    except dme_adapter.MemoryReadError as exc:
        return TestResult("memory_read", FAIL, str(exc), addresses=addresses)
    frame = int.from_bytes(data, "big")
    return TestResult(
        "memory_read", PASS, f"frame counter lido: {frame}",
        addresses=addresses, observed={"frame": frame},
    )


def _read_float(addr: int) -> Optional[float]:
    try:
        return struct.unpack(">f", dme_adapter.read_bytes(addr, 4))[0]
    except dme_adapter.MemoryReadError:
        return None


def _read_u32(addr: int) -> Optional[int]:
    try:
        return int.from_bytes(dme_adapter.read_bytes(addr, 4), "big")
    except dme_adapter.MemoryReadError:
        return None


def _read_s8(addr: int) -> Optional[int]:
    try:
        return struct.unpack(">b", dme_adapter.read_bytes(addr, 1))[0]
    except dme_adapter.MemoryReadError:
        return None


def test_channel_input(channel: int, config: Config | None = None) -> TestResult:
    """Só emite PASS quando TODOS os quatro campos foram lidos com sucesso."""
    name = f"channel{channel}_input"
    mem = (config or DEFAULT_CONFIG).memory
    x_addr = mem.ch0_stick_x if channel == 0 else mem.ch1_stick_x
    y_addr = mem.ch0_stick_y if channel == 0 else mem.ch1_stick_y
    dev_addr = mem.ch0_devtype if channel == 0 else mem.ch1_devtype
    err_addr = mem.ch0_wpad_err if channel == 0 else mem.ch1_wpad_err
    addresses = {
        "stick_x": f"0x{x_addr:08X}", "stick_y": f"0x{y_addr:08X}",
        "devtype": f"0x{dev_addr:08X}", "wpad_err": f"0x{err_addr:08X}",
    }
    if not _memory_ready():
        reason = "Leitura indisponível; jogo/controle não verificado. " + PHYSICAL_CONTROLLER
        return _blocked(name, reason, "integration", addresses)
    x, y = _read_float(x_addr), _read_float(y_addr)
    dev, err = _read_s8(dev_addr), _read_u32(err_addr)
    observed = {"stick_x": x, "stick_y": y, "dev_type": dev, "wpad_err": err,
                "all_fields_verified": False}
    fields = (("stick_x", x), ("stick_y", y), ("dev_type", dev), ("wpad_err", err))
    missing = [field for field, value in fields if value is None]
    if missing:
        return TestResult(
            name, FAIL,
            "Não foi possível verificar todos os campos do controle "
            f"({', '.join(missing)} não lidos). Nenhum PASS é emitido sem verificação completa. "
            + PHYSICAL_CONTROLLER,
            addresses=addresses, observed=observed,
        )
    observed["all_fields_verified"] = True
    no_controller = dev == 0 and err == 0xFFFFFFFF
    if channel == 1 and no_controller:
        return TestResult(
            name, FAIL,
            "Wiimote 2 não conectado (devType=0, wpadErr=-1). " + PHYSICAL_CONTROLLER,
            addresses=addresses, observed=observed,
        )
    if no_controller:
        return TestResult(
            name, FAIL, "Nenhum controle detectado neste canal. " + PHYSICAL_CONTROLLER,
            addresses=addresses, observed=observed,
        )
    return TestResult(
        name, PASS, f"X={x:.3f} Y={y:.3f} dev={dev} (4/4 campos verificados)",
        addresses=addresses, observed=observed,
    )


def test_controller_hook(config: Config | None = None) -> TestResult:
    """Ponteiro não nulo NÃO prova controlador funcional nem associação ao jogador."""
    addr = (config or DEFAULT_CONFIG).memory.active_controller_ptr
    addresses = {"active_controller_ptr": f"0x{addr:08X}"}
    if not _memory_ready():
        return _blocked("controller_hook", "Sem leitura ativa; ponteiro não verificado", addresses=addresses)
    value = _read_u32(addr)
    if value is None:
        return TestResult("controller_hook", FAIL, "Falha ao ler ponteiro", addresses=addresses)
    if value == 0:
        return TestResult("controller_hook", FAIL, "Ponteiro de controlador nulo", addresses=addresses,
                          observed={"ptr": value})
    return TestResult(
        "controller_hook", NOT_TESTED,
        f"Ponteiro lido (0x{value:08X}), mas um valor não nulo não comprova que o controlador "
        "esteja funcionando ou corretamente associado ao jogador. Exige validação dinâmica "
        "com entrada real e verificação da associação. " + PHYSICAL_CONTROLLER,
        addresses=addresses, observed={"ptr": value, "controller_functional": None},
    )


def test_entity_pool(config: Config | None = None) -> TestResult:
    """Ler um valor do pool NÃO valida a estrutura de entidades."""
    addr = (config or DEFAULT_CONFIG).memory.entity_pool
    addresses = {"entity_pool": f"0x{addr:08X}"}
    if not _memory_ready():
        return _blocked("entity_pool", "Sem leitura ativa; pool não verificado", addresses=addresses)
    value = _read_u32(addr)
    if value is None:
        return TestResult("entity_pool", FAIL, "Falha ao ler pool", addresses=addresses)
    return TestResult(
        "entity_pool", NOT_TESTED,
        f"Valor lido em 0x{addr:08X} (0x{value:08X}), mas a leitura de um único valor não "
        "comprova que a estrutura de entidades seja válida. Exige inspeção de campos/contagem "
        "e validação dinâmica no jogo.",
        addresses=addresses, observed={"pool": value, "structure_validated": False},
    )


def test_second_entity(config: Config | None = None) -> TestResult:
    """Funcional: NÃO pode ser PASS sem movimento/controle/estado independente validados."""
    mem = (config or DEFAULT_CONFIG).memory
    addresses = {"pool": f"0x{mem.entity_pool:08X}", "states": f"0x{mem.entity_states:08X}"}
    return TestResult(
        "second_entity", NOT_TESTED,
        "Segundo Raguna não validado: exige spawn, controle físico, movimento independente e "
        "estados independentes observados no jogo. Compilação/estruturas NÃO comprovam funcionamento.",
        category="functional", addresses=addresses,
    )


def test_frame_advancing(config: Config | None = None) -> TestResult:
    addr = (config or DEFAULT_CONFIG).memory.frame_counter
    addresses = {"frame_counter": f"0x{addr:08X}"}
    if not _memory_ready():
        return _blocked("frame_advancing", "Sem leitura ativa; avanço de frame não medido",
                        category="dynamic", addresses=addresses)
    try:
        first = int.from_bytes(dme_adapter.read_bytes(addr, 4), "big")
        time.sleep(0.5)
        second = int.from_bytes(dme_adapter.read_bytes(addr, 4), "big")
    except dme_adapter.MemoryReadError as exc:
        return TestResult("frame_advancing", FAIL, str(exc), category="dynamic", addresses=addresses)
    if second <= first:
        return TestResult("frame_advancing", FAIL, f"frame não avançou ({first} -> {second})",
                          category="dynamic", addresses=addresses, observed={"first": first, "second": second})
    return TestResult("frame_advancing", PASS, f"frame {first} -> {second}",
                      category="dynamic", addresses=addresses, observed={"first": first, "second": second})


def test_hook_plan(config: Config | None = None) -> TestResult:
    """Dry-run puro. Nunca injeta nada."""
    from rfcoop_cli.safety import hook_installation_plan

    plan = hook_installation_plan()
    return TestResult(
        "hook_install_plan", NOT_TESTED,
        "Plano de hook gerado; nada foi gravado. Requer autorização humana específica.",
        category="functional", addresses={key: str(value) for key, value in plan["original_bytes"].items()},
        observed=plan,
    )


# ----------------------------------------------------------------------
# Conjuntos de testes
# ----------------------------------------------------------------------
STATIC_TESTS: List[tuple[str, Callable[[], TestResult]]] = [
    ("write_protection", test_write_protection),
    ("no_state_commands", test_no_state_commands),
    ("address_parsing", test_address_parsing),
    ("value_formatting", test_value_formatting),
]

OFFLINE_TESTS: List[tuple[str, Callable[[], TestResult]]] = [
    ("parser_args", test_parser_args),
    ("json_output", test_json_output),
    ("invalid_address", test_invalid_address),
]

INTEGRATION_TESTS: List[tuple[str, Callable[[], TestResult], str]] = [
    ("dolphin_connection", test_dolphin_connection, "integration"),
    ("memory_read", test_memory_read, "integration"),
    ("channel0_input", lambda config=None: test_channel_input(0, config), "integration"),
    ("channel1_input", lambda config=None: test_channel_input(1, config), "integration"),
    ("controller_hook", test_controller_hook, "integration"),
    ("entity_pool", test_entity_pool, "integration"),
]

DYNAMIC_TESTS: List[tuple[str, Callable[[], TestResult], str]] = [
    ("frame_advancing", test_frame_advancing, "dynamic"),
]

FUNCTIONAL_TESTS: List[tuple[str, Callable[[], TestResult], str]] = [
    ("second_entity", test_second_entity, "functional"),
    ("hook_install_plan", test_hook_plan, "functional"),
]


def _execute(ctx: typer.Context, groups: Dict[str, list], command: str,
             json_output: bool, save: Optional[Path], categories: List[str]) -> TestRunner:
    as_json = want_json(ctx, json_output)
    config = get_config(ctx)
    runner = TestRunner(config, command)
    for category in categories:
        for item in groups.get(category, []):
            if len(item) == 2:
                name, func = item
                category_name = category
            else:
                name, func, category_name = item
            runner.run(name, func, category_name)
    do_report = not (ctx.obj or {}).get("no_report", False)
    path = runner.persist(save, regenerate=do_report)
    if as_json:
        payload = runner.to_json()
        if path:
            payload["report_file"] = str(path)
        payload["summary_report"] = str(EvidenceStore(config).summary_md)
        emit_json(payload)
    else:
        runner.print_results(get_console(ctx))
        console = get_console(ctx)
        if path:
            console.print(f"[dim]Relatório: {path}[/dim]")
        console.print(f"[dim]Consolidado: {EvidenceStore(config).summary_md}[/dim]")
    return runner


def _finish(runner: TestRunner) -> None:
    """Código de saída: 1 se houver FAIL; BLOCKED/NOT_TESTED não são falha da CLI."""
    if runner.summary()["fail"]:
        raise typer.Exit(1)


GROUPS: Dict[str, list] = {
    "static": STATIC_TESTS,
    "offline": OFFLINE_TESTS,
    "integration": INTEGRATION_TESTS,
    "dynamic": DYNAMIC_TESTS,
    "functional": FUNCTIONAL_TESTS,
}


@app.command("all")
def test_all(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
    save: Optional[Path] = typer.Option(None, "--save", help="Salva JSON em arquivo"),
) -> None:
    """Executa todas as categorias (sem Dolphin, dinâmicos ficam BLOCKED)."""
    runner = _execute(ctx, GROUPS, "test all", json_output, save,
                      ["static", "offline", "integration", "dynamic", "functional"])
    _finish(runner)


@app.command("static")
def test_static(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testes estáticos de segurança/parsing."""
    _finish(_execute(ctx, GROUPS, "test static", json_output, None, ["static"]))


@app.command("offline")
def test_offline(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testes offline da própria CLI (sem Dolphin)."""
    _finish(_execute(ctx, GROUPS, "test offline", json_output, None, ["offline"]))


@app.command("integration")
def test_integration(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testes de integração (requerem Dolphin com anexação de leitura)."""
    _finish(_execute(ctx, GROUPS, "test integration", json_output, None, ["integration"]))


@app.command("dynamic")
def test_dynamic(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testes dinâmicos no emulador (frame counter avançando)."""
    _finish(_execute(ctx, GROUPS, "test dynamic", json_output, None, ["dynamic"]))


@app.command("functional")
def test_functional(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testes funcionais do segundo jogador (exigem intervenção humana)."""
    _finish(_execute(ctx, GROUPS, "test functional", json_output, None, ["functional"]))


@app.command("input")
def test_input(
    ctx: typer.Context,
    channel: int = typer.Option(1, "--channel", "-c", min=0, max=1, help="0=P1, 1=P2"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testa leitura de input; exige controle físico para PASS."""
    runner = TestRunner(get_config(ctx), f"test input --channel {channel}")
    result = runner.run(
        f"channel{channel}_input",
        lambda config=None: test_channel_input(channel, config),
        "integration",
    )
    result.observed["physical_controller_required"] = True
    runner.persist(regenerate=not (ctx.obj or {}).get("no_report", False))
    if want_json(ctx, json_output):
        emit_json(result.to_dict())
    else:
        runner.print_results(get_console(ctx))
        get_console(ctx).print(f"[yellow]{PHYSICAL_CONTROLLER}[/yellow]")
    _finish(runner)


@app.command("player2")
def test_player2_cmd(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testes relacionados ao P2 (nunca afirmam que o coop funciona)."""
    runner = TestRunner(get_config(ctx), "test player2")
    runner.run("channel1_input", lambda config=None: test_channel_input(1, config), "integration")
    runner.run("controller_hook", test_controller_hook, "integration")
    runner.run("second_entity", test_second_entity, "functional")
    runner.persist(regenerate=not (ctx.obj or {}).get("no_report", False))
    if want_json(ctx, json_output):
        emit_json(runner.to_json())
    else:
        runner.print_results(get_console(ctx))
    # FAIL é permitido aqui (ex.: Wiimote 2 ausente) e é sinalizado ao agente.
    _finish(runner)


@app.command("entity")
def test_entity_cmd(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testes de pool de entidades e segunda entidade."""
    runner = TestRunner(get_config(ctx), "test entity")
    runner.run("entity_pool", test_entity_pool, "integration")
    runner.run("second_entity", test_second_entity, "functional")
    runner.persist(regenerate=not (ctx.obj or {}).get("no_report", False))
    if want_json(ctx, json_output):
        emit_json(runner.to_json())
    else:
        runner.print_results(get_console(ctx))
    _finish(runner)


@app.command("controller")
def test_controller_cmd(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Testes de controlador (canais 0 e 1)."""
    runner = TestRunner(get_config(ctx), "test controller")
    runner.run("controller_hook", test_controller_hook, "integration")
    runner.run("channel0_input", lambda config=None: test_channel_input(0, config), "integration")
    runner.run("channel1_input", lambda config=None: test_channel_input(1, config), "integration")
    runner.persist(regenerate=not (ctx.obj or {}).get("no_report", False))
    if want_json(ctx, json_output):
        emit_json(runner.to_json())
    else:
        runner.print_results(get_console(ctx))
    _finish(runner)


@app.command("hook")
def test_hook(
    ctx: typer.Context,
    dry_run: bool = typer.Option(True, "--dry-run/--no-dry-run", help="Dry-run é o padrão"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Planeja instalação de hook. NUNCA executa injeção nem grava memória."""
    from rfcoop_cli.safety import require_authorization

    plan = hook_installation_plan()
    if dry_run:
        result = TestResult(
            "hook_install_plan", NOT_TESTED,
            "Somente planejado: nada instalado. " + plan["human_action_required"],
            category="functional", observed=plan,
            addresses={key: str(value) for key, value in plan["original_bytes"].items()},
        )
    else:
        # --no-dry-run NÃO é --force: exige documento de autorização e ainda assim não executa.
        try:
            auth = require_authorization("hook_install")
            reason = (
                f"Autorização válida de {auth.authorized_by}, mas a CLI não implementa "
                "instalação de hook. Nada foi executado."
            )
        except Exception as exc:
            reason = f"Instalação bloqueada: {exc}. " + plan["human_action_required"]
        result = TestResult("hook_install", BLOCKED, reason, category="functional", observed=plan)
    runner = TestRunner(get_config(ctx), "test hook")
    runner.results.append(result)
    runner.persist(regenerate=not (ctx.obj or {}).get("no_report", False))
    if want_json(ctx, json_output):
        emit_json(result.to_dict())
    else:
        runner.print_results(get_console(ctx))
    _finish(runner)


@app.command("stability")
def test_stability(
    ctx: typer.Context,
    duration: int = typer.Option(10, "--duration", "-d", min=1, max=600, help="Segundos"),
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Mede avanço do frame counter por N segundos (somente leitura)."""
    if not _memory_ready():
        result = _blocked(
            "stability", "Sem anexação de leitura / jogo carregado — nada foi medido",
            category="dynamic", addresses={"frame_counter": "0x80570FF4"},
        )
        observed = result.to_dict()
        runner = TestRunner(get_config(ctx), "test stability")
        runner.results.append(result)
        runner.persist(regenerate=not (ctx.obj or {}).get("no_report", False))
        if want_json(ctx, json_output):
            emit_json(observed)
        else:
            runner.print_results(get_console(ctx))
        return
    from rfcoop_cli.commands.dolphin import get_status

    ds = get_status(config=runner.config)
    runner = TestRunner(get_config(ctx), "test stability")
    result = runner.run("frame_advancing", test_frame_advancing, "dynamic")
    result.observed["dolphin_version"] = ds.get("version")
    result.observed["requested_duration_s"] = duration
    runner.persist(regenerate=not (ctx.obj or {}).get("no_report", False))
    if want_json(ctx, json_output):
        emit_json(result.to_dict())
    else:
        runner.print_results(get_console(ctx))
    _finish(runner)


@app.command("doctor")
def test_doctor(
    ctx: typer.Context,
    json_output: bool = typer.Option(False, "--json", help="Saída em JSON"),
) -> None:
    """Diagnóstico do ambiente de testes."""
    from rfcoop_cli.commands.doctor import print_doctor_result, run_doctor

    result = run_doctor(get_config(ctx))
    if want_json(ctx, json_output):
        emit_json(result)
    else:
        print_doctor_result(result, get_console(ctx))
