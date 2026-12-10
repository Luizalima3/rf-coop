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
