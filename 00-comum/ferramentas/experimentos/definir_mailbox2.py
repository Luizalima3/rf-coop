"""Controla a mailbox2 do puppet (0x80408240) e mede o efeito no ator do slot 5.

O dispatcher (instalado no boot via Gecko em 0x80408140) grava, a cada frame,
a posicao da mailbox2 nos campos do ator pool[5] antes da composicao de
FUN_8006454C.

Mailbox2:
    +0x00 u32 enable
    +0x04 f32 x
    +0x08 f32 y
    +0x0C f32 z
    +0x10 u32 contador no puppet
    +0x14 u32 contador total

Uso:
    python definir_mailbox2.py --x -611.7 --y 15.2 --z -275.5 --enable 1 --monitorar 3
    python definir_mailbox2.py --enable 0
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "dme_shim"))

MAILBOX2 = 0x80408240
POOL = 0x804863D8
SLOT = 5
SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--x", type=float)
    p.add_argument("--y", type=float)
    p.add_argument("--z", type=float)
    p.add_argument("--enable", type=int, choices=(0, 1), required=True)
    p.add_argument("--monitorar", type=float, default=0)
    a = p.parse_args(argv)

    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()

    def u32(end):
        return struct.unpack(">I", d.read_bytes(end, 4))[0]

    def f3(end):
        return struct.unpack(">fff", d.read_bytes(end, 12))

    mb_antes = d.read_bytes(MAILBOX2, 0x20)
    registro = {"quando": datetime.now().isoformat(timespec="seconds"),
                "mailbox2_antes": mb_antes.hex()}
    SAIDA.mkdir(parents=True, exist_ok=True)
    if a.enable == 1:
        if None in (a.x, a.y, a.z):
            print("--enable 1 exige --x --y --z")
            return 2
        p5 = u32(POOL + SLOT * 4)
        registro["pool5"] = f"0x{p5:08X}"
        d.write_bytes(MAILBOX2 + 4, struct.pack(">fff", a.x, a.y, a.z))
        d.write_bytes(MAILBOX2, struct.pack(">I", 1))
        registro["alvo"] = [a.x, a.y, a.z]
        for _ in range(int(a.monitorar * 3)):
            print("  mundo", [round(v, 1) for v in f3(p5 + 4)],
                  "auth", [round(v, 1) for v in f3(p5 + 0x84)],
                  "local", [round(v, 1) for v in f3(p5 + 0x10)],
                  "hits", u32(MAILBOX2 + 0x10), "total", u32(MAILBOX2 + 0x14),
                  flush=True)
            time.sleep(0.3)
        registro["hits"] = u32(MAILBOX2 + 0x10)
        registro["total"] = u32(MAILBOX2 + 0x14)
        d.write_bytes(MAILBOX2, struct.pack(">I", 0))
    else:
        d.write_bytes(MAILBOX2, struct.pack(">I", 0))
        print("mailbox2 desativada")
    caminho = SAIDA / f"mailbox2_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(registro, indent=2), encoding="utf-8")
    print("registro:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
