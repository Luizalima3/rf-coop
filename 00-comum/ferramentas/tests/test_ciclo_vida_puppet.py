# -*- coding: utf-8 -*-
"""Testes offline da maquina de ciclo de vida do puppet com epoch (T77)."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import ciclo_vida_puppet as C  # noqa: E402


def _vivo(m):
    maquina = C.MaquinaCicloVida()
    maquina.cenario_pronto()
    maquina.iniciar_spawn()
    maquina.confirmar_vivo({"ator": 0x929E8CE0, "ids": (0, 0, 2)})
    return maquina


def test_ciclo_completo_incrementa_geracao():
    m = _vivo(None)
    assert m.estado == C.Estado.PUPPET_VIVO
    m.pedir_despawn()
    m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})
    assert m.estado == C.Estado.AUSENTE
    assert m.geracao == 1
    assert m.identidade is None
    passos = [(h["de"], h["para"]) for h in m.historico]
    assert passos == [("AUSENTE", "AGUARDANDO_CENARIO"),
                      ("AGUARDANDO_CENARIO", "SPAWN_NATIVO"),
                      ("SPAWN_NATIVO", "PUPPET_VIVO"),
                      ("PUPPET_VIVO", "DESPAWN_NATURAL"),
                      ("DESPAWN_NATURAL", "AUSENTE")]


def test_transicao_invalida_nao_muda_estado():
    m = C.MaquinaCicloVida()
    with pytest.raises(C.TransicaoInvalida):
        m.iniciar_spawn()
    assert m.estado == C.Estado.AUSENTE
    assert m.historico == []


def test_validador_vivo_recusa():
    m = C.MaquinaCicloVida(validador_vivo=lambda i: ["nao vivo"])
    m.cenario_pronto()
    m.iniciar_spawn()
    with pytest.raises(C.TransicaoInvalida, match="nao vivo"):
        m.confirmar_vivo({"ator": 1})
    assert m.estado == C.Estado.SPAWN_NATIVO


def test_validador_despawn_recusa():
    m = _vivo(None)
    m.validador_despawn = lambda c: ["L1 nao preservado"]
    m.pedir_despawn()
    with pytest.raises(C.TransicaoInvalida, match="L1 nao preservado"):
        m.confirmar_despawn({"L1": 0, "L2": 1, "L3": 0})
    assert m.estado == C.Estado.DESPAWN_NATURAL


def test_evento_de_geracao_antiga_e_descartado():
    m = _vivo(None)
    m.pedir_despawn()
    m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})   # geracao 0 -> 1
    antigo = C.Evento(geracao=0, tipo="pedir_despawn")
    assert m.aceita(antigo) is False
    assert m.aplicar(antigo) is False
    assert m.estado == C.Estado.AUSENTE


def test_evento_da_geracao_nova_e_aceito():
    m = _vivo(None)
    m.pedir_despawn()
    m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})
    assert m.aplicar(C.Evento(geracao=1, tipo="cenario_pronto")) is True
    assert m.estado == C.Estado.AGUARDANDO_CENARIO


def test_abortar_so_sem_puppet_vivo():
    m = C.MaquinaCicloVida()
    m.cenario_pronto()
    m.iniciar_spawn()
    m.abortar("falha do spawn")
    assert m.estado == C.Estado.AUSENTE
    v = _vivo(None)
    with pytest.raises(C.TransicaoInvalida):
        v.abortar("nao pode")


def test_tipo_desconhecido():
    m = C.MaquinaCicloVida()
    with pytest.raises(ValueError, match="desconhecido"):
        m.aplicar(C.Evento(geracao=0, tipo="xyz"))


def test_aceitar_mensagem():
    assert C.aceitar_mensagem(3, 3) is True
    assert C.aceitar_mensagem(3, 2) is False
