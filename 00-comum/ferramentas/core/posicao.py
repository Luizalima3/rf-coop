"""Assistente guiado para localizar grupos de coordenadas."""

from __future__ import annotations

import struct

import numpy as np

from .scanner import Scanner


def buscar_grupos(
    scanner: Scanner,
    frente: dict[int, float],
    tras: dict[int, float],
    limite: int = 50,
) -> list[dict[str, int | float]]:
    """Pontua trincas X/Y/Z consecutivas, incluindo Y que não se alterou."""
    valores = {int(end): float(val) for end, val in zip(scanner.enderecos, scanner.valores)}
    grupos: list[dict[str, int | float]] = []
    for endereco in frente.keys() & tras.keys():
        end_y, end_z = endereco + 4, endereco + 8
        eixos = [
            i for i, alvo in ((0, endereco), (2, end_z))
            if alvo in frente and alvo in tras and frente[alvo] != 0 and tras[alvo] != 0
        ]
        if len(eixos) != 2:
            continue
        opostos = sum(frente[endereco + i * 4] * tras[endereco + i * 4] < 0 for i in eixos)
        if not opostos:
            continue
        amplitude = sum(
            abs(frente[endereco + i * 4]) + abs(tras[endereco + i * 4])
            for i in eixos
        )
        plausibilidade = opostos * 100 + len(eixos) * 10 + min(amplitude, 100)
        x_atual = valores.get(
            endereco, struct.unpack(">f", scanner.memoria.read_bytes(endereco, 4))[0]
        )
        y_atual = struct.unpack(">f", scanner.memoria.read_bytes(end_y, 4))[0]
        z_atual = struct.unpack(">f", scanner.memoria.read_bytes(end_z, 4))[0]
        grupos.append({
            "x": endereco,
            "y": end_y,
            "z": end_z,
            "pontuacao": plausibilidade,
            "x_atual": x_atual,
            "y_atual": y_atual,
            "z_atual": z_atual,
        })
    return sorted(grupos, key=lambda grupo: float(grupo["pontuacao"]), reverse=True)[:limite]


def executar_assistente(scanner: Scanner) -> list[dict[str, int | float]]:
    """Executa a sequência parada/frente/trás e imprime candidatos."""
    print("Vamos procurar coordenadas. Não altere a câmera durante cada etapa.")
    scanner.primeira_busca("float32", ["MEM1", "MEM2"], "desconhecido")
    amostras: dict[str, dict[int, float]] = {}
    for etapa, filtro in (("Fique parado", "nao_mudou"), ("Ande para frente", "mudou"), ("Ande para trás", "mudou")):
        input(f"\n{etapa}; depois pressione Enter para capturar: ")
        enderecos_antes = scanner.enderecos
        valores_antes = scanner.valores
        scanner.filtrar(filtro)
        valores_antes_por_indice = np.searchsorted(enderecos_antes, scanner.enderecos)
        diferencas = scanner.valores.astype(np.float64) - valores_antes[valores_antes_por_indice].astype(np.float64)
        nome = "frente" if "frente" in etapa.lower() else "tras" if "trás" in etapa.lower() else "parado"
        amostras[nome] = {
            int(endereco): float(delta)
            for endereco, delta in zip(scanner.enderecos, diferencas)
            if delta != 0
        }
        print(f"Candidatos restantes: {len(scanner.enderecos):,}")
    grupos = buscar_grupos(scanner, amostras["frente"], amostras["tras"])
    print("\nGrupos candidatos X / Y / Z:")
    for grupo in grupos:
        print(
            f"X={int(grupo['x']):08X} Y={int(grupo['y']):08X} "
            f"Z={int(grupo['z']):08X} (pontuação {grupo['pontuacao']})"
        )
    return grupos
