#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Foca a janela principal, clica em Emulation (varre a barra de menu) e
captura a faixa superior para mapear a posição do menu."""
import time
import ctypes
import win32gui
import win32con
import win32api
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()

hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if "Dolphin" in t and "|" in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
h, t = hs[0]
win32gui.SetForegroundWindow(h)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(h)
print("rect:", l, tp, r, b)
img = ImageGrab.grab(bbox=(l, tp, r, tp + 140))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\topo.png")
print("topo salvo:", img.size)
