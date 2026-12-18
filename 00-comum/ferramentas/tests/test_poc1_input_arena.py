"""Testes offline da POC-1 (arena de input sintetico) — sem Dolphin."""

from __future__ import annotations

import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))

import poc1_input_arena as poc


def test_enderecos_e_layout_estaticos() -> None:
    """Enderecos e offsets da struct de input sao constantes do doc."""
    assert poc.INPUT_CH0 == 0x803BFF2C
    assert poc.INPUT_CH1 == 0x803C0880
    assert poc.STRIDE == 0x954
    assert poc.OFF_STICK_X == 0x58
    assert poc.OFF_STICK_Y == 0x5C
    assert poc.OFF_DEVTYPE == 0xFC


def test_f32_be_roundtrip() -> None:
    import struct

    for valor in (0.0, 1.0, -1.0, 0.70710678):
        assert struct.unpack(">f", poc.f32_be(valor))[0] == pytest_approx(valor)


def pytest_approx(valor: float):
    import struct

    return struct.unpack(">f", struct.pack(">f", valor))[0]


def test_backup_restore_format() -> None:
    ch1 = bytes(range(256)) * 9 + bytes(0x954 - 256 * 9)
    kpad1 = bytes(0x954)
    backup = poc._dump_backup(ch1, kpad1, globais={})
    assert backup["input_ch1"]["addr"] == "0x803C0880"
    assert len(bytes.fromhex(backup["input_ch1"]["hex"])) == 0x954
    assert backup["kpad_ch1"]["addr"] == "0x803C003C"
