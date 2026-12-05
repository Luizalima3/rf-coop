#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""injeta_antes_primeiro_frame.py — o caminho que já consumiu o spawn.

1. Encerra Dolphin e relanca SEM savestate (-d). Jogo pausado no boot.
2. Conecta DME e injeta (cave de spawn primeiro) ANTES de qualquer frame.
3. Aguarda o usuario dar Play (frame counter > 0).
4. Ao detectar frame > 100 (jogo em campo), dispara o spawn e aguarda consumo.
5. Roda as provas.
"""
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
CAVE_SPAWN = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin"
RF_HOOK = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
           r"\C-Game-Modding-Utility-master\projects\rfcoop"
           r"\.config\output\bin_files\rf_hook.bin")
RF_FRAME = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
            r"\C-Game-Modding-Utility-master\projects\rfcoop"
            r"\.config\output\bin_files\rf_frame_hook.bin")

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
    subprocess.run(["taskkill", "/IM", "Dolphin.exe", "/F"], capture_output=True)
    time.sleep(3)
    print("Relancando SEM savestate (frame 0)...", flush=True)
    subprocess.Popen([EXE, "-d", "-u", USER, ROM])
    deadline = time.time() + 120
    while time.time() < deadline:
        try:
            dme.hook()
            if dme.is_hooked():
                break
        except Exception:
            pass
        time.sleep(0.3)
    else:
        print("FALHA DME")
        return 1
    print("DME conectado. Injetando ANTES do primeiro frame...", flush=True)

    cave = open(CAVE_SPAWN, "rb").read()
    for mb in (0x80408200, MB, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    if dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) != cave:
        print("FALHA: cave de spawn nao persistiu")
        return 2
    print("cave de spawn v2 OK (%d bytes)" % len(cave), flush=True)
    dme.write_bytes(CAVE1, open(RF_HOOK, "rb").read())
    dme.write_bytes(CAVE2, open(RF_FRAME, "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("hook1=0x%08X hook2=0x%08X — TUDO pronto. De Play no Dolphin." %
          (u(HOOK1), u(HOOK2)), flush=True)

    # aguardar o usuario dar Play (frame counter avancar)
    print("Aguardando Play (max 10 min)...", flush=True)
    deadline = time.time() + 600
    while time.time() < deadline:
        try:
            if u(FRAME) > 100:
                break
        except Exception:
            pass
        time.sleep(1.0)
    else:
        print("Play nao detectado em 10 min")
        return 3
    print("jogo rodando (frame=%d). Aguardando Raguna em campo..." % u(FRAME),
          flush=True)

    # aguardar o Raguna ter posicao (o jogador precisa passar da intro)
    deadline = time.time() + 300
    pos = None
    while time.time() < deadline:
        try:
            x, y, z = f(ATOR + 0x174), f(ATOR + 0x178), f(ATOR + 0x17C)
            if abs(x) > 1 or abs(z) > 1:
                pos = (x, y, z)
                break
        except Exception:
            pass
        time.sleep(1.0)
    if pos is None:
        print("Raguna sem posicao em 5 min (ainda na intro?)")
        pos = (-916.45, 99.25, -1795.75)
    else:
        print("Raguna=(%.1f,%.1f,%.1f)" % pos, flush=True)

    bits = struct.pack(">fff", pos[0] + 20, pos[1], pos[2] + 20)
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, bits)
    print("spawn slot=%d disparado" % SLOT, flush=True)

    t0 = time.time()
    consumido = False
    while time.time() - t0 < 10:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("consumido=%s (%.1fs)" % (consumido, time.time() - t0), flush=True)

    time.sleep(1.5)
    print("\n--- Provas ---", flush=True)
    subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                     r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
