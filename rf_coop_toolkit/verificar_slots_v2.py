#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Verifica detalhadamente os slots apos spawn da cave v2."""
import struct, time
import dolphin_memory_engine as dme
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]
if not dme.is_hooked(): dme.hook()

print("Frame:", u(0x80570FF4))
print("Raguna: (%.1f,%.1f,%.1f)"%(f(0x804B9DA0+0x174),f(0x804B9DA0+0x178),f(0x804B9DA0+0x17C)))
print()
print("Slots (estado / ponteiro / vtable / pos):")
for i in range(33):
    st=u(0x804866fc+i*0xD)
    p=u(0x804863d8+i*4)
    if st!=0 or (p and u(p) in (0x803C66C4,0x803C65D0)):
        vt=u(p) if p else 0
        print("  %2d: est=0x%08X ptr=0x%08X vt=0x%08X pos=(%.1f,%.1f,%.1f)"%(
            i,st,p,vt,f(p+4) if p else 0,f(p+8) if p else 0,f(p+0xC) if p else 0))
