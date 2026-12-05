"""Monitor de mudança por candidato, sem depender do teclado.

Fase 1 (~15 s): fique PARADO. Fase 2 (~15 s): ANDE no jogo com o controle.
Pontua cada candidato pela diferença entre variância andando e parado.
"""

from __future__ import annotations

import struct
import 01-engenharia-reversa/executavel/sys
import time

01-engenharia-reversa/executavel/sys.path.insert(0, __import__("os").path.dirname(__file__))

import numpy as np

from core.conexao import ConexaoDolphin

CANDIDATOS = [
    0x807B7FDC, 0x807B5E8C, 0x807B5D30, 0x807B6048, 0x807B5C88,
    0x807B5F70, 0x807B5EE0, 0x807B5E98, 0x807B5D3C, 0x807B6060,
    0x807B5C94, 0x807B5F7C, 0x807B5EA4, 0x807B6AC8, 0x807B6AD4,
    0x807B85CC, 0x80587AD8, 0x80621404, 0x8065A17C, 0x8062F7A0,
]


def amostrar(con: ConexaoDolphin, duracao: float, passo: float) -> np.ndarray:
    n = int(duracao / passo)
    dados = np.zeros((n, len(CANDIDATOS), 2))
    for i in range(n):
        for j, end in enumerate(CANDIDATOS):
            dados[i, j, 0] = struct.unpack(">f", con.read_bytes(end, 4))[0]
            dados[i, j, 1] = struct.unpack(">f", con.read_bytes(end + 8, 4))[0]
        time.sleep(passo)
    return dados


def main() -> None:
    con = ConexaoDolphin()
    con.conectar()
    print("Fique PARADO no jogo durante os proximos 15 segundos...")
    parado = amostrar(con, 15.0, 0.1)
    print("\nAgora ANDE no jogo (controle) durante 15 segundos!")
    movendo = amostrar(con, 15.0, 0.1)
    print("\n=== Candidatos: variância parada vs. em movimento ===")
    resultado = []
    for j, end in enumerate(CANDIDATOS):
        for eixo, nome in ((0, "X"), (1, "Z")):
            vp = float(np.var(parado[:, j, eixo]))
            vm = float(np.var(movendo[:, j, eixo]))
            dp = float(np.max(np.abs(parado[:, j, eixo])))
            dm = float(np.max(np.abs(movendo[:, j, eixo])))
            if vm < 1e-9:
                continue
            pontuacao = vm / (vp + 1e-9)
            resultado.append((pontuacao, end + eixo * 8, nome, vp, vm, dp, dm))
    resultado.sort(reverse=True)
    for pontuacao, end, nome, vp, vm, dp, dm in resultado[:20]:
        print(
            f"{nome}=0x{end:08X}: score={pontuacao:8.1f} | parado var={vp:8.4f} max|v|={dp:9.2f} | "
            f"movendo var={vm:8.4f} max|v|={dm:9.2f}"
        )
    print("\nOs valores com score alto (>10) e max|v| em faixa de coordenada são os eixos reais.")


if __name__ == "__main__":
    main()
