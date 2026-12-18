"""Ativa o dispatcher do puppet (0x80409100) na instancia em execucao.

Grava o binario do dispatcher, zera a mailbox2 (0x80408240), ativa com uma
posicao e monitora os campos do ator do slot 5. Faz backup das regioes antes
e restaura no final (opcional --manter).

Uso:
    python ativar_dispatcher_puppet.py --x -611.7 --y 15.2 --z -275.5 --monitorar 3
"""
from __future__ import annotations

import argparse
import ctypes
import hashlib
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "dme_shim"))

DISPATCHER = 0x80409100
MAILBOX2 = 0x80408240
MAILBOX2_TAM = 0x20
POOL = 0x804863D8
SLOT = 5
BIN = RAIZ / "02-implementacao" / "A-gecko-powerpc" / "hooks" / "p2_puppet_dispatch.bin"
SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"


def _dme():
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    return d


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _f3(d, a):
    return struct.unpack(">fff", d.read_bytes(a, 12))


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--x", type=float, required=True)
    p.add_argument("--y", type=float, required=True)
    p.add_argument("--z", type=float, required=True)
    p.add_argument("--monitorar", type=float, default=3)
    p.add_argument("--manter", action="store_true",
                   help="nao desativa a mailbox2 no final")
    a = p.parse_args(argv)
    d = _dme()

    cave = BIN.read_bytes()
    disp_antes = d.read_bytes(DISPATCHER, len(cave))
    mb_antes = d.read_bytes(MAILBOX2, MAILBOX2_TAM)
    backup = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "regioes": [
            {"endereco": f"0x{DISPATCHER:08X}", "hex": disp_antes.hex(),
             "sha256": hashlib.sha256(disp_antes).hexdigest()},
            {"endereco": f"0x{MAILBOX2:08X}", "hex": mb_antes.hex(),
             "sha256": hashlib.sha256(mb_antes).hexdigest()},
        ],
    }
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"backup_dispatcher_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("backup:", caminho)

    d.write_bytes(DISPATCHER, cave)
    d.write_bytes(MAILBOX2, b"\x00" * MAILBOX2_TAM)
    ok = d.read_bytes(DISPATCHER, len(cave)) == cave
    print("dispatcher gravado:", len(cave), "bytes, verificado:", ok)
    if not ok:
        return 2

    p5 = _u32(d, POOL + SLOT * 4)
    print("pool5:", hex(p5))
    d.write_bytes(MAILBOX2 + 4, struct.pack(">fff", a.x, a.y, a.z))
    d.write_bytes(MAILBOX2, struct.pack(">I", 1))

    if a.monitorar > 0:
        t0 = time.time()
        while time.time() - t0 < a.monitorar:
            print(
                "  mundo", [round(v, 1) for v in _f3(d, p5 + 4)],
                "auth", [round(v, 1) for v in _f3(d, p5 + 0x84)],
                "local", [round(v, 1) for v in _f3(d, p5 + 0x10)],
                "hits", _u32(d, MAILBOX2 + 0x10),
                "total", _u32(d, MAILBOX2 + 0x14),
                flush=True)
            time.sleep(0.3)

    if not a.manter:
        d.write_bytes(MAILBOX2, struct.pack(">I", 0))
        print("mailbox2 desativada (dispatcher permanece instalado, inofensivo)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
