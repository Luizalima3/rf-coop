#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Testa spawn em varios slots e reporta qual cria entidade. so leitura de resultado."""
import time, struct
import dolphin_memory_engine as dme

MB=0x80408220
TAB=0x804866fc
POOL=0x804863d8
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]
if not dme.is_hooked(): dme.hook()

x,y,z=f(0x804B9DA0+0x174),f(0x804B9DA0+0x178),f(0x804B9DA0+0x17C)
print("Raguna (%.1f,%.1f,%.1f)"%(x,y,z))

for slot in range(0,14):
    px,py,pz=x+20+slot*2,y,z+20
    dme.write_bytes(MB+0,struct.pack(">I",1))
    dme.write_bytes(MB+4,struct.pack(">I",slot))
    dme.write_bytes(MB+8,struct.pack(">f",px))
    dme.write_bytes(MB+12,struct.pack(">f",py))
    dme.write_bytes(MB+16,struct.pack(">f",pz))
    ok=False
    for _ in range(30):
        if u(MB)==0: ok=True; break
        time.sleep(0.05)
    time.sleep(0.3)
    st=[u(TAB+i*0xD) for i in range(14)]
    ptrs=[u(POOL+i*4) for i in range(14)]
    # detecta mudanca
    mud=[(i,st[i],hex(ptrs[i])) for i in range(14) if st[i]!=0]
    print("slot %2d: consumido=%s  estados!=0: %s"%(slot,ok,mud[:6]))
    if mud: break
