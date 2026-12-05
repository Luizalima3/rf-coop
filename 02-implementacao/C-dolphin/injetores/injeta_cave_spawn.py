#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Injeta cave de spawn + ModMain apontado e dispara spawn. Jogo ja rodando."""
import time, struct, os
import dolphin_memory_engine as dme

MB=0x80408220
ATOR=0x804B9DA0
CAVE_SPAWN=0x80409000
CAVE1=0x80408000
HOOK1=0x8003CE20
PROJ=r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files"
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]
def bl(s,d): return (0x48000000|((d-s)&0x03FFFFFF)).to_bytes(4,"big")

if not dme.is_hooked(): dme.hook()
print("Raguna: (%.1f,%.1f,%.1f)"%(f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)))

# Injeta cave de spawn
cave=open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin","rb").read()
dme.write_bytes(CAVE_SPAWN,cave)
print("Cave spawn escrita (%d bytes)"%len(cave))

# Injeta ModMain modificado e hook (se ainda nao estiver)
hook_atual=u(HOOK1)
if hook_atual != 0x483cb1e0:
    dme.write_bytes(CAVE1,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"),"rb").read())
    dme.write_bytes(HOOK1,bl(HOOK1,CAVE1))
    print("ModMain + hook injetados")
else:
    # So atualiza a cave (o hook ja aponta para ela)
    dme.write_bytes(CAVE1,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"),"rb").read())
    print("ModMain atualizado no hook existente")

# Verifica alvo do ModMain
print("ModMain 0x80408034/3C: 0x%08X 0x%08X"%(u(CAVE1+0x34),u(CAVE1+0x3C)))

# Dispara spawn
x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
dme.write_bytes(MB+0,struct.pack(">I",1))
dme.write_bytes(MB+4,struct.pack(">I",9))  # tipo 9
dme.write_bytes(MB+8,struct.pack(">f",x+20))
dme.write_bytes(MB+12,struct.pack(">f",y))
dme.write_bytes(MB+16,struct.pack(">f",z+20))
for _ in range(40):
    if u(MB)==0: print("Consumido"); break
    time.sleep(0.05)
else: print("NAO consumido")

time.sleep(1.5)
print("Slots:")
for i in range(14):
    st=u(0x804866fc+i*0xD); p=u(0x804863d8+i*4)
    if st!=0 or (p and u(p) in (0x803C66C4,0x80363E80)):
        print("  %2d: est=%d ptr=0x%08X vt=0x%08X"%(i,st,p,u(p) if p else 0))
