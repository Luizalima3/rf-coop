"""Captura quando o mailbox fica estável no valor esperado por 3 ticks."""
import os
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

ESPERADOS = (82.0, 112.0, 152.0, 112.0, 82.0)
TOL = 1.0
TICKS = 3
SHOT = 01-engenharia-reversa/executavel/sys.argv[1] if len(01-engenharia-reversa/executavel/sys.argv) > 1 else "02-implementacao/C-dolphin/automacao/tirar_screenshot_mapa2.ps1"
dme.hook()


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


for esperado in ESPERADOS:
    estaveis = 0
    while estaveis < TICKS:
        mx = f(0x80408204)
        if abs(mx - esperado) <= TOL:
            estaveis += 1
        else:
            estaveis = 0
        time.sleep(0.05)
    seq = u(0x80408200)
    sx = f(0x929E48E0 + 0x84)
    saida = subprocess.check_output(
        ["powershell", "-ExecutionPolicy", "Bypass", "-File", SHOT],
        text=True).strip()
    print("alvo=%.1f seq=%d mbX=%.2f slot0X=%.2f img=%s" %
          (esperado, seq, mx, sx, saida), flush=True)
