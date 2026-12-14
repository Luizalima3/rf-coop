"""Modelo somente-leitura dos registros de desenho da cena (FUN_80089454).

Layout comprovado por assembly do DOL (RUFEMV rev 0):

- cena      = 0x8046D8C8 + indice * 0x4150          (FUN_8008BF14)
- indice    = *(u32 *)(0x8046D8C8 + 0x4150)         (DAT_80471A18)
- contagem  = *(s32 *)(cena + 0x2288)                (laco de FUN_80089454)
- registro  = cena + 0x730 + i * 0x8C                (vetor espacial + campos)
- campos    = registro + 0x74
              = cena + i * 0x8C + 0x7A4             (forma usada no decomp)

O limite de 50 registros vem do layout: (0x2288 - 0x730) / 0x8C = 50, o
mesmo limite usado pelo populador FUN_80086DE8 (contagem < 0x32).

Este modulo nao escreve na memoria do jogo e nao importa o Dolphin.
"""

from __future__ import annotations

import struct
from dataclasses import dataclass
from typing import Protocol

# Base da tabela de cenas e passo entre cenas.
CENA_BASE = 0x8046D8C8
CENA_STRIDE = 0x4150
CENA_INDICE = 0x4150

# Registro por entrada da cena.
DRAW_STRIDE = 0x8C
REGISTRO_OFF = 0x730
DRAW_OFF = 0x7A4  # REGISTRO_OFF + 0x74
DRAW_COUNT = 0x2288
DRAW_CAMPOS = 0x18

# Offsets dos campos relativos ao inicio do registro (base 0x730).
CAMPO_NODE_A = 0x74
CAMPO_ENTIDADE = 0x78
CAMPO_MASCARA = 0x7C
CAMPO_LIMIAR = 0x80
CAMPO_ATIVO = 0x84
CAMPO_FLAGS_TEMPO = 0x88

# Offsets absolutos dentro da cena (forma usada pela descompilacao).
CAMPO_NODE_A_ABS = REGISTRO_OFF + CAMPO_NODE_A
CAMPO_ENTIDADE_ABS = REGISTRO_OFF + CAMPO_ENTIDADE
CAMPO_MASCARA_ABS = REGISTRO_OFF + CAMPO_MASCARA
CAMPO_LIMIAR_ABS = REGISTRO_OFF + CAMPO_LIMIAR
CAMPO_ATIVO_ABS = REGISTRO_OFF + CAMPO_ATIVO
CAMPO_FLAGS_TEMPO_ABS = REGISTRO_OFF + CAMPO_FLAGS_TEMPO

MAX_ENTRADAS = (DRAW_COUNT - REGISTRO_OFF) // DRAW_STRIDE  # 50

# Regioes de RAM do Wii enderecadas pelo jogo.
MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)
REGIOES_RAM = (MEM1, MEM2)

# Bits de +0x88 (flags de horario) usados por FUN_80089454.
FLAG_TEMPO_MASCARA = 0x3800
FLAG_TEMPO_JANELA_0 = 0x800
FLAG_TEMPO_JANELA_1 = 0x1000

# Tabela estatica de 5 bytes por indice em 0x8034FD78 (DOL).
TABELA_TEMPO = 0x8034FD78
TABELA_TEMPO_PASSO = 5

# Limite global de desenho consultado por FUN_800450E8 (DAT_803C1C90).
LIMITE_DESENHO = 0x803C1C90

# Mascaras de camada realmente usadas pelo chamador (1, 2 e 4).
CAMADAS = (1, 2, 4)


class LeitorMemoria(Protocol):
    """Interface minima: apenas leitura."""

    def read_bytes(self, endereco: int, tamanho: int) -> bytes: ...


def cena_endereco(indice: int, base: int = CENA_BASE) -> int:
    """Endereco da cena ``indice`` (equivalente a FUN_8008BF14)."""
    if not isinstance(indice, int) or indice < 0:
        raise ValueError(f"indice de cena invalido: {indice!r}")
    return (base + indice * CENA_STRIDE) & 0xFFFFFFFF


