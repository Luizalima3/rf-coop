"""Host da cave P2 (p2_input_cave): escopo do canal 1 + mailbox (stick sintetico).

Pré-requisito: cave instalada (injetar_p2_input_cave.py --aplicar --autorizado)
e o Dolphin com o jogo em gameplay.

O que faz, em loop (~250 Hz) enquanto --segundos:
  - DAT_805711C8 = 1
  - DAT_805711CC = 0x803C0880  (canal 1)
  - mailbox 0x8040C800: enable=1, x, y (floats), contador/last_c8 (lidos)
  - ao final: enable=0; C8=0; CC=0x803BFF2C (rollback)

A cave (intra-frame) grava o stick em *(CC)+0x58/+0x5C antes de FUN_800a86f0
calcular as mascaras de direcao. O resultado e medido pelo deslocamento de
pool[0] (+4) e pelas mascaras 0x803541C0/C4/C8/CC.

Uso:
    python host_p2_escopo.py --x 1.0 --y 0.0 --segundos 1.5
    python host_p2_escopo.py --x 0.0 --y 0.0 --segundos 1.5   # controle negativo
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI.parents[3] / "00-comum" / "ferramentas" / "dme_shim"))
sys.path.insert(0, str(AQUI.parents[3] / "00-comum" / "ferramentas" / "debug"))

RAIZ = Path(__file__).resolve().parents[3]
SAIDA = RAIZ / "00-comum" / "evidencias" / "poc1"

C8 = 0x805711C8
CC = 0x805711CC
CH0 = 0x803BFF2C
CH1 = 0x803C0880
MAILBOX = 0x8040C800
MASK0 = 0x803541C0
POOL = 0x804863D8
FRAME = 0x80570FF4


def main(argv: list[str] | None = None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--x", type=float, default=1.0)
    p.add_argument("--y", type=float, default=0.0)
    p.add_argument("--segundos", type=float, default=1.5)
    p.add_argument("--saida", type=Path, default=SAIDA)
    a = p.parse_args(argv)

    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()

    def u32(addr):
        return struct.unpack(">I", d.read_bytes(addr, 4))[0]

    def f32(addr):
        return struct.unpack(">f", d.read_bytes(addr, 4))[0]

    p0 = u32(POOL)
    pos0 = [f32(p0 + 4 + j * 4) for j in range(3)]
    ctr0 = u32(MAILBOX + 0x0C)
    hook_ok = d.read_bytes(0x8018150C, 4).hex() == "4828aaf4"
    t0 = time.time()
    try:
        d.write_bytes(C8, struct.pack(">I", 1))
        d.write_bytes(CC, struct.pack(">I", CH1))
        d.write_bytes(MAILBOX + 0x04, struct.pack(">f", a.x))
        d.write_bytes(MAILBOX + 0x08, struct.pack(">f", a.y))
        d.write_bytes(MAILBOX + 0x00, struct.pack(">I", 1))
        masks_seen = set()
        while time.time() - t0 < a.segundos:
            d.write_bytes(C8, struct.pack(">I", 1))
            d.write_bytes(CC, struct.pack(">I", CH1))
            masks_seen.add(u32(MASK0))
            time.sleep(0.004)
    finally:
        d.write_bytes(MAILBOX + 0x00, struct.pack(">I", 0))
        d.write_bytes(C8, struct.pack(">I", 0))
        d.write_bytes(CC, struct.pack(">I", CH0))

    pos1 = [f32(p0 + 4 + j * 4) for j in range(3)]
    ctr1 = u32(MAILBOX + 0x0C)
    res = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "hook_instalado": hook_ok,
        "x": a.x, "y": a.y, "segundos": a.segundos,
        "pool0": f"0x{p0:08X}",
        "pos_antes": [round(v, 3) for v in pos0],
        "pos_depois": [round(v, 3) for v in pos1],
        "delta": [round(pos1[i] - pos0[i], 3) for i in range(3)],
        "cave_contador_antes": ctr0,
        "cave_contador_depois": ctr1,
        "cave_executou": ctr1 != ctr0,
        "mascaras_vistas": [hex(m) for m in sorted(masks_seen)],
        "ch0_stick_fim": [round(f32(CH0 + 0x58), 3), round(f32(CH0 + 0x5C), 3)],
    }
    a.saida.mkdir(parents=True, exist_ok=True)
    out = a.saida / f"host_p2_{datetime.now():%Y%m%d_%H%M%S}.json"
    out.write_text(json.dumps(res, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps(res, ensure_ascii=False, indent=2))
    print("SALVO:", out)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
