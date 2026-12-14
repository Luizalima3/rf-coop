"""Testes offline do modelo de leitura do pool de cena (sem Dolphin)."""

from __future__ import annotations

import struct
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from core import pool_cena


class MemoriaFalsa:
    """RAM minima com a mesma interface de leitura do dolphin-memory-engine."""

    def __init__(self, base: int, tamanho: int) -> None:
        self.base = base
        self.dados = bytearray(tamanho)
        self.escritas = 0

    def read_bytes(self, endereco: int, tamanho: int) -> bytes:
        inicio = endereco - self.base
        if inicio < 0 or inicio + tamanho > len(self.dados):
            raise RuntimeError("leitura fora da memoria simulada")
        return bytes(self.dados[inicio:inicio + tamanho])

    def escrever(self, endereco: int, dados: bytes) -> None:
        self.escritas += 1
        inicio = endereco - self.base
        self.dados[inicio:inicio + len(dados)] = dados


def test_cena_endereco_usa_indice_e_passo() -> None:
    assert pool_cena.cena_endereco(0) == 0x8046D8C8
    assert pool_cena.cena_endereco(1) == 0x80471A18
    assert pool_cena.cena_endereco(7) == 0x8046D8C8 + 7 * 0x4150


def test_registro_e_campos_equivalentes_as_duas_formas_do_assembly() -> None:
    cena = pool_cena.cena_endereco(3)
    for indice in (0, 1, 13, 49):
        entrada = pool_cena.entrada_endereco(cena, indice)
        assert pool_cena.campos_endereco(cena, indice) == entrada + 0x7A4
        assert pool_cena.campos_endereco(cena, indice) == (
            pool_cena.registro_endereco(cena, indice) + 0x74
        )


def test_capacidade_maxima_cabe_exatamente_antes_da_contagem() -> None:
    assert pool_cena.MAX_ENTRADAS == 50
    cena = pool_cena.cena_endereco(0)
    fim = pool_cena.registro_endereco(cena, pool_cena.MAX_ENTRADAS - 1) + pool_cena.DRAW_STRIDE
    assert fim == cena + pool_cena.DRAW_COUNT


@pytest.mark.parametrize("valor", [0, 1, 14, 49, 50])
def test_contagem_valida(valor: int) -> None:
    assert pool_cena.validar_contagem(valor) == valor


@pytest.mark.parametrize("valor", [-1, 51, 0x1000])
def test_contagem_invalida(valor: int) -> None:
    with pytest.raises(ValueError, match="fora da faixa"):
        pool_cena.validar_contagem(valor)


def test_indice_de_registro_fora_da_capacidade() -> None:
    cena = pool_cena.cena_endereco(0)
    with pytest.raises(ValueError, match="fora de"):
        pool_cena.registro_endereco(cena, pool_cena.MAX_ENTRADAS)


@pytest.mark.parametrize(
    ("valor", "esperado"),
    [
        (0x8046D8C8, True),
        (0x91DBB480, True),
        (0x92A05990, True),
        (0, False),
        (0x1, False),
        (0x8046D8CA, False),  # desalinhado
        (0x81800000, False),  # fim de MEM1
        (0x7FFFFFFC, False),
        (0x94000000, False),  # fim de MEM2
    ],
)
def test_ponteiro_plausivel(valor: int, esperado: bool) -> None:
    assert pool_cena.ponteiro_plausivel(valor) is esperado


def test_janela_de_tempo_por_bits() -> None:
    assert pool_cena.janela_tempo(0) is None
    assert pool_cena.janela_tempo(0x2000) == 0
    assert pool_cena.janela_tempo(0x1000) == 1
    assert pool_cena.janela_tempo(0x800) == 2
    assert pool_cena.janela_tempo(0x1800) == 2  # 0x800 tem prioridade


def test_filtro_de_tempo_usa_par_de_bytes_da_tabela() -> None:
    tabela = bytes([6, 10, 17, 19, 4, 0, 5, 9, 12, 14])
    assert pool_cena.limites_tempo(0, tabela, 1) is None
    assert pool_cena.limites_tempo(0x800, tabela, 0) == (17, 19)
    assert pool_cena.limites_tempo(0x1000, tabela, 0) == (10, 17)
    assert pool_cena.limites_tempo(0x2000, tabela, 0) == (6, 10)
    assert pool_cena.passa_filtro_tempo(0, tabela, 0, 0) is True
    assert pool_cena.passa_filtro_tempo(0x2000, tabela, 0, 6) is True
    assert pool_cena.passa_filtro_tempo(0x2000, tabela, 0, 10) is False
    assert pool_cena.passa_filtro_tempo(0x800, tabela, 1, 10) is True
    assert pool_cena.passa_filtro_tempo(0x800, tabela, 1, 12) is False


def test_decodifica_registro_big_endian() -> None:
    cena = pool_cena.cena_endereco(2)
    dados = struct.pack(">IIIfII", 0x92A020C0, 0x92A05990, 4, 1.0, 0, 0x800)
    registro = pool_cena.RegistroDesenho.de_bytes(5, cena, dados)
    assert registro.indice == 5
    assert registro.node_a == 0x92A020C0
    assert registro.entidade == 0x92A05990
    assert registro.mascara == 4
    assert registro.limiar == 1.0
    assert registro.ativo == 0
    assert registro.flags_tempo == 0x800
    assert registro.campos == pool_cena.campos_endereco(cena, 5)
    assert registro.como_dicionario()["janela_tempo"] == 2


