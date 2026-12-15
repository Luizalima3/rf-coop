# -*- coding: utf-8 -*-
"""Carga longa do save: A continuo com pausas, sem Start repetido (evita voltar ao titulo)."""
import ctypes
import struct
import time

k32 = ctypes.windll.kernel32
pid = 17400
h = k32.OpenProcess(0x438, False, pid)
MEM1 = 0x1882A5B0000

import win32gui
import win32con

hs = []
def cb(hh, _):
    if "Dolphin" in win32gui.GetWindowText(hh) and win32gui.IsWindowVisible(hh):
        hs.append(hh)
    return True
win32gui.EnumWindows(cb, None)
HH = hs[0]
win32gui.ShowWindow(HH, win32con.SW_RESTORE)
win32gui.SetForegroundWindow(HH)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(HH)
user32 = ctypes.windll.user32
user32.SetCursorPos((l + r) // 2, (tp + b) // 2)
user32.mouse_event(2, 0, 0, 0, 0)
user32.mouse_event(4, 0, 0, 0, 0)
time.sleep(0.5)
kb = ctypes.windll.user32


def rd(a, n=4):
    bb = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), bb, n, None)
    return bb.raw if ok else None


def u32(a):
    return struct.unpack(">I", rd(a))[0]


def A(ms=250):
    kb.keybd_event(0x46, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x46, 0, 2, 0)


# ciclo: A a cada 8 s (atravessa titulo->CONTINUE->slot->Play->cutscene->jogo)
# NAO usar Start repetido (um Start a mais volta ao titulo apos cutscene)
for ciclo in range(30):
    A()
    time.sleep(8)
    pool = [u32(0x804863D8 + i * 4) for i in range(9)]
    vivo_any = any(pool)
    pg = u32(0x804B9F14)
    print(f"{ciclo}: pool_any={hex(any(pool) or 0)} pos_global={hex(pg)} frame={hex(u32(0x80570FF4))}", flush=True)
    if pg:
        print("POS GLOBAL ATIVA = SAVE CARREGADO")
        break
