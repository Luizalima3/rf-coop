#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Escreve cave de spawn, despausa via DME nao possivel -> usa flag e verifica."""
import time, struct
import dolphin_memory_engine as dme

CAVE=0x80409000
MB=0x80408220
ATOR=0x804B9DA0
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]
if not dme.is_hooked(): dme.hook()

print("Frame:", u(0x80570FF4))
print("Cave antes:", hex(u(CAVE)))

# Escreve a cave
cave=open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin","rb").read()
dme.write_bytes(CAVE,cave)
print("Cave escrita:", hex(u(CAVE)), "(%d bytes)"%len(cave))

# Limpa mailbox
dme.write_bytes(MB,b"\x00"*0x20)

# Se o jogo estiver rodando, o hook consome; se pausado, nao.
# Dispara spawn
x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
dme.write_bytes(MB+0,struct.pack(">I",1))
dme.write_bytes(MB+4,struct.pack(">I",9))
dme.write_bytes(MB+8,struct.pack(">f",x+20))
dme.write_bytes(MB+12,struct.pack(">f",y))
dme.write_bytes(MB+16,struct.pack(">f",z+20))
for _ in range(60):
    if u(MB)==0:
        print("CONSUMIDO"); break
    time.sleep(0.1)
else:
    print("NAO consumido - jogo pausado? frame",u(0x80570FF4))
