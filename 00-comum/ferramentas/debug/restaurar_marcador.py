#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Restaura o marcador ao valor original (-90, 45, 150) e verifica por 3s."""
import struct, time
import dolphin_memory_engine as dme

M = 0x804A8940
MX, MY, MZ = M, M+4, M+8
ORIG = (-90.0, 45.0, 150.0)

def f(e): return struct.unpack(">f", dme.read_bytes(e, 4))[0]
def w(e, v): dme.write_bytes(e, struct.pack(">f", v))

if not dme.is_hooked(): dme.hook()
print("Antes: (%.2f, %.2f, %.2f)" % (f(MX), f(MY), f(MZ)))
w(MX, ORIG[0]); w(MY, ORIG[1]); w(MZ, ORIG[2])
print("Escrito: (%.2f, %.2f, %.2f)" % ORIG)
for i in range(6):
    time.sleep(0.5)
    print("  t=%.1fs: (%.2f, %.2f, %.2f)" % (i*0.5, f(MX), f(MY), f(MZ)))
