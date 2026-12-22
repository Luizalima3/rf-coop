# -*- coding: utf-8 -*-
"""Testes offline do tamanho de watchpoint (T70), sem Dolphin.

Garante que um campo de 4 bytes (ator+0x10/0x14/0x18) nao seja expandido
para 8 bytes apenas por estar alinhado a 8.
"""
from __future__ import annotations

import importlib
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(RAIZ / "debugger_dolphin"))

cw = importlib.import_module("capturar_watchpoint")


@pytest.mark.parametrize("offset", [0x10, 0x14, 0x18])
def test_campo_de_4_bytes_forcado(offset):
    # ator ficticio alinhado a 8: todos os offsets abaixo sao multiplos de 4
    ator = 0x929E8C00
    endereco = ator + offset
    assert cw.calcular_tamanho(endereco, 4) == 4


def test_alinhamento_nao_expande_sem_forcar():
    assert cw.calcular_tamanho(0x929E8C10) == 8   # comportamento legado
    assert cw.calcular_tamanho(0x929E8C14) == 4
    assert cw.calcular_tamanho(0x929E8C10, 4) == 4


def test_tamanho_invalido_rejeitado():
    with pytest.raises(ValueError):
        cw.calcular_tamanho(0x929E8C10, 3)


def test_armar_usa_z2_com_tamanho_forcado():
    class ClienteFalso:
        def __init__(self):
            self.chamadas = []

        def add_breakpoint(self, endereco, tipo, kind):
            self.chamadas.append((endereco, tipo, kind))

    class SimbFalso:
        def resolve(self, endereco):
            return {"label": "?"}

    cliente = ClienteFalso()
    sessao = cw.Sessao(cliente, SimbFalso())
    instalados = sessao.armar([0x929E8C10], tamanho_forcado=4)
    assert instalados[0]["tamanho"] == 4
    # tipo 2 = Z2 (escrita de hardware), kind = 4 bytes
    assert cliente.chamadas == [(0x929E8C10, 2, 4)]


def test_armar_sem_forcar_mantem_heuristica():
    class ClienteFalso:
        def __init__(self):
            self.chamadas = []

        def add_breakpoint(self, endereco, tipo, kind):
            self.chamadas.append((endereco, tipo, kind))

    class SimbFalso:
        def resolve(self, endereco):
            return {"label": "?"}

    cliente = ClienteFalso()
    sessao = cw.Sessao(cliente, SimbFalso())
    sessao.armar([0x929E8C10])
    assert cliente.chamadas == [(0x929E8C10, 2, 8)]
