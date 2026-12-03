#!/usr/bin/env python3
"""Varredura global rápida: 4 blocos representativos, 3 s entre amostras.
Diz se QUALQUER parte da MEM1 está mudando (CPU rodando).
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
BLOCOS = [0x80570000, 0x80000000, 0x803BFF00, 0x80486000]

def snap(end, n):
    b = dme.read_bytes(end, n * 4)
    return struct.unpack(">%dI" % n, b)

for tent in range(3):
    tot = 0
    for end in BLOCOS:
        s1 = snap(end, 0x80)
        time.sleep(0.3)
        s2 = snap(end, 0x80)
        tot += sum(1 for a, b in zip(s1, s2) if a != b)
    print("tent %d: palavras mudando = %d" % (tent, tot), flush=True)
    time.sleep(2)
