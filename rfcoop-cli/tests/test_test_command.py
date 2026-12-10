"""
Testes de regressão dos comandos `test`: nenhum PASS sem verificação completa,
--config respeitado e ponteiro/pool não treated como prova de funcionamento.
"""

import struct

import pytest

from rfcoop_cli.commands import test as test_cmd
from rfcoop_cli.config import Config
from rfcoop_cli.evidence import FAIL, NOT_TESTED, PASS


def _custom_config() -> Config:
    config = Config()
    config.memory.ch1_stick_x = 0x803D0100
    config.memory.ch1_stick_y = 0x803D0104
    config.memory.ch1_devtype = 0x803D0108
    config.memory.ch1_wpad_err = 0x803D010C
    config.memory.active_controller_ptr = 0x803D0110
    config.memory.entity_pool = 0x803D0114
    config.memory.frame_counter = 0x803D0118
    return config


@pytest.fixture
def attached(monkeypatch):
    """Simula anexação de leitura sem emulador (apenas para lógica do teste)."""
    monkeypatch.setattr(test_cmd, "_memory_ready", lambda: True)


def test_config_respected_in_channel_input(attached, monkeypatch):
    config = _custom_config()
    monkeypatch.setattr(test_cmd, "_read_float", lambda addr: 0.25)
    monkeypatch.setattr(test_cmd, "_read_s8", lambda addr: 1)
    monkeypatch.setattr(test_cmd, "_read_u32", lambda addr: 0)

    result = test_cmd.test_channel_input(1, config)
    assert result.addresses["stick_x"] == "0x803D0100"
    assert result.addresses["devtype"] == "0x803D0108"
    assert result.addresses["wpad_err"] == "0x803D010C"


def test_runner_passes_config_to_test_functions(attached, monkeypatch):
    config = _custom_config()
    monkeypatch.setattr(test_cmd, "_read_float", lambda addr: 0.0)
    monkeypatch.setattr(test_cmd, "_read_s8", lambda addr: 1)
    monkeypatch.setattr(test_cmd, "_read_u32", lambda addr: 0)

    runner = test_cmd.TestRunner(config, "test unitario")
    result = runner.run("channel1_input", lambda config=None: test_cmd.test_channel_input(1, config))
    assert result.addresses["stick_x"] == "0x803D0100"


@pytest.mark.parametrize("missing", ["stick_x", "stick_y", "dev_type", "wpad_err"])
def test_channel_input_never_passes_with_missing_field(attached, monkeypatch, missing):
    values = {"stick_x": 0.0, "stick_y": 0.0, "dev_type": 1, "wpad_err": 0}
    values[missing] = None
    monkeypatch.setattr(test_cmd, "_read_float", lambda addr: values["stick_x"])
    monkeypatch.setattr(test_cmd, "_read_s8", lambda addr: values["dev_type"])
    # Controle o valor de wpad_err separadamente pela faixa de endereço
    config = _custom_config()

    def fake_u32(addr):
        return None if missing == "wpad_err" and addr == config.memory.ch1_wpad_err else values["wpad_err"]

    def fake_float(addr):
        if missing == "stick_x" and addr == config.memory.ch1_stick_x:
            return None
        if missing == "stick_y" and addr == config.memory.ch1_stick_y:
            return None
        return 0.0

    monkeypatch.setattr(test_cmd, "_read_float", fake_float)
    monkeypatch.setattr(test_cmd, "_read_u32", fake_u32)

    result = test_cmd.test_channel_input(1, config)
    assert result.status == FAIL
    assert "Nenhum PASS" in result.details
    assert result.observed["all_fields_verified"] is False


def test_channel_input_passes_when_all_fields_verified(attached, monkeypatch):
    config = _custom_config()
    monkeypatch.setattr(test_cmd, "_read_float", lambda addr: 0.5)
    monkeypatch.setattr(test_cmd, "_read_s8", lambda addr: 1)
    monkeypatch.setattr(test_cmd, "_read_u32", lambda addr: 0)
    result = test_cmd.test_channel_input(1, config)
    assert result.status == PASS
    assert result.observed["all_fields_verified"] is True


def test_controller_hook_nonzero_is_not_proof(attached, monkeypatch):
    config = _custom_config()
    monkeypatch.setattr(test_cmd, "_read_u32", lambda addr: 0x80B3EDE0)
    result = test_cmd.test_controller_hook(config)
    assert result.status == NOT_TESTED
    assert result.addresses["active_controller_ptr"] == "0x803D0110"
    assert "não comprova" in result.details


def test_entity_pool_readable_is_not_proof(attached, monkeypatch):
    config = _custom_config()
    monkeypatch.setattr(test_cmd, "_read_u32", lambda addr: 0x804863D8)
    result = test_cmd.test_entity_pool(config)
    assert result.status == NOT_TESTED
    assert result.addresses["entity_pool"] == "0x803D0114"
    assert "não comprova" in result.details


def test_memory_read_uses_custom_frame_address(attached, monkeypatch):
    config = _custom_config()
    monkeypatch.setattr(
        test_cmd.dme_adapter,
        "read_bytes",
        lambda addr, size=4: struct.pack(">I", 123),
    )
    result = test_cmd.test_memory_read(config)
    assert result.addresses["frame_counter"] == "0x803D0118"
    assert result.status == PASS


def test_frame_advancing_uses_custom_address(attached, monkeypatch):
    config = _custom_config()
    frames = iter([10, 20])
    monkeypatch.setattr(
        test_cmd.dme_adapter,
        "read_bytes",
        lambda addr, size=4: struct.pack(">I", next(frames)),
    )
    monkeypatch.setattr(test_cmd.time, "sleep", lambda _s: None)
    result = test_cmd.test_frame_advancing(config)
    assert result.addresses["frame_counter"] == "0x803D0118"
    assert result.status == PASS


def _custom_reads(monkeypatch):
    """Mocka leituras e devolve um coletor dos endereços acessados."""
    accessed = []

    def fake_float(addr):
        accessed.append(addr)
        return 0.5

    def fake_s8(addr):
        accessed.append(addr)
        return 1

    def fake_u32(addr):
        accessed.append(addr)
        return 0

    monkeypatch.setattr(test_cmd, "_read_float", fake_float)
    monkeypatch.setattr(test_cmd, "_read_s8", fake_s8)
    monkeypatch.setattr(test_cmd, "_read_u32", fake_u32)
    return accessed


def test_runner_passes_custom_config_to_both_channels(attached, monkeypatch):
    """Verifica que TestRunner.run() injeta a config personalizada nas duas funções de canal (via _call_test + lambdas com parâmetro config)."""
    config = _custom_config()
    accessed = _custom_reads(monkeypatch)
    monkeypatch.setattr(test_cmd.time, "sleep", lambda _s: None)

    runner = test_cmd.TestRunner(config, "test all")
    runner.run(
        "channel0_input",
        lambda config=None: test_cmd.test_channel_input(0, config),
        "integration",
    )
    runner.run(
        "channel1_input",
        lambda config=None: test_cmd.test_channel_input(1, config),
        "integration",
    )

    ch0 = {config.memory.ch0_stick_x, config.memory.ch0_stick_y,
           config.memory.ch0_devtype, config.memory.ch0_wpad_err}
    ch1 = {config.memory.ch1_stick_x, config.memory.ch1_stick_y,
           config.memory.ch1_devtype, config.memory.ch1_wpad_err}
    assert ch0 <= set(accessed), f"Canal 0 não usou endereços customizados: {accessed}"
    assert ch1 <= set(accessed), f"Canal 1 não usou endereços customizados: {accessed}"
