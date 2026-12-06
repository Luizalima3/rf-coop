#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Restaura a janela (SW_RESTORE), envia Alt para revelar a barra de menus,
clica em cada posição da barra e fotografa o resultado."""
import time
import ctypes
import win32gui
import win32con
import win32api
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()

h = 0x1407e2
win32gui.ShowWindow(h, win32con.SW_RESTORE)
time.sleep(1)
win32gui.SetForegroundWindow(h)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(h)
print("rect:", l, tp, r, b)

# Alt para revelar barra
win32api.keybd_event(0x12, 0, 0, 0)
win32api.keybd_event(0x12, 0, 2, 0)
time.sleep(1.0)

img = ImageGrab.grab(bbox=(l, tp, r, tp + 200))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\menubar.png")
print("menubar.png salvo", img.size)
win32api.keybd_event(0x1B, 0, 0, 0)
win32api.keybd_event(0x1B, 0, 2, 0)
