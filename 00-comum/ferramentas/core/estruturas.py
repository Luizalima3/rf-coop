"""Dumps, diferenças e busca de ponteiros na memória do jogo."""

from __future__ import annotations

import struct
from dataclasses import dataclass

import numpy as np

from .conexao import Memoria
from .scanner import REGIOES, TAMANHO_BLOCO


@dataclass
class Dump:
    """Bytes capturados em um endereço base."""

    endereco: int
    dados: bytes


def criar_dump(memoria: Memoria, endereco: int, tamanho: int) -> Dump:
    """Captura N bytes a partir de um endereço."""
    if tamanho <= 0:
        raise ValueError("O tamanho do dump deve ser maior que zero.")
    return Dump(endereco, memoria.read_bytes(endereco, tamanho))


def exibir_dump(dump: Dump) -> None:
    """Imprime linhas de 16 bytes com interpretações big-endian."""
    print("offset    hex                                               u32          s32          float")
    for offset in range(0, len(dump.dados), 4):
        trecho = dump.dados[offset:offset + 4]
        hex_texto = trecho.hex(" ").upper()
        if len(trecho) == 4:
            u32, s32, flt = struct.unpack(">Iif", trecho)
            print(f"+{offset:06X}  {hex_texto:<47} {u32:>10} {s32:>12} {flt:>12.5g}")
        else:
            print(f"+{offset:06X}  {hex_texto}")


def comparar_dumps(primeiro: Dump, segundo: Dump) -> list[int]:
    """Lista offsets cujo byte mudou entre dois dumps."""
    tamanho = min(len(primeiro.dados), len(segundo.dados))
    mudancas = [i for i in range(tamanho) if primeiro.dados[i] != segundo.dados[i]]
    print(f"Offsets alterados: {len(mudancas)}")
    for offset in mudancas[:200]:
        print(f"+{offset:06X}: {primeiro.dados[offset]:02X} -> {segundo.dados[offset]:02X}")
    return mudancas


def achar_ponteiros(memoria: Memoria, alvo: int) -> list[tuple[int, int]]:
    """Varre MEM1/MEM2 por u32 que aponte para a struct anterior ao alvo."""
    resultados: list[tuple[int, int]] = []
    for regiao, (inicio, tamanho) in REGIOES.items():
        for deslocamento in range(0, tamanho, TAMANHO_BLOCO):
            comprimento = min(TAMANHO_BLOCO, tamanho - deslocamento)
            comprimento -= comprimento % 4
            dados = memoria.read_bytes(inicio + deslocamento, comprimento)
            valores = np.frombuffer(dados, dtype=">u4")
            offsets = np.flatnonzero((valores >= max(0, alvo - 0x400)) & (valores <= alvo))
            resultados.extend(
                (inicio + deslocamento + int(indice) * 4, int(valores[indice]) - alvo)
                for indice in offsets
            )
    for endereco, relativo in resultados:
        print(f"0x{endereco:08X} -> alvo {relativo:+#x} (ponteiro para alvo{relativo:+#x})")
    return resultados


def seguir_cadeia(memoria: Memoria, endereco: int, niveis: int = 3) -> list[int]:
    """Derefencia uma cadeia u32 até três níveis e retorna os valores encontrados."""
    if not 1 <= niveis <= 3:
        raise ValueError("A cadeia pode ter de 1 a 3 níveis.")
    cadeia = []
    atual = endereco
    for nivel in range(niveis):
        atual = struct.unpack(">I", memoria.read_bytes(atual, 4))[0]
        cadeia.append(atual)
        print(f"Nível {nivel + 1}: 0x{atual:08X}")
    return cadeia
