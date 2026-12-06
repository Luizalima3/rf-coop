#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Foca a janela, envia ALT (revela barra de menus), fotografa a faixa
superior inteira em resolução DPI-aware e salva para leitura."""
import time
import ctypes
import win32gui
import win32con
import win32api
from PIL import ImageGrab, Image

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()
user32.SetProcessDPIAware2 = None

h = 0x900aa8
win32gui.SetForegroundWindow(h)
time.sleep(0.8)
l, tp, r, b = win32gui.GetWindowRect(h)
print("rect:", l, tp, r, b)

win32api.keybd_event(0x12, 0, 0, 0)
time.sleep(0.15)
win32api.keybd_event(0x12, 0, 2, 0)
time.sleep(1.2)

img = ImageGrab.grab(bbox=(l, tp, r, tp + 160), all_screens=False)
img = img.resize((img.size[0] * 2, img.size[1] * 2), Image.LANCZOS)
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\alt_barra.png")
print("alt_barra.png salvo", img.size)
