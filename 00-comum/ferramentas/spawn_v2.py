#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
spawn_v2.py

Reinicia com -d + savestate, espera o jogo CARREGAR (Raguna com posicao),
injeta hooks DEPOIS do savestate, dispara spawn. Tudo com jogo rodando.
"""
import os, subprocess, 01-engenharia-reversa/executavel/sys, time, struct
import dolphin_memory_engine as dme

EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = os.path.join(USER, "StateSaves", "RUFEMV.s04")
PROJ = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
        r"\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files")

CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
MB = 0x80408220
FRAME = 0x80570FF4
ATOR = 0x804B9DA0

def bl(src, dst): return (0x48000000 | ((dst-src)&0x03FFFFFF)).to_bytes(4,"big")
def u(e): return struct.unpack(">I", dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f", dme.read_bytes(e,4))[0]

def main():
    # Encerra
    out = subprocess.run(["tasklist","/FI","IMAGENAME eq Dolphin.exe","/NH"],capture_output=True,text=True).stdout
    for line in out.splitlines():
        p=line.split()
        if len(p)>=2 and p[0].lower()=="dolphin.exe":
            subprocess.run(["taskkill","/PID",p[1],"/F"],capture_output=True)
            print("Dolphin encerrado",flush=True)
    time.sleep(2)

    subprocess.Popen([EXE,"-d","-u",USER,"-s",SAVE,ROM])
    # Conecta
    deadline=time.time()+90
    while time.time()<deadline:
        try:
            dme.hook()
            if dme.is_hooked(): break
        except: pass
        time.sleep(0.2)
    else:
        print("FALHA DME",flush=True); return 1
    print("DME conectado. Esperando jogo carregar...",flush=True)

    # Espera o Raguna ter posicao valida (savestate carregado)
    deadline=time.time()+60
    pronto=False
    while time.time()<deadline:
        try:
            x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
            if abs(x)>1 or abs(z)>1:
                pronto=True; break
        except: pass
        time.sleep(0.3)
    if not pronto:
        print("Jogo nao carregou posicao valida a tempo",flush=True)
        return 2
    print("Jogo carregado. Raguna=(%.1f,%.1f,%.1f)"%(x,y,z),flush=True)

    # Injeta AGORA (savestate ja carregou, BSS nao sera zerada de novo)
    for mb in (0x80408200,MB,0x80408240):
        dme.write_bytes(mb,b"\x00"*0x40)
    dme.write_bytes(CAVE1,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"),"rb").read())
    dme.write_bytes(CAVE2,open(os.path.join(PROJ,"02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"),"rb").read())
    dme.write_bytes(HOOK1,bl(HOOK1,CAVE1))
    dme.write_bytes(HOOK2,bl(HOOK2,CAVE2))
    print("Injetado. hook1=%s"%dme.read_bytes(HOOK1,4).hex(),flush=True)

    # Verifica se o hook esta ativo (cave nao zerada)
    time.sleep(0.5)
    cave=u(CAVE1)
    print("Cave1 +0 = 0x%08X"%cave,flush=True)
    if cave==0:
        print("AVISO: cave zerada de novo (JIT/BSS)",flush=True)

    # Dispara spawn
    px,py,pz=x+20,y,z+20
    dme.write_bytes(MB+0,struct.pack(">I",1))
    dme.write_bytes(MB+4,struct.pack(">I",1))
    dme.write_bytes(MB+8,struct.pack(">f",px))
    dme.write_bytes(MB+12,struct.pack(">f",py))
    dme.write_bytes(MB+16,struct.pack(">f",pz))
    print("Spawn slot=1 pos=(%.1f,%.1f,%.1f)"%(px,py,pz),flush=True)

    consumido=False
    for _ in range(50):
        if u(MB)==0:
            consumido=True; break
        time.sleep(0.1)
    print("Consumido=%s"%consumido,flush=True)

    time.sleep(1)
    print("Slots:",flush=True)
    for i in range(12):
        st=u(0x804866fc+i*0xD); p=u(0x804863d8+i*4)
        print("  %2d: est=%d ptr=0x%08X"%(i,st,p),flush=True)
    print("Frame:",u(FRAME),flush=True)
    return 0

if __name__=="__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
