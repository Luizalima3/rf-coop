"""Testes de parsing, formatação, leitura, watch e comparação de snapshots."""

import json
import struct

import pytest
from typer.testing import CliRunner

from rfcoop_cli import dme_adapter
from rfcoop_cli.commands.memory import (
    format_value,
    parse_address,
    read_bytes,
)
from rfcoop_cli.main import app


def test_parse_hex_decimal_and_alias():
    assert parse_address("0x803C08D8") == 0x803C08D8
    assert parse_address("0X803C08D8") == 0x803C08D8
    assert parse_address("803C08D8") == 0x803C08D8
    assert parse_address("2151418072") == 0x803C08D8
    assert parse_address("player1") == 0x803BFF84
    assert parse_address("player2") == 0x803C08D8
    assert parse_address("frame") == 0x80570FF4
    assert parse_address("pool") == 0x804863D8
    assert parse_address("nao_existe") is None


def test_format_values():
    assert "1.500000" in format_value(struct.pack(">f", 1.5), "float")
    assert "00 01 02 03" in format_value(b"\x00\x01\x02\x03", "hex")
    assert "305419896" == format_value(struct.pack(">I", 0x12345678), "u32")
    assert "-1" == format_value(struct.pack(">i", -1), "s32")
    assert "65535" == format_value(struct.pack(">H", 0xFFFF), "u16")
    assert "-1" == format_value(b"\xff", "s8")


def test_address_validation():
    with pytest.raises(dme_adapter.MemoryReadError):
        dme_adapter.validate_address(0x7FFFFFFF, 4)
    with pytest.raises(dme_adapter.MemoryReadError):
        dme_adapter.validate_address(0x803C08D8, 0)
    with pytest.raises(dme_adapter.MemoryReadError):
        dme_adapter.validate_address(0x803C08D8, 5000)


def test_invalid_address_cli():
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "read", "xxxx"])
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["error"] == "invalid_address"


def test_dolphin_closed_read_is_blocked(monkeypatch):
    def fail(_address, _size=4):
        raise dme_adapter.MemoryReadError("Dolphin não está rodando (mock)")

    monkeypatch.setattr("rfcoop_cli.commands.memory.read_bytes", fail)
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "read", "0x803C08D8"])
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["error"] == "memory_read_failed"
    assert "Dolphin" in payload["reason"]


def test_read_success_with_mock(monkeypatch):
    monkeypatch.setattr(
        "rfcoop_cli.commands.memory.read_bytes",
        lambda address, size=4: struct.pack(">f", 2.5),
    )
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "read", "player2"])
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert payload["raw_hex"] == struct.pack(">f", 2.5).hex()
    assert "2.500000" in payload["value"]


def _snapshot(path, values):
    payload = {
        "timestamp": "2026-01-01T00:00:00",
        "addresses": {
            key: {"address": key, "value": str(value), "raw_hex": value.hex()}
            for key, value in values.items()
        },
    }
    path.write_text(json.dumps(payload), encoding="utf-8")
    return path


def test_snapshot_compare(tmp_path):
    a = _snapshot(tmp_path / "a.json", {"x": b"\x00\x00\x00\x00"})
    b = _snapshot(tmp_path / "b.json", {"x": b"\x00\x00\x80\x3f"})
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "compare", str(a), str(b)])
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert payload["count"] == 1
    assert payload["differences"][0]["address"] == "x"


def test_snapshot_compare_identical(tmp_path):
    a = _snapshot(tmp_path / "a.json", {"x": b"\x01\x02\x03\x04"})
    b = _snapshot(tmp_path / "b.json", {"x": b"\x01\x02\x03\x04"})
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "compare", str(a), str(b)])
    assert result.exit_code == 0
    assert json.loads(result.stdout)["count"] == 0


def test_snapshot_compare_missing_file(tmp_path):
    result = CliRunner().invoke(
        app, ["--no-report", "--json", "memory", "compare", str(tmp_path / "nope"), str(tmp_path / "nope")]
    )
    assert result.exit_code == 1
    assert json.loads(result.stdout)["error"] == "snapshot_not_found"


def test_snapshot_compare_invalid_json(tmp_path):
    bad = tmp_path / "bad.json"
    bad.write_text("{invalido", encoding="utf-8")
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "compare", str(bad), str(bad)])
    assert result.exit_code == 1
    assert json.loads(result.stdout)["error"] == "invalid_snapshot_json"


def test_watch_alias_player2_does_not_write(monkeypatch):
    """Garante que watch usa leitura e nunca expõe escrita."""
    calls = []

    def fake_read(address, size=4):
        calls.append((address, size))
        return struct.pack(">f", 0.0)

    monkeypatch.setattr("rfcoop_cli.commands.memory.read_bytes", fake_read)
    result = CliRunner().invoke(
        app, ["--no-report", "memory", "watch", "player2", "--duration", "0.02", "--interval", "0.01"]
    )
    assert result.exit_code == 0
    assert calls and calls[0][0] == 0x803C08D8


