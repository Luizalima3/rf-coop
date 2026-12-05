#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""rodar_provas_e2e.py — sequencia end-to-end de prova do segundo ator.

1. Encerra Dolphin, relanca com -d + savestate RUFEMV.s04 (argumentos aspas ok
   via lista de args, nao shell).
2. Conecta DME, espera o savestate carregar (Raguna com posicao).
3. ESCREVE a cave de spawn ANTES de instalar hooks (ordem correta).
4. Instala hooks e limpa mailboxes.
5. Dispara o spawn e espera o ModMain consumir.
6. Roda prova_5_teoremas.py.
"""
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = r"C:\Users\JAN\rf coop\dolphin1\StateSaves\RUFEMV.s04"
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


def passo(t):
    print("\n=== %s ===" % t, flush=True)


def main():
    passo("1. Encerrar Dolphin")
    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        p = line.split()
        if len(p) >= 2 and p[0].lower() == "dolphin.exe":
            subprocess.run(["taskkill", "/PID", p[1], "/F"], capture_output=True)
    time.sleep(3)

    passo("2. Relancar com savestate (args em lista, sem shell)")
    subprocess.Popen([EXE, "-d", "-u", USER, "-s", SAVE, ROM])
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
    print("DME conectado", flush=True)

    # aguardar savestate carregar de verdade
    deadline = time.time() + 90
    pos = None
    while time.time() < deadline:
        try:
            x, y, z = f(ATOR + 0x174), f(ATOR + 0x178), f(ATOR + 0x17C)
            if abs(x) > 1 or abs(z) > 1:
                pos = (x, y, z)
                break
        except Exception:
            pass
        time.sleep(0.3)
    if pos is None:
        print("FALHA: savestate nao carregou")
        return 2
    print("Raguna em (%.1f, %.1f, %.1f)" % pos, flush=True)

    # aguardar o jogo rodar (frame avancando)
    deadline = time.time() + 60
    vivo = False
    while time.time() < deadline:
        f1 = u(FRAME)
        time.sleep(1.0)
        if u(FRAME) > f1:
            vivo = True
            break
    if not vivo:
        print("jogo congelado — tentando F10...")
        try:
            import win32api, win32gui, win32con
            hs = []
            def cb(h, _):
                if win32gui.IsWindowVisible(h) and "Dolphin 2609" in win32gui.GetWindowText(h):
                    hs.append(h)
                return True
            win32gui.EnumWindows(cb, None)
            if hs:
                win32gui.SetForegroundWindow(hs[0])
                time.sleep(0.5)
                win32api.keybd_event(0x79, 0, 0, 0)
                time.sleep(0.05)
                win32api.keybd_event(0x79, 0, 2, 0)
                time.sleep(2)
        except Exception:
            pass
        f1 = u(FRAME)
        time.sleep(1.5)
        if u(FRAME) <= f1:
            print("jogo ainda congelado — ABORTAR")
            return 3
    print("jogo vivo (frame=%d)" % u(FRAME), flush=True)

    passo("3. Escrever cave de spawn (ANTES dos hooks)")
    cave = open(CAVE_SPAWN, "rb").read()
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    if dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) != cave:
        print("FALHA: cave nao persistiu")
        return 4
    print("cave OK (%d bytes)" % len(cave), flush=True)

    passo("4. Hooks e mailboxes")
    for mb in (0x80408200, MB, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, open(RF_HOOK, "rb").read())
    dme.write_bytes(CAVE2, open(RF_FRAME, "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("hook1=0x%08X hook2=0x%08X" % (u(HOOK1), u(HOOK2)), flush=True)

    passo("5. Disparar spawn (slot=%d)" % SLOT)
    bits = struct.pack(">fff", pos[0] + 20, pos[1], pos[2] + 20)
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, bits)
    t0 = time.time()
    consumido = False
    while time.time() - t0 < 10:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("consumido=%s (%.1fs)" % (consumido, time.time() - t0), flush=True)
    if not consumido:
        print("ModMain nao consumiu o pedido")
        return 5

    passo("6. Provas")
    time.sleep(1.5)
    rc = subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                          r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])
    print("\nrc provas=%d" % rc)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
