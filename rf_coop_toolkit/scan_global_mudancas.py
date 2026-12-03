#!/usr/bin/env python3
"""Varre MEM1 inteira (0x80000000-0x81800000, blocos de 0x40000) procurando
QUALQUER endereço que mude em 2 s — diagnóstico definitivo se a CPU roda.
Somente leitura.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
BASE = 0x80000000
BLOCO = 0x10000
N = 0x1800000 // BLOCO

def snap(end, n):
    b = dme.read_bytes(end, n * 4)
    return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None

total = 0
exemplos = []
for i in range(N):
    end = BASE + i * BLOCO
    try:
        s1 = snap(end, BLOCO // 4)
    except Exception:
        continue
    if s1 is None:
        continue
    time.sleep(0.05)
    try:
        s2 = snap(end, BLOCO // 4)
    except Exception:
        continue
    if s2 is None:
        continue
    mud = [(end + j * 4, s1[j], s2[j])
           for j in range(len(s1)) if s1[j] != s2[j]]
    if mud:
        total += len(mud)
        for x in mud[:3]:
            exemplos.append(x)
        print("bloco 0x%08X: %d mudancas" % (end, len(mud)), flush=True)

print("TOTAL de palavras mudando: %d" % total)
for e, a, b in exemplos[:20]:
    print("  0x%08X: 0x%08X -> 0x%08X" % (e, a, b))
