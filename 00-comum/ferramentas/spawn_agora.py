#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Dispara spawn via mailbox NO JOGO RODANDO e verifica slots."""
import time, struct
import dolphin_memory_engine as dme

MB = 0x80408220
TAB_EST = 0x804866fc
POOL = 0x804863d8
ATOR = 0x804B9DA0

def u(e): return struct.unpack(">I", dme.read_bytes(e, 4))[0]
def f(e): return struct.unpack(">f", dme.read_bytes(e, 4))[0]

if not dme.is_hooked(): dme.hook()

# Le posicao atual do Raguna
rx, ry, rz = f(ATOR+0x174), f(ATOR+0x178), f(ATOR+0x17C)
print("Raguna: (%.2f, %.2f, %.2f)" % (rx, ry, rz))

# Posicao do segundo ator: um pouco deslocado
px, py, pz = rx + 20.0, ry, rz + 20.0

# Dispara spawn
dme.write_bytes(MB + 0, struct.pack(">I", 1))
dme.write_bytes(MB + 4, struct.pack(">I", 1))   # slot 1
dme.write_bytes(MB + 8, struct.pack(">f", px))
dme.write_bytes(MB + 12, struct.pack(">f", py))
dme.write_bytes(MB + 16, struct.pack(">f", pz))
print("Spawn slot=1 pos=(%.2f, %.2f, %.2f) disparado" % (px, py, pz))

for _ in range(50):
    if u(MB) == 0:
        print("Consumido em hook")
        break
    time.sleep(0.1)
else:
    print("NAO consumido")

time.sleep(1)
print("\nSlots apos 1s:")
for i in range(12):
    st = u(TAB_EST + i*0xD)
    p = u(POOL + i*4)
    if p:
        print("  %2d: est=%d ptr=0x%08X vt=0x%08X pos=(%.1f,%.1f,%.1f)" % (
            i, st, p, u(p), f(p+4), f(p+8), f(p+0xC)))
    else:
        print("  %2d: est=%d ptr=0" % (i, st))
