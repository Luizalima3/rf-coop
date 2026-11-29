"""Teste ao vivo: conecta ao Dolphin e valida os passos do mod.

Roda por conta do usuário, com o jogo aberto. Passos:
1. Conectar ao Dolphin.
2. Confirmar que o jogo responde (leitura e escrita de ida e volta).
3. Procurar candidatos de posição X/Y/Z do jogador por heurística de struct.
4. Mostrar os grupos mais plausíveis para o usuário validar visualmente.
"""

from __future__ import annotations

import struct
import sys

sys.path.insert(0, __import__("os").path.dirname(__file__))

from core.conexao import ConexaoDolphin
from core.posicao import buscar_grupos
from core.scanner import Scanner


def main() -> None:
    print("Passo 1: conectando ao Dolphin...")
    conexao = ConexaoDolphin()
    if not conexao.conectar():
        print("FALHA: o Dolphin não está hookado. Abra o jogo e rode de novo.")
        return
    print("OK: hook ativo.")

    print("\nPasso 2: teste de leitura/escrita em um endereço de teste (MEM1 alta).")
    teste_end = 0x81FFFFF0
    original = conexao.read_bytes(teste_end, 4)
    conexao.write_bytes(teste_end, b"\xAB\xCD\xEF\x12")
    lido = conexao.read_bytes(teste_end, 4)
    conexao.write_bytes(teste_end, original)
    if lido == b"\xAB\xCD\xEF\x12":
        print("OK: escrita e leitura funcionam (valor restaurado).")
    else:
        print("FALHA: a escrita não foi lida de volta; RAM pode estar protegida.")
        return

    print("\nPasso 3: scanner float32 (MEM1+MEM2) para achar coordenadas.")
    print("Siga as instruções; não mexa na câmera entre as etapas.")
    scanner = Scanner(conexao)
    scanner.primeira_busca("float32", ["MEM1", "MEM2"], "desconhecido")
    amostras: dict[str, dict[int, float]] = {}
    for etapa, filtro in (("Fique parado", "nao_mudou"), ("Ande para frente", "mudou"), ("Ande para trás", "mudou")):
        input(f"\n{etapa}; depois Enter para capturar: ")
        enderecos_antes = scanner.enderecos
        valores_antes = scanner.valores
        scanner.filtrar(filtro)
        import numpy as np
        indices = np.searchsorted(enderecos_antes, scanner.enderecos)
        diferencas = scanner.valores.astype(np.float64) - valores_antes[indices].astype(np.float64)
        nome = "frente" if "frente" in etapa.lower() else "tras" if "trás" in etapa.lower() else "parado"
        amostras[nome] = {
            int(end): float(delta) for end, delta in zip(scanner.enderecos, diferencas) if delta != 0
        }
        print(f"Candidatos restantes: {len(scanner.enderecos):,}")

    print("\nPasso 4: grupos X/Y/Z mais plausíveis.")
    grupos = buscar_grupos(scanner, amostras["frente"], amostras["tras"])
    if not grupos:
        print("Nenhum grupo encontrado; refaça com passos mais longos.")
        return
    for grupo in grupos[:15]:
        print(
            f"X={int(grupo['x']):08X} Y={int(grupo['y']):08X} Z={int(grupo['z']):08X} "
            f"(pontuação {grupo['pontuacao']}) | atual: "
            f"X={grupo['x_atual']:.2f} Y={grupo['y_atual']:.2f} Z={grupo['z_atual']:.2f}"
        )
    print("\nUse o menu (opção 3 -> teste de movimento) para validar visualmente,")
    print("e depois a opção A com o X/Z validado para o segundo protagonista.")


if __name__ == "__main__":
    main()
