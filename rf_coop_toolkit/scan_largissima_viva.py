#!/usr/bin/env python3
"""Varredura MEM1 completa, mas rápida (sem sleeps entre blocos)."""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
BASE = 0x80000000
BLOCO = 0x10000
NB = 0x1800000 // BLOCO

def snap(end, n):
    try:
        b = dme.read_bytes(end, n * 4)
        return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

s1 = [snap(BASE + i * BLOCO, BLOCO // 4) for i in range(NB)]
print("amostra 1 feita", flush=True)
time.sleep(4)
s2 = [snap(BASE + i * BLOCO, BLOCO // 4) for i in range(NB)]
print("amostra 2 feita", flush=True)
total = 0
for i in range(NB):
    if s1[i] is None or s2[i] is None:
        continue
    mud = [(BASE + i * BLOCO + j * 4, s1[i][j], s2[i][j])
           for j in range(len(s1[i])) if s1[i][j] != s2[i][j]]
    if mud:
        total += len(mud)
        for e, a, b in mud[:4]:
            print("  0x%08X: 0x%08X -> 0x%08X" % (e, a, b), flush=True)
print("TOTAL: %d" % total)
