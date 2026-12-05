#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""injeta_completo.py — injeta TODAS as caves (incl. spawn) ANTES do primeiro
frame, sem savestate. O JIT compila os branches novos no primeiro frame.
Depois o usuario da Play (F10) quando o jogo chegar no menu.

Passos:
1. Encerra Dolphin e relanca SEM savestate (frame 0).
2. Conecta DME e injeta: cave1, cave2, cave_spawn, hooks.
3. Verifica tudo e aguarda o frame counter comecar (jogo em Play).
4. Ao detectar frame > 0, dispara o spawn e espera consumo.
5. Roda as provas.
"""
import os
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
CAVE_SPAWN = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin"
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
    # 1. reinicio limpo
    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        p = line.split()
        if len(p) >= 2 and p[0].lower() == "dolphin.exe":
            subprocess.run(["taskkill", "/PID", p[1], "/F"], capture_output=True)
            print("Dolphin encerrado (%s)" % p[1], flush=True)
    time.sleep(3)
    subprocess.Popen([EXE, "-d", "-u", USER, ROM])
    print("Dolphin relancado SEM savestate", flush=True)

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
        print("FALHA: DME nao conectou")
        return 1
    print("DME conectado (jogo pausado no boot)", flush=True)

    # 2. injeta tudo ANTES do primeiro frame
    cave_spawn = open(CAVE_SPAWN, "rb").read()
    for mb in (0x80408200, MB, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE_SPAWN_ADDR, cave_spawn)
    dme.write_bytes(CAVE1, open(RF_HOOK, "rb").read())
    dme.write_bytes(CAVE2, open(RF_FRAME, "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    ok = (dme.read_bytes(CAVE_SPAWN_ADDR, len(cave_spawn)) == cave_spawn)
    print("cave spawn OK=%s; hook1=0x%08X; hook2=0x%08X"
          % (ok, u(HOOK1), u(HOOK2)), flush=True)
    if not ok:
        return 2

    # 3. aguardar o usuario dar Play (frame counter comecar a andar)
    print("Aguardando o jogo iniciar (de Play no Dolphin)...", flush=True)
    deadline = time.time() + 300
    while time.time() < deadline:
        fr = u(FRAME)
        if fr > 100:
            break
        time.sleep(0.5)
    else:
        print("FALHA: frame counter nao avancou em 5 min")
        return 3
    print("jogo rodando (frame=%d). Aguardando estabilizar 10 s..." % fr,
          flush=True)
    time.sleep(10)

    # 4. disparar spawn quando o jogo estiver em campo
    #    (se ainda na intro, espera o Raguna ter posicao valida)
    deadline = time.time() + 180
    pos = None
    while time.time() < deadline:
        try:
            x, y, z = f(ATOR + 0x174), f(ATOR + 0x178), f(ATOR + 0x17C)
            if abs(x) > 1 or abs(z) > 1:
                pos = (x, y, z)
                break
        except Exception:
            pass
        time.sleep(0.5)
    if pos is None:
        print("AVISO: Raguna sem posicao valida (ainda na intro?) — usando pos "
              "padrao", flush=True)
        pos = (-916.45, 99.25, -1795.75)
    print("Raguna em (%.1f,%.1f,%.1f)" % pos, flush=True)

    bits = struct.pack(">fff", pos[0] + 20, pos[1], pos[2] + 20)
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, bits)
    print("spawn disparado slot=%d" % SLOT, flush=True)

    t0 = time.time()
    consumido = False
    while time.time() - t0 < 10:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("consumido=%s (%.1fs)" % (consumido, time.time() - t0), flush=True)

    # 5. provas
    time.sleep(1.0)
    print("\n--- Provas ---", flush=True)
    subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                     r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
