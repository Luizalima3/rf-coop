#!/usr/bin/env python3
"""Varredura de memória do Dolphin (somente leitura) que encontra floats
que variam durante o movimento do Raguna — rastreio direto da posição lógica.

Janela 1 (baseline): captura snapshot de floats da região do ator e da MEM1
códigos de frames conhecidos; janela 2: compara e reporta candidatos.
Simplificado: varre faixa do ator (slot 7) e da entidade de desenho.
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
print("hooked:", dme.is_hooked())

ATOR = 0x929EA3A0
ENT = 0x92A05990
FC = 0x80570FF4

def u32(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]

def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]

# varre blocos de floats (step 4) em um range, guarda valores
def snapshot(base, size):
    data = dme.read_bytes(base, size)
    return struct.unpack(">%df" % (size // 4), data)

def diff_snap(s1, s2, base, tolerancia=1e-4):
    mudaram = []
    for i, (a, b) in enumerate(zip(s1, s2)):
        if abs(a - b) > tolerancia:
            mudaram.append((base + i * 4, a, b))
    return mudaram

FAIXA_SIZE = 0x2000  # 8 KB a partir do ator
print("FASE 1: Raguna PARADO — snapshot da regiao do ator...", flush=True)
s1 = snapshot(ATOR, FAIXA_SIZE)
fc1 = u32(FC)
t0 = time.time()
time.sleep(8)
s2 = snapshot(ATOR, FAIXA_SIZE)
fc2 = u32(FC)
m = diff_snap(s1, s2, ATOR)
print("parado: %d floats mudaram (fc %d->%d)" % (len(m), fc1, fc2))
for end, a, b in m[:20]:
    print("   +0x%04X %.3f -> %.3f" % (end - ATOR, a, b))

print("\nFASE 2: mova Raguna AGORA (8 s)...", flush=True)
t0 = time.time()
s3 = snapshot(ATOR, FAIXA_SIZE)
time.sleep(8)
s4 = snapshot(ATOR, FAIXA_SIZE)
m2 = diff_snap(s3, s4, ATOR)
fc3 = u32(FC)
print("movendo: %d floats mudaram (fc %d->%d)" % (len(m2), fc3, fc3))
for end, a, b in m2[:40]:
    print("   +0x%04X %.3f -> %.3f" % (end - ATOR, a, b))

# compara também entidade visual
print("\nENTIDADE VISUAL (0x92A05990):", flush=True)
e1 = snapshot(ENT, 0x100)
time.sleep(4)
e2 = snapshot(ENT, 0x100)
me = diff_snap(e1, e2, ENT)
print("mudaram (4 s): %d" % len(me))
for end, a, b in me[:20]:
    print("   +0x%04X %.3f -> %.3f" % (end - ENT, a, b))
