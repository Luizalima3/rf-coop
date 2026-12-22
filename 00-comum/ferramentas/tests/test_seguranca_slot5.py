"""Testes offline das guardas do ciclo de vida do slot 5 (Tarefa 59)."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import seguranca_slot5 as G  # noqa: E402

PC00N = (0, 0, 2)
PC05N = (25, 25, 12)
TABELA = {0: (0, 0), 0x19: (25, 25)}
CONT_OK = {"L1": 2, "L2": 2, "L3": 2}


# --- ids do def ---------------------------------------------------------------
def test_ids_do_def_pc00n_e_pc05n():
    assert G.ids_do_def(0, 2, TABELA) == PC00N
    assert G.ids_do_def(0x19, 0xC, TABELA) == PC05N


def test_ids_do_def_idx_invalido():
    with pytest.raises(ValueError):
        G.ids_do_def(0x3F, 0, TABELA)


# --- despawn ------------------------------------------------------------------
def test_modo1_com_recursos_do_player_bloqueia():
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[G.Titular("player", PC00N)],
                          ids_player=PC00N, modo=G.MODO_FORCADO)
    assert not r["permitido"]
    assert any("Player" in x for x in r["riscos"])


def test_modo0_com_contadores_e_sem_outro_titular_permite():
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[G.Titular("player", PC00N)],
                          ids_player=PC00N, modo=G.MODO_CONTADO)
    assert r["permitido"], r["riscos"]
    assert any("player" in x for x in r["avisos"])


def test_def_divergente_bloqueia():
    r = G.avaliar_despawn(ids_def=PC05N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[], ids_player=PC00N, modo=G.MODO_CONTADO)
    assert not r["permitido"]
    assert any("diverge" in x for x in r["riscos"])


def test_contador_zerado_bloqueia():
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N,
                          contadores={"L1": 0, "L2": 2, "L3": 2},
                          titulares=[], ids_player=PC00N, modo=G.MODO_CONTADO)
    assert not r["permitido"]
    assert any("L1" in x for x in r["riscos"])


def test_outro_titular_dos_mesmos_ids_bloqueia_em_modo1():
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[G.Titular("npc_1B", PC00N)],
                          ids_player=(9, 9, 9), modo=G.MODO_FORCADO)
    assert not r["permitido"]
    assert any("npc_1B" in x for x in r["riscos"])


def test_modo0_outro_titular_gera_aviso_nao_bloqueio():
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[G.Titular("npc_1B", PC00N)],
                          ids_player=(9, 9, 9), modo=G.MODO_CONTADO)
    assert r["permitido"], r["riscos"]
    assert any("npc_1B" in x for x in r["avisos"])


def test_modo_invalido():
    with pytest.raises(ValueError):
        G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[], ids_player=PC00N, modo=7)


# --- restauracao do def -------------------------------------------------------
def test_restaurar_def_com_ator_vivo_bloqueia():
    r = G.pode_restaurar_def(def_atual=(0, 2), def_original=(0x19, 0xC), ator_vivo=True)
    assert not r["permitido"]
    assert any("ator vivo" in m for m in r["motivos"])


def test_restaurar_def_com_slot_livre_permite():
    r = G.pode_restaurar_def(def_atual=(0, 2), def_original=(0x19, 0xC), ator_vivo=False)
    assert r["permitido"], r["motivos"]


def test_restaurar_def_ja_original_avisa():
    r = G.pode_restaurar_def(def_atual=(0x19, 0xC), def_original=(0x19, 0xC), ator_vivo=False)
    assert not r["permitido"]


# --- estado -------------------------------------------------------------------
def test_estado_do_ciclo():
    assert G.estado_do_ciclo(puppet_vivo=False, ids_puppet=None, ids_player=PC00N,
                             def_atual=(0, 2)) == "slot_livre"
    assert G.estado_do_ciclo(puppet_vivo=True, ids_puppet=PC00N, ids_player=PC00N,
                             def_atual=(0, 2)) == "puppet_compartilha_recursos_do_player"
    assert G.estado_do_ciclo(puppet_vivo=True, ids_puppet=PC05N, ids_player=PC00N,
                             def_atual=(0x19, 0xC)) == "puppet_com_recursos_proprios"
