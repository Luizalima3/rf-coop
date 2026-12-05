"""Scanner ao vivo automático: fases temporizadas, sem input.

Fase 1 parado -> filtro "não mudou"; fase andando -> filtro "mudou";
repete 2x. Depois pontua trincas X/Y/Z e mostra as melhores.
"""

from __future__ import annotations

import 01-engenharia-reversa/executavel/sys
import time

01-engenharia-reversa/executavel/sys.path.insert(0, __import__("os").path.dirname(__file__))

import numpy as np

from core.conexao import ConexaoDolphin
from core.scanner import Scanner


def amostrar(scanner: Scanner, segundos: float, passo: float) -> None:
    """Filtra 'não mudou' amostrando por N segundos e depois 'mudou'."""
    fim = time.time() + segundos
    while time.time() < fim:
        scanner.filtrar("nao_mudou")
        time.sleep(passo)


def main() -> None:
    con = ConexaoDolphin()
    con.conectar()
    scanner = Scanner(con)
    print("Busca inicial float32 em MEM1 (demora ~30 s)...")
    total = scanner.primeira_busca("float32", ["MEM1"], "desconhecido")
    print(f"Candidatos iniciais: {total:,}")

    for rodada in range(1, 4):
        print(f"\nRODADA {rodada}: FIQUE PARADO por 8 segundos!")
        fim = time.time() + 8.0
        while time.time() < fim:
            scanner.filtrar("nao_mudou")
            time.sleep(0.2)
        print(f"Parado: restaram {len(scanner.enderecos):,}")
        print(f"RODADA {rodada}: ANDE por 8 segundos!")
        fim = time.time() + 8.0
        while time.time() < fim:
            scanner.filtrar("mudou")
            time.sleep(0.2)
        print(f"Andando: restaram {len(scanner.enderecos):,}")
        if len(scanner.enderecos) < 500:
            break

    print("\n=== Trincas X/Y/Z finais ===")
    enderecos = list(scanner.enderecos)
    valores = scanner.valores
    mapa = dict(zip(enderecos, valores))
    trincas = []
    for end in enderecos:
        x, z = mapa[end], mapa.get(end + 8)
        if z is None:
            continue
        if abs(x) > 1e-3 and abs(z) > 1e-3:
            trincas.append((end, x, mapa.get(end + 4, 0.0), z))
    print(f"Trincas com X e Z não nulos: {len(trincas)}")
    for end, x, y, z in trincas[:40]:
        print(f"X=0x{end:08X} Y=0x{end + 4:08X} Z=0x{end + 8:08X} | X={x:9.2f} Y={y:9.2f} Z={z:9.2f}")


if __name__ == "__main__":
    main()
