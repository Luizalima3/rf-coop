#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Abre o menu 'Emulation' da janela principal do Dolphin, fotografa e salva
a imagem do menu aberto para mapear a posição exata do item Play."""
import time
import ctypes
import win32gui
import win32con
import win32api
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def main():
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if "Dolphin" in t and "|" in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    if not hs:
        print("sem janela")
        return 1
    h, t = hs[0]
    win32gui.SetForegroundWindow(h)
    time.sleep(0.5)
    l, tp, r, b = win32gui.GetWindowRect(h)
    w = r - l
    # clica em Emulation (aprox 31% da largura)
    mx = l + int(w * 0.31)
    my = tp + 14
    win32api.SetCursorPos((mx, my))
    time.sleep(0.2)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.04)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(1.0)
    img = ImageGrab.grab(bbox=(l, tp, r, min(tp + 420, b)))
    img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\menu_aberto.png")
    print("menu aberto, imagem salva (%d px de altura)" % img.size[1])
    # fecha com ESC
    win32api.keybd_event(0x1B, 0, 0, 0)
    win32api.keybd_event(0x1B, 0, 2, 0)
    return 0


if __name__ == "__main__":
    main()
