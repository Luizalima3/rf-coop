"""Teste ao vivo passo 3: procura candidatos de posição do jogador.

Fluxo guiado no terminal: repouso -> andar para frente -> andar para trás.
Imprime os grupos X/Y/Z mais plausíveis ao final.
"""

from __future__ import annotations

import 01-engenharia-reversa/executavel/sys

01-engenharia-reversa/executavel/sys.path.insert(0, __import__("os").path.dirname(__file__))

import numpy as np

from core.conexao import ConexaoDolphin
from core.posicao import buscar_grupos
from core.scanner import Scanner


def main() -> None:
    print("Conectando ao Dolphin...")
    conexao = ConexaoDolphin()
    if not conexao.conectar():
        print("Dolphin não hookado.")
        return
    scanner = Scanner(conexao)
    print("Primeira busca float32 em MEM1+MEM2 (pode demorar ~1 min)...")
    total = scanner.primeira_busca("float32", ["MEM1", "MEM2"], "desconhecido")
    print(f"Busca inicial: {total:,} candidatos.")
    amostras: dict[str, dict[int, float]] = {}
    for etapa, filtro in (("Fique PARADO", "nao_mudou"), ("Ande PARA FRENTE", "mudou"), ("Ande PARA TRÁS", "mudou")):
        input(f"\n{etapa}; Enter quando terminar a etapa: ")
        antes_end = scanner.enderecos
        antes_val = scanner.valores
        scanner.filtrar(filtro)
        indices = np.searchsorted(antes_end, scanner.enderecos)
        diferencas = scanner.valores.astype(np.float64) - antes_val[indices].astype(np.float64)
        nome = "frente" if "FRENTE" in etapa else "tras" if "TRÁS" in etapa else "parado"
        amostras[nome] = {
            int(end): float(delta) for end, delta in zip(scanner.enderecos, diferencas) if delta != 0
        }
        print(f"Restaram {len(scanner.enderecos):,} candidatos.")
    grupos = buscar_grupos(scanner, amostras.get("frente", {}), amostras.get("tras", {}))
    print("\n=== Grupos X/Y/Z mais plausíveis ===")
    for grupo in grupos[:20]:
        print(
            f"X={int(grupo['x']):08X} Y={int(grupo['y']):08X} Z={int(grupo['z']):08X} "
            f"(pontuação {grupo['pontuacao']}) | atual X={grupo['x_atual']:.2f} "
            f"Y={grupo['y_atual']:.2f} Z={grupo['z_atual']:.2f}"
        )
    if grupos:
        input("Pressione Enter para encerrar sem alterar nada: ")


if __name__ == "__main__":
    main()
