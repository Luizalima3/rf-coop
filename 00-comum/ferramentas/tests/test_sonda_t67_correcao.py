# -*- coding: utf-8 -*-
"""Teste offline da correcao da sonda T67 (T68).

Garante que a sonda NAO rotule DAT_805711C8+4 como "canal 1": esse endereco e
DAT_805711CC (ponteiro do struct de input ativo), nao um segundo indice.
"""
from __future__ import annotations

from pathlib import Path

SONDA = Path(__file__).resolve().parents[1] / "experimentos" / "sonda_arquitetura_t67.py"


def test_sonda_nao_tem_campo_canal1_duplicado():
    fonte = SONDA.read_text(encoding="utf-8")
    assert "canal1" not in fonte, "campo duplicado por offset incorreto (ver T68)"
    assert "INPUT_INDICE + 4" not in fonte


def test_sonda_mantem_indice_e_struct_de_input():
    fonte = SONDA.read_text(encoding="utf-8")
    assert "INPUT_INDICE = 0x805711C8" in fonte
    assert "INPUT_STRUCT = 0x805711CC" in fonte
