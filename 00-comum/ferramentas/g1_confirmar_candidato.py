#!/usr/bin/env python3
"""G1 confirmação: monitora os candidatos de posição (base 0x929C0000,
offsets +0x248E4/+0x248EC e +0x24908/+0x24910) por 20 s enquanto o Raguna
anda. Se os valores acompanham a direção do movimento (X/Y ou Z mudando
continuamente) e voltam a ser estáveis quando parado, é a posição lógica.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
BASE = 0x929C0000

def f(off):
    try:
        return struct.unpack(">f", dme.read_bytes(BASE + off, 4))[0]
    except Exception:
        return None

print("=== confirmação por 20 s — mova o Raguna ===")
for i in range(10):
    vals = [f(o) for o in (0x248E4, 0x248EC, 0x24908, 0x24910, 0x2488C, 0x24920)]
    print("t=%2d %s" % (i*2, " ".join("%+.2f" % (v or 0) for v in vals)), flush=True)
    time.sleep(2)
print("\n(offsets: +0x248E4/+0x248EC = par A; +0x24908/+0x24910 = par B;")
print(" +0x2488C e +0x24920 = valores anexos)")
