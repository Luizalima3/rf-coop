"""Amostra a posição de pool[0] nas duas instâncias e mede o deslocamento.

Uso:
    python monitorar_movimento.py --pids 22532 33540 --segundos 40

Enquanto roda, ande com cada personagem na sua janela (uma de cada vez).
O resumo final mostra o deslocamento acumulado por instância.
"""
from __future__ import annotations

import argparse
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8


def pos(s):
    p0 = s.u32(POOL)
    if not p0:
        return None
    v = s.floats(p0 + 4, 3)
    return [float(x) for x in v] if v else None


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pids", type=int, nargs="+", required=True)
    p.add_argument("--segundos", type=float, default=40)
    p.add_argument("--hz", type=float, default=4)
    a = p.parse_args(argv)

    sessoes = {pid: SessaoLeitura(pid=pid) for pid in a.pids}
    inicial = {pid: pos(s) for pid, s in sessoes.items()}
    maximo = {pid: 0.0 for pid in sessoes}
    ultimo = {pid: inicial[pid] for pid in sessoes}
    eventos = []
    t0 = time.time()
    try:
        while time.time() - t0 < a.segundos:
            linha = []
            for pid, s in sessoes.items():
                atual = pos(s)
                d = 0.0
                if atual and ultimo[pid]:
                    d = max(abs(atual[i] - ultimo[pid][i]) for i in range(3))
                if d > 0.02:
                    maximo[pid] += d
                    eventos.append((round(time.time() - t0, 1), pid, round(d, 2)))
                    linha.append(f"{pid} moveu {d:.2f}")
                ultimo[pid] = atual
            if linha:
                print(f"[{time.time() - t0:4.1f}s] " + " | ".join(linha), flush=True)
            time.sleep(1.0 / a.hz)
    finally:
        for s in sessoes.values():
            s.fechar()

    print("---- resumo ----")
    for pid in sessoes:
        print(f"PID {pid}: deslocamento acumulado ~{maximo[pid]:.2f}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