def entrada_endereco(cena: int, indice: int) -> int:
    """Base usada pelo laco: cena + i*0x8C (os campos ficam em +0x7A4)."""
    _validar_indice(indice)
    return cena + indice * DRAW_STRIDE


def registro_endereco(cena: int, indice: int) -> int:
    """Inicio do registro de 0x8C bytes: cena + 0x730 + i*0x8C."""
    return entrada_endereco(cena, indice) + REGISTRO_OFF


def campos_endereco(cena: int, indice: int) -> int:
    """Endereco de nodeA: cena + 0x7A4 + i*0x8C."""
    return entrada_endereco(cena, indice) + DRAW_OFF


def campo_endereco(cena: int, indice: int, campo: int) -> int:
    """Endereco absoluto de um campo relativo ao registro."""
    if not 0 <= campo <= DRAW_STRIDE - 4:
        raise ValueError(f"campo fora do registro: 0x{campo:X}")
    return registro_endereco(cena, indice) + campo


def _validar_indice(indice: int) -> None:
    if not isinstance(indice, int) or not 0 <= indice < MAX_ENTRADAS:
        raise ValueError(f"indice de entrada fora de 0..{MAX_ENTRADAS - 1}: {indice!r}")


def validar_contagem(valor: int) -> int:
    """Aceita apenas contagens que cabem antes do campo de contagem."""
    if not isinstance(valor, int) or not 0 <= valor <= MAX_ENTRADAS:
        raise ValueError(
            f"contagem {valor!r} fora da faixa valida 0..{MAX_ENTRADAS}"
        )
    return valor


def endereco_ram_plausivel(valor: int, tamanho: int = 4) -> bool:
    """True se [valor, valor+tamanho) cabe inteiramente em MEM1 ou MEM2."""
    if not isinstance(valor, int) or valor <= 0 or tamanho <= 0:
        return False
    return any(inicio <= valor and valor + tamanho <= fim for inicio, fim in REGIOES_RAM)


def ponteiro_plausivel(valor: int) -> bool:
    """Ponteiro alinhado e dentro de MEM1/MEM2 (nao prova que seja valido)."""
    return valor % 4 == 0 and endereco_ram_plausivel(valor, 4)


def janela_tempo(flags: int) -> int | None:
    """Indice da janela (0, 1 ou 2) em +0x88, ou None se 0x3800 == 0."""
    if not flags & FLAG_TEMPO_MASCARA:
        return None
    if flags & FLAG_TEMPO_JANELA_0:
        return 2
    if flags & FLAG_TEMPO_JANELA_1:
        return 1
    return 0


def teste_visibilidade(flags: int, limite_global: int) -> bool:
    """Reproduz FUN_80031774: flags 0x3010 e, se houver limite, flag 0x2."""
    if (flags & 0x3010) != 0x3010:
        return False
    if limite_global == 0:
        return True
    return bool(flags & 0x2)


def camadas_que_passam(mascara_registro: int, camadas: tuple[int, ...] = CAMADAS) -> tuple[int, ...]:
    """Camadas reais (1/2/4) cujo bit esta presente. Nao e a uniao das mascaras."""
    return tuple(camada for camada in camadas if mascara_registro & camada)


def limites_tempo(flags: int, tabela: bytes, indice: int) -> tuple[int, int] | None:
    """Par (min, max) da tabela de 5 bytes, ou None quando nao ha janela."""
    janela = janela_tempo(flags)
    if janela is None:
        return None
    if not 0 <= indice < 256 or len(tabela) < (indice + 1) * TABELA_TEMPO_PASSO:
        raise ValueError("indice ou tabela de tempo fora da faixa")
    base = indice * TABELA_TEMPO_PASSO
    return tabela[base + janela], tabela[base + janela + 1]


