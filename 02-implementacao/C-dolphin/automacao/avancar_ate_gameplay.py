"""Avança uma instância do Dolphin até o gameplay pressionando o botão A.

Critério de parada (leitura de memória, sem interpretar imagem):
    pool[0] != 0 e vtable != 0  -> personagem carregado.

Uso:
    python avancar_ate_gameplay.py --pid 22532 --tecla F --segundos 480
    python avancar_ate_gameplay.py --pid 33540 --tecla A --segundos 480

A tecla é o mapeamento local do botão A do Wiimote (F na instância A, A na B).
"""
from __future__ import annotations

import argparse
import ctypes
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
sys.path.insert(0, str(Path(__file__).resolve().parent))
from camada_leitura import SessaoLeitura  # noqa: E402
from enviar_teclas_instancia import MAPA, acha_janela, focar, tecla  # noqa: E402

POOL = 0x804863D8


def estado(s: SessaoLeitura):
    p0 = s.u32(POOL)
    return p0, (s.u32(p0) if p0 else 0)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--tecla", default="F")
    p.add_argument("--segundos", type=float, default=480)
    p.add_argument("--intervalo", type=float, default=15)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    try:
        h = acha_janela(a.pid)
        t0 = time.time()
        while time.time() - t0 < a.segundos:
            p0, vt = estado(s)
            print(f"[{time.time() - t0:5.0f}s] pool0={p0:#010x} vt={vt:#010x}", flush=True)
            if p0 and vt:
                print("GAMEPLAY ALCANCADO", flush=True)
                return 0
            focar(h)
            tecla(MAPA[a.tecla])
            print(f"  {a.tecla} enviada", flush=True)
            time.sleep(a.intervalo)
        p0, vt = estado(s)
        print(f"timeout: pool0={p0:#010x} vt={vt:#010x}", flush=True)
        return 1
    finally:
        s.fechar()


if __name__ == "__main__":
    raise SystemExit(main())
