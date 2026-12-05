"""Descobre o endereco real da posicao do Raguna no estado atual.

Le pool[7] em 0x804863F4, depois +0x70 (transform), depois +0x0C (X).
Tudo via read_memory da automacao, sem escrever nada.
"""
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

POOL7 = 0x804863F4


def le32(auto: Path, end: int, tag: str):
    saida = auto / "memory" / f"p-{tag}.bin"
    tmp = auto / "staging" / f"r-{tag}.tmp"
    tmp.write_text(f"command=read_memory\naddress={hex(end)}\nsize=4\npath=memory/p-{tag}.bin\n")
    os.replace(tmp, auto / "commands" / f"r-{tag}.cmd")
    fim = time.time() + 20
    while time.time() < fim:
        try:
            b = saida.read_bytes()
            if len(b) >= 4:
                return struct.unpack(">I", b[:4])[0]
        except OSError:
            pass
        time.sleep(0.1)
    return None


def main():
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    u, a = preparar("descobre")
    r = iniciar_jogo(u, a)
    print("[desc] esperando boot...", flush=True)
    if not esperar(a):
        print("[desc] TIMEOUT", flush=True); r.terminate(); return 1

    p7 = le32(a, POOL7, "p7")
    print(f"[desc] pool[7] = {hex(p7) if p7 else None}", flush=True)
    if not p7:
        r.terminate(); return 1
    transform = le32(a, p7 + 0x70, "tr")
    print(f"[desc] +0x70 (transform) = {hex(transform) if transform else None}", flush=True)
    if not transform:
        r.terminate(); return 1
    for nome, off in (("X", 0x0C), ("Y", 0x10), ("Z", 0x14)):
        v = le32(a, transform + off, nome)
        f = struct.unpack(">f", struct.pack(">I", v))[0] if v is not None else None
        print(f"[desc] transform+{hex(off)} ({nome}) = {f}", flush=True)
    print(f"[desc] ENDERECO X = {hex(transform + 0x0C)}", flush=True)
    r.terminate()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
