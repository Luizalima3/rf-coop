#!/usr/bin/env python3
"""G1 derivador de base (corrige P6 da auditoria): descobre DINAMICAMENTE
o bloco de heap que contém a posição lógica do Raguna, sem endereço
hardcoded.

Método: com o Raguna ANDANDO, varre 0x92900000-0x92B00000 em 2 janelas;
offsets contínuos com valores plausíveis de posição (mudando entre
janelas, |v|<100000) são candidatos; agrega por bloco e reporta o bloco
com mais candidatos + os offsets.

Depois: testa a hipótese do offset estável relativo ao pool
(base_pos = pool[0] - 0x248E0) imprimindo o offset medido.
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

def read(end, n):
    try:
        b = dme.read_bytes(end, n * 4)
        return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

def pool0():
    b = dme.read_bytes(POOL, 4)
    return struct.unpack(">I", b)[0] if b else None

p0 = pool0()
print("pool[0] = 0x%08X" % p0)

print("\n=== 4 janelas x 4 s com Raguna ANDANDO ===")
S = []
for w in range(4):
    snap = {}
    for base in range(0x92900000, 0x92B00000, 0x40000):
        snap[base] = read(base, 0x40000 // 4)
    S.append(snap)
    print("janela %d" % w, flush=True)
    time.sleep(4)

# usa as 3 primeiras transições: em cada transição, offsets que mudaram
# com valores plausíveis; o bloco vencedor é o que mantém candidatos em
# TODAS as transições (movimento contínuo)
TRANS = [(S[i], S[i+1]) for i in range(len(S)-1)]

def float_ok(v):
    f = struct.unpack(">f", struct.pack(">I", v))[0]
    return 1e-8 < abs(f) < 100000.0

melhor = None
for base in range(0x92900000, 0x92B00000, 0x40000):
    if any(t[0][base] is None or t[1][base] is None for t in TRANS):
        continue
    # offsets que mudaram em TODAS as transições
    conjuntos = []
    for a, b in TRANS:
        va, vb = a[base], b[base]
        conjuntos.append({j for j in range(0x40000 // 4)
                          if va[j] != vb[j] and float_ok(va[j]) and float_ok(vb[j])})
    cont = sorted(set.intersection(*conjuntos)) if conjuntos else []
    pares = []
    for j in cont:
        if (j + 2) in cont:
            f1 = struct.unpack(">f", struct.pack(">I", S[0][base][j]))[0]
            f2 = struct.unpack(">f", struct.pack(">I", S[0][base][j + 2]))[0]
            if abs(f1) > 50 and abs(f2) > 50:
                pares.append((base + j * 4, f1, f2))
    if len(pares) > len(melhor or ()):
        melhor = (base, pares)

if melhor:
    base, pares = melhor
    print("\nBLOCO base_pos = 0x%08X (%d pares X/Z contínuos)" % (base, len(pares)))
    for end, fx, fz in pares[:8]:
        off = end - base
        rel = end - p0
        print("  0x%08X (+0x%05X | rel_pool0 %+0x) X=%10.3f Z=%10.3f"
              % (end, off, rel, fx, fz))
    # hipótese de offset estável
    if pares:
        primeiro = pares[0][0]
        print("\nHIPOTESE de derivacao: base_pos_offset_pool0 = 0x%08X - 0x%08X = %+d (0x%X)"
              % (primeiro, p0, primeiro - p0, (primeiro - p0) & 0xFFFFFFFF))
else:
    print("\nNenhum candidato — Raguna estava parado durante as janelas?")
