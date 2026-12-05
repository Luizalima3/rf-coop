"""Acha candidatos de posição X/Z comparando os dumps MEM1 parado vs. movendo.

Critérios:
- endereço na heap do jogo (0x80400000+), alinhado a 4;
- float finito, valor de coordenada plausível (|v| < 5000), não ~0;
- mudou entre os dumps;
- X e Z mudaram, Y (meio) pode ou não mudar;
- deslocamento coerente com passos andados (0.5 a 200 unidades).
"""

from __future__ import annotations

import numpy as np

CAMINHO_PARADO = (__import__("os").path.join(__import__("os").path.dirname(__file__), "..", "02-implementacao/C-dolphin/dumps/mem1parado.raw"))
CAMINHO_MOVENDO = (__import__("os").path.join(__import__("os").path.dirname(__file__), "..", "02-implementacao/C-dolphin/dumps/mem1 movendo.raw"))
BASE = 0x80000000
MINIMO, MAXIMO = 0.5, 200.0


def main() -> None:
    parado = np.fromfile(CAMINHO_PARADO, dtype=np.uint8)
    movendo = np.fromfile(CAMINHO_MOVENDO, dtype=np.uint8)
    n = min(len(parado), len(movendo)) // 4 * 4
    p = parado[:n].view(">f4").astype(np.float64)
    m = movendo[:n].view(">f4").astype(np.float64)
    heap = (np.arange(len(p)) * 4 + BASE) >= 0x80400000

    finito = np.isfinite(p) & np.isfinite(m)
    plausivel = (np.abs(p) > 0.01) & (np.abs(p) < 5000) & (np.abs(m) < 5000)
    mudou = p != m
    ok = finito & plausivel & mudou & heap

    delta = np.abs(m - p)
    coerente = (delta >= MINIMO) & (delta <= MAXIMO)
    idx = np.flatnonzero(ok)
    print(f"Floats plausíveis mudando de forma coerente: {len(idx):,}")

    # Trincas X/Y/Z consecutivas: X e Z mudando de forma coerente.
    trincas = []
    for i in idx:
        if i + 2 < len(p) and ok[i + 2] and coerente[i] and coerente[i + 2]:
            trincas.append((BASE + i * 4, float(p[i]), float(m[i]), float(p[i + 2]), float(m[i + 2]), float(p[i + 1])))
    vistos: dict[int, tuple] = {}
    for t in trincas:
        vistos.setdefault(t[0], t)
    print(f"Trincas X/Y/Z candidatas: {len(vistos):,}")
    ordenadas = sorted(vistos.values(), key=lambda t: abs(t[4] - t[3]) + abs(t[2] - t[1]), reverse=True)
    for x_addr, px, mx, pz, mz, py in ordenadas[:60]:
        print(
            f"X=0x{x_addr:08X} Y=0x{x_addr + 4:08X} Z=0x{x_addr + 8:08X} | "
            f"parado X={px:9.2f} Y={py:9.2f} Z={pz:9.2f} | movendo X={mx:9.2f} Z={mz:9.2f} | "
            f"dX={mx - px:+8.2f} dZ={mz - pz:+8.2f}"
        )


if __name__ == "__main__":
    main()
