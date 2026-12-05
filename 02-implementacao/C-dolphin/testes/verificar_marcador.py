#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
verificar_marcador.py
Le o objeto candidato a marcador (0x804A8940) e a posicao do Raguna.
SOMENTE LEITURA.
"""
import struct
try:
    import dolphin_memory_engine as dme
except ImportError:
    raise SystemExit("dolphin-memory-engine nao instalado")

if not dme.is_hooked():
    dme.hook()
if not dme.is_hooked():
    raise SystemExit("Dolphin nao conectado")

ATOR = 0x804B9DA0
MARCADOR = 0x804A8940

def f(e): return struct.unpack(">f", dme.read_bytes(e, 4))[0]
def u(e): return struct.unpack(">I", dme.read_bytes(e, 4))[0]

print("Raguna (0x%08X): (%.2f, %.2f, %.2f)" % (ATOR+0x174, f(ATOR+0x174), f(ATOR+0x178), f(ATOR+0x17C)))
print("Marcador 0x%08X:" % MARCADOR)
for off in (0x00, 0x04, 0x08, 0x0C, 0x10, 0x20, 0x2C):
    try:
        print("  +0x%02X: float=%10.2f  u32=0x%08X" % (off, f(MARCADOR+off), u(MARCADOR+off)))
    except Exception as e:
        print("  +0x%02X: erro %s" % (off, e))
