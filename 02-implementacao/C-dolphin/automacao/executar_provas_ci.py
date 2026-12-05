#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""executar_provas_ci.py — injeção + spawn + 5 provas no Cached Interpreter.

Assume: Dolphin rodando (CPUCore=5), savestate s04 carregado, Raguna em campo.
Ordem corrigida (causa raiz 03/12):
  1. cave de spawn v2 em 0x80409000 (antes de tudo)
  2. caves do ModMain + hooks com bl() CORRETA (>>2)
  3. mailboxes zerados
  4. spawn slot=1 disparado, espera consumo
  5. roda prova_5_teoremas.py completo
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


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    f1 = u(FRAME)
    time.sleep(1.0)
    vivo = u(FRAME) > f1
    print("jogo vivo=%s frame=%d" % (vivo, u(FRAME)))
    if not vivo:
        return 2

    # 1. cave de spawn primeiro
    cave = open(CAVE_SPAWN, "rb").read()
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    if dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) != cave:
        print("FALHA: cave de spawn nao persistiu")
        return 3
    print("cave spawn v2 OK (%d bytes)" % len(cave))

    # 2. mailboxes zerados
    for mb in (0x80408200, MB, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)

    # 3. caves + hooks com bl CORRETA
    dme.write_bytes(CAVE1, open(RF_HOOK, "rb").read())
    dme.write_bytes(CAVE2, open(RF_FRAME, "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("hook1=0x%08X (esperado 480F2C78)" % u(HOOK1))
    print("hook2=0x%08X (esperado 480E912D)" % u(HOOK2))

    # 4. posicao do Raguna
    x, y, z = struct.unpack(">fff", dme.read_bytes(ATOR + 0x174, 12))
    print("Raguna=(%.1f,%.1f,%.1f)" % (x, y, z))

    # 5. disparar spawn
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, struct.pack(">fff", x + 20, y, z + 20))
    print("spawn slot=%d disparado em (%.1f,%.1f,%.1f)"
          % (SLOT, x + 20, y, z + 20), flush=True)

    t0 = time.time()
    consumido = False
    while time.time() - t0 < 15:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("consumido=%s (%.1fs)" % (consumido, time.time() - t0), flush=True)
    if not consumido:
        print("ModMain nao consumiu — abortando provas")
        return 4

    time.sleep(2.0)
    print("\n--- Provas ---", flush=True)
    rc = subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                          r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])
    print("rc=%d" % rc)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
