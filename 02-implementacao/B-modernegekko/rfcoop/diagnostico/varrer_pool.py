"""Varre os 33 slots do pool em 0x804863D8 e acha qual tem +0x70 nao-nulo."""
from __future__ import annotations

import os
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
01-engenharia-reversa/executavel/sys.path.insert(0, str(BASE))
from iniciar_duas_janelas import preparar, iniciar_jogo, esperar

POOL = 0x804863D8


def le(auto: Path, end: int, tag: str, timeout=12):
    saida = auto / "memory" / f"v-{tag}.bin"
    tmp = auto / "staging" / f"v-{tag}.tmp"
    tmp.write_text(f"command=read_memory\naddress={hex(end)}\nsize=4\npath=memory/v-{tag}.bin\n")
    os.replace(tmp, auto / "commands" / f"v-{tag}.cmd")
    fim = time.time() + timeout
    while time.time() < fim:
        try:
            b = saida.read_bytes()
            if len(b) >= 4:
                return struct.unpack(">I", b[:4])[0]
        except OSError:
            pass
        time.sleep(0.05)
    return None


def main():
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    u, a = preparar("pool")
    r = iniciar_jogo(u, a)
    print("[pool] esperando boot...", flush=True)
    if not esperar(a):
        print("[pool] TIMEOUT", flush=True); r.terminate(); return 1

    print("[pool] lendo 33 ponteiros...", flush=True)
    ponteiros = []
    for i in range(33):
        v = le(a, POOL + i * 4, f"p{i}")
        ponteiros.append(v)
        print(f"  [{i:02d}] = {hex(v) if v else None}", flush=True)

    print("[pool] lendo +0x70 de cada...", flush=True)
    for i, p in enumerate(ponteiros):
        if not p:
            continue
        tr = le(a, p + 0x70, f"t{i}")
        if tr:
            x = le(a, tr + 0x0C, f"x{i}")
            z = le(a, tr + 0x14, f"z{i}")
            fx = struct.unpack(">f", struct.pack(">I", x))[0] if x else None
            fz = struct.unpack(">f", struct.pack(">I", z))[0] if z else None
            print(f"  >>> SLOT {i}: obj={hex(p)} transform={hex(tr)} X={fx} Z={fz}", flush=True)
    r.terminate()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
