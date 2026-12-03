#!/usr/bin/env python3
"""G1 scan global: encontra floats de posição corrente do Raguna com ele
ANDANDO. Amostra blocos representativos de MEM1 (BSS/pool/globais) e MEM2
(heap de entidades) em 2 janelas de 5 s; offsets que mudaram em ambas
janelas são candidatos contínuos.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()

# blocos: pool+ator (MEM2 heap), globals de input (MEM1), região do pool MEM1,
# área ampla de MEM2 onde ficam entidades (0x92900000-0x92B00000, blocos 0x10000)
BLOCOS = []
for base in range(0x92900000, 0x92B00000, 0x40000):
    BLOCOS.append((base, 0x40000 // 4))
BLOCOS += [(0x80570000, 0x2000), (0x804863D8, 0x800 // 4),
           (0x803BF000, 0x1000 // 4), (0x80500000, 0x2000)]  # P1 corrigido: n em PALAVRAS

def read(end, n):
    try:
        b = dme.read_bytes(end, n * 4)
        return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

print("=== 3 janelas x 6 s com Raguna ANDANDO ===", flush=True)
S = []
for w in range(3):
    snap = {}
    for base, n in BLOCOS:
        snap[base] = read(base, n)
    S.append(snap)
    print("janela %d coletada" % w, flush=True)
    time.sleep(6)

# offsets contínuos (mudam nas 2 transições)
for base, n in BLOCOS:
    a, b, c = S[0][base], S[1][base], S[2][base]
    if a is None or b is None or c is None:
        continue
    cont = [j for j in range(n) if a[j] != b[j] and b[j] != c[j]]
    if cont:
        print("\nbloco 0x%08X: %d floats contínuos" % (base, len(cont)))
        for j in cont[:12]:
            f1 = struct.unpack(">f", struct.pack(">I", a[j]))[0]
            f2 = struct.unpack(">f", struct.pack(">I", b[j]))[0]
            f3 = struct.unpack(">f", struct.pack(">I", c[j]))[0]
            print("  +0x%04X: %10.3f -> %10.3f -> %10.3f"
                  % (j * 4, f1, f2, f3))
