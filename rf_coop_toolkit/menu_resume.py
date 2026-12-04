#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Resume o Dolphin pelo menu: clica em Emulation > Play (no janela principal)."""
import time
import ctypes

from ctypes import wintypes
import win32gui
import win32con
import win32api

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def menu_click(h, rel_x, rel_y, dx=0, dy=0):
    """Clica na coordenada da janela (client coords com offsets)."""
    l, t, r, b = win32gui.GetWindowRect(h)
    win32gui.SetForegroundWindow(h)
    time.sleep(0.3)
    # menu bar fica no topo; Emulation e o 4o menu (~x=0.30), y = borda+14
    x = l + int((r - l) * rel_x)
    y = t + 14
    win32api.SetCursorPos((x, y))
    time.sleep(0.15)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.05)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.5)


def main():
    h = 0x2d403b8
    l, t, r, b = win32gui.GetWindowRect(h)
    w = r - l
    print("janela principal %dx%d em (%d,%d)" % (w, b - t, l, t))
    win32gui.SetForegroundWindow(h)
    time.sleep(0.4)
    # Emulation fica apos System/Config/Graphics (~30% da largura)
    x = l + int(w * 0.28)
    y = t + 14
    win32api.SetCursorPos((x, y))
    time.sleep(0.2)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.05)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.6)
    # agora o menu abriu: ler a tela para achar 'Play'
    gdi32 = ctypes.windll.gdi32
    def pix(px, py):
        c = gdi32.GetPixel(user32.GetDC(0), px, py)
        return (c & 0xFF, (c >> 8) & 0xFF, (c >> 16) & 0xFF)
    # imprime regiao abaixo do menu para localizacao visual
    for dy in range(0, 200, 12):
        linha = " ".join("%02x%02x%02x" % pix(x + i * 14, y + dy)
                         for i in range(10))
        print(dy, linha)
    return 0


if __name__ == "__main__":
    main()
