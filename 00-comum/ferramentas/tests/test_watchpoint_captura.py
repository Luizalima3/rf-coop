"""Testes offline do cliente de captura por watchpoint (sem Dolphin)."""

from __future__ import annotations

import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))

import capturar_watchpoint as cw


def test_escolher_vazio() -> None:
    assert cw.escolher([]) == []


def test_escolher_cobre_bloco_de_16_bytes_alinhado() -> None:
    escolhas = cw.escolher([0x8120AC6C])
    assert escolhas == [0x8120AC68, 0x8120AC70]
    assert all(e % 8 == 0 for e in escolhas)


def test_escolher_no_maximo_quatro_e_sem_sobreposicao() -> None:
    escolhas = cw.escolher([0x8120AC6C, 0x811D9B48, 0x811CCF54, 0x811E6904, 0x811F0000])
    assert len(escolhas) == 4
    assert len(set(escolhas)) == 4
    intervalos = [(e, e + (8 if e % 8 == 0 else 4)) for e in escolhas]
    for i, (a1, a2) in enumerate(intervalos):
        for b1, b2 in intervalos[i + 1:]:
            assert a2 <= b1 or b2 <= a1


class ClienteFalso:
    def __init__(self, recusar: set[int] | None = None) -> None:
        self.armados: list[tuple[int, int]] = []
        self.recusar = recusar or set()

    def add_breakpoint(self, endereco: int, tipo: int, tamanho: int) -> None:
        if endereco in self.recusar:
            raise RuntimeError("stub recusou")
        self.armados.append((endereco, tamanho))

    def remove_breakpoint(self, endereco: int, tipo: int, tamanho: int) -> None:
        self.armados.remove((endereco, tamanho))


def test_armar_registra_cada_endereco_e_escolhe_tamanho_por_alinhamento() -> None:
    cliente = ClienteFalso(recusar={0x8120AC70})
    sessao = cw.Sessao(cliente, simb=None)
    instalados = sessao.armar([0x8120AC68, 0x8120AC6C, 0x8120AC70])
    por_endereco = {i["endereco"]: i for i in instalados}
    assert por_endereco["0x8120AC68"]["status"] == "OK"
    assert por_endereco["0x8120AC68"]["tamanho"] == 8     # alinhado a 8
    assert por_endereco["0x8120AC6C"]["tamanho"] == 4     # não alinhado a 8
    assert por_endereco["0x8120AC70"]["status"].startswith("FALHA")
    assert cliente.armados == [(0x8120AC68, 8), (0x8120AC6C, 4)]


def test_remover_ignora_falhas_e_remove_so_os_armados() -> None:
    cliente = ClienteFalso(recusar={0x8120AC70})
    sessao = cw.Sessao(cliente, simb=None)
    instalados = sessao.armar([0x8120AC68, 0x8120AC70])
    sessao.remover(instalados)
    assert cliente.armados == []
