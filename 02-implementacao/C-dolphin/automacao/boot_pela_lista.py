#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Boot pela lista: duplo-clique na linha do jogo (com layout 1020x668 a partir
de 484,137). Depois fotografa a janela toda."""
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
        if t.startswith('Dolphin 2609b') and '|' not in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
if not hs:
    print("sem janela principal")
    raise SystemExit(1)
h, t = hs[0]
win32gui.SetForegroundWindow(h)
time.sleep(0.8)
l, tp, r, b = win32gui.GetWindowRect(h)
print("principal:", repr(t), (l, tp, r, b))
cx, cy = l + (r - l)//2, tp + int((b - tp) * 0.42)
win32api.SetCursorPos((cx, cy))
time.sleep(0.3)
for _ in range(2):
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.05)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.25)
time.sleep(30)
t2 = win32gui.GetWindowText(h)
print("titulo depois:", repr(t2))
img = ImageGrab.grab(bbox=(l, tp, r, b))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\janela_atual.png")
print("janela_atual.png salvo")
