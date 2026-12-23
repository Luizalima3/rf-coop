# -*- coding: utf-8 -*-
"""Testes offline da maquina FAIL-CLOSED de ciclo de vida do puppet (T77/T78)."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import ciclo_vida_puppet as C  # noqa: E402


def _ident(**troca):
    base = {"slot": 5, "ator": 0x929E8CE0, "vtable": 0x80363E80, "classe": 0x1B,
            "raiz": 0x92A08000, "flag_260": 1, "estado_bloco": 2,
            "ids": (0, 0, 2),
            "recursos": {"contadores": {"L1": 2, "L2": 2, "L3": 1},
                         "handles": {"L1": 0x91920000, "L2": 1007}}}
    base.update(troca)
    return base


def _ok_vivo(_):
    return []


def _ok_despawn(_):
    return []


def _pronta(validador_despawn=_ok_despawn):
    m = C.MaquinaCicloVida(validador_vivo=_ok_vivo,
                           validador_despawn=validador_despawn)
    m.registrar_leitura(True)
    m.registrar_slot_livre(True)
    m.marcar_cena(True)
    m.cena_disponivel()
    return m


def _viva(**kw):
    m = _pronta(**kw)
    m.solicitar_spawn()
    m.confirmar_vivo(_ident())
    return m


def _ciclo(m, depois=(1, 1, 0)):
    m.observar_despawn({"slot_estado": 0, "ator_na_lista": False})
    m.registrar_leitura(True)
    m.confirmar_despawn({"L1": depois[0], "L2": depois[1], "L3": depois[2]})


# ------------------------------------------------------------ fail-closed
def test_confirmar_vivo_sem_validador_recusa():
    m = _pronta()
    m.validador_vivo = None
    m.solicitar_spawn()
    with pytest.raises(C.TransicaoInvalida, match="validador_vivo obrigatorio"):
        m.confirmar_vivo(_ident())


def test_identidade_incompleta_recusa():
    m = _pronta()
    m.solicitar_spawn()
    with pytest.raises(C.TransicaoInvalida, match="identidade incompleta"):
        m.confirmar_vivo({"slot": 5, "ator": 1})


@pytest.mark.parametrize("troca, trecho", [
    ({"classe": 0}, "classe invalido"),
    ({"vtable": 0}, "vtable invalido"),
    ({"raiz": 0}, "raiz invalido"),
    ({"flag_260": 0}, "nao vivo"),
    ({"estado_bloco": 3}, "estado do bloco"),
    ({"ids": (0, 0)}, "ids invalidos"),
    ({"recursos": {"contadores": {"L1": 2}, "handles": {"L1": 1, "L2": 2}}},
     "contador L2 invalido"),
    ({"recursos": {"contadores": {"L1": 2, "L2": 2, "L3": 1},
                   "handles": {"L1": 0, "L2": 1007}}}, "handle L1 invalido"),
    ({"recursos": {"contadores": {"L1": 2, "L2": 2, "L3": 1},
                   "handles": {"L1": 1, "L2": 0xFFFFFFFF}}}, "handle L2 invalido"),
])
def test_identidade_invalida_recusa(troca, trecho):
    m = _pronta()
    m.solicitar_spawn()
    with pytest.raises(C.TransicaoInvalida, match=trecho):
        m.confirmar_vivo(_ident(**troca))
    assert m.estado == C.Estado.SPAWN_PENDING


def test_validador_externo_recusando():
    m = C.MaquinaCicloVida(validador_vivo=lambda i: ["nao e o puppet do slot 5"])
    m.registrar_leitura(True)
    m.registrar_slot_livre(True)
    m.marcar_cena(True)
    m.cena_disponivel()
    m.solicitar_spawn()
    with pytest.raises(C.TransicaoInvalida, match="nao e o puppet"):
        m.confirmar_vivo(_ident())


def test_despawn_sem_evidencia_recusa():
    m = _viva()
    with pytest.raises(C.TransicaoInvalida):
        m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})


def test_despawn_sem_validador_recusa():
    m = _viva()
    m.validador_despawn = None
    m.observar_despawn({"slot_estado": 0, "ator_na_lista": False})
    with pytest.raises(C.TransicaoInvalida, match="validador_despawn obrigatorio"):
        m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})


@pytest.mark.parametrize("contadores, trecho", [
    ({"L1": 1, "L2": 1}, "L3 ilegivel"),
    ({"L1": 2, "L2": 2, "L3": 1}, "nao caiu exatamente 1"),
    ({"L1": 0, "L2": 0, "L3": 0}, "nao caiu exatamente 1"),
])
def test_despawn_contadores_inconsistentes_recusa(contadores, trecho):
    m = _viva()
    m.observar_despawn({"slot_estado": 0, "ator_na_lista": False})
    with pytest.raises(C.TransicaoInvalida, match=trecho):
        m.confirmar_despawn(contadores)


def test_despawn_com_leitura_falha_recusa():
    m = _viva()
    m.observar_despawn({"slot_estado": 0, "ator_na_lista": False})
    m.registrar_leitura(False)
    with pytest.raises(C.TransicaoInvalida, match="leitura falhou"):
        m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})


def test_despawn_que_zeraria_o_player_recusa():
    m = _viva()
    m.observar_despawn({"slot_estado": 0, "ator_na_lista": False})
    with pytest.raises(C.TransicaoInvalida, match="L1 zerado|L2 zerado"):
        m.confirmar_despawn({"L1": 0, "L2": 0, "L3": 0})


# --------------------------------------------------------------- leitura
def test_falha_de_leitura_nao_e_slot_livre():
    m = _pronta()
    assert m.slot_livre is True
    m.registrar_leitura(False)
    assert m.slot_livre is None
    assert m.pode_spawn() is False


def test_slot_ocupado_impede_spawn():
    m = C.MaquinaCicloVida(validador_vivo=_ok_vivo)
    m.registrar_leitura(True)
    m.registrar_slot_livre(False)
    m.marcar_cena(True)
    m.cena_disponivel()
    assert m.pode_spawn() is False
    with pytest.raises(C.TransicaoInvalida):
        m.solicitar_spawn()


def test_spawn_duplicado_recusado():
    m = _pronta()
    m.solicitar_spawn()
    with pytest.raises(C.TransicaoInvalida, match="spawn pendente|ja vivo"):
        m.solicitar_spawn()
    m.confirmar_vivo(_ident())
    with pytest.raises(C.TransicaoInvalida, match="ja vivo|spawn pendente"):
        m.solicitar_spawn()


# ------------------------------------------------- transicoes concorrentes
def test_transicao_de_cena_durante_spawn():
    m = _pronta()
    m.solicitar_spawn()
    m.iniciar_transicao()
    assert m.estado == C.Estado.SCENE_TRANSITION
    assert m.identidade is None
    with pytest.raises(C.TransicaoInvalida):
        m.confirmar_despawn({"L1": 1, "L2": 1, "L3": 0})
    m.marcar_cena(True)
    m.nova_cena_pronta()
    assert m.estado == C.Estado.WAITING_SCENE
    assert (m.geracao_cena, m.geracao_ator) == (1, 1)


def test_transicao_de_cena_durante_despawn():
    m = _viva()
    m.observar_despawn({"slot_estado": 0, "ator_na_lista": False})
    m.iniciar_transicao()
    assert m.estado == C.Estado.SCENE_TRANSITION
    assert m.identidade is None and m.evidencia_despawn is None
    # nao houve evidencia de fim de ciclo: geracao do ator NAO muda aqui
    assert m.geracao_ator == 0
    m.marcar_cena(True)
    m.nova_cena_pronta()
    assert m.geracao_ator == 1 and m.geracao_cena == 1


def test_erro_durante_alive_e_recuperacao():
    m = _viva()
    antiga = m.geracao_ator
    m.erro("identidade divergiu")
    assert m.estado == C.Estado.ERROR_RECOVERY
    assert m.identidade is None
    assert m.geracao_ator == antiga + 1     # instancia antiga invalidada
    assert m.aceita(antiga) is False
    m.registrar_leitura(True)
    m.marcar_cena(True)
    m.recuperar()
    assert m.estado == C.Estado.WAITING_SCENE
    assert m.estado != C.Estado.ALIVE


# --------------------------------------------------------------- geracoes
def test_duas_reconstrucoes_consecutivas():
    m = _viva()
    _ciclo(m)
    assert m.estado == C.Estado.ABSENT and m.geracao_ator == 1
    m.registrar_leitura(True)
    m.registrar_slot_livre(True)
    m.marcar_cena(True)
    m.cena_disponivel()
    m.solicitar_spawn()
    m.confirmar_vivo(_ident(ator=0x929E8D00))
    _ciclo(m)
    assert m.estado == C.Estado.ABSENT and m.geracao_ator == 2


def test_identidade_da_geracao_anterior_rejeitada():
    m = _viva()
    antiga = m.geracao_ator
    assert m.aceita(antiga, m.geracao_cena) is True
    _ciclo(m)
    assert m.aceita(antiga, m.geracao_cena) is False


def test_aceita_exige_as_duas_geracoes():
    m = _viva()
    assert m.aceita(m.geracao_ator) is False                 # cena ausente
    assert m.aceita(m.geracao_ator, None) is False
    assert m.aceita("0", m.geracao_cena) is False            # tipo invalido
    assert m.aceita(m.geracao_ator, m.geracao_cena - 1) is False   # cena antiga
    assert m.aceita(m.geracao_ator - 1, m.geracao_cena) is False   # ator antigo
    assert m.aceita(m.geracao_ator, m.geracao_cena) is True


@pytest.mark.parametrize("preparar", ["alive", "spawn", "despawn"])
def test_erro_invalida_geracao_da_operacao(preparar):
    if preparar == "alive":
        m = _viva()
    elif preparar == "spawn":
        m = _pronta()
        m.solicitar_spawn()
    else:
        m = _viva()
        m.observar_despawn({"slot_estado": 0, "ator_na_lista": False})
    antiga = m.geracao_ator
    m.erro("falha")
    assert m.estado == C.Estado.ERROR_RECOVERY
    assert m.geracao_ator == antiga + 1
    assert m.identidade is None
    assert m.aceita(antiga, m.geracao_cena) is False


def test_recuperacao_seguida_de_novo_spawn():
    m = _viva()
    m.erro("falha")
    m.registrar_leitura(True)
    m.registrar_slot_livre(True)
    m.marcar_cena(True)
    m.recuperar()
    assert m.estado == C.Estado.WAITING_SCENE
    m.solicitar_spawn()
    m.confirmar_vivo(_ident(ator=0x929E8D00))
    assert m.estado == C.Estado.ALIVE


def test_modo0_restrito_ao_slot5():
    m = C.MaquinaCicloVida()
    assert m.modo0_permitido(5) is True
    assert m.modo0_permitido(0) is False
    assert m.modo0_permitido(7) is False


def test_transicao_invalida_nao_muda_estado():
    m = C.MaquinaCicloVida()
    with pytest.raises(C.TransicaoInvalida):
        m.solicitar_spawn()
    assert m.estado == C.Estado.ABSENT and m.historico == []
