#!/usr/bin/env python3
"""G2 sweep: 6 janelas de 2 s enquanto o Raguna anda continuamente.
A matriz do Raguna terá translação mudando TODAS as janelas, com distância
acumulada > 50. Comparada às NPC (oscilação < 5).
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()

MATS = [0x929FC9D0, 0x929FCB60, 0x929FCC28, 0x929FCCF0, 0x929FD010,
        0x929FD0D8, 0x929FD1A0, 0x929FD268, 0x929FD330, 0x929FD3F8,
        0x929FD4C0]
# mais o par A da posição lógica como referência de "movimento real"
REF = 0x929C0000

def read(a, n):
    try:
        b = dme.read_bytes(a, n * 4)
        return struct.unpack(">%df" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

def f(a):
    try:
        return struct.unpack(">f", dme.read_bytes(a, 4))[0]
    except Exception:
        return None

print("=== 6 janelas x 2 s — ANDE CONTINUAMENTE ===")
serie = {m: [] for m in MATS}
ref = []
for w in range(6):
    ref.append((f(REF + 0x248E4), f(REF + 0x248EC)))
    for m in MATS:
        v = read(m, 12)
        if v:
            serie[m].append((v[3], v[7], v[11]))
    print("janela %d: pos_ref=(%.1f, %.1f)" % (w, ref[-1][0], ref[-1][1]),
          flush=True)
    time.sleep(2)

print("\n=== resultado ===")
for m in MATS:
    s = serie[m]
    dist = sum(((s[i+1][0]-s[i][0])**2 + (s[i+1][2]-s[i][2])**2) ** 0.5
               for i in range(len(s)-1))
    print("0x%08X dist=%9.2f" % (m, dist))
dref = sum(((ref[i+1][0]-ref[i][0])**2 + (ref[i+1][1]-ref[i][1])**2) ** 0.5
           for i in range(len(ref)-1))
print("REF (posição lógica) dist=%9.2f" % dref)
