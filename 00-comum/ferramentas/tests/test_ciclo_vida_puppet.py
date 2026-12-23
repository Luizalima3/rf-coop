# -*- coding: utf-8 -*-
"""Testes offline da maquina de ciclo de vida do puppet (T77)."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import ciclo_vida_puppet as C  # noqa: E402


def _pronta() -> C.MaquinaCicloVida:
    m = C.MaquinaCicloVida()
    m.registrar_leitura(True)
    m.marcar_cena(True)
    m.cena_disponivel()
    return m


def _viva() -> C.MaquinaCicloVida:
    m = _pronta()
    m.solicitar_spawn()
    m.confirmar_vivo({"ator": 0x929E8CE0, "ids": (0, 0, 2)})
    return m


def test_ciclo_completo_incrementa_geracao():
    m = _viva()
    assert m.estado == C.Estado.ALIVE
    m.observar_despawn()
    m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})
    assert m.estado == C.Estado.ABSENT
    assert m.geracao == 1
    assert m.identidade is None
    passos = [(h["de"], h["para"]) for h in m.historico]
    assert passos == [("ABSENT", "WAITING_SCENE"),
                      ("WAITING_SCENE", "SPAWN_PENDING"),
                      ("SPAWN_PENDING", "ALIVE"),
                      ("ALIVE", "DESPAWN_PENDING"),
                      ("DESPAWN_PENDING", "ABSENT")]


def test_cena_disponivel_exige_leitura_e_cena():
    m = C.MaquinaCicloVida()
    with pytest.raises(C.TransicaoInvalida, match="nao prontas"):
        m.cena_disponivel()
    m.registrar_leitura(True)
    with pytest.raises(C.TransicaoInvalida, match="nao prontas"):
        m.cena_disponivel()
    m.marcar_cena(True)
    m.cena_disponivel()
    assert m.estado == C.Estado.WAITING_SCENE


def test_spawn_proibido_durante_transicao():
    m = _pronta()
    m.iniciar_transicao()
    assert m.estado == C.Estado.SCENE_TRANSITION
    with pytest.raises(C.TransicaoInvalida, match="nao pode spawnar"):
        m.solicitar_spawn()


def test_spawn_duplicado_recusado():
    m = _pronta()
    m.solicitar_spawn()
    with pytest.raises(C.TransicaoInvalida, match="spawn pendente|ja vivo"):
        m.solicitar_spawn()
    m.confirmar_vivo({"ator": 1})
    with pytest.raises(C.TransicaoInvalida, match="ja vivo|spawn pendente"):
        m.solicitar_spawn()


def test_confirmar_vivo_com_validador_recusando():
    m = _pronta()
    m.solicitar_spawn()
    m.validador_vivo = lambda i: ["slot nao vivo"]
    with pytest.raises(C.TransicaoInvalida, match="slot nao vivo"):
        m.confirmar_vivo({"ator": 1})
    assert m.estado == C.Estado.SPAWN_PENDING


def test_despawn_sem_leitura_nao_vira_ausente():
    m = _viva()
    m.observar_despawn()
    m.registrar_leitura(False)
    with pytest.raises(C.TransicaoInvalida, match="leitura falhou"):
        m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})
    assert m.estado == C.Estado.DESPAWN_PENDING


def test_despawn_com_validador_recusando():
    m = _viva()
    m.observar_despawn()
    m.validador_despawn = lambda c: ["L2 nao preservado"]
    with pytest.raises(C.TransicaoInvalida, match="L2 nao preservado"):
        m.confirmar_despawn({"L1": 1, "L2": 0, "L3": 0})
    assert m.estado == C.Estado.DESPAWN_PENDING


def test_transicao_de_cena():
    m = _viva()
    m.iniciar_transicao()
    m.marcar_cena(True)
    m.nova_cena_pronta()
    assert m.estado == C.Estado.WAITING_SCENE


def test_erro_e_recuperacao():
    m = _pronta()
    m.erro("falha do spawn")
    assert m.estado == C.Estado.ERROR_RECOVERY
    m.registrar_leitura(True)
    m.marcar_cena(True)
    m.recuperar()
    assert m.estado == C.Estado.WAITING_SCENE


def test_transicao_invalida_nao_muda_estado():
    m = C.MaquinaCicloVida()
    with pytest.raises(C.TransicaoInvalida):
        m.solicitar_spawn()
    assert m.estado == C.Estado.ABSENT and m.historico == []


def test_modo0_restrito_ao_slot5():
    m = C.MaquinaCicloVida()
    assert m.modo0_permitido(5) is True
    assert m.modo0_permitido(7) is False
    assert m.modo0_permitido(0) is False


def test_epoch_por_geracao():
    m = _viva()
    assert m.aceita(0) is True
    m.observar_despawn()
    m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})
    assert m.aceita(0) is False and m.aceita(1) is True
