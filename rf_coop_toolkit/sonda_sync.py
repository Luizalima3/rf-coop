#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Sonda com disparo sincronizado: instala, dispara, le, restaura."""
import time, struct
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
import dolphin_memory_engine as dme

FUN=0x800A4260; STUB=0x80408300; MB=0x80408400; SPAWN=0x80408220
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def bl(s,d): return (0x48000000|((d-s)&0x03FFFFFF)).to_bytes(4,"big")
if not dme.is_hooked(): dme.hook()

orig=dme.read_bytes(FUN,32)
asm="""
mflr 0
stw 0, 0x30(1)
lis 11, 0x8040
ori 11, 11, 0x8400
stw 3, 0(11)
stw 4, 4(11)
stw 5, 8(11)
stw 6, 0xc(11)
stw 7, 0x10(11)
stw 8, 0x14(11)
stw 9, 0x18(11)
stw 10, 0x1c(11)
lwz 12, 8(1)
stw 12, 0x20(11)
lwz 12, 0xc(1)
stw 12, 0x24(11)
lwz 0, 0x30(1)
mtlr 0
lis 12, 0x8040
ori 12, 12, 0x8340
mtctr 12
bctr
"""
ks=Ks(KS_ARCH_PPC,KS_MODE_32|KS_MODE_BIG_ENDIAN)
code,cnt=ks.asm(asm)
stub=bytes(code)
dme.write_bytes(MB,b"\x00"*0x40)
dme.write_bytes(STUB+0x40,orig)
dme.write_bytes(STUB,stub)
dme.write_bytes(FUN,bl(FUN,STUB))
print("Sonda instalada, disparando spawn...")
time.sleep(0.3)
# dispara
dme.write_bytes(SPAWN+0,struct.pack(">I",1))
dme.write_bytes(SPAWN+4,struct.pack(">I",9))
dme.write_bytes(SPAWN+8,struct.pack(">f",-386.9))
dme.write_bytes(SPAWN+12,struct.pack(">f",70.3))
dme.write_bytes(SPAWN+16,struct.pack(">f",-1895.1))
# espera consumo
for _ in range(40):
    if u(SPAWN)==0: break
    time.sleep(0.05)
time.sleep(0.5)
print("Mailbox sonda:")
for off in range(0,0x28,4):
    print("  +0x%02X: 0x%08X"%(off,u(MB+off)))
# restaura
dme.write_bytes(FUN,orig)
dme.write_bytes(MB,b"\x00"*0x40)
print("Restaurado.")
