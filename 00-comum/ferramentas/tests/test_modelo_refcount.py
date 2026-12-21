"""Testes do MODELO de refcount (nao sao validacao do jogo).

Demonstram as consequencias das regras transcritas do PPC na Tarefa 41:
modo 0 decrementa; modo 1 forca a liberacao mesmo com titulares.
"""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))

import modelo_refcount as R  # noqa: E402


def test_dois_titulares_modo_0_preserva_o_recurso():
    r = R.Recurso("L2 id 0", handle=0xABCD)
    R.adquirir(r)                       # Player (1) + puppet (2)
    player, puppet = R.Titular("player", r), R.Titular("puppet", r)
    assert r.contador == 2
    assert R.liberar_l2(r, modo=0) is False
    assert r.contador == 1 and r.handle == 0xABCD
    assert player.usa() and puppet.usa()


def test_modo_0_zera_contador_mas_so_libera_com_flag():
    """FUN_80057C80: count == 0 e flag == 0 com modo 0 NAO libera."""
    r = R.Recurso("L2 id 0", handle=0xABCD, flag=0)
    assert R.liberar_l2(r, modo=0) is False
    assert r.contador == 0 and r.handle == 0xABCD
    # flag == 1 (recurso criado por esse caminho) libera ao zerar
    r2 = R.Recurso("L2 id 0", handle=0xABCD, flag=1)
    assert R.liberar_l2(r2, modo=0) is True
    assert r2.handle == -1


def test_modo_1_ignora_titulares_restantes():
    """Estratégia do despawn atual: libera mesmo com o Player titular."""
    r = R.Recurso("L2 id 0", handle=0xABCD)
    R.adquirir(r)
    player = R.Titular("player", r)
    assert R.liberar_l2(r, modo=1) is True
    assert r.handle == -1               # recurso destruido
    assert not player.usa()            # o Player perdeu o recurso


def test_dupla_liberacao_e_no_op():
    r = R.Recurso("L2 id 0", handle=0xABCD)
    assert R.liberar_l2(r, modo=1) is True
    assert R.liberar_l2(r, modo=1) is False
    assert r.liberacoes == 1           # nunca libera duas vezes


def test_l3_modo_0_x_modo_1():
    a = R.Recurso("L3 id 2", handle=0x1000, contador=2)
    assert R.liberar_l3(a, modo=0) is False
    assert a.contador == 1 and a.handle == 0x1000
    b = R.Recurso("L3 id 2", handle=0x1000, contador=2)
    assert R.liberar_l3(b, modo=1) is True
    assert b.contador == 0 and b.handle == 0


def test_estrategia_a_restaurar_def_antes_do_despawn():
    """O puppet adquiriu PC00N; com o def PC05N o despawn libera o id errado."""
    pc00n = R.Recurso("L2 id 0", handle=0x1111)   # Player + puppet
    R.adquirir(pc00n)
    pc05n = R.Recurso("L2 id 25", handle=-1, contador=0)  # nao residente
    R.liberar_l2(pc05n, modo=1)                    # id errado: nada a liberar
    assert pc00n.contador == 2 and pc00n.handle == 0x1111  # vazou +1
    assert pc05n.handle == -1                              # permanece ausente


def test_modo_1_libera_handle_vivo_mesmo_com_contador_zero():
    """Risco adicional da estrategia A: modo 1 nao respeita contador 0."""
    r = R.Recurso("L2 id 25", handle=0x2222, contador=0)
    assert R.liberar_l2(r, modo=1) is True
    assert r.handle == -1


def test_estrategia_a_pode_corromper_outro_ator_1b():
    """Se outro ator 0x1B detem PC05N, o modo 1 o destroi."""
    pc05n = R.Recurso("L2 id 25", handle=0x2222, contador=1)
    outro = R.Titular("npc_1b", pc05n)
    R.liberar_l2(pc05n, modo=1)
    assert not outro.usa()


def test_estrategia_b_balanceada():
    """Modo 0 para o puppet: Player preservado, puppet liberado."""
    pc00n = R.Recurso("L2 id 0", handle=0x1111)
    R.adquirir(pc00n)                 # Player + puppet
    player = R.Titular("player", pc00n)
    assert R.liberar_l2(pc00n, modo=0) is False
    assert player.usa() and pc00n.contador == 1
