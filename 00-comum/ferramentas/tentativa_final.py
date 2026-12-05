#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
TENTATIVA FINAL: reinicia, injeta TUDO junto e da Play uma vez.
Sem tocar na UI de debug (evita pausa persistente).
"""
import os, subprocess, 01-engenharia-reversa/executavel/sys, time, struct
import dolphin_memory_engine as dme

EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = os.path.join(USER, "StateSaves", "RUFEMV.s04")
PROJ = r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files"

CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE_SPAWN = 0x80409000
MB = 0x80408220
FRAME = 0x80570FF4
ATOR = 0x804B9DA0

def bl(s,d): return (0x48000000|((d-s)&0x03FFFFFF)).to_bytes(4,"big")
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]

def main():
    # Encerra
    out=subprocess.run(["tasklist","/FI","IMAGENAME eq Dolphin.exe","/NH"],capture_output=True,text=True).stdout
    for line in out.splitlines():
        p=line.split()
        if len(p)>=2 and p[0].lower()=="dolphin.exe":
            subprocess.run(["taskkill","/PID",p[1],"/F"],capture_output=True)
            print("Dolphin encerrado",flush=True)
    time.sleep(2)

    # Relanca com -d + savestate
    subprocess.Popen([EXE,"-d","-u",USER,"-s",SAVE,ROM])
    deadline=time.time()+90
    while time.time()<deadline:
        try:
            dme.hook()
            if dme.is_hooked(): break
        except: pass
        time.sleep(0.2)
    else:
        print("FALHA DME",flush=True); return 1
    print("DME conectado",flush=True)

    # Espera Raguna valido (savestate carregou)
    deadline=time.time()+60
    pronto=False
    while time.time()<deadline:
        try:
            x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
            if abs(x)>1 or abs(z)>1: pronto=True; break
        except: pass
        time.sleep(0.3)
    if not pronto:
        print("Jogo nao carregou",flush=True); return 2
    print("Carregado: (%.1f,%.1f,%.1f)"%(x,y,z),flush=True)

    # INJETA TUDO ANTES DE DAR PLAY (JIT compila branches novos)
    cave=open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin","rb").read()
    dme.write_bytes(CAVE_SPAWN,cave)                      # cave de spawn
    dme.write_bytes(CAVE1,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"),"rb").read())  # ModMain -> cave
    dme.write_bytes(HOOK1,bl(HOOK1,CAVE1))                # hook de frame
    for mb in (0x80408200,MB,0x80408240,0x80408400):
        dme.write_bytes(mb,b"\x00"*0x40)
    print("Tudo injetado. cave_spawn=%s hook=%s"%(hex(u(CAVE_SPAWN)),hex(u(HOOK1))),flush=True)

    # Da Play uma vez (F10) via PowerShell
    import ctypes
    ctypes.windll.user32.keybd_event(0x7B,0,0,0)  # F10 down
    time.sleep(0.05)
    ctypes.windll.user32.keybd_event(0x7B,0,2,0)  # F10 up
    time.sleep(2)
    print("F10 enviado. Frame:",u(FRAME),flush=True)

    # Dispara spawn
    dme.write_bytes(MB+0,struct.pack(">I",1))
    dme.write_bytes(MB+4,struct.pack(">I",9))
    dme.write_bytes(MB+8,struct.pack(">f",x+20))
    dme.write_bytes(MB+12,struct.pack(">f",y))
    dme.write_bytes(MB+16,struct.pack(">f",z+20))
    for _ in range(60):
        if u(MB)==0: print("CONSUMIDO!",flush=True); break
        time.sleep(0.1)
    else:
        print("NAO consumido. Frame:",u(FRAME),flush=True)

    time.sleep(1)
    print("Frame final:",u(FRAME),flush=True)
    print("Cave spawn ainda:",hex(u(CAVE_SPAWN)),flush=True)
    return 0

if __name__=="__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
