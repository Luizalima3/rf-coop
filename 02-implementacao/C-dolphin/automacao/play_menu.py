#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Da Play no Dolphin 2609b via menu da janela principal.

1. Foca a janela principal (titulo com '|').
2. Envia ALT para revelar a barra de menus.
3. Clica em cada item da barra (File, Options, Emulation, View...) e fotografa
   o menu aberto para mapear posições.
4. Quando abre um menu que contém 'Play', clica no item.
5. Testa frame counter.
"""
import time
import struct
import ctypes
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()

BASE = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao"


def frame():
    return struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]


def main():
    d.hook()
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if 'Dolphin' in t and '|' in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    if not hs:
        print("sem janela")
        return 1
    h, t = hs[0]
    win32gui.SetForegroundWindow(h)
    time.sleep(0.8)
    l, tp, r, b = win32gui.GetWindowRect(h)
    w = r - l
    print("janela:", repr(t), (l, tp, r, b))

    my = tp + 18  # barra de menu
    for frac in (0.08, 0.16, 0.24, 0.32, 0.40):
        mx = l + int(w * frac)
        win32api.SetCursorPos((mx, my))
        time.sleep(0.15)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
        time.sleep(0.04)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
        time.sleep(0.9)
        img = ImageGrab.grab(bbox=(mx - 40, my, mx + 460, my + 420))
        img = img.resize((img.size[0] * 2, img.size[1] * 2))
        nome = "%s\\menu_f%.2f.png" % (BASE, frac)
        img.save(nome)
        print("frac=%.2f  foto=%s" % (frac, nome))
        # fecha menu antes do próximo
        win32api.keybd_event(0x1B, 0, 0, 0)
        win32api.keybd_event(0x1B, 0, 2, 0)
        time.sleep(0.5)
    return 0


if __name__ == "__main__":
    main()
