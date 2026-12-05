#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
spawn_segundo_ator.py

Reinicia o Dolphin1 com -d, injeta os hooks (Cave1 = ModMain corrigido),
e dispara o spawn de um segundo ator via mailbox.

ESCRITA: codigo do mod (caves + branches) e mailboxes. Nao toca em saves/ISO.
"""
import os
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
import struct

# === Configuracao do Dolphin 1 (atual) ===
EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = os.path.join(USER, "StateSaves", "RUFEMV.s04")

PROJ = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
        r"\C-Game-Modding-Utility-master\projects\rfcoop"
        r"\.config\output\bin_files")

CAVE1, HOOK1 = 0x80408000, 0x8003CE20   # ModMain de frame (corrigido)
CAVE2, HOOK2 = 0x80408A00, 0x8006454C   # hook de Raguna
MB_SPAWN = 0x80408220
FRAME_ADDR = 0x80570FF4

# Slot e posicao do segundo ator (serao lidos do Raguna antes de reiniciar)
SLOT = 1
POS = (-916.45, 99.25, -1795.75)


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def u32(b):
    return struct.unpack(">I", b)[0]


def main():
    # 1. Encerra Dolphin
    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 2 and parts[0].lower() == "dolphin.exe":
            subprocess.run(["taskkill", "/PID", parts[1], "/F"], capture_output=True)
            print("Dolphin encerrado (pid %s)" % parts[1], flush=True)
    time.sleep(3)

    # 2. Relanca com -d e savestate
    print("Relancando com -d e savestate...", flush=True)
    subprocess.Popen([EXE, "-d", "-u", USER, "-s", SAVE, ROM])

    # 3. Conecta DME
    import dolphin_memory_engine as dme
    deadline = time.time() + 90
    conectado = False
    while time.time() < deadline:
        try:
            dme.hook()
            if dme.is_hooked():
                conectado = True
                break
        except Exception:
            pass
        time.sleep(0.2)
    if not conectado:
        print("FALHA: DME nao conectou em 90s", flush=True)
        return 1
    print("DME conectado. Aguardando carga do savestate...", flush=True)
    time.sleep(3)

    # 4. Injeta caves e hooks ANTES do primeiro frame (JIT pega os branches)
    dados1 = open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"), "rb").read()
    dados2 = open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"), "rb").read()
    print("Cave1: %d bytes, Cave2: %d bytes" % (len(dados1), len(dados2)), flush=True)

    # Zera mailboxes
    for mb in (0x80408200, MB_SPAWN, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)

    dme.write_bytes(CAVE1, dados1)
    dme.write_bytes(CAVE2, dados2)
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("hook1 @ 0x%08X = %s" % (HOOK1, dme.read_bytes(HOOK1, 4).hex()), flush=True)
    print("hook2 @ 0x%08X = %s" % (HOOK2, dme.read_bytes(HOOK2, 4).hex()), flush=True)

    # 5. Verifica se o jogo esta rodando (frame counter)
    base = u32(dme.read_bytes(FRAME_ADDR, 4))
    print("frame base = %d" % base, flush=True)

    # 6. Dispara o spawn via mailbox
    # Layout: mb[0]=flag, mb[1]=slot, mb[2/3/4]=bits dos floats X/Y/Z
    bits = [struct.pack(">f", v) for v in POS]
    def to_u(b): return u32(b)
    dme.write_bytes(MB_SPAWN + 0, struct.pack(">I", 1))            # flag
    dme.write_bytes(MB_SPAWN + 4, struct.pack(">I", SLOT))         # slot
    dme.write_bytes(MB_SPAWN + 8, bits[0])                         # X
    dme.write_bytes(MB_SPAWN + 12, bits[1])                        # Y
    dme.write_bytes(MB_SPAWN + 16, bits[2])                        # Z
    print("Spawn disparado: slot=%d pos=(%.2f, %.2f, %.2f)" % ((SLOT,) + POS), flush=True)

    # 7. Aguarda o hook consumir (flag volta a 0) e verifica
    t0 = time.time()
    while time.time() - t0 < 10:
        flag = u32(dme.read_bytes(MB_SPAWN, 4))
        if flag == 0:
            print("[OK] Hook consumiu o spawn em %.1fs" % (time.time() - t0), flush=True)
            break
        time.sleep(0.2)
    else:
        print("[AVISO] Hook nao consumiu o spawn em 10s (pode estar pausado)", flush=True)

    # 8. Verifica estado do slot e tabela
    print("\nEstado dos slots apos spawn:", flush=True)
    for i in range(12):
        st = u32(dme.read_bytes(0x804866fc + i * 0xD, 4))
        p = u32(dme.read_bytes(0x804863d8 + i * 4, 4))
        print("  slot %2d: estado=%d ponteiro=0x%08X" % (i, st, p), flush=True)

    print("\nPronto. Olhe o jogo para ver se apareceu um segundo corpo.", flush=True)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
