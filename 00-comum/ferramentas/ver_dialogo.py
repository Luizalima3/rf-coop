#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Captura a janela 'Aviso' do Dolphin para ver o conteudo."""
import ctypes
import struct

import win32gui
import win32ui

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def capturar(h, caminho):
    l, t, r, b = win32gui.GetWindowRect(h)
    w, alt = r - l, b - t
    hdc = user32.GetWindowDC(h)
    mdc = win32ui.CreateDCFromHandle(hdc)
    mem = mdc.CreateCompatibleDC()
    bmp = win32ui.CreateBitmap()
    bmp.CreateCompatibleBitmap(mdc, w, alt)
    mem.SelectObject(bmp)
    user32.PrintWindow(h, mem.GetSafeHdc(), 2)
    data = bmp.GetBitmapBits(True)
    size = 54 + len(data)
    hdr = b"BM" + struct.pack("<IHHI", size, 0, 0, 54)
    hdr += struct.pack("<IiiHHIIiiII", 40, w, alt, 1, 32, 0, len(data), 0, 0, 0, 0)
    with open(caminho.replace(".png", ".bmp"), "wb") as f:
        f.write(hdr + data)
    win32gui.DeleteObject(bmp.GetHandle())
    mem.DeleteDC()
    mdc.DeleteDC()
    user32.ReleaseDC(h, hdc)
    from PIL import Image
    im = Image.open(caminho.replace(".png", ".bmp"))
    im = im.transpose(Image.FLIP_TOP_BOTTOM)
    im.save(caminho)
    print("salvo %s (%dx%d)" % (caminho, w, alt))


if __name__ == "__main__":
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h) and win32gui.GetWindowText(h) == "Aviso":
            hs.append(h)
        return True
    win32gui.EnumWindows(cb, None)
    if not hs:
        print("sem dialogo Aviso")
        01-engenharia-reversa/executavel/sys.exit(1)
    capturar(hs[0], r"C:\Users\JAN\rf coop\00-comum\ferramentas\aviso.png")
