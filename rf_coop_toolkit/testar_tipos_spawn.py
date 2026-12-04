#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Testa FUN_800A4260 com diferentes TIPOS (param_9) via hook C."""
import time, struct
import dolphin_memory_engine as dme
MB=0x80408220
TAB=0x804866fc
POOL=0x804863d8
ATOR=0x804B9DA0
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]
if not dme.is_hooked(): dme.hook()

x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
print("Raguna (%.1f,%.1f,%.1f)"%(x,y,z))

# Tipos candidatos (o chamador legitimo usa 9)
for tipo in [9, 0xB, 0x18, 1, 2, 4, 8, 0x10, 0x14, 0x1E, 0x28]:
    px,py,pz=x+30,y,z+30
    dme.write_bytes(MB+0,struct.pack(">I",1))
    dme.write_bytes(MB+4,struct.pack(">I",tipo))
    dme.write_bytes(MB+8,struct.pack(">f",px))
    dme.write_bytes(MB+12,struct.pack(">f",py))
    dme.write_bytes(MB+16,struct.pack(">f",pz))
    for _ in range(30):
        if u(MB)==0: break
        time.sleep(0.05)
    time.sleep(0.4)
    ativos=[(i,u(TAB+i*0xD),hex(u(POOL+i*4))) for i in range(14) if u(TAB+i*0xD)!=0 or u(POOL+i*4)!=0]
    # conta quantos slots tem vtable de personagem (0x803C66C4 ou 0x80363E80)
    chars=[]
    for i in range(33):
        p=u(POOL+i*4)
        if p and u(p) in (0x803C66C4,0x803C65D0,0x80363E80):
            chars.append((i,hex(p),hex(u(p))))
    print("tipo %2d: estados!=0 %s | chars %s"%(tipo,ativos[:5],chars[:8]))
