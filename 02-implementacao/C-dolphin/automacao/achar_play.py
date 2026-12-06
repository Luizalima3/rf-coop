#!/usr/bin/env python3
"""Abre o menu Emulation e fotografa a tela inteira para achar onde está o item
Play. Salva o print em dolphin_menu.png (janela principal)."""
import time
import win32gui
import win32con
import win32api
import ctypes
from PIL import Image

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()

def find_main():
    alvo = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if t.startswith("Dolphin ") and "|" not in t:
                alvo.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    return alvo[0] if alvo else (None, None)

h, titulo = find_main()
win32gui.SetForegroundWindow(h)
time.sleep(0.4)
l, t, r, b = win32gui.GetWindowRect(h)
w, hh = r - l, b - t
x = l + int(w * 0.33)
y = t + 14
win32api.SetCursorPos((x, y))
time.sleep(0.15)
win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
time.sleep(0.04)
win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
time.sleep(0.8)
# screenshot da janela inteira
img = Image.open("tempo.png") if False else None
from PIL import ImageGrab
shot = ImageGrab.grab(bbox=(l, t, r, b))
shot.save("C:\\Users\\JAN\\rf coop\\02-implementacao\\C-dolphin\\automacao\\dolphin_menu.png")
print("print salvo: dolphin_menu.png", shot.size)
win32api.keybd_event(0x1B, 0, 0, 0)
win32api.keybd_event(0x1B, 0, 2, 0)