def test_le_cena_completa_da_memoria_simulada_sem_escrever() -> None:
    base = pool_cena.CENA_BASE
    memoria = MemoriaFalsa(base, 0x10000)
    indice = 2
    cena = pool_cena.cena_endereco(indice)
    memoria.escrever(base + pool_cena.CENA_INDICE, struct.pack(">I", indice))
    memoria.escrever(cena + pool_cena.DRAW_COUNT, struct.pack(">i", 3))
    esperados = [
        (0x92A020C0, 0x92A05990, 1, 1.0, 0, 0),
        (0x91DBB480, 0x91CFBD18, 2, 0.5, 1, 0x1000),
        (0x91DBB500, 0x91CFBDC0, 4, 0.25, 1, 0x800),
    ]
    for i, valores in enumerate(esperados):
        memoria.escrever(
            pool_cena.registro_endereco(cena, i) + pool_cena.CAMPO_NODE_A,
            struct.pack(">IIIfII", *valores),
        )
    escritas_antes = memoria.escritas

    leitura = pool_cena.ler_cena(memoria)

    assert memoria.escritas == escritas_antes  # a leitura nao escreve
    assert leitura.cena == cena
    assert leitura.indice_cena == indice
    assert leitura.contagem == 3
    assert [r.node_a for r in leitura.registros] == [e[0] for e in esperados]
    assert [r.entidade for r in leitura.registros] == [e[1] for e in esperados]
    assert all(len(bruto) == pool_cena.DRAW_STRIDE for bruto in leitura.brutos)


def test_le_cena_recusa_contagem_acima_da_capacidade() -> None:
    memoria = MemoriaFalsa(pool_cena.CENA_BASE, 0x5000)
    memoria.escrever(
        pool_cena.CENA_BASE + pool_cena.DRAW_COUNT, struct.pack(">i", 51)
    )
    with pytest.raises(ValueError, match="fora da faixa"):
        pool_cena.ler_cena(memoria, indice_cena=0)


def test_le_cena_recusa_cena_fora_da_ram() -> None:
    memoria = MemoriaFalsa(pool_cena.CENA_BASE, 0x5000)
    with pytest.raises(ValueError, match="fora das regioes"):
        pool_cena.ler_cena(memoria, indice_cena=0x500)


# ---------- gates de visibilidade e camadas ----------

@pytest.mark.parametrize(
    ("flags", "limite", "esperado"),
    [
        (0x3036, 0, True),    # 0x3010 presente; sem limite global
        (0x3036, 1, True),    # limite ativo, mas bit 0x2 (cull off) presente
        (0x3034, 1, False),   # limite ativo e bit 0x2 ausente
        (0x3034, 0, True),    # sem limite global, 0x2 nao importa
        (0x2036, 0, False),   # falta 0x1000
        (0x1036, 0, False),   # falta 0x2000
        (0x3006, 0, False),   # falta 0x10
    ],
)
def test_teste_visibilidade(flags: int, limite: int, esperado: bool) -> None:
    assert pool_cena.teste_visibilidade(flags, limite) is esperado


@pytest.mark.parametrize(
    ("mascara", "esperado"),
    [
        (0, ()),
        (1, (1,)),
        (2, (2,)),
        (4, (4,)),
        (6, (2, 4)),
        (7, (1, 2, 4)),
    ],
)
def test_camadas_nao_sao_unidas(mascara: int, esperado: tuple) -> None:
    assert pool_cena.camadas_que_passam(mascara) == esperado


def test_tempo_indeterminado_nao_vira_passa() -> None:
    with pytest.raises(ValueError):
        pool_cena.passa_filtro_tempo(0x800, b"", 0, 0)
    with pytest.raises(ValueError):
        pool_cena.limites_tempo(0x800, b"\0" * 5, 1)


def test_avaliacao_marca_indeterminado_quando_faltam_dados() -> None:
    sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
    import inspecao_pool_cena as inspecao

    cena = pool_cena.cena_endereco(0)
    registro = pool_cena.RegistroDesenho.de_bytes(
        0, cena, struct.pack(">IIIfII", 0x92A020C0, 0x92A05990, 2, 1.0, 0, 0x800)
    )
    memoria = MemoriaFalsa(pool_cena.CENA_BASE, 0x10000)
    dados = inspecao._avaliar_registro(
        memoria, registro, tabela=None, indice_tempo=None, valor_tempo=None,
        limite_global=None,
    )
    assert dados["filtro_tempo"]["resultado"] == "indeterminado"
    assert dados["visibilidade"]["resultado"] == "indeterminado"
    assert all(
        not camada["callback_elegivel"]
        for camada in dados["avaliacao_por_camada"].values()
    )


def test_avaliacao_sem_janela_aprova_tempo_sem_tabela() -> None:
    sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
    import inspecao_pool_cena as inspecao

    cena = pool_cena.cena_endereco(0)
    registro = pool_cena.RegistroDesenho.de_bytes(
        0, cena, struct.pack(">IIIfII", 0x92A020C0, 0x92A05990, 2, 1.0, 0, 0)
    )
    memoria = MemoriaFalsa(pool_cena.CENA_BASE, 0x10000)
    dados = inspecao._avaliar_registro(
        memoria, registro, tabela=None, indice_tempo=None, valor_tempo=None,
        limite_global=None,
    )
    assert dados["filtro_tempo"]["resultado"] is True
    assert dados["filtro_tempo"]["limites"] is None
