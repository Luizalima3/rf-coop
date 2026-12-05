"""Le X/Y/Z dos transforms ativos (offsets +0x0C, +0x1C, +0x2C)."""
from __future__ import annotations

import os
import struct
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
01-engenharia-reversa/executavel/sys.path.insert(0, str(BASE))
from iniciar_duas_janelas import preparar, iniciar_jogo, esperar

TRANSFORMS = (0x929FC940, 0x92A02020)


def le(auto, end, tag):
    saida = auto / "memory" / f"t-{tag}.bin"
    tmp = auto / "staging" / f"t-{tag}.tmp"
    tmp.write_text(f"command=read_memory\naddress={hex(end)}\nsize=4\npath=memory/t-{tag}.bin\n")
    os.replace(tmp, auto / "commands" / f"t-{tag}.cmd")
    fim = time.time() + 12
    while time.time() < fim:
        try:
            b = saida.read_bytes()
            if len(b) >= 4:
                return struct.unpack(">f", b[:4])[0]
        except OSError:
            pass
        time.sleep(0.05)
    return None


def main():
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    u, a = preparar("trans")
    r = iniciar_jogo(u, a)
    print("[trans] esperando boot...", flush=True)
    if not esperar(a):
        print("[trans] TIMEOUT", flush=True); r.terminate(); return 1
    for tr in TRANSFORMS:
        x = le(a, tr + 0x0C, f"x{tr:x}")
        y = le(a, tr + 0x1C, f"y{tr:x}")
        z = le(a, tr + 0x2C, f"z{tr:x}")
        print(f"[trans] {hex(tr)} -> X={x} Y={y} Z={z}", flush=True)
    r.terminate()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
