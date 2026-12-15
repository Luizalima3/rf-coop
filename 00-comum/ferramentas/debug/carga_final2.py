# -*- coding: utf-8 -*-
"""Carga FINAL: 2x A + 2x Start com contagem exata, depois ZERO input ate o jogo carregar."""
import ctypes
import struct
import sys
import time

import win32con
import win32gui
import win32ui
from PIL import Image

PID = 17400
MEM1 = 0x1882A5B0000
k32 = ctypes.windll.kernel32
h = k32.OpenProcess(0x438, False, PID)

hs = []
def cb(hh, _):
    if "Dolphin" in win32gui.GetWindowText(hh) and win32gui.IsWindowVisible(hh):
        hs.append(hh)
    return True
win32gui.EnumWindows(cb, None)
HH = hs[0]
win32gui.ShowWindow(HH, win32con.SW_RESTORE)
time.sleep(0.6)
win32gui.SetForegroundWindow(HH)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(HH)
user32 = ctypes.windll.user32
user32.SetCursorPos((l + r) // 2, (tp + b) // 2)
user32.mouse_event(2, 0, 0, 0, 0)
user32.mouse_event(4, 0, 0, 0, 0)
time.sleep(0.5)
kb = ctypes.windll.user32


def A(ms=220):
    kb.keybd_event(0x46, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x46, 0, 2, 0)


def ST(ms=220):
    kb.keybd_event(0x4E, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x4E, 0, 2, 0)


def foto(nome):
    win32gui.SetForegroundWindow(HH)
    time.sleep(0.3)
    hwndDC = win32gui.GetWindowDC(HH)
    mfcDC = win32ui.CreateDCFromHandle(hwndDC)
    saveDC = mfcDC.CreateCompatibleDC()
    bmp = win32ui.CreateBitmap()
    bmp.CreateCompatibleBitmap(mfcDC, r - l, b - tp)
    saveDC.SelectObject(bmp)
    ctypes.windll.user32.PrintWindow(HH, saveDC.GetSafeHdc(), 2)
    data = bmp.GetBitmapBits(True)
    img = Image.frombuffer("RGB", (r - l, b - tp), data, "raw", "BGRX", 0, 1)
    img.save(rf"C:\Users\JAN\rf coop\00-comum\evidencias\poc_pc07\execucao_2\{nome}.png")


def rd(a, n=4):
    bb = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), bb, n, None)
    return bb.raw if ok else None


def u32(a):
    return struct.unpack(">I", rd(a))[0]


# 1. A no menu do titulo (abre o menu se necessario, confirma CONTINUE)
A(); time.sleep(4)
foto("f1_pos_menu")
# 2. A em CONTINUE
A(); time.sleep(6)
foto("f2_pos_slot")
# 3. Start no slot (confirma "Load")
ST(); time.sleep(6)
foto("f3_pos_confirm")
# 4. Start em "Play / Continue from here?"
ST(); time.sleep(10)
foto("f4_cutscene")

# 5. NENHUM input a partir daqui. Monitor apenas.
print("aguardando cutscene terminar (sem input)...")
for i in range(90):
    time.sleep(8)
    pg = u32(0x804B9F14)
    fr = u32(0x80570FF4)
    if i % 5 == 0:
        print(f"{i}: pos={hex(pg)} frame={hex(fr)}", flush=True)
    if pg:
        print("SAVE CARREGADO — estado jogavel")
        foto("f5_jogavel")
        break
else:
    foto("f5_timeout")
    print("timeout apos 12 min")
