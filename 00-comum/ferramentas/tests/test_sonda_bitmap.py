# -*- coding: utf-8 -*-
"""Testes offline da sonda do bitmap de interacao (T62)."""
from __future__ import annotations

import importlib
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(RAIZ / "experimentos"))

sonda = importlib.import_module("sonda_bitmap_talk")


def test_classificar_bits_detecta_ligacao():
    # bit do byte 0 vira 1 na amostra 1 e volta a 0 na 3
    amostras = [{0: 0}, {0: 1}, {0: 1}, {0: 0}]
    bits = sonda.classificar_bits(amostras, (0, 3))
    assert bits[0] == [1]


def test_classificar_bits_varios():
    amostras = [{0: 0}, {0: 0b101}, {0: 0b101}]
    bits = sonda.classificar_bits(amostras, (0, 2))
    assert sorted(bits) == [0, 2]
    assert bits[0] == [1] and bits[2] == [1]


def test_classificar_bits_desligar_nao_conta():
    amostras = [{0: 1}, {0: 0}]
    bits = sonda.classificar_bits(amostras, (0, 1))
    assert bits == {}


def test_classificar_bits_bit_alto():
    amostras = [{0: 0}, {0: 1 << 31}]
    bits = sonda.classificar_bits(amostras, (0, 1))
    assert bits[31] == [1]


def test_classificar_bits_bit_0x36_esperado():
    """0x36 = byte 6, bit 6 => bit global 54."""
    byte = 6
    amostras = [{byte: 0}, {byte: 0x40}]  # bit 6 do byte 6
    bits = sonda.classificar_bits(amostras, (0, 1))
    assert bits[0x36] == [1]


def test_no_periodo():
    bits = {10: [0], 54: [3], 60: [9]}
    assert sonda.no_periodo(bits, 2, 5) == [54]


def test_bitmap_e_janela():
    assert sonda.BITMAP == 0x8049287E
    assert sonda.JANELA >= 8  # cobre o byte 6 do bit 0x36
