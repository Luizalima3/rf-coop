"""Aguarda o boot do jogo com a Gecko code P2 aplicada e roda o teste do canal 1.

Fica em loop (leitura) ate ver:
   0x800A86F0 == 48363910  e  0x8018150C == 4828ACF4
(e a cave presente em 0x8040C000 / 0x8040C200)

Depois imprime o estado dos contadores (cave A/B) — se andar no jogo, os
contadores devem subir; sem isso, a cave nao roda.

Uso:
    python aguardar_gecko_p2.py [--segundos 600]
"""
from __future__ import annotations

import argparse
import struct
import sys
import time
from pathlib import Path

AQUI = Path(__file__).resolve().parent
RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "dme_shim"))

FRAME = 0x80570FF4
HOOK_A, WORD_A = 0x800A86F0, "48363910"
HOOK_B, WORD_B = 0x8018150C, "4828ACF4"
CAVE_A, CAVE_B = 0x8040C000, 0x8040C200
MB = 0x8040C800


def main(argv=None) -> int:
    p = argparse.ArgumentParser()
    p.add_argument("--segundos", type=float, default=600)
    a = p.parse_args(argv)

    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()

    def u32(addr):
        return struct.unpack(">I", d.read_bytes(addr, 4))[0]

    t0 = time.time()
    while time.time() - t0 < a.segundos:
        try:
            wa = d.read_bytes(HOOK_A, 4).hex()
            wb = d.read_bytes(HOOK_B, 4).hex()
            ca = d.read_bytes(CAVE_A, 4).hex()
            if wa == WORD_A and wb == WORD_B and ca.startswith("9421"):
                print("GECKO APLICADA:", wa, wb, "cave", ca)
                break
        except Exception:
            pass
        time.sleep(0.5)
    else:
        print("timeout: gecko nao aplicada")
        return 1

    # estado + contadores
    print("frame", hex(u32(FRAME)), "cena", hex(u32(0x805706E8)),
          "mb", [hex(u32(MB + i * 4)) for i in range(8)])
    t1 = time.time()
    last = None
    while time.time() - t1 < a.segundos:
        ctr = (u32(MB + 0x0C), u32(MB + 0x14), u32(MB + 0x10))
        if ctr != last:
            print("contadores A/B/lastC8:", ctr[0], ctr[1], hex(ctr[2]), flush=True)
            last = ctr
        time.sleep(0.3)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
