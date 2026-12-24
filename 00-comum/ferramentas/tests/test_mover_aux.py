# -*- coding: utf-8 -*-
"""Testes offline da especificacao do objeto auxiliar de movimento (T86)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import mover_aux as M  # noqa: E402


def test_campos_de_cada_funcao():
    assert M.campos_escritos_por("FUN_80068044") == {0x25C, 0x260, 0x264}
    assert M.campos_escritos_por("FUN_80068AE0") == {0x25C, 0x260, 0x264}
    assert 0x14 in M.campos_lidos_por("FUN_80068044")
    assert 0x14 not in M.campos_lidos_por("FUN_80068AE0")
    assert {0x28, 0x2C} <= M.campos_lidos_por("FUN_80068AE0")


def test_ramos_por_modo_298():
    assert M.funcao_de_calculo(1) == "FUN_80068AE0"
    assert M.funcao_de_calculo(2) is None
    assert M.funcao_de_calculo(0) == "FUN_80068044"
    assert M.funcao_de_calculo(7) == "FUN_80068044"


def test_scratch_independente_da_identidade():
    aux = M.ObjetoAuxiliarMovimento()
    identidade = {"grupo": 5, "vivo": 1, "campo_264": 999}
    aux.escrever_scratch((0.5, -0.25, 0.0))
    assert aux.scratch() == (0.5, -0.25, 0.0)
    assert identidade == {"grupo": 5, "vivo": 1, "campo_264": 999}
    assert M.verificar_separacao(aux, identidade) == []


def test_modo_2_ablaca_calculo_e_flag():
    aux = M.ObjetoAuxiliarMovimento(modo_298=2)
    ident = {"grupo": 5, "vivo": 1, "campo_264": 0}
    assert any("nao calcula" in m for m in M.verificar_separacao(aux, ident))


def test_tamanho_cobre_o_modo_e_o_scratch():
    assert M.tamanho_necessario() >= 0x298 + 4
    assert max(M.SCRATCH) + 4 <= M.tamanho_necessario()
