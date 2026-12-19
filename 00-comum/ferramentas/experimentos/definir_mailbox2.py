"""Controla a mailbox2 do puppet e mede o efeito no ator do slot 5.

Endereços canônicos em `00-comum/ferramentas/core/puppet_layout.py`:
    mailbox2   0x80408240  (+0 enable, +4/+8/+0xC x/y/z)
    contadores 0x80408260  (+0 hits, +4 total, +8 ultimo r3)
    ator       pool[5]

O dispatcher (instalado no boot via Gecko em 0x80408140) grava, a cada frame,
a posição da mailbox2 nos campos do ator pool[5] antes da composição de
FUN_8006454C.

Uso:
    python definir_mailbox2.py --pid 22532 --x -611.7 --y 15.2 --z -275.5 --enable 1 --monitorar 3
    python definir_mailbox2.py --pid 22532 --enable 0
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
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--x", type=float)
    p.add_argument("--y", type=float)
    p.add_argument("--z", type=float)
    p.add_argument("--enable", type=int, choices=(0, 1), required=True)
    p.add_argument("--monitorar", type=float, default=0)
    a = p.parse_args(argv)

    d = conectar(a.pid)
    print(f"conectado ao PID {d.get_pid()}")

    def u32(end):
        return struct.unpack(">I", d.read_bytes(end, 4))[0]

    def f3(end):
        return struct.unpack(">fff", d.read_bytes(end, 12))

    mb_antes = d.read_bytes(L.MAILBOX2, L.MAILBOX2_TAM)
    registro = {"quando": datetime.now().isoformat(timespec="seconds"),
                "pid": a.pid, "mailbox2_antes": mb_antes.hex()}
    SAIDA.mkdir(parents=True, exist_ok=True)

    if a.enable == 1:
        if None in (a.x, a.y, a.z):
            print("--enable 1 exige --x --y --z")
            return 2
        p5 = u32(L.ENDERECO_PUPPET)
        registro["pool5"] = f"0x{p5:08X}"
        registro["alvo"] = [a.x, a.y, a.z]
        d.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", a.x, a.y, a.z))
        d.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
        for _ in range(int(a.monitorar * 3)):
            print("  mundo", [round(v, 1) for v in f3(p5 + L.ATOR_POS_MUNDO)],
                  "auth", [round(v, 1) for v in f3(p5 + L.ATOR_POS_AUTH)],
                  "local", [round(v, 1) for v in f3(p5 + L.ATOR_POS_LOCAL)],
                  "hits", u32(L.endereco_contador(L.CONTADOR_HITS)),
                  "total", u32(L.endereco_contador(L.CONTADOR_TOTAL)),
                  flush=True)
            time.sleep(0.3)
        registro["hits"] = u32(L.endereco_contador(L.CONTADOR_HITS))
        registro["total"] = u32(L.endereco_contador(L.CONTADOR_TOTAL))
        d.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
    else:
        d.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
        registro["contadores"] = {
            "hits": u32(L.endereco_contador(L.CONTADOR_HITS)),
            "total": u32(L.endereco_contador(L.CONTADOR_TOTAL)),
        }
        print("mailbox2 desativada")

    caminho = SAIDA / f"mailbox2_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(registro, indent=2), encoding="utf-8")
    print("registro:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
