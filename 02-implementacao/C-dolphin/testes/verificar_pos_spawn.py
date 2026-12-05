#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Verifica estado apos spawn: frame counter, slots, tabelas. So leitura."""
import struct, time
import dolphin_memory_engine as dme

FRAME = 0x80570FF4
TAB_EST = 0x804866fc
POOL = 0x804863d8
ATOR = 0x804B9DA0

def u(e):
    try: return struct.unpack(">I", dme.read_bytes(e, 4))[0]
    except: return 0
def f(e):
    try: return struct.unpack(">f", dme.read_bytes(e, 4))[0]
    except: return 0

if not dme.is_hooked(): dme.hook()

print("Frame counter (3s):")
for i in range(6):
    print("  t=%.1fs frame=%d" % (i*0.5, u(FRAME)))
    time.sleep(0.5)

print("\nRaguna: (%.2f, %.2f, %.2f)" % (f(ATOR+0x174), f(ATOR+0x178), f(ATOR+0x17C)))
print("\nSlots (estado / ponteiro / vtable / posicao +4/8/C):")
for i in range(12):
    st = u(TAB_EST + i*0xD)
    p = u(POOL + i*4)
    if p:
        vt = u(p)
        print("  %2d: est=%d ptr=0x%08X vt=0x%08X pos=(%.1f,%.1f,%.1f)" % (
            i, st, p, vt, f(p+4), f(p+8), f(p+0xC)))
    else:
        print("  %2d: est=%d ptr=0" % (i, st))
