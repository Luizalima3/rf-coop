# -*- coding: utf-8 -*-
"""Carrega o save (JIT, foco garantido) e espera estado jogavel."""
import ctypes
import json
import struct
import sys
import time
from datetime import datetime

sys.path.insert(0, r"00-comum\ferramentas\debug")
import sp_jit as sp
import win32gui

hs = []
def cb(h, _):
    t = win32gui.GetWindowText(h)
    if "Dolphin" in t and win32gui.IsWindowVisible(h):
        hs.append(h)
    return True
win32gui.EnumWindows(cb, None)
win32gui.SetForegroundWindow(hs[0])
time.sleep(1.0)

kb = ctypes.windll.user32
def tecla(vk, ms=150):
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(vk, 0, 2, 0)

def pool_vivo():
    p0 = sp.u32(0x804863D8) or 0
    if not p0:
        return 0, 0
    r = sp.lerh(p0 + 0x260, 4)
    return p0, (struct.unpack(">I", r)[0] if r else 0)

# ciclo de carga: A (titulo/menu), Start (confirmacoes)
ev = []
for ciclo in range(20):
    tecla(0x46)  # A
    time.sleep(4)
    tecla(0x4E)  # Start
    time.sleep(5)
    p, v = pool_vivo()
    linha = {"ciclo": ciclo, "pool0": hex(p), "vivo": hex(v), "frame": hex(sp.u32(0x80570FF4) or 0)}
    print(linha, flush=True)
    ev.append(linha)
    if v == 1:
        print("JOGAVEL — save carregado")
        break

json.dump(ev, open(r"00-comum\evidencias\poc_pc07\execucao_2\carga_jit2.json", "w"), indent=2)
