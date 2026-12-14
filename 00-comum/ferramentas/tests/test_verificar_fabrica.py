"""Testes do verificador fábrica↔DOL (offline, sem Dolphin)."""

from __future__ import annotations

import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "diagnostico"))

import verificar_fabrica_154_dol as verif


def test_dol_distingue_texto_de_dados() -> None:
    if not verif.DOL_PADRAO.exists():
        pytest.skip("main.dol local ausente")
    dol = verif.Dol(verif.DOL_PADRAO)
    assert dol.em_texto(0x800E3F2C) is True       # código de FUN_800EB4F0
    assert dol.em_texto(0x80357308) is False      # tabela do switch, em .data
    assert dol.em_texto(0x80570FF4) is False      # BSS/SDA, fora de .text


def test_verificador_aprova_o_artefato_real() -> None:
    if not verif.DOL_PADRAO.exists():
        pytest.skip("main.dol local ausente")
    assert verif.main([]) == 0
