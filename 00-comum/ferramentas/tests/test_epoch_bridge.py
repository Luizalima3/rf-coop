# -*- coding: utf-8 -*-
"""Testes offline do filtro de epoch da bridge (T77)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import epoch_bridge as E  # noqa: E402

S = b"\x01" * 16
S2 = b"\x02" * 16


def _filtro():
    f = E.FiltroEpoch()
    f.reiniciar(S, jogador=1, geracao_cena=3, geracao_ator=7)
    return f


def _env(seq, *, cena=3, ator=7, sessao=S, jogador=1):
    return E.Envelope(sessao, jogador, cena, ator, seq)


def test_primeira_mensagem_exige_reinicio():
    f = E.FiltroEpoch()
    assert f.aceitar(_env(0)) == (False, "sessao_nao_inicializada")


def test_sequencia_crescente_aceita():
    f = _filtro()
    assert f.aceitar(_env(0)) == (True, "ok")
    assert f.aceitar(_env(1)) == (True, "ok")
    assert f.aceitos == 2


def test_mensagem_duplicada_rejeitada():
    f = _filtro()
    f.aceitar(_env(5))
    assert f.aceitar(_env(5)) == (False, "duplicada")


def test_mensagem_fora_de_ordem_rejeitada():
    f = _filtro()
    f.aceitar(_env(5))
    assert f.aceitar(_env(4)) == (False, "ordem")


def test_mensagem_de_geracao_antiga_do_ator_rejeitada():
    f = _filtro()
    f.aceitar(_env(10))
    f.trocar_ator(8)                      # slot 5 destruido e reconstruido
    assert f.aceitar(_env(11, ator=7)) == (False, "ator")
    assert f.aceitar(_env(0, ator=8)) == (True, "ok")


def test_mudanca_de_cena_invalida_mensagens_antigas():
    f = _filtro()
    f.aceitar(_env(10))
    f.trocar_cena(4, geracao_ator=8)
    assert f.aceitar(_env(11, cena=3, ator=7)) == (False, "cena")
    assert f.aceitar(_env(0, cena=4, ator=8)) == (True, "ok")


def test_sessao_diferente_rejeitada():
    f = _filtro()
    assert f.aceitar(_env(0, sessao=S2)) == (False, "sessao")


def test_reinicio_de_sessao():
    f = _filtro()
    f.aceitar(_env(99))
    f.reiniciar(S2, jogador=1, geracao_cena=0, geracao_ator=0)
    assert f.aceitar(_env(100, sessao=S, cena=3, ator=7)) == (False, "sessao")
    assert f.aceitar(_env(0, sessao=S2, cena=0, ator=0)) == (True, "ok")


def test_jogador_diferente_rejeitado():
    f = _filtro()
    assert f.aceitar(_env(0, jogador=0)) == (False, "jogador")


def test_sequencia_modular_no_wraparound():
    f = _filtro()
    f.aceitar(_env(0xFFFFFFFE))
    assert f.aceitar(_env(1)) == (True, "ok")


def test_contadores_de_rejeicao():
    f = _filtro()
    f.aceitar(_env(1))
    f.aceitar(_env(1))
    f.aceitar(_env(1, ator=0))
    assert f.rejeitados == {"duplicada": 1, "ator": 1}
