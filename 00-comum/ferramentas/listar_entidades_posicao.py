#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Lista as 33 entidades com suas posicoes e vtables (so leitura)."""
import struct
import dolphin_memory_engine as dme

TABELA = 0x804863D8
ATOR = 0x804B9DA0

def f(e):
    try: return struct.unpack(">f", dme.read_bytes(e, 4))[0]
    except: return None
def u(e):
    try: return struct.unpack(">I", dme.read_bytes(e, 4))[0]
    except: return 0

if not dme.is_hooked(): dme.hook()
rx, ry, rz = f(ATOR+0x174), f(ATOR+0x178), f(ATOR+0x17C)
print("Raguna: (%.1f, %.1f, %.1f)\n" % (rx, ry, rz))
print("%-4s %-12s %-12s %-28s %s" % ("idx", "objeto", "vtable", "posicao(+0x4/8/C)", "dist"))
for i in range(33):
    p = u(TABELA + i*4)
    if not p: continue
    vt = u(p)
    x, y, z = f(p+4), f(p+8), f(p+0xC)
    if x is None: continue
    dist = ((x-rx)**2 + (z-rz)**2)**0.5
    print("%-4d 0x%08X 0x%08X (%9.1f,%8.1f,%9.1f) %8.1f" % (i, p, vt, x, y, z, dist))
