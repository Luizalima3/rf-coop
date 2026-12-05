"""Assistente para localizar candidatos a buffers de botões."""

from __future__ import annotations

import numpy as np

from .conexao import Memoria
from .scanner import REGIOES, TAMANHO_BLOCO


def _capturar_bytes(memoria: Memoria) -> dict[int, bytes]:
    """Captura bytes uma vez para derivar candidatos u16 e u32."""
    resultado: dict[int, bytes] = {}
    for _, (inicio, total) in REGIOES.items():
        for deslocamento in range(0, total, TAMANHO_BLOCO):
            comprimento = min(TAMANHO_BLOCO, total - deslocamento)
            resultado[inicio + deslocamento] = memoria.read_bytes(inicio + deslocamento, comprimento)
    return resultado


def _encontrar_diferencas(
    repouso: dict[int, bytes], apertado: dict[int, bytes], tamanho: int
) -> dict[int, int]:
    """Retorna endereços e bits alterados para uma largura numérica."""
    formato = ">u2" if tamanho == 2 else ">u4"
    diferencas: dict[int, int] = {}
    for base, dados in repouso.items():
        antes = np.frombuffer(dados[:len(dados) - len(dados) % tamanho], dtype=formato)
        depois = np.frombuffer(apertado[base][:len(dados) - len(dados) % tamanho], dtype=formato)
        indices = np.flatnonzero(antes != depois)
        for indice in indices:
            diferencas[base + int(indice) * tamanho] = int(antes[indice] ^ depois[indice])
    return diferencas


def executar_assistente(memoria: Memoria) -> dict[tuple[int, int], dict[str, int]]:
    """Constrói uma tabela de candidatos e dos bits que mudam por botão."""
    botoes = ("A", "B", "+", "1", "2", "direcional")
    layout: dict[tuple[int, int], dict[str, int]] = {}
    print("\nSerão observadas palavras de 16 e 32 bits.")
    input("Solte todos os botões e pressione Enter para capturar o repouso: ")
    repouso = _capturar_bytes(memoria)
    for botao in botoes:
        input(f"Solte todos os botões, segure somente {botao} e pressione Enter: ")
        apertado = _capturar_bytes(memoria)
        quantidades = {}
        for tamanho in (2, 4):
            diferencas = _encontrar_diferencas(repouso, apertado, tamanho)
            quantidades[tamanho] = len(diferencas)
            for endereco, bits in diferencas.items():
                layout.setdefault((endereco, tamanho), {})[botao] = bits
        print(
            f"Endereços alterados ao segurar {botao}: "
            f"u16={quantidades[2]}, u32={quantidades[4]}"
        )
    print("\nCandidatos com bits observados:")
    for (endereco, tamanho), bits in sorted(layout.items()):
        print(f"0x{endereco:08X} ({tamanho * 8} bits): " + ", ".join(f"{botao}=0x{valor:X}" for botao, valor in bits.items()))
    return layout


def comparar_canais(memoria: Memoria, candidatos: list[tuple[int, int]]) -> list[tuple[int, int]]:
    """Compara candidatos antes/depois de pressionar A no segundo controle."""
    input("Conecte/ative o segundo controle no Dolphin e pressione Enter: ")
    antes = {(endereco, tamanho): memoria.read_bytes(endereco, tamanho) for endereco, tamanho in candidatos}
    input("Segure A no segundo controle e pressione Enter: ")
    resultados = []
    for endereco, tamanho in candidatos:
        valor = memoria.read_bytes(endereco, tamanho)
        if valor != antes[(endereco, tamanho)]:
            atual = int.from_bytes(valor, "big")
            resultados.append((endereco, atual))
            print(f"Canal 1 mudou em 0x{endereco:08X}: 0x{atual:0{tamanho * 2}X}")
    return resultados
