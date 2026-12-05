#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Dispara spawn via mailbox com um slot especifico e verifica. Ja conecta ao Dolphin atual."""
import 01-engenharia-reversa/executavel/sys, time, struct
import dolphin_memory_engine as dme

MB = 0x80408220
TAB_EST = 0x804866fc
POOL = 0x804863d8

def u(e):
    return struct.unpack(">I", dme.read_bytes(e, 4))[0]

def disparar(slot, pos):
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", slot))
    for i, v in enumerate(pos):
        dme.write_bytes(MB + 8 + i*4, struct.pack(">f", v))
    # espera consumir
    for _ in range(30):
        if u(MB) == 0:
            return True
        time.sleep(0.1)
    return False

def estado():
    out = []
    for i in range(12):
        st = u(TAB_EST + i*0xD)
        p = u(POOL + i*4)
        out.append((i, st, p))
    return out

if not dme.is_hooked(): dme.hook()

slot = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 7
pos = (-396.92, 70.28, -1925.10)  # perto do Raguna atual

print("Antes:", [(i, s, hex(p)) for i, s, p in estado()[:10]])
ok = disparar(slot, pos)
print("Slot %d pos %s -> consumido=%s" % (slot, pos, ok))
time.sleep(1)
print("Depois:", [(i, s, hex(p)) for i, s, p in estado()[:10]])
