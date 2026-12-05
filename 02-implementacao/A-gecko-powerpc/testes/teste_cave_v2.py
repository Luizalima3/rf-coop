#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Teste da cave de spawn CORRIGIDA (convencao r3=slot, r4=&pos)."""
import os, subprocess, 01-engenharia-reversa/executavel/sys, time, struct
import dolphin_memory_engine as dme

CFG=r"C:\Users\JAN\rf coop\dolphin1\Config\Dolphin.ini"
EXE=r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER=r"C:\Users\JAN\rf coop\dolphin1"
ROM=r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE=os.path.join(USER,"StateSaves","RUFEMV.s04")
PROJ=r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files"
CAVE1,HOOK1=0x80408000,0x8003CE20
CAVE_SPAWN=0x80409000
MB=0x80408220
FRAME=0x80570FF4
ATOR=0x804B9DA0
def bl(s,d): return (0x48000000|((d-s)&0x03FFFFFF)).to_bytes(4,"big")
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]

def setar_interpreter():
    linhas=open(CFG,encoding="utf-8",errors="ignore").read().splitlines()
    out=[]
    for l in linhas:
        if l.strip().startswith("CPUCore"):
            out.append("CPUCore = 0")
        else:
            out.append(l)
    open(CFG,"w",encoding="utf-8").write("\n".join(out)+"\n")
    print("CPUCore = 0 (Interpreter)",flush=True)

def main():
    setar_interpreter()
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
    print("DME conectado",flush=True)
    deadline=time.time()+60
    while time.time()<deadline:
        try:
            x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
            if abs(x)>1 or abs(z)>1: break
        except: pass
        time.sleep(0.3)
    print("Carregado (%.1f,%.1f,%.1f)"%(x,y,z),flush=True)

    # Injeta cave v2 + hook
    dme.write_bytes(CAVE_SPAWN,open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin","rb").read())
    dme.write_bytes(CAVE1,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"),"rb").read())
    dme.write_bytes(HOOK1,bl(HOOK1,CAVE1))
    for mb in (0x80408200,MB,0x80408240,0x80408400):
        dme.write_bytes(mb,b"\x00"*0x40)
    print("Injetado. cave=%s hook=%s"%(hex(u(CAVE_SPAWN)),hex(u(HOOK1))),flush=True)

    # Dispara em varios slots validos (1,2,3,... mas nao 11,24)
    for slot in (1,2,3,4,5):
        dme.write_bytes(MB+0,struct.pack(">I",1))
        dme.write_bytes(MB+4,struct.pack(">I",slot))
        dme.write_bytes(MB+8,struct.pack(">f",x+20+slot*3))
        dme.write_bytes(MB+12,struct.pack(">f",y))
        dme.write_bytes(MB+16,struct.pack(">f",z+20))
        for _ in range(40):
            if u(MB)==0: break
            time.sleep(0.05)
        time.sleep(0.5)
        ativos=[]
        for i in range(33):
            st=u(0x804866fc+i*0xD)
            p=u(0x804863d8+i*4)
            if st!=0:
                ativos.append((i,st,hex(p)))
        print("slot %d: estados!=0 %s"%(slot,ativos[:8]),flush=True)
        if ativos: break
    print("Frame:",u(FRAME),flush=True)
    return 0
if __name__=="__main__": 01-engenharia-reversa/executavel/sys.exit(main())
