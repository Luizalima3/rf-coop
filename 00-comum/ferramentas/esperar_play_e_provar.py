#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""esperar_play_e_provar.py — espera o usuario dar Play (timer CPU avancar),
injeta cave spawn v2 + hooks (bl correta), dispara spawn e roda as provas.

Nao toca na UI. Assume savestate s04 carregado e jogo pausado.
"""
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

RF_HOOK = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
           r"\C-Game-Modding-Utility-master\projects\rfcoop"
           r"\.config\output\bin_files\rf_hook.bin")
RF_FRAME = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
            r"\C-Game-Modding-Utility-master\projects\rfcoop"
            r"\.config\output\bin_files\rf_frame_hook.bin")
CAVE_SPAWN = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin"

CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
CAVE_SPAWN_ADDR = 0x80409000
MB = 0x80408220
FRAME = 0x80570FF4
ATOR = 0x804B9DA0
SLOT = 1


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def bl(src, dst):
    return (0x48000000 | (((dst - src) >> 2) & 0x03FFFFFF)).to_bytes(4, "big")


def injetar():
    cave = open(CAVE_SPAWN, "rb").read()
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    if dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) != cave:
        return False
    for mb in (0x80408200, MB, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, open(RF_HOOK, "rb").read())
    dme.write_bytes(CAVE2, open(RF_FRAME, "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    return True


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    print("savestate carregado; jogo pausado. AGUARDANDO O VOCE DAR PLAY "
          "(F10 na janela do jogo)...", flush=True)
    # espera o timer avancar
    deadline = time.time() + 600
    while time.time() < deadline:
        v1 = u(0x800000F8)
        time.sleep(0.8)
        v2 = u(0x800000F8)
        if v2 != v1:
            break
    else:
        print("Play nao detectado em 10 min")
        return 2
    print("RODANDO. Injetando...", flush=True)
    if not injetar():
        print("FALHA: injecao")
        return 3
    print("cave spawn v2 + hooks OK (hook1=0x%08X)" % u(HOOK1), flush=True)

    # espera o Raguna em campo (posicao valida)
    deadline = time.time() + 120
    pos = None
    while time.time() < deadline:
        try:
            x, y, z = struct.unpack(">fff", dme.read_bytes(ATOR + 0x174, 12))
            if abs(x) > 1 or abs(z) > 1:
                pos = (x, y, z)
                break
        except Exception:
            pass
        time.sleep(0.5)
    if pos is None:
        pos = (-416.9, 70.3, -1925.1)
    print("Raguna=(%.1f,%.1f,%.1f)" % pos, flush=True)

    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, struct.pack(">fff", pos[0] + 20, pos[1], pos[2] + 20))
    print("spawn slot=%d disparado" % SLOT, flush=True)
    t0 = time.time()
    consumido = False
    while time.time() - t0 < 15:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("consumido=%s (%.1fs)" % (consumido, time.time() - t0), flush=True)
    time.sleep(2.0)
    print("\n--- Provas ---", flush=True)
    subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                     r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
