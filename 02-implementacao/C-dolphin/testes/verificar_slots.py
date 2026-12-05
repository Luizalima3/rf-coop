#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Le a tabela de estados de slots DAT_804866fc (0=livre,1=ocupado,2=carregando). So leitura."""
import struct
import dolphin_memory_engine as dme

TAB = 0x804866fc
POOL = 0x804863d8

def u(e):
    try: return struct.unpack(">I", dme.read_bytes(e, 4))[0]
    except: return None

if not dme.is_hooked(): dme.hook()

print(" Estados dos slots (DAT_804866fc + i*0xD):")
print(" slot | estado | ponteiro entidade")
livres = []
for i in range(32):
    st = u(TAB + i * 0xD)
    p = u(POOL + i * 4)
    print("  %2d  |   %s   | 0x%08X" % (i, st, p or 0))
    if st == 0:
        livres.append(i)
print("\nSlots LIVRES (estado=0):", livres[:20])
