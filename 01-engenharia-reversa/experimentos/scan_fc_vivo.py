#!/usr/bin/env python3
"""Procura qualquer endereço na MEM1 cujo valor mude (procurando um
contador de frames que avança) — amostra em blocos para ser rápido.
Somente leitura.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()

# varre blocos de 0x1000 no range 0x80570000-0x80580000 e 0x80480000-0x80500000
# procurando palavras que mudam entre duas amostras
RANGES = [(0x80486000, 0x80490000), (0x80570000, 0x80572000)]

def snap(r):
    b = dme.read_bytes(r[0], r[1] - r[0])
    return struct.unpack(">%dI" % ((r[1] - r[0]) // 4), b)

print("amostrando (2 s de intervalo)...", flush=True)
s1 = {r: snap(r) for r in RANGES}
time.sleep(2)
s2 = {r: snap(r) for r in RANGES}
mudaram = []
for r in RANGES:
    for i, (a, b) in enumerate(zip(s1[r], s2[r])):
        if a != b:
            mudaram.append((r[0] + i * 4, a, b))
print("endereços que mudaram em 2 s: %d" % len(mudaram))
for end, a, b in mudaram[:50]:
    print("  0x%08X: 0x%08X -> 0x%08X" % (end, a, b))
