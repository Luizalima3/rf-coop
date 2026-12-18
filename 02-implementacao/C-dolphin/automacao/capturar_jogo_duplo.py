"""Captura as janelas de render dos dois Dolphins via PrintWindow."""
import ctypes
from pathlib import Path

import win32gui
import win32ui

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()
saida = Path(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao")

janelas = []


def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if "RUFEMV" in t:
            janelas.append((h, t))
    return True


win32gui.EnumWindows(cb, None)


def capturar(h, destino):
    l, t, r, b = win32gui.GetWindowRect(h)
    w, alt = r - l, b - t
    hwnd_dc = win32gui.GetWindowDC(h)
    mfc_dc = win32ui.CreateDCFromHandle(hwnd_dc)
    save_dc = mfc_dc.CreateCompatibleDC()
    bmp = win32ui.CreateBitmap()
    bmp.CreateCompatibleBitmap(mfc_dc, w, alt)
    save_dc.SelectObject(bmp)
    ok = user32.PrintWindow(h, save_dc.GetSafeHdc(), 2)
    bmp.SaveBitmapFile(save_dc, str(destino))
    save_dc.DeleteDC()
    mfc_dc.DeleteDC()
    win32gui.ReleaseDC(h, hwnd_dc)
    win32gui.DeleteObject(bmp.GetHandle())
    print("PrintWindow", ok, destino, f"{w}x{alt}")


for i, (h, t) in enumerate(janelas):
    capturar(h, saida / f"jogo_{i}_{h:#x}.bmp")
