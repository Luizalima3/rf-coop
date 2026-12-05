"""Testes do segundo protagonista com memória simulada big-endian."""

from __future__ import annotations

import struct

import pytest

from core.segundo_protagonista import SegundoProtagonista, validar_endereco_float


class MemoriaSimulada:
    """MEM1 falsa de 16 MB preenchida com zeros, com leitura/escrita."""

    def __init__(self) -> None:
        self.dados = bytearray(16 * 1024 * 1024)

    def read_bytes(self, endereco: int, tamanho: int) -> bytes:
        offset = endereco - 0x80000000
        if offset < 0 or offset + tamanho > len(self.dados):
            raise ValueError("Endereço fora da MEM1 simulada.")
        return bytes(self.dados[offset:offset + tamanho])

    def write_bytes(self, endereco: int, dados: bytes) -> None:
        offset = endereco - 0x80000000
        if offset < 0 or offset + len(dados) > len(self.dados):
            raise ValueError("Endereço fora da MEM1 simulada.")
        self.dados[offset:offset + len(dados)] = dados


def escrever_float(memoria: MemoriaSimulada, endereco: int, valor: float) -> None:
    memoria.write_bytes(endereco, struct.pack(">f", valor))


def test_validar_endereco_recusa_fora_da_ram() -> None:
    with pytest.raises(ValueError):
        validar_endereco_float(0x70000000)


def test_troca_salva_e_restaura_fichas() -> None:
    memoria = MemoriaSimulada()
    x, z, y = 0x80400000, 0x80400008, 0x80400004
    escrever_float(memoria, x, 10.0)
    escrever_float(memoria, y, 5.0)
    escrever_float(memoria, z, -3.0)

    protagonista = SegundoProtagonista(memoria, x, z, y)
    assert protagonista.ativo == "P1"

    # Anda com P1 no corpo e troca: a posição do corpo vai para a ficha P1.
    escrever_float(memoria, x, 20.0)
    ativo = protagonista.trocar()
    assert ativo == "P2"
    # A ficha P1 guardou a posição de onde P1 estava.
    assert protagonista.fichas["P1"]["x"] == pytest.approx(20.0)
    # O corpo agora está na posição salva de P2 (cópia do início: X=10).
    assert struct.unpack(">f", memoria.read_bytes(x, 4))[0] == pytest.approx(10.0)

    # Volta para P1: as coordenadas do corpo voltam ao valor guardado.
    protagonista.fichas["P2"]["z"] = 7.5
    protagonista._escrever_corpo(protagonista.fichas["P2"])
    protagonista.trocar()
    assert protagonista.ativo == "P1"
    # Voltando, o corpo vai para a posição salva de P1 e Z volta ao de P2 salvo antes.
    assert struct.unpack(">f", memoria.read_bytes(x, 4))[0] == pytest.approx(20.0)
    assert struct.unpack(">f", memoria.read_bytes(z, 4))[0] == pytest.approx(-3.0)


def test_distancia_entre_fichas() -> None:
    memoria = MemoriaSimulada()
    protagonista = SegundoProtagonista(memoria, 0x80400000, 0x80400008)
    protagonista.fichas["P1"].update({"x": 0.0, "z": 0.0})
    protagonista.fichas["P2"].update({"x": 3.0, "z": 4.0})
    assert protagonista.distancia() == pytest.approx(5.0)


def test_y_precisa_ser_vizinho() -> None:
    memoria = MemoriaSimulada()
    with pytest.raises(ValueError):
        SegundoProtagonista(memoria, 0x80400000, 0x80400008, 0x80500000)
