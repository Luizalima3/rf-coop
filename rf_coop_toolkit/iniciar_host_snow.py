# -*- coding: utf-8 -*-
"""Inicia o Dolphin HOST (Dolphin.exe, user dolphin1) com snowstyletavern.
Sem -d (host nao precisa de GDB). Espera DME conectar e pool[7] carregar.
Nao toca saves/ISO. Uso: py iniciar_host_snow.py"""
import os
import subprocess
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"

EXE = r"E:\GAMES\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\saves\save snowstyletavern.sav"
POOL = 0x804863D8


def u32(a):
    import dolphin_memory_engine as dme
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def main():
    import dolphin_memory_engine as dme
    for p in (EXE, ROM, SAVE):
        if not os.path.isfile(p):
            print("FALTA:", p); return 1
    subprocess.Popen([EXE, "-u", USER, "-s", SAVE, ROM])
    print("host Dolphin.exe iniciado com snowstyletavern", flush=True)
    t0 = time.time()
    while time.time() - t0 < 90:
        try:
            dme.hook()
            if dme.is_hooked():
                break
        except Exception:
            pass
        time.sleep(0.2)
    else:
        print("FALHA: DME host nao conectou"); return 1
    t0 = time.time()
    while time.time() - t0 < 60:
        p7 = u32(POOL + 0x1C)
        if p7:
            print("host pool[7]=0x%08X carregado" % p7, flush=True); return 0
        time.sleep(0.3)
    print("FALHA: pool[7] host nulo"); return 1


if __name__ == "__main__":
    sys.exit(main())