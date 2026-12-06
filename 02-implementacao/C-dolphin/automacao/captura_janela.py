#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Foca a janela Interpreter64 e fotografa a janela INTEIRA para ver o estado
(atras de qual menu, mostrando o jogo, etc.). Salva em janela_atual.png."""
import time
import ctypes
import win32gui
import win32con
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()

hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if 'Interpreter64' in t and 'Dolphin' in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
if not hs:
    print("sem janela")
else:
    h, t = hs[0]
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.8)
    l, tp, r, b = win32gui.GetWindowRect(h)
    img = ImageGrab.grab(bbox=(l, tp, r, b))
    img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\janela_atual.png")
    print("salvo janela_atual.png", img.size, "rect:", (l, tp, r, b))
