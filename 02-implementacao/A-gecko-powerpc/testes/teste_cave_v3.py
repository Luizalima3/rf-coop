#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
teste_cave_v3.py — COM a funcao bl() CORRIGIDA (deslocamento >> 2).

Causa raiz de todos os erros anteriores: o bl estava sem >> 2,
entao o hook pulava para 0x804095A4 em vez de 0x80408000.
"""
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

def bl(src,dst):
    # CORRETO: imm26 é deslocamento em palavras (>> 2)
    return (0x48000000 | (((dst-src)>>2)&0x03FFFFFF)).to_bytes(4,"big")
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]

def main():
    # Garante Interpreter
    linhas=open(CFG,encoding="utf-8",errors="ignore").read().splitlines()
    open(CFG,"w",encoding="utf-8").write("\n".join(
        "CPUCore = 0" if l.strip().startswith("CPUCore") else l for l in linhas)+"\n")
    print("CPUCore = 0",flush=True)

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

    # Injeta com bl CORRIGIDO
    dme.write_bytes(CAVE_SPAWN,open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin","rb").read())
    dme.write_bytes(CAVE1,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"),"rb").read())
    hook_bytes=bl(HOOK1,CAVE1)
    dme.write_bytes(HOOK1,hook_bytes)
    for mb in (0x80408200,MB,0x80408240,0x80408400):
        dme.write_bytes(mb,b"\x00"*0x40)
    print("Hook CORRETO: %s (alvo 0x80408000)"%hook_bytes.hex(),flush=True)

    # Dispara slot 1
    slot=1
    dme.write_bytes(MB+0,struct.pack(">I",1))
    dme.write_bytes(MB+4,struct.pack(">I",slot))
    dme.write_bytes(MB+8,struct.pack(">f",x+20))
    dme.write_bytes(MB+12,struct.pack(">f",y))
    dme.write_bytes(MB+16,struct.pack(">f",z+20))
    for _ in range(60):
        if u(MB)==0: print("CONSUMIDO!",flush=True); break
        time.sleep(0.05)
    else: print("NAO consumido",flush=True)

    time.sleep(2)
    print("Frame:",u(FRAME),flush=True)
    print("Slots:",flush=True)
    for i in range(33):
        st=u(0x804866fc+i*0xD)
        p=u(0x804863d8+i*4)
        if st!=0:
            print("  %2d: est=0x%08X ptr=0x%08X vt=0x%08X pos=(%.1f,%.1f,%.1f)"%(
                i,st,p,u(p) if p else 0,f(p+4) if p else 0,f(p+8) if p else 0,f(p+0xC) if p else 0),flush=True)
    return 0
if __name__=="__main__": 01-engenharia-reversa/executavel/sys.exit(main())
