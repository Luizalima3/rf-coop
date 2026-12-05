#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Captura uma janela do Dolphin via PrintWindow e salva PNG valido."""
import ctypes
import struct

import win32gui
import win32ui

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def capturar(h, caminho_png):
    l, t, r, b = win32gui.GetWindowRect(h)
    w, alt = r - l, b - t
    hdc = user32.GetWindowDC(h)
    mdc = win32ui.CreateDCFromHandle(hdc)
    mem = mdc.CreateCompatibleDC()
    bmp = win32ui.CreateBitmap()
    bmp.CreateCompatibleBitmap(mdc, w, alt)
    mem.SelectObject(bmp)
    user32.PrintWindow(h, mem.GetSafeHdc(), 2)   # PW_RENDERFULLCONTENT
    data = bmp.GetBitmapBits(True)
    # BMP bottom-up 32bpp
    row = w * 4
    size = 54 + len(data)
    hdr = b"BM" + struct.pack("<IHHI", size, 0, 0, 54)
    hdr += struct.pack("<IiiHHIIiiII", 40, w, alt, 1, 32, 0, len(data), 0, 0, 0, 0)
    with open(caminho_png.replace(".png", ".bmp"), "wb") as f:
        f.write(hdr + data)
    win32gui.DeleteObject(bmp.GetHandle())
    mem.DeleteDC()
    mdc.DeleteDC()
    user32.ReleaseDC(h, hdc)
    print("salvo %s (%dx%d)" % (caminho_png, w, alt))


if __name__ == "__main__":
    import 01-engenharia-reversa/executavel/sys
    h = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x2d403b8
    capturar(h, r"C:\Users\JAN\rf coop\00-comum\ferramentas\menu_dolphin.png")
