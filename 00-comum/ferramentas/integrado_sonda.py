#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Integrado: reinicia com Interpreter, injeta hook+cave, instala sonda, dispara."""
import os, subprocess, 01-engenharia-reversa/executavel/sys, time, struct
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
import dolphin_memory_engine as dme

CFG=r"C:\Users\JAN\rf coop\dolphin1\Config\Dolphin.ini"
EXE=r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER=r"C:\Users\JAN\rf coop\dolphin1"
ROM=r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE=os.path.join(USER,"StateSaves","RUFEMV.s04")
PROJ=r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files"
CAVE1,HOOK1=0x80408000,0x8003CE20
CAVE_SPAWN=0x80409000
FUN=0x80072D2C
STUB=0x80408300
MB=0x80408400
SPAWN=0x80408220
FRAME=0x80570FF4
ATOR=0x804B9DA0

def bl(s,d): return (0x48000000|(((d-s)>>2)&0x03FFFFFF)).to_bytes(4,"big")
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]

def main():
    # Interpreter
    linhas=open(CFG,encoding="utf-8",errors="ignore").read().splitlines()
    open(CFG,"w",encoding="utf-8").write("\n".join(
        "CPUCore = 0" if l.strip().startswith("CPUCore") else l for l in linhas)+"\n")
    # Encerra
    out=subprocess.run(["tasklist","/FI","IMAGENAME eq Dolphin.exe","/NH"],capture_output=True,text=True).stdout
    for line in out.splitlines():
        p=line.split()
        if len(p)>=2 and p[0].lower()=="dolphin.exe":
            subprocess.run(["taskkill","/PID",p[1],"/F"],capture_output=True)
    time.sleep(2)
    subprocess.Popen([EXE,"-d","-u",USER,"-s",SAVE,ROM])
    deadline=time.time()+90
    while time.time()<deadline:
        try:
            dme.hook()
            if dme.is_hooked(): break
        except: pass
        time.sleep(0.2)
    else: print("FALHA DME"); return 1
    deadline=time.time()+60
    while time.time()<deadline:
        try:
            x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
            if abs(x)>1 or abs(z)>1: break
        except: pass
        time.sleep(0.3)
    print("Carregado (%.1f,%.1f,%.1f)"%(x,y,z),flush=True)

    # Injeta hook + cave v2 (bl correto)
    dme.write_bytes(CAVE_SPAWN,open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin","rb").read())
    dme.write_bytes(CAVE1,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"),"rb").read())
    dme.write_bytes(HOOK1,bl(HOOK1,CAVE1))
    for mb in (0x80408200,MB,SPAWN,0x80408240):
        dme.write_bytes(mb,b"\x00"*0x40)
    print("Hook+cave injetados. hook=%s"%dme.read_bytes(HOOK1,4).hex(),flush=True)

    # Instala sonda em FUN_80072D2C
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
    code,cnt=ks.asm(asm)
    dme.write_bytes(STUB+0x40,orig)
    dme.write_bytes(STUB,bytes(code))
    dme.write_bytes(FUN,bl(FUN,STUB))
    print("Sonda instalada em FUN_80072D2C",flush=True)

    # Dispara spawn slot 1
    dme.write_bytes(SPAWN+0,struct.pack(">I",1))
    dme.write_bytes(SPAWN+4,struct.pack(">I",1))
    dme.write_bytes(SPAWN+8,struct.pack(">f",x+20))
    dme.write_bytes(SPAWN+12,struct.pack(">f",y))
    dme.write_bytes(SPAWN+16,struct.pack(">f",z+20))
    time.sleep(2)
    print("\nArgumentos de FUN_80072D2C no spawn:",flush=True)
    nome=["r3","r4","r5","r6","r7","r8","r9","r10","LR"]
    for i,n in enumerate(nome):
        print("  %-4s = 0x%08X"%(n,u(MB+i*4)),flush=True)
    print("Frame:",u(FRAME),flush=True)

    # Restaura sonda
    dme.write_bytes(FUN,orig)
    dme.write_bytes(MB,b"\x00"*0x40)
    print("Sonda removida.",flush=True)
    return 0
if __name__=="__main__": 01-engenharia-reversa/executavel/sys.exit(main())
