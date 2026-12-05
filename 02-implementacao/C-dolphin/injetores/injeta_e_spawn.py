#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
injeta_e_spawn.py

Reinicia o Dolphin1 com -d SEM savestate, injeta os hooks ANTES do
primeiro frame (JIT compila os branches novos), da Play e dispara o spawn.
Nao toca em ROM/save.
"""
import os
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
import struct

EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"

PROJ = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
        r"\C-Game-Modding-Utility-master\projects\rfcoop"
        r"\.config\output\bin_files")

CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
MB_SPAWN = 0x80408220
FRAME = 0x80570FF4
SLOT = 1
POS = (-100.0, 10.0, 100.0)


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def u32(b):
    return struct.unpack(">I", b)[0]


def main():
    # Encerra
    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        p = line.split()
        if len(p) >= 2 and p[0].lower() == "dolphin.exe":
            subprocess.run(["taskkill", "/PID", p[1], "/F"], capture_output=True)
            print("Dolphin encerrado", flush=True)
    time.sleep(2)

    # Relanca SEM savestate (frame comeca em 0, jogo pausado no inicio)
    print("Relancando sem savestate...", flush=True)
    subprocess.Popen([EXE, "-d", "-u", USER, ROM])

    import dolphin_memory_engine as dme
    deadline = time.time() + 90
    while time.time() < deadline:
        try:
            dme.hook()
            if dme.is_hooked():
                break
        except Exception:
            pass
        time.sleep(0.15)
    else:
        print("FALHA: DME nao conectou", flush=True)
        return 1
    print("DME conectado. Injetando ANTES do primeiro frame...", flush=True)

    # Zera mailboxes e injeta (cave de spawn PRIMEIRO — licao do erro 0x80409000)
    for mb in (0x80408200, MB_SPAWN, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    cave_spawn = open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin", "rb").read()
    dme.write_bytes(0x80409000, cave_spawn)
    if dme.read_bytes(0x80409000, len(cave_spawn)) != cave_spawn:
        print("FALHA: cave de spawn nao persistiu", flush=True)
        return 2
    print("cave de spawn v2 OK (%d bytes)" % len(cave_spawn), flush=True)
    dme.write_bytes(CAVE1, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"), "rb").read())
    dme.write_bytes(CAVE2, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"), "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("Injetado. hook1=%s hook2=%s" % (
        dme.read_bytes(HOOK1, 4).hex(), dme.read_bytes(HOOK2, 4).hex()), flush=True)

    # Da Play (F10) se o jogo estiver pausado
    try:
        import ctypes
        user32 = ctypes.windll.user32
        hwnd = [None]
        WNDENUMPROC = ctypes.WINFUNCTYPE(ctypes.c_bool, ctypes.c_void_p, ctypes.c_void_p)
        def cb(h, l):
            pid = ctypes.c_ulong()
            user32.GetWindowThreadProcessId(h, ctypes.byref(pid))
            if pid.value and user32.IsWindowVisible(h):
                # pega qualquer janela Dolphin
                hwnd[0] = h
            return True
        # Nao vamos dar F10 automatico para nao arriscar; usuario da Play
    except Exception:
        pass

    # Aguarda o jogo estar em campo (Raguna com posicao) antes de disparar
    ATOR = 0x804B9DA0
    deadline = time.time() + 180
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
        pos = POS
        print("Raguna sem posicao (intro?) — usando pos padrao", flush=True)
    else:
        print("Raguna em (%.1f,%.1f,%.1f)" % pos, flush=True)

    # Dispara spawn perto do Raguna
    def to_b(v): return struct.pack(">f", v)
    dme.write_bytes(MB_SPAWN + 0, struct.pack(">I", 1))
    dme.write_bytes(MB_SPAWN + 4, struct.pack(">I", SLOT))
    for i, v in enumerate((pos[0] + 20, pos[1], pos[2] + 20)):
        dme.write_bytes(MB_SPAWN + 8 + i*4, to_b(v))
    print("Spawn disparado slot=%d pos=%s" % (SLOT, (pos[0]+20, pos[1], pos[2]+20)), flush=True)

    # Aguarda consumo
    for _ in range(60):
        if u32(dme.read_bytes(MB_SPAWN, 4)) == 0:
            print("[OK] Spawn consumido", flush=True)
            break
        time.sleep(0.2)
    else:
        print("[AVISO] Spawn nao consumido (jogo pode estar pausado - de Play/F10)", flush=True)

    print("Frame atual:", u32(dme.read_bytes(FRAME, 4)), flush=True)
    print("Pronto. Se o jogo estiver pausado, aperte F10 na janela do Dolphin.", flush=True)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
