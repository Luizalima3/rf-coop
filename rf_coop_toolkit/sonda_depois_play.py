#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Despausa via F10 e dispara spawn com sonda ja instalada."""
import time, struct, ctypes
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
import dolphin_memory_engine as dme

FUN=0x80072D2C; STUB=0x80408300; MB=0x80408400; SPAWN=0x80408220
ATOR=0x804B9DA0; FRAME=0x80570FF4
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]
def bl(s,d): return (0x48000000|(((d-s)>>2)&0x03FFFFFF)).to_bytes(4,"big")
if not dme.is_hooked(): dme.hook()

print("Frame inicial:",u(FRAME))
# F10 (down+up)
ctypes.windll.user32.keybd_event(0x7B,0,0,0)
time.sleep(0.05)
ctypes.windll.user32.keybd_event(0x7B,0,2,0)
time.sleep(1)
print("Apos F10:",u(FRAME))

# Reinstala sonda (pode ter sido removida ou nao)
orig=dme.read_bytes(FUN,32)
asm="""
mflr 0
stw 0, 0x3c(1)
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
lwz 0, 0x3c(1)
stw 0, 0x20(11)
mtlr 0
lis 12, 0x8040
ori 12, 12, 0x8340
mtctr 12
bctr
"""
ks=Ks(KS_ARCH_PPC,KS_MODE_32|KS_MODE_BIG_ENDIAN)
code,_=ks.asm(asm)
dme.write_bytes(STUB+0x40,orig)
dme.write_bytes(STUB,bytes(code))
dme.write_bytes(FUN,bl(FUN,STUB))
dme.write_bytes(MB,b"\x00"*0x40)
print("Sonda reinstalada")

x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
dme.write_bytes(SPAWN+0,struct.pack(">I",1))
dme.write_bytes(SPAWN+4,struct.pack(">I",1))
dme.write_bytes(SPAWN+8,struct.pack(">f",x+20))
dme.write_bytes(SPAWN+12,struct.pack(">f",y))
dme.write_bytes(SPAWN+16,struct.pack(">f",z+20))
print("Spawn disparado")

for _ in range(40):
    if u(SPAWN)==0: print("Consumido"); break
    time.sleep(0.1)
time.sleep(1)
print("\nArgumentos:")
nome=["r3","r4","r5","r6","r7","r8","r9","r10","LR"]
for i,n in enumerate(nome):
    print("  %-4s = 0x%08X"%(n,u(MB+i*4)))
print("Frame:",u(FRAME))
dme.write_bytes(FUN,orig)
dme.write_bytes(MB,b"\x00"*0x40)
print("Restaurado.")
