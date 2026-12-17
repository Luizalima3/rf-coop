"""Testes da captura v2 do controlador 0x8036F2C8 com memória simulada."""

from __future__ import annotations

import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))

import capturar_controlador_8036F2C8_v2 as cap

OBJ = 0x90000100
NO = 0x90000000
BC = 0x929EA3A0


class MemoriaFalsa:
    """Regiões independentes, com contador de frame opcional e mudanças programadas."""

    def __init__(self) -> None:
        self.regioes: list[tuple[int, bytearray]] = []
        self.leituras: dict[int, int] = {}
        self.frame_avanca = False
        self.mudar_apos: dict[tuple[int, int], bytes] = {}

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
        n = self.leituras.get(endereco, 0) + 1
        self.leituras[endereco] = n
        if self.frame_avanca and endereco == cap.FRAME:
            anterior = struct.unpack(">I", bytes(self._bruto(endereco, 4)))[0]
            self.escrever(endereco, struct.pack(">I", anterior + 1))
        if (endereco, n) in self.mudar_apos:
            return self.mudar_apos[(endereco, n)]
        return self._bruto(endereco, tamanho)

    def _bruto(self, endereco: int, tamanho: int):
        for base, bloco in self.regioes:
            if base <= endereco and endereco + tamanho <= base + len(bloco):
                return bytes(bloco[endereco - base:endereco - base + tamanho])
        return None


def montar() -> MemoriaFalsa:
    m = MemoriaFalsa()
    m.bloco(0x805706E0, 0xB14)   # cobre 0x805706E0, 0x80570FF4, 0x8057118C, 0x805711EC
    m.bloco(0x8046D8C8, 0x10)    # lista da cena em +8
    m.bloco(0x80471A18, 4)
    m.bloco(0x804863D8, 33 * 4)  # pool
    m.bloco(NO, 0x10)
    m.bloco(OBJ, 0x400)
    m.bloco(BC, 0x300)
    m.u32(0x80471A18, 0)
    m.u32(0x8046D8D0, NO)
    m.u32(NO, 0)
    m.u32(NO + 8, OBJ)
    for chave in (0x805706E8,):
        m.u32(chave, 7)
    m.u32(0x80570FF4, 100)
    m.u32(0x8057118C, 8)
    m.u32(0x805706E0, 4)
    m.u32(0x805711EC, 0)
    m.u32(OBJ, 0x8036F2C8)
    m.u32(OBJ + 0x84, 0x1F41)
    m.u32(OBJ + 0x88, 1)
    m.u32(OBJ + 0x90, 0x2000000)
    m.u32(OBJ + 0xAC, 0)
    m.u32(OBJ + 0xBC, 0)
    for off, valor in ((0x04, 1.0), (0x08, 2.0), (0x0C, 3.0), (0x14, 0.5),
                       (0x30 * 4, 11), (0x31 * 4, 12), (0x57 * 4, 1.5),
                       (0x58 * 4, 2.5), (0x59 * 4, 3.5)):
        if off in (0x30 * 4, 0x31 * 4):
            m.u32(OBJ + off, valor)
        else:
            m.f32(OBJ + off, valor)
    m.u32(0x804863D8 + 7 * 4, BC)
    m.u32(BC, 0x80363E80)
    return m


def test_captura_valida() -> None:
    amostra = cap.capturar_amostra(montar(), OBJ, "teste")
    assert amostra["identidade_ainda_valida"] is True
    assert amostra["amostra_coerente"] is True
    assert amostra["registrado_na_lista"] is True
    assert amostra["controlador"]["vtable"] == "0x8036F2C8"
    assert amostra["controlador"]["campo_indice_0x30"] == 11
    assert amostra["controlador"]["camera_57_59"] == [1.5, 2.5, 3.5]


def test_remocao_da_lista_invalida_identidade() -> None:
    memoria = montar()
    memoria.u32(0x8046D8D0, 0)  # remove o nó da lista
    amostra = cap.capturar_amostra(memoria, OBJ, "teste")
    assert amostra["registrado_na_lista"] is False
    assert amostra["identidade_ainda_valida"] is False


def test_frame_mudando_invalida_coerencia() -> None:
    memoria = montar()
    memoria.frame_avanca = True
    amostra = cap.capturar_amostra(memoria, OBJ, "teste")
    assert amostra["frame_ini"] != amostra["frame_fim"]
    assert amostra["amostra_coerente"] is False


def test_bc_mudando_invalida_coerencia() -> None:
    memoria = montar()
    memoria.mudar_apos[(OBJ + 0xBC, 2)] = struct.pack(">I", 0x929EA400)
    amostra = cap.capturar_amostra(memoria, OBJ, "teste")
    assert amostra["controlador"]["alvo_0xBC"] != amostra["alvo_0xBC_releitura"]
    assert amostra["amostra_coerente"] is False


def test_localizar_percorre_a_lista_e_conta_dois() -> None:
    memoria = montar()
    memoria.bloco(NO, 0x20)
    memoria.bloco(0x90000200, 0x100)
    memoria.u32(NO, 0x90000010)       # segundo nó
    memoria.u32(0x90000010, 0)
    memoria.u32(0x90000018, 0x90000200)
    memoria.u32(0x90000200 + 0x84, 0x1F41)
    memoria.u32(0x90000200 + 0x88, 1)
    busca = cap.localizar_controladores(memoria)
    assert len(busca["instancias_validadas"]) == 2


def test_localizar_aborta_se_indice_ilegivel() -> None:
    memoria = MemoriaFalsa()
    memoria.bloco(0x805706E8, 4)
    memoria.u32(0x805706E8, 7)
    busca = cap.localizar_controladores(memoria)
    assert "erro" in busca
    assert busca["instancias_validadas"] == []


def test_resumo_filtra_incoerentes_e_identidade_invalida() -> None:
    amostras = [
        {"timestamp": "t1", "controlador": {"modo_montaria_0xAC": 0, "alvo_0xBC": "0x00000000"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": []},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True,
         "amostra_coerente": True, "identidade_ainda_valida": True},
        {"timestamp": "t2", "controlador": {"modo_montaria_0xAC": 1, "alvo_0xBC": "0x929EA3A0"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": [7]},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True,
         "amostra_coerente": True, "identidade_ainda_valida": True},
        {"timestamp": "t3", "controlador": {"modo_montaria_0xAC": 1, "alvo_0xBC": "0x929EA3A0"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": [7]},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True,
         "amostra_coerente": False, "identidade_ainda_valida": True},
        {"timestamp": "t4", "controlador": {"modo_montaria_0xAC": 1, "alvo_0xBC": "0x929EA3A0"},
         "alvo_0xBC_detalhe": {"slots_pool_correspondentes": [7]},
         "gate_script_bit_3_ativo": True, "gate_script_scene_7": True,
         "amostra_coerente": True, "identidade_ainda_valida": False},
    ]
    resumo = cap.resumo_amostras(amostras)
    assert resumo["quantidade_amostras"] == 2
    assert resumo["amostras_descartadas"] == 2
    assert resumo["amostras_com_0xAC_igual_1"] == 1
    assert resumo["slots_pool_alvo_0xBC"] == [7]
    assert resumo["primeira_amostra_0xAC_igual_1"] == "t2"
