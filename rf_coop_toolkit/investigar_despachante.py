#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
investigar_despachante.py

Investiga o despachante de desenho FUN_800317E0 e seu array de entidades.
Le o mailbox da sonda (0x80408200) e a regiao de param_2 capturada.
SOMENTE LEITURA.
"""
import struct
import dolphin_memory_engine as dme

MAILBOX = 0x80408200
PARAM2_SONDADO = 0x91DBE908
RAGUNA_ENT = 0x92A05990

def u(e):
    try: return struct.unpack(">I", dme.read_bytes(e, 4))[0]
    except: return None
def f(e):
    try: return struct.unpack(">f", dme.read_bytes(e, 4))[0]
    except: return None

if not dme.is_hooked(): dme.hook()
if not dme.is_hooked():
    raise SystemExit("Dolphin nao conectado")

print("=" * 70)
print("  Investigacao do despachante de desenho")
print("=" * 70)

print("\nMailbox da sonda (0x%08X):" % MAILBOX)
for off in range(0, 0x40, 4):
    v = u(MAILBOX + off)
    print("  +0x%02X: 0x%08X (%d)" % (off, v or 0, v or 0))

print("\nParam_2 sondado (0x%08X):" % PARAM2_SONDADO)
for off in range(0, 0x40, 4):
    v = u(PARAM2_SONDADO + off)
    if v is not None:
        print("  +0x%02X: 0x%08X" % (off, v))

print("\nEntidade Raguna (0x%08X) - primeiros 0x80 bytes:" % RAGUNA_ENT)
try:
    dados = dme.read_bytes(RAGUNA_ENT, 0x80)
    for i in range(0, 0x80, 16):
        print("  %08X: %s" % (RAGUNA_ENT + i, " ".join("%02X" % b for b in dados[i:i+16])))
except Exception as e:
    print("  erro: %s" % e)
