#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Acha as coordenadas dos botoes do dialogo Qt por varredura de pixel."""
import time
import ctypes

from ctypes import wintypes
import win32gui

gdi32 = ctypes.windll.gdi32
user32 = ctypes.windll.user32
user32.SetProcessDPIAware()

HDC = user32.GetDC(0)


def pix(x, y):
    c = gdi32.GetPixel(HDC, x, y)
    return (c & 0xFF, (c >> 8) & 0xFF, (c >> 16) & 0xFF)


def main():
    res = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h) and win32gui.GetWindowText(h).startswith("Aviso"):
            res.append(h)
        return True
    win32gui.EnumWindows(cb, None)
    if not res:
        print("sem dialogo")
        return 1
    h = res[0]
    l, t, r, b = win32gui.GetWindowRect(h)
    w, alt = r - l, b - t
    print("rect=(%d,%d)-(%d,%d) %dx%d" % (l, t, r, b, w, alt))
    y0, y1 = t + int(alt * 0.78), t + int(alt * 0.96)
    for y in range(y0, y1, 6):
        amostra = " ".join("%d:0x%02x%02x%02x" % ((x,) + pix(x, y))
                           for x in range(l + 10, r - 10, 28))
        print(y, amostra)
    return 0


if __name__ == "__main__":
    main()
