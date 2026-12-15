# -*- coding: utf-8 -*-
"""Carga do save verificando o input real via KPAD +0x843 (bit 0 = A)."""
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
    if "Dolphin" in win32gui.GetWindowText(h) and win32gui.IsWindowVisible(h):
        hs.append(h)
    return True
win32gui.EnumWindows(cb, None)
win32gui.SetForegroundWindow(hs[0])
time.sleep(1)

kb = ctypes.windll.user32
KPAD_BTN = 0x803BF6E8 + 0x843


def apertar_A(ms=200):
    kb.keybd_event(0x46, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x46, 0, 2, 0)


def apertar_Start(ms=200):
    kb.keybd_event(0x4E, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x4E, 0, 2, 0)


def btn():
    b = sp.ler(KPAD_BTN, 1)
    return b[0] if b else None


def pool_vivo():
    for i in range(33):
        p, v = sp.vivo_slot(i)
        if v == 1:
            return i, p
    return None, 0


ev = []
log = open(r"00-comum\evidencias\poc_pc07\execucao_2\carga_log2.txt", "a", encoding="utf-8")

# 1. titulo: A para abrir menu
apertar_A(); time.sleep(4)
# 2. menu: A em CONTINUE
apertar_A(); time.sleep(5)
# 3. selecao slot: Start
apertar_Start(); time.sleep(6)
# 4. 'Continue from here?': Start
apertar_Start(); time.sleep(10)

for i in range(60):
    slot, p = pool_vivo()
    linha = {"t": datetime.now().isoformat(timespec="seconds"), "i": i,
             "slot": slot, "pool": hex(p) if p else None,
             "btn": hex(btn() or 0), "frame": hex(sp.u32(0x80570FF4) or 0)}
    print(linha, flush=True)
    log.write(str(linha) + "\n"); log.flush()
    ev.append(linha)
    if slot is not None:
        print(f"JOGAVEL no slot {slot} — pool={hex(p)}")
        break
    # manter o fluxo: A de vez em quando (cutscene)
    if i % 6 == 3:
        apertar_A()
    time.sleep(4)

json.dump(ev, open(r"00-comum\evidencias\poc_pc07\execucao_2\carga_jit3.json", "w"), indent=2)
log.close()
print("fim")
