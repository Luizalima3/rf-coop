# -*- coding: utf-8 -*-
"""Testes offline do monitor de transicao/pausa do Dolphin (T77)."""
from __future__ import annotations

import json
import os
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debugger_dolphin"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import monitorar_transicao as M  # noqa: E402


# --------------------------------------------------------------- classificacao
@pytest.mark.parametrize("kw, esperado", [
    ({"dme_ok": False, "frame_antes": 1, "frame_agora": None,
      "janela_responde": True, "cpu_fracao": 0.0}, "SEM_CONEXAO"),
    ({"dme_ok": True, "frame_antes": None, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.0}, "INICIO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 6,
      "janela_responde": True, "cpu_fracao": 0.0}, "CARREGANDO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": False, "cpu_fracao": 0.0}, "TRAVADO_SO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.9,
      "pausa_conhecida": True}, "PAUSADO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.5}, "ATIVO_SEM_FRAME"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.0}, "NUCLEO_BLOQUEADO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": None,
      "janela_responde": True, "cpu_fracao": 0.0,
      "dme_ja_teve_frame": True}, "DME_PERDIDO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.0,
      "processo_vivo": False}, "PROCESSO_ENCERRADO"),
    ({"dme_ok": False, "frame_antes": None, "frame_agora": None,
      "janela_responde": True, "cpu_fracao": 0.0,
      "dme_desativado": True}, "SEM_DME"),
])
def test_classificar(kw, esperado):
    assert M.classificar(**kw) == esperado


# ---------------------------------------------------------------------- resumo
def _s(t, frame, cls):
    return {"t": t, "frame": frame, "classificacao": cls}


def test_resumo_carregando():
    r = M.resumir([_s(0, 1, "INICIO"), _s(1, 2, "CARREGANDO"),
                   _s(2, 3, "CARREGANDO")])
    assert r["veredito"] == "CARREGANDO"
    assert r["pausas"] == []


def test_resumo_transicao_lenta_retomou():
    r = M.resumir([_s(0, 1, "INICIO"), _s(30, 1, "ATIVO_SEM_FRAME"),
                   _s(61, 1, "ATIVO_SEM_FRAME"), _s(62, 2, "CARREGANDO")])
    assert r["retomadas"] == 1
    assert r["maior_pausa_s"] == pytest.approx(62.0)
    assert r["veredito"] == "TRANSICAO_LENTA"


def test_resumo_nucleo_bloqueado_em_curso():
    r = M.resumir([_s(0, 1, "INICIO"), _s(30, 1, "NUCLEO_BLOQUEADO"),
                   _s(60, 1, "NUCLEO_BLOQUEADO")])
    assert r["pausa_em_curso_s"] == pytest.approx(60.0)
    assert r["veredito"] == "NUCLEO_BLOQUEADO"


def test_resumo_travado_no_so():
    r = M.resumir([_s(0, 1, "INICIO"), _s(10, 1, "TRAVADO_SO")])
    assert r["veredito"] == "TRAVADO_SO"


def test_resumo_pausado():
    r = M.resumir([_s(0, 1, "INICIO"), _s(10, 1, "PAUSADO")])
    assert r["veredito"] == "PAUSADO"


def test_resumo_sem_conexao():
    r = M.resumir([_s(0, None, "SEM_CONEXAO"), _s(1, None, "SEM_CONEXAO")])
    assert r["veredito"] == "SEM_CONEXAO"


def test_resumo_em_andamento_longo():
    r = M.resumir([_s(0, 1, "INICIO"), _s(70, 1, "ATIVO_SEM_FRAME")])
    assert r["veredito"] == "EM_ANDAMENTO"


def test_resumo_transicao_curta():
    r = M.resumir([_s(0, 1, "INICIO"), _s(3, 1, "ATIVO_SEM_FRAME"),
                   _s(4, 2, "CARREGANDO")])
    assert r["veredito"] == "TRANSICAO_CURTA"


def test_resumo_vazio():
    assert M.resumir([])["veredito"] == "SEM_DADOS"


# ------------------------------------------------------- coleta real (Windows)
@pytest.mark.skipif(sys.platform != "win32", reason="metricas Win32")
def test_monitorar_sem_dme_no_proprio_processo(tmp_path):
    saida = tmp_path / "captura.jsonl"
    r = M.monitorar(os.getpid(), 0.7, 4, saida, sem_dme=True)
    assert r["amostras"] >= 2
    linhas = [json.loads(x) for x in saida.read_text(encoding="utf-8").splitlines()]
    assert "cabecalho" in linhas[0]
    assert all("classificacao" in x for x in linhas[1:])
