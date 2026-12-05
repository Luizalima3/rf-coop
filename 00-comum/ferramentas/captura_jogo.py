#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Captura a janela de jogo (0x4b076e) para conferencia visual."""
import ctypes
import struct
import 01-engenharia-reversa/executavel/sys

import win32gui
import win32ui

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def capturar(h, caminho):
    l, t, r, b = win32gui.GetWindowRect(h)
    w, alt = r - l, b - t
    if w <= 0 or alt <= 0:
        print("janela minimizada/zero")
        return 1
    hdc = user32.GetWindowDC(h)
    mdc = win32ui.CreateDCFromHandle(hdc)
    mem = mdc.CreateCompatibleDC()
    bmp = win32ui.CreateBitmap()
    bmp.CreateCompatibleBitmap(mdc, w, alt)
    mem.SelectObject(bmp)
    user32.PrintWindow(h, mem.GetSafeHdc(), 2)
    data = bmp.GetBitmapBits(True)
    row = w * 4
    size = 54 + len(data)
    hdr = b"BM" + struct.pack("<IHHI", size, 0, 0, 54)
    hdr += struct.pack("<IiiHHIIiiII", 40, w, alt, 1, 32, 0, len(data), 0, 0, 0, 0)
    bmp_path = caminho.replace(".png", ".bmp")
    with open(bmp_path, "wb") as f:
        f.write(hdr + data)
    win32gui.DeleteObject(bmp.GetHandle())
    mem.DeleteDC()
    mdc.DeleteDC()
    user32.ReleaseDC(h, hdc)
    from PIL import Image
    im = Image.open(bmp_path)
    im = im.transpose(Image.FLIP_TOP_BOTTOM)
    im.save(caminho)
    print("salvo %s (%dx%d)" % (caminho, w, alt))
    return 0


if __name__ == "__main__":
    h = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x4b076e
    capturar(h, r"C:\Users\JAN\rf coop\00-comum\ferramentas\jogo.png")