def passa_filtro_tempo(flags: int, tabela: bytes, indice: int, valor: int) -> bool:
    """Reproduz a decisao de FUN_80089454 para o callback de desenho."""
    limites = limites_tempo(flags, tabela, indice)
    if limites is None:
        return True
    minimo, maximo = limites
    return minimo <= valor < maximo


@dataclass(frozen=True)
class RegistroDesenho:
    """Campos de uma entrada, decodificados sem nomes semanticos nao provados."""

    indice: int
    entrada: int
    registro: int
    campos: int
    node_a: int
    entidade: int
    mascara: int
    limiar: float
    ativo: int
    flags_tempo: int

    @classmethod
    def de_bytes(cls, indice: int, cena: int, dados: bytes) -> "RegistroDesenho":
        if len(dados) < DRAW_CAMPOS:
            raise ValueError(
                f"registro {indice}: esperado {DRAW_CAMPOS} bytes, recebido {len(dados)}"
            )
        node_a, entidade, mascara, limiar, ativo, flags = struct.unpack(
            ">IIIfII", dados[:DRAW_CAMPOS]
        )
        return cls(
            indice=indice,
            entrada=entrada_endereco(cena, indice),
            registro=registro_endereco(cena, indice),
            campos=campos_endereco(cena, indice),
            node_a=node_a,
            entidade=entidade,
            mascara=mascara,
            limiar=limiar,
            ativo=ativo,
            flags_tempo=flags,
        )

    def como_dicionario(self) -> dict[str, object]:
        return {
            "indice": self.indice,
            "entrada": f"0x{self.entrada:08X}",
            "registro": f"0x{self.registro:08X}",
            "campos": f"0x{self.campos:08X}",
            "node_a": f"0x{self.node_a:08X}",
            "node_a_plausivel": ponteiro_plausivel(self.node_a),
            "entidade": f"0x{self.entidade:08X}",
            "entidade_plausivel": ponteiro_plausivel(self.entidade),
            "mascara": f"0x{self.mascara:08X}",
            "limiar": self.limiar,
            "ativo": f"0x{self.ativo:08X}",
            "flags_tempo": f"0x{self.flags_tempo:08X}",
            "janela_tempo": janela_tempo(self.flags_tempo),
        }


@dataclass(frozen=True)
class LeituraCena:
    """Resultado de uma leitura completa e validada da cena."""

    cena: int
    indice_cena: int
    contagem: int
    registros: tuple[RegistroDesenho, ...]
    brutos: tuple[bytes, ...]


def ler_cena(
    memoria: LeitorMemoria,
    base: int = CENA_BASE,
    indice_cena: int | None = None,
) -> LeituraCena:
    """Le a cena inteira: indice, contagem validada e registros de 0x8C bytes."""
    if indice_cena is None:
        indice_cena = struct.unpack(">I", memoria.read_bytes(base + CENA_INDICE, 4))[0]
    cena = cena_endereco(indice_cena, base)
    if not endereco_ram_plausivel(cena, DRAW_COUNT + 4):
        raise ValueError(f"cena 0x{cena:08X} fora das regioes de RAM conhecidas")
    contagem = validar_contagem(
        struct.unpack(">i", memoria.read_bytes(cena + DRAW_COUNT, 4))[0]
    )
    registros = []
    brutos = []
    for indice in range(contagem):
        inicio = registro_endereco(cena, indice)
        bloco = memoria.read_bytes(inicio, DRAW_STRIDE)
        if len(bloco) != DRAW_STRIDE:
            raise ValueError(f"registro {indice}: leitura incompleta")
        brutos.append(bloco)
        registros.append(
            RegistroDesenho.de_bytes(indice, cena, bloco[CAMPO_NODE_A:DRAW_CAMPOS + CAMPO_NODE_A])
        )
    return LeituraCena(
        cena=cena,
        indice_cena=indice_cena,
        contagem=contagem,
        registros=tuple(registros),
        brutos=tuple(brutos),
    )
