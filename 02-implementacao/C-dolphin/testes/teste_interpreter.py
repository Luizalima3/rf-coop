#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Teste final com CPUCore=0 (Interpreter): injeta, dispara, verifica."""
import os, subprocess, sys, time, struct
import dolphin_memory_engine as dme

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

def main():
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
    # espera raguna
    deadline=time.time()+60
    while time.time()<deadline:
        try:
            x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
            if abs(x)>1 or abs(z)>1: break
        except: pass
        time.sleep(0.3)
    print("Carregado (%.1f,%.1f,%.1f)"%(x,y,z),flush=True)
    # injeta
    dme.write_bytes(CAVE_SPAWN,open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin","rb").read())
    dme.write_bytes(CAVE1,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"),"rb").read())
    dme.write_bytes(HOOK1,bl(HOOK1,CAVE1))
    for mb in (0x80408200,MB,0x80408240,0x80408400):
        dme.write_bytes(mb,b"\x00"*0x40)
    print("Injetado. hook=%s cave=%s"%(hex(u(HOOK1)),hex(u(CAVE_SPAWN))),flush=True)
    # dispara
    dme.write_bytes(MB+0,struct.pack(">I",1))
    dme.write_bytes(MB+4,struct.pack(">I",9))
    dme.write_bytes(MB+8,struct.pack(">f",x+20))
    dme.write_bytes(MB+12,struct.pack(">f",y))
    dme.write_bytes(MB+16,struct.pack(">f",z+20))
    for _ in range(60):
        if u(MB)==0: print("CONSUMIDO!",flush=True); break
        time.sleep(0.1)
    else: print("NAO consumido, frame:",u(FRAME),flush=True)
    time.sleep(1.5)
    print("Frame:",u(FRAME),flush=True)
    print("Cave:",hex(u(CAVE_SPAWN)),flush=True)
    print("Slots ativos:")
    for i in range(14):
        p=u(0x804863d8+i*4)
        if p and u(p) in (0x803C66C4,0x80363E80):
            print("  %d: 0x%08X vt=0x%08X pos=(%.1f,%.1f,%.1f)"%(i,p,u(p),f(p+4),f(p+8),f(p+0xC)),flush=True)
    return 0
if __name__=="__main__": sys.exit(main())
