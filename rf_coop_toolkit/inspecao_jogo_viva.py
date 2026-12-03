#!/usr/bin/env python3
"""Lê uma fatia ampla de MEM1 em duas amostras separadas por 8 s com
turbo ocioso — o objetivo é detectar QUALQUER movimento (CPU viva).
Também compara process CPU-time vs real time (duty cycle).
"""
import os
import struct
import subprocess
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()

def cpu():
    out = subprocess.run(["powershell", "-NoProfile", "-Command",
                          "(Get-Process Dolphin).CPU"],
                         capture_output=True, text=True)
    return float(out.stdout.strip().replace(",", "."))

a = cpu()
t1 = time.time()
time.sleep(10)
b = cpu()
t2 = time.time()
duty = (b - a) / (t2 - t1)
print("duty cycle da CPU: %.2f" % duty)

BASE = 0x80000000
BLOCO = 0x40000
NB = 0x1800000 // BLOCO

def snap(end, n):
    try:
        x = dme.read_bytes(end, n * 4)
        return struct.unpack(">%dI" % n, x) if x and len(x) == n * 4 else None
    except Exception:
        return None

s1 = [snap(BASE + i * BLOCO, BLOCO // 4) for i in range(NB)]
time.sleep(8)
s2 = [snap(BASE + i * BLOCO, BLOCO // 4) for i in range(NB)]
total = 0
for i in range(NB):
    if s1[i] and s2[i]:
        total += sum(1 for x, y in zip(s1[i], s2[i]) if x != y)
print("palavras mudando em 8 s:", total)
