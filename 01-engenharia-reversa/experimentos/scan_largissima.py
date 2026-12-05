#!/usr/bin/env python3
"""Varre MEM1 completa em blocos grandes (0x40000), uma amostra dupla com 3s,
sem sleep entre blocos. Este e o teste definitivo de CPU rodando vs parada.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
BASE = 0x80000000
BLOCO = 0x40000
NB = 0x1800000 // BLOCO

def snap(end, n):
    try:
        b = dme.read_bytes(end, n * 4)
        return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

print("amostra 1...", flush=True)
s1 = {}
for i in range(NB):
    s1[i] = snap(BASE + i * BLOCO, BLOCO // 4)
print("esperando 3 s...", flush=True)
time.sleep(3)
print("amostra 2...", flush=True)
total = 0
for i in range(NB):
    s2 = snap(BASE + i * BLOCO, BLOCO // 4)
    a = s1[i]
    if a is None or s2 is None:
        continue
    mud = sum(1 for x, y in zip(a, s2) if x != y)
    if mud:
        total += mud
        print("bloco %d (0x%08X): %d" % (i, BASE + i * BLOCO, mud), flush=True)
print("TOTAL: %d" % total)
