#!/usr/bin/env python3
"""G2 mundo: varre a faixa de heap procurando floats cujo valor é próximo
da posição lógica ATUAL do Raguna (X ou Z) — mapeia todos os lugares que
contêm cópias da posição (espelhos, matrizes de mundo, structs de ator).
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
REF = 0x929C0000

def f(a):
    try:
        return struct.unpack(">f", dme.read_bytes(a, 4))[0]
    except Exception:
        return None

def read(end, n):
    try:
        b = dme.read_bytes(end, n * 4)
        return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

px, pz = f(REF + 0x248E4), f(REF + 0x248EC)
print("posição lógica agora: X=%.3f Z=%.3f" % (px, pz))
tol = 0.5

achados = []
for base in range(0x92900000, 0x92B00000, 0x40000):
    data = read(base, 0x40000 // 4)
    if data is None:
        continue
    for j, v in enumerate(data):
        fv = struct.unpack(">f", struct.pack(">I", v))[0]
        if abs(fv - px) < tol or abs(fv - pz) < tol:
            achados.append((base + j * 4, fv))

print("endereços contendo X ou Z atual: %d" % len(achados))
for a, v in achados[:60]:
    print("  0x%08X = %10.3f" % (a, v))
