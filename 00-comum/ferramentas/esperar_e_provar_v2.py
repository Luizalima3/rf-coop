#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""esperar_e_provar_v2.py — vigia final: espera o Play (frame counter avançar),
injeta cave_spawn_v2 + cave1_v2 + hooks (bl correta), dispara spawn, espera
consumo, roda as provas. Sem limite curto de shell (roda ate 10 min).
"""
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

RF = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
      r"\C-Game-Modding-Utility-master\projects\rfcoop"
      r"\.config\output\bin_files")
CAVE_SPAWN = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin"
CAVE1 = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave1_v2.bin"

HOOK1 = 0x8003CE20
CAVE1_ADDR = 0x80408000
CAVE_SPAWN_ADDR = 0x80409000
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
MB = 0x80408220
FRAME = 0x80570FF4
ATOR = 0x804B9DA0
SLOT = 1


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def bl(s, d):
    return (0x48000000 | (((d - s) >> 2) & 0x03FFFFFF)).to_bytes(4, "big")


def injetar():
    cave = open(CAVE_SPAWN, "rb").read()
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    if dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) != cave:
        return False
    c1 = open(CAVE1, "rb").read()
    dme.write_bytes(CAVE1_ADDR, c1)
    if dme.read_bytes(CAVE1_ADDR, len(c1)) != c1:
        return False
    for mb in (0x80408200, MB, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE2, open(RF + r"\rf_frame_hook.bin", "rb").read())
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1_ADDR))
    return True


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    print("AGUARDANDO PLAY (max 10 min)...", flush=True)
    deadline = time.time() + 600
    while time.time() < deadline:
        v1 = u(FRAME)
        time.sleep(0.6)
        v2 = u(FRAME)
        if v2 > v1:
            break
    else:
        print("Play nao veio em 10 min")
        return 2
    print("RODANDO (frame=%d). Injetando..." % v2, flush=True)
    if not injetar():
        print("FALHA na injecao")
        return 3
    print("injetado hook1=0x%08X" % u(HOOK1), flush=True)
    x, y, z = struct.unpack(">fff", dme.read_bytes(ATOR + 0x174, 12))
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, struct.pack(">fff", x + 20, y, z + 20))
    print("spawn slot=1 disparado (%.1f,%.1f,%.1f)" % (x + 20, y, z + 20),
          flush=True)
    t0 = time.time()
    consumido = False
    while time.time() - t0 < 12:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("consumido=%s (%.1fs)" % (consumido, time.time() - t0), flush=True)
    time.sleep(2.0)
    print("slots:", flush=True)
    for i in range(10):
        print("  %2d: est=%d ptr=0x%08X" % (i, u(0x804866fc + i * 0xD),
                                            u(0x804863d8 + i * 4)), flush=True)
    print("\n--- Provas ---", flush=True)
    subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                     r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
