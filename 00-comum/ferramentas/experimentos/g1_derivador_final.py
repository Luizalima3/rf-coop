#!/usr/bin/env python3
"""G1 derivador FINAL: enxuga o critério de descoberta.

O g1_scan_global2.py original achou o bloco 0x929C0000 com critério
"muda em TODAS as transições", MAS naquela sessão o Raguna se moveu
rapidamente (dist ~330 em 5 s). O critério correto e mais robusto:

- 2 janelas com MOVIMENTO GARANTIDO (monitor visual pelo console);
- procura pares X/Z consecutivos (offset 8) cujo VALOR mudou entre
  janelas em magnitude >= 1.0 (movimento real, não ruído);
- reporta TODOS os pares, classificados por mudança máxima.

O derivador anterior falhou porque exigia mudança em TODAS as transições
(3 janelas) — com Raguna parado entre elas, nenhum sobrevive.
"""
import os
import struct
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dolphin_memory_engine as dme
from resolver_entidade_v9 import POOL

dme.hook()
p0 = struct.unpack(">I", dme.read_bytes(POOL, 4))[0]
print("pool[0] = 0x%08X" % p0)

def read(end, n):
    b = dme.read_bytes(end, n * 4)
    return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None

def f(v):
    return struct.unpack(">f", struct.pack(">I", v))[0]

NWIN = 3
print("\n=== %d janelas x 4 s — mova o Raguna continuamente ===" % NWIN)
S = []
for w in range(NWIN):
    snap = {}
    for base in range(0x92900000, 0x92B00000, 0x40000):
        snap[base] = read(base, 0x40000 // 4)
    S.append(snap)
    print("janela %d" % w, flush=True)
    time.sleep(4)

# pares X/Z que mudaram em ALGUMA transição com |delta|>=1.0
achados = {}
for w in range(NWIN - 1):
    for base in range(0x92900000, 0x92B00000, 0x40000):
        a, b = S[w][base], S[w + 1][base]
        if a is None or b is None:
            continue
        for j in range(len(a) - 2):
            d1 = f(a[j]) - f(b[j])
            d3 = f(a[j + 2]) - f(b[j + 2])
            if (abs(d1) >= 1.0 and abs(d3) >= 1.0
                    and abs(f(a[j])) > 50 and abs(f(a[j + 2])) > 50):
                end = base + j * 4
                achados[end] = (f(a[j]), f(a[j + 2]), f(b[j]), f(b[j + 2]))

print("\n=== PARES X/Z que moveram >=1.0 em alguma transição ===")
for end, (x1, z1, x2, z2) in sorted(achados.items()):
    rel = end - p0
    print("0x%08X (rel pool0 %+0x): X %10.3f->%10.3f | Z %10.3f->%10.3f"
          % (end, rel, x1, x2, z1, z2))
print("total: %d" % len(achados))
