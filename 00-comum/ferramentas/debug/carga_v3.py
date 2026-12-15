# -*- coding: utf-8 -*-
"""Carga v3: A -> A(CONTINUE) -> Start(slot) -> Start(Play) e PARA.

Sem teclas durante a cutscene (Start a mais volta ao titulo).
Captura a cada passo e monitora pos global (0x804B9F14) ate ativar.
"""
import ctypes
import struct
import sys
import time

import win32gui
import win32con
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
time.sleep(0.8)
win32gui.SetForegroundWindow(HH)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(HH)
user32 = ctypes.windll.user32
user32.SetCursorPos((l + r) // 2, (tp + b) // 2)
user32.mouse_event(2, 0, 0, 0, 0)
user32.mouse_event(4, 0, 0, 0, 0)
time.sleep(0.5)
kb = ctypes.windll.user32


def A(ms=250):
    kb.keybd_event(0x46, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x46, 0, 2, 0)


def ST(ms=250):
    kb.keybd_event(0x4E, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x4E, 0, 2, 0)


def foto(nome):
    win32gui.ShowWindow(HH, win32con.SW_RESTORE)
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


A(); time.sleep(3); foto("v3_1_menu")
A(); time.sleep(5); foto("v3_2_continue")
ST(); time.sleep(5); foto("v3_3_slot")
ST(); time.sleep(12); foto("v3_4_play")

print("aguardando cutscene terminar SEM input (pos global ativa?)...")
for i in range(40):
    time.sleep(6)
    pg = u32(0x804B9F14)
    fr = u32(0x80570FF4)
    if i % 3 == 0:
        print(f"{i}: pos_global={hex(pg)} frame={hex(fr)}", flush=True)
    if pg:
        print("SAVE CARREGADO (pos global ativa)")
        foto("v3_5_jogavel")
        break
else:
    foto("v3_5_timeout")
    print("timeout: pos global nao ativou")
