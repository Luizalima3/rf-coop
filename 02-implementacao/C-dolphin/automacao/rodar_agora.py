#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""rodar_agora.py — conecta no Dolphin vivo, injeta tudo, dispara spawn
e roda as provas. Nao reinicia nada. Assume jogo em Play (frame avancando).
"""
import struct
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

RF_HOOK = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
           r"\C-Game-Modding-Utility-master\projects\rfcoop"
           r"\.config\output\bin_files\rf_hook.bin")
RF_FRAME = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
            r"\C-Game-Modding-Utility-master\projects\rfcoop"
            r"\.config\output\bin_files\rf_frame_hook.bin")
CAVE_SPAWN = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin"

CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
CAVE_SPAWN_ADDR = 0x80409000
MB = 0x80408220
FRAME = 0x80570FF4
ATOR = 0x804B9DA0
SLOT = 1


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    f1 = u(FRAME)
    time.sleep(1.0)
    vivo = u(FRAME) > f1
    print("jogo vivo=%s frame=%d" % (vivo, u(FRAME)))

    # injeta (ordem: cave de spawn primeiro)
    cave = open(CAVE_SPAWN, "rb").read()
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    ok = dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) == cave
    print("cave spawn OK=%s" % ok)
    if not ok:
        return 2
    for mb in (0x80408200, MB, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, open(RF_HOOK, "rb").read())
    dme.write_bytes(CAVE2, open(RF_FRAME, "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("hook1=0x%08X hook2=0x%08X" % (u(HOOK1), u(HOOK2)))

    if not vivo:
        print("JOGO CONGELADO — nao dispara spawn")
        return 3

    # posicao do Raguna (valida?)
    try:
        x, y, z = f(ATOR + 0x174), f(ATOR + 0x178), f(ATOR + 0x17C)
    except Exception:
        x, y, z = -916.45, 99.25, -1795.75
    if abs(x) <= 1 and abs(z) <= 1:
        x, y, z = -916.45, 99.25, -1795.75
    print("Raguna=(%.1f,%.1f,%.1f)" % (x, y, z))

    bits = struct.pack(">fff", x + 20, y, z + 20)
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, bits)
    print("spawn disparado slot=%d" % SLOT)

    t0 = time.time()
    consumido = False
    while time.time() - t0 < 10:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("consumido=%s (%.1fs)" % (consumido, time.time() - t0))

    time.sleep(1.0)
    print("\n--- Provas ---")
    import subprocess
    return subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                            r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
