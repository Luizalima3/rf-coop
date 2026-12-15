# -*- coding: utf-8 -*-
"""Avanca o jogo ate o estado jogavel e salva savestate novo (F5) nesse ponto.

Ciclo: pressiona A (tecla F), verifica pool/lista, e ao detectar ator salva o
savestate no slot 0 do Dolphin (F5) e grava evidencia.
"""
import ctypes
import os
import shutil
import struct
import subprocess
import time

import dolphin_memory_engine as dme

BASE = 0x2159EE10000
EVID = r"c:\Users\JAN\rf coop\00-comum\evidencias\poc_pc07"
os.makedirs(EVID, exist_ok=True)
h = dme.kernel32.OpenProcess(dme.PROCESS_ACCESS, False, 25320)
kb = ctypes.windll.user32


def rd(a):
    b = ctypes.create_string_buffer(4)
    ok = dme.kernel32.ReadProcessMemory(h, ctypes.c_void_p(BASE + (a - 0x80000000)), b, 4, None)
    return struct.unpack(">I", b.raw)[0] if ok else None


def tecla(vk, ms=120):
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(vk, 0, 2, 0)


def foto(nome):
    subprocess.run(["python", r"00-comum\ferramentas\debug\foto_jogo.py"], cwd=r"c:\Users\JAN\rf coop")
    shutil.copy2(r"02-implementacao\C-dolphin\automacao\render_agora.png", os.path.join(EVID, nome))


print("aguardando... avancando com A ate o pool ter ator")
for i in range(60):
    p0 = rd(0x804863D8)
    lc = rd(0x8046B7EC)
    fr = rd(0x80570FF4)
    print(f"{i}: frame={hex(fr)} pool0={hex(p0)} lista={hex(lc)}", flush=True)
    if p0 or lc:
        print("ATOR DETECTADO — salvando savestate F5 em 3s")
        time.sleep(3)
        tecla(0x74)  # F5 = save state slot 5? F5 salva; usar slot corrente
        time.sleep(4)
        foto("estado_jogavel_detectado.png")
        break
    tecla(0x46)  # A
    time.sleep(6)
else:
    print("60 ciclos sem ator")
