# -*- coding: utf-8 -*-
"""Carga do save com captura visual via PrintWindow a cada passo."""
import ctypes
import sys
import time

sys.path.insert(0, r"00-comum\ferramentas\debug")
import sp_jit as sp  # noqa (PID 5688? atualizar)
import win32gui
import win32ui
import win32con
from PIL import Image

hs = []
def cb(hh, _):
    if "Dolphin" in win32gui.GetWindowText(hh) and win32gui.IsWindowVisible(hh):
        hs.append(hh)
    return True
win32gui.EnumWindows(cb, None)
HH = hs[0]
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
    print("foto:", nome)

# sequencia
A(); time.sleep(3); foto("c1_menu")
A(); time.sleep(4); foto("c2_continue")
ST(); time.sleep(4); foto("c3_slot")
ST(); time.sleep(12); foto("c4_play")
for i in range(6):
    A(); time.sleep(5); foto(f"c5_intro_{i}")
print("fim da sequencia")
