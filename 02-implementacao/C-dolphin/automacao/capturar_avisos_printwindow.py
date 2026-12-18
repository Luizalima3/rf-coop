"""Captura o conteúdo de janelas via PrintWindow (funciona com Qt)."""
import ctypes
import ctypes.wintypes as wt
from pathlib import Path

import win32gui
import win32ui
from PIL import Image

user32 = ctypes.windll.user32
gdi32 = ctypes.windll.gdi32
user32.SetProcessDPIAware()
saida = Path(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao")

h_janelas = []


def cb(h, _):
    if win32gui.IsWindowVisible(h) and win32gui.GetWindowText(h) == "Aviso":
        h_janelas.append(h)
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
    ok = user32.PrintWindow(h, save_dc.GetSafeHdc(), 2)  # PW_RENDERFULLCONTENT
    bmp.SaveBitmapFile(save_dc, str(destino))
    save_dc.DeleteDC()
    mfc_dc.DeleteDC()
    win32gui.ReleaseDC(h, hwnd_dc)
    win32gui.DeleteObject(bmp.GetHandle())
    print("PrintWindow", ok, destino, f"{w}x{alt}")


for h in h_janelas:
    capturar(h, saida / f"aviso_pw_{h:#x}.bmp")
