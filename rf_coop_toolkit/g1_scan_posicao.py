#!/usr/bin/env python3
"""G1 scan: encontra a posição corrente do Raguna varrendo a struct do ator
slot 7 e a região de MEM1/MEM2 ao redor, com Raguna ANDANDO (usuária move).
Duas amostras com movimento devem diferir; posição = floats que mudam
continuamente e de forma coerente.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
ATOR = 0x929EA3A0

def read(a, n):
    try:
        return dme.read_bytes(a, n)
    except Exception:
        return None

print("=== G1 SCAN: Raguna deve estar ANDANDO durante as 3 janelas ===")
SNAPS = []
for janela in range(3):
    print("janela %d..." % janela, flush=True)
    s = read(ATOR, 0x1000)
    time.sleep(5)
    SNAPS.append(s)

# offsets que mudaram em TODAS as janelas consecutivas
mud1 = {i for i in range(0x1000) if SNAPS[0][i] != SNAPS[1][i]}
mud2 = {i for i in range(0x1000) if SNAPS[1][i] != SNAPS[2][i]}
continuos = sorted(mud1 & mud2)
print("offsets mudando nas 2 janelas consecutivas: %d" % len(continuos))
for i in continuos[:60]:
    v1 = struct.unpack(">f", SNAPS[0][i:i+4])[0]
    v2 = struct.unpack(">f", SNAPS[1][i:i+4])[0]
    v3 = struct.unpack(">f", SNAPS[2][i:i+4])[0]
    tipo = "float" if all(abs(x) < 1e6 and (x == 0 or 1e-6 < abs(x) < 1e6)
                          for x in (v1, v2, v3)) else "int/outro"
    print("  +0x%04X: %.4f -> %.4f -> %.4f (%s)"
          % (i, v1, v2, v3, tipo))
