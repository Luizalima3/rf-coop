# -*- coding: utf-8 -*-
"""Screenshot da janela Dolphin via PrintWindow."""
import ctypes
import time

import win32gui
import win32ui
from PIL import Image

hs = []
def cb(hh, _):
    if "Dolphin" in win32gui.GetWindowText(hh) and win32gui.IsWindowVisible(hh):
        hs.append(hh)
    return True
win32gui.EnumWindows(cb, None)
hh = hs[0]
win32gui.SetForegroundWindow(hh)
time.sleep(0.5)
l, tp, r, b = win32gui.GetWindowRect(hh)
w, hgt = r - l, b - tp
hwndDC = win32gui.GetWindowDC(hh)
mfcDC = win32ui.CreateDCFromHandle(hwndDC)
saveDC = mfcDC.CreateCompatibleDC()
bmp = win32ui.CreateBitmap()
bmp.CreateCompatibleBitmap(mfcDC, w, hgt)
saveDC.SelectObject(bmp)
ctypes.windll.user32.PrintWindow(hh, saveDC.GetSafeHdc(), 2)
data = bmp.GetBitmapBits(True)
img = Image.frombuffer("RGB", (w, hgt), data, "raw", "BGRX", 0, 1)
img.save(r"C:\Users\JAN\rf coop\00-comum\evidencias\poc_pc07\execucao_2\capturas_raiz\shot3.png")
print("salvo", img.size)