# ---------------------------------------------------------------------------
# memory snapshot-p2 (F0) - somente leitura, com mocks
# ---------------------------------------------------------------------------
MANAGER = 0x803D0000
CTRL0 = 0x80B00000
CTRL1 = 0x80B01000
VT_CTRL0 = 0x8009A8D0
VT_CTRL1_LIXO = 0x80354220


def _fake_read_factory(overrides=None, fail_at=None):
    """Cria read_bytes falso: overrides por (endereco, tamanho); frame counter avanca."""
    overrides = dict(overrides or {})
    estado = {"frame": 100}

    def fake_read(address, size=4):
        if fail_at is not None and address == fail_at:
            raise dme_adapter.MemoryReadError(f"mock: falha em 0x{address:08X}")
        if address == 0x80570FF4:
            estado["frame"] += 1
            return struct.pack(">I", estado["frame"])
        chave = (address, size)
        if chave in overrides:
            valor = overrides[chave]
            return valor() if callable(valor) else valor
        return b"\x00" * size

    return fake_read


def _overrides_validos():
    return {
        (0x805711C0, 4): struct.pack(">I", MANAGER),
        (MANAGER + 0x04, 4): struct.pack(">I", CTRL0),
        (MANAGER + 0x08, 4): struct.pack(">I", CTRL1),
        (MANAGER + 0x3314, 4): struct.pack(">I", 0),
        (CTRL0, 4): struct.pack(">I", VT_CTRL0),
        (CTRL1, 4): struct.pack(">I", VT_CTRL1_LIXO),
    }


def _invoke_p2(monkeypatch, tmp_path, fake_read):
    import rfcoop_cli.commands.memory as memmod

    monkeypatch.setattr(memmod, "read_bytes", fake_read)
    monkeypatch.setattr(memmod, "FRAME_SAMPLE_WAIT", 0)
    return CliRunner().invoke(
        app, ["--no-report", "--json", "memory", "snapshot-p2", "--out", str(tmp_path)]
    )


def test_snapshot_p2_success(monkeypatch, tmp_path):
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(_overrides_validos()))
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert payload["status"] == "PASS"
    assert payload["read_only"] is True
    assert payload["game_functions_called"] is False
    assert payload["validations"]["manager_pointer"] == f"0x{MANAGER:08X}"
    assert payload["validations"]["ctrl0_pointer"] == f"0x{CTRL0:08X}"
    assert payload["validations"]["ctrl1_pointer"] == f"0x{CTRL1:08X}"
    assert payload["validations"]["ctrl0_vtable_ok"] is True
    assert payload["validations"]["ctrl1_initialized"] is False
    assert payload["validations"]["frame_advancing"] is True

    pasta = next(tmp_path.glob("snapshot_p2_*"))
    esperados = {
        "manager.bin": 0x3320,
        "ctrl0.bin": 0x400,
        "ctrl1.bin": 0x400,
        "input_global.bin": 8,
        "input_auxiliar.bin": 0x28 + 0x10 + 0x4C,
        "ch0.bin": 0x954,
        "ch1.bin": 0x954,
    }
    for nome, tamanho in esperados.items():
        arq = pasta / nome
        assert arq.is_file(), nome
        assert arq.stat().st_size == tamanho, nome
    # manifesto consistente com os .bin (SHA-256)
    import hashlib

    man = json.loads((pasta / "manifest.json").read_text(encoding="utf-8"))
    for nome in esperados:
        chave = nome.replace(".bin", "")
        assert man["regions"][chave]["sha256"] == hashlib.sha256(
            (pasta / nome).read_bytes()
        ).hexdigest()


def test_snapshot_p2_manager_invalido(monkeypatch, tmp_path):
    over = _overrides_validos()
    over[(0x805711C0, 4)] = struct.pack(">I", 0)
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "manager invalido" in payload["validations"]["failure_reason"]


def test_snapshot_p2_ctrl_invalido(monkeypatch, tmp_path):
    over = _overrides_validos()
    over[(MANAGER + 0x08, 4)] = struct.pack(">I", 0)  # ctrl1 nulo
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "ctrl1 invalido" in payload["validations"]["failure_reason"]


def test_snapshot_p2_leitura_incompleta(monkeypatch, tmp_path):
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(_overrides_validos(), fail_at=MANAGER + 0x08))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "leitura falhou" in payload["validations"]["failure_reason"]


def test_snapshot_p2_dolphin_fechado(monkeypatch, tmp_path):
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(fail_at=0x805711C0))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "leitura falhou" in payload["validations"]["failure_reason"]
    assert list(tmp_path.glob("snapshot_p2_*")) == []
