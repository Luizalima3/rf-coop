"""Testes mínimos da captura read-only do ciclo de vida."""

from __future__ import annotations

import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))

import capturar_p1_ciclo_vida as cap


def test_tamanhos_de_simbolos_cobrem_os_metodos() -> None:
    tamanhos = cap.tamanhos_de_simbolos()
    faltando = [hex(e) for e in cap.METODOS if e not in tamanhos]
    assert not faltando, faltando


def test_todo_metodo_tem_resumo_estatico() -> None:
    for endereco, info in cap.METODOS.items():
        assert info.get("papel"), hex(endereco)
        assert info.get("classe"), hex(endereco)
