"""Testes da captura v2 do controlador 0x8036F2C8 com memória simulada."""

from __future__ import annotations

import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))

import capturar_controlador_8036F2C8_v2 as cap


class MemoriaFalsa:
    """Várias regiões independentes de memória simulada."""

    def __init__(self) -> None:
        self.regioes: list[tuple[int, bytearray]] = []

    def bloco(self, base: int, tamanho: int) -> None:
        self.regioes.append((base, bytearray(tamanho)))

    def escrever(self, endereco: int, dados: bytes) -> None:
        for base, bloco in self.regioes:
            if base <= endereco and endereco + len(dados) <= base + len(bloco):
                bloco[endereco - base:endereco - base + len(dados)] = dados
                return
        raise ValueError(f"0x{endereco:08X} sem região")

    def u32(self, endereco: int, valor: int) -> None:
        self.escrever(endereco, struct.pack(">I", valor))

    def f32(self, endereco: int, valor: float) -> None:
        self.escrever(endereco, struct.pack(">f", valor))

    def ler(self, endereco: int, tamanho: int):
        for base, bloco in self.regioes:
            if base <= endereco and endereco + tamanho <= base + len(bloco):
                return bytes(bloco[endereco - base:endereco - base + tamanho])
        return None


def test_descrever_alvo_encontra_slot7() -> None:
    bc = 0x929EA3A0
    memoria = MemoriaFalsa()
    memoria.bloco(bc, 0x300)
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
    assert cap.descrever_alvo(MemoriaFalsa(), 0, [0] * 33)["nulo"] is True


def test_localizar_usa_a_lista_de_objetos_da_cena() -> None:
    memoria = MemoriaFalsa()
    memoria.bloco(0x8046D8C8, 0x10)
    memoria.bloco(0x80471A18, 4)
    memoria.bloco(0x805706E8, 4)
    memoria.bloco(0x90000000, 0x200)
    memoria.u32(0x805706E8, 7)
    memoria.u32(0x80471A18, 0)
    memoria.u32(0x8046D8D0, 0x90000000)      # cabeça da lista da cena
    memoria.u32(0x90000000, 0)                 # próximo = nulo
    memoria.u32(0x90000008, 0x90000100)        # objeto do nó
    memoria.u32(0x90000100 + 0x84, 0x1F41)
    memoria.u32(0x90000100 + 0x88, 1)
    memoria.u32(0x90000100 + 0x90, 0x2000000)
    busca = cap.localizar_controladores(memoria)
    assert busca["cena_0x805706E8"] == 7
    assert len(busca["instancias_validadas"]) == 1
    assert busca["instancias_validadas"][0]["endereco"] == 0x90000100
    assert busca["instancias_validadas"][0]["flags_descritor_0x90"] == "0x02000000"


def test_localizar_cena_diferente_de_7_nao_valida() -> None:
    memoria = MemoriaFalsa()
    memoria.bloco(0x805706E8, 4)
    memoria.u32(0x805706E8, 9)
    busca = cap.localizar_controladores(memoria)
    assert busca["instancias_validadas"] == []
    assert "cena 7" in busca["motivo"]


def test_localizar_lista_sem_o_id_nao_valida() -> None:
    memoria = MemoriaFalsa()
    memoria.bloco(0x8046D8C8, 0x10)
    memoria.bloco(0x80471A18, 4)
    memoria.bloco(0x805706E8, 4)
    memoria.bloco(0x90000000, 0x200)
    memoria.u32(0x805706E8, 7)
    memoria.u32(0x8046D8D0, 0x90000000)
    memoria.u32(0x90000000, 0)
    memoria.u32(0x90000008, 0x90000100)
    memoria.u32(0x90000100 + 0x84, 0x1234)
    memoria.u32(0x90000100 + 0x88, 1)
    assert cap.localizar_controladores(memoria)["instancias_validadas"] == []


def test_resumo_amostras_filtra_incoerentes_e_identidade_invalida() -> None:
    amostras = [
        # coerente, identidade válida, +0xAC = 0
        {"timestamp": "t1", "controlador": {"modo_montaria_0xAC": 0, "alvo_0xBC": "0x00000000"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": []},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True,
         "amostra_coerente": True, "identidade_ainda_valida": True},
        # coerente, identidade válida, +0xAC = 1, alvo no slot 7
        {"timestamp": "t2", "controlador": {"modo_montaria_0xAC": 1, "alvo_0xBC": "0x929EA3A0"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": [7]},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True,
         "amostra_coerente": True, "identidade_ainda_valida": True},
        # incoerente (frame mudou): deve ser descartada
        {"timestamp": "t3", "controlador": {"modo_montaria_0xAC": 1, "alvo_0xBC": "0x929EA3A0"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": [7]},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True,
         "amostra_coerente": False, "identidade_ainda_valida": True},
        # identidade invalidada: descartada
        {"timestamp": "t4", "controlador": {"modo_montaria_0xAC": 1, "alvo_0xBC": "0x929EA3A0"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": [7]},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True,
         "amostra_coerente": True, "identidade_ainda_valida": False},
    ]
    resumo = cap.resumo_amostras(amostras)
    assert resumo["quantidade_amostras"] == 2      # só as coerentes e válidas
    assert resumo["amostras_com_0xAC_igual_1"] == 1
    assert resumo["amostras_com_0xBC_nao_nulo"] == 1
    assert resumo["slots_pool_alvo_0xBC"] == [7]
    assert resumo["destinos_0xBC_distintos"] == ["0x929EA3A0"]
    assert resumo["primeira_amostra_0xAC_igual_1"] == "t2"
