# -*- coding: utf-8 -*-
"""Testes offline da CLI/cleanup do capturador de watchpoint (T71), sem Dolphin."""
from __future__ import annotations

import importlib
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(RAIZ / "debugger_dolphin"))

cw = importlib.import_module("capturar_watchpoint")


def test_enderecos_explicitos_vencem_descoberta():
    assert cw.decidir_enderecos([0x929E8C84], True, False) == [0x929E8C84]
    assert cw.decidir_enderecos([0x929E8C88], False, True) == [0x929E8C88]


def test_descoberta_so_quando_solicitada_ou_sem_enderecos():
    assert cw.decidir_enderecos(None, True, False) is None       # --descobrir
    assert cw.decidir_enderecos(None, False, False) is None      # legado: sem enderecos
    with pytest.raises(ValueError):
        cw.decidir_enderecos(None, False, True)                  # sem nada


def test_remover_so_remove_armados():
    class ClienteFalso:
        def __init__(self):
            self.removidos = []

        def remove_breakpoint(self, endereco, tipo, kind):
            self.removidos.append((endereco, tipo, kind))

    class SimbFalso:
        def resolve(self, endereco):
            return {"label": "?"}

    cliente = ClienteFalso()
    sessao = cw.Sessao(cliente, SimbFalso())
    sessao.remover([
        {"endereco": "0x929E8C84", "tamanho": 4, "status": "OK"},
        {"endereco": "0x929E8C88", "tamanho": 4, "status": "FALHA: x"},
    ])
    assert cliente.removidos == [(0x929E8C84, 2, 4)]


def test_cleanup_no_finally():
    """Regressao: a remocao precisa estar no finally, nao so no caminho feliz."""
    fonte = Path(cw.__file__).read_text(encoding="utf-8")
    trecho_finally = fonte.split("finally:", 1)[1]
    assert "sessao.remover(instalados)" in trecho_finally
