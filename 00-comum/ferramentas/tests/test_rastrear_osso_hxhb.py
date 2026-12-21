"""Testes offline do endereçamento runtime do rastreador HXHB (sem Dolphin)."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))

import rastrear_osso_hxhb as r  # noqa: E402

CABECALHO = 0x91934B20     # captura: modelo_0x4C.endereco (PC07N_L)
BASE_CAPTURA = 0x91934B68  # captura: modelo_0x4C.base
BASE_REL = 0x48
PASSO = 0x78


def test_base_rel_e_obrigatoria():
    # sem base_rel o calculo cai no cabecalho - errado
    assert r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 0)[
        "base_entradas_runtime_calculada"] == BASE_CAPTURA
    assert r.endereco_entrada(CABECALHO, 0, PASSO, 73, 0)[
        "base_entradas_runtime_calculada"] == CABECALHO


def test_indice_zero():
    assert r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 0)[
        "endereco_entrada_runtime_calculado"] == BASE_CAPTURA


def test_indice_diferente_de_zero():
    assert r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 1)[
        "endereco_entrada_runtime_calculado"] == 0x91934BE0   # PELVIS
    assert r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 4)[
        "endereco_entrada_runtime_calculado"] == 0x91934D48   # SPINE
    assert r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 36)[
        "endereco_entrada_runtime_calculado"] == 0x91935C48   # HEAD


def test_stride_0x78():
    a = r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 2)[
        "endereco_entrada_runtime_calculado"]
    b = r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 3)[
        "endereco_entrada_runtime_calculado"]
    assert b - a == 0x78


def test_cabecalho_diferente_da_base():
    d = r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 5)
    assert d["base_hxhb_runtime"] != d["base_entradas_runtime_calculada"]


def test_ponteiro_0x70_relativo_ao_cabecalho():
    # ptr70 relativo ao cabecalho: destino = cabecalho + rel (NAO base_entradas + rel)
    base_entradas = CABECALHO + BASE_REL
    rel = 0x22B0
    assert CABECALHO + rel == 0x91936DD0          # valor documentado (PELVIS)
    assert base_entradas + rel != CABECALHO + rel  # a confusao a evitar


def test_entrada_e_destino_de_matriz_sao_distintos():
    entrada = r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, 1)[
        "endereco_entrada_runtime_calculado"]
    destino = CABECALHO + 0x22B0
    assert entrada == 0x91934BE0 and destino == 0x91936DD0
    assert entrada != destino


def test_conferencia_da_base_com_a_captura():
    ok = r.conferir_base(CABECALHO, BASE_REL, BASE_CAPTURA)
    assert ok["confere"] is True
    ruim = r.conferir_base(CABECALHO, BASE_REL, CABECALHO + 0x78)
    assert ruim["confere"] is False


def test_indice_fora_da_tabela_rejeitado():
    for indice in (-1, 73, 1000):
        with pytest.raises(ValueError):
            r.endereco_entrada(CABECALHO, BASE_REL, PASSO, 73, indice)


def test_base_rel_ou_passo_invalidos():
    with pytest.raises(ValueError):
        r.endereco_entrada(CABECALHO, -1, PASSO, 73, 0)
    with pytest.raises(ValueError):
        r.endereco_entrada(CABECALHO, BASE_REL, 0, 73, 0)
