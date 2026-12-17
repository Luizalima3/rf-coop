"""Testes da captura v2 do controlador 0x8036F2C8 com memória simulada."""

from __future__ import annotations

import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))

import capturar_controlador_8036F2C8_v2 as cap


class MemoriaFalsa:
    def __init__(self, base: int, tamanho: int) -> None:
        self.base = base
        self.dados = bytearray(tamanho)

    def escrever(self, endereco: int, dados: bytes) -> None:
        inicio = endereco - self.base
        self.dados[inicio:inicio + len(dados)] = dados

    def u32(self, endereco: int, valor: int) -> None:
        self.escrever(endereco, struct.pack(">I", valor))

    def f32(self, endereco: int, valor: float) -> None:
        self.escrever(endereco, struct.pack(">f", valor))

    def ler(self, endereco: int, tamanho: int):
        inicio = endereco - self.base
        if inicio < 0 or inicio + tamanho > len(self.dados):
            return None
        return bytes(self.dados[inicio:inicio + tamanho])


def test_descrever_alvo_encontra_slot7() -> None:
    bc = 0x929EA3A0
    memoria = MemoriaFalsa(bc, 0x300)
    memoria.u32(bc, 0x80363E80)
    for off, valor in ((0x04, 10.0), (0x08, 20.0), (0x0C, 30.0)):
        memoria.f32(bc + off, valor)
    memoria.u32(bc + 0x260, 1)
    pool = [0] * 33
    pool[7] = bc
    detalhe = cap.descrever_alvo(memoria, bc, pool)
    assert detalhe["slots_pool_correspondentes"] == [7]
    assert detalhe["vtable"] == "0x80363E80"
    assert detalhe["posicao_mais_04_08_0C"] == [10.0, 20.0, 30.0]
    assert detalhe["estado_0x260"] == 1


def test_descrever_alvo_nulo() -> None:
    assert cap.descrever_alvo(MemoriaFalsa(0x90000000, 0x10), 0, [0] * 33)["nulo"] is True


def test_localizar_controlador_valida_id_e_tipo(monkeypatch) -> None:
    base = 0x90000000
    memoria = MemoriaFalsa(base, 0x200)
    memoria.u32(base + 0x40, 0x8036F2C8)
    memoria.u32(base + 0x40 + 0x84, 0x1F41)
    memoria.u32(base + 0x40 + 0x88, 1)
    memoria.u32(base + 0x40 + 0x90, 0x2000000)
    monkeypatch.setattr(cap, "REGIOES", {"MEM2": (base, 0x200)})
    busca = cap.localizar_controladores(memoria)
    assert busca["ocorrencias"] == 1
    assert len(busca["instancias_validadas"]) == 1
    assert busca["instancias_validadas"][0]["endereco"] == base + 0x40
    assert busca["instancias_validadas"][0]["flags_descritor_0x90"] == "0x02000000"


def test_localizar_controlador_rejeita_id_errado(monkeypatch) -> None:
    base = 0x90000000
    memoria = MemoriaFalsa(base, 0x200)
    memoria.u32(base + 0x40, 0x8036F2C8)
    memoria.u32(base + 0x40 + 0x84, 0x1234)
    memoria.u32(base + 0x40 + 0x88, 1)
    monkeypatch.setattr(cap, "REGIOES", {"MEM2": (base, 0x200)})
    assert cap.localizar_controladores(memoria)["instancias_validadas"] == []


def test_resumo_amostras() -> None:
    amostras = [
        {"timestamp": "t1", "controlador": {"modo_montaria_0xAC": 0, "alvo_0xBC": "0x00000000"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": []},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True, "amostra_coerente": True},
        {"timestamp": "t2", "controlador": {"modo_montaria_0xAC": 1, "alvo_0xBC": "0x929EA3A0"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": [7]},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True, "amostra_coerente": True},
    ]
    resumo = cap.resumo_amostras(amostras)
    assert resumo["amostras_com_0xAC_igual_1"] == 1
    assert resumo["amostras_com_0xBC_nao_nulo"] == 1
    assert resumo["slots_pool_alvo_0xBC"] == [7]
    assert resumo["destinos_0xBC_distintos"] == ["0x929EA3A0"]
    assert resumo["primeira_amostra_0xAC_igual_1"] == "t2"
