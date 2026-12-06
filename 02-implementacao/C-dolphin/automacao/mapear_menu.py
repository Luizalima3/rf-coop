#!/usr/bin/env python3
"""Abre o menu Emulation e mapeia os itens visíveis (posições + cores) para
saber onde está o Play."""
import time
import ctypes
import win32gui
import win32con
import win32api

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

def pix(x, y):
    c = ctypes.windll.gdi32.GetPixel(user32.GetDC(0), x, y)
    return (c & 0xFF, (c >> 8) & 0xFF, (c >> 16) & 0xFF)

h, titulo = find_main()
win32gui.SetForegroundWindow(h)
time.sleep(0.4)
l, t, r, b = win32gui.GetWindowRect(h)
w = r - l
# menu System | Config | Graphics | Emulation | ... — Emulation ~30%
for frac in (0.30, 0.33, 0.36):
    x = l + int(w * frac)
    y = t + 14
    win32api.SetCursorPos((x, y))
    time.sleep(0.15)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.04)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.8)
    print("=== clique em frac=%.2f (x=%d) ===" % (frac, x))
    for dy in range(10, 260, 10):
        linha = ""
        for dx in range(0, 220, 40):
            c = pix(x + dx, y + dy)
            linha += "%02x%02x%02x " % c
        # destaque itens escuros (menu aberto tem fundo claro, texto escuro)
        print("  y+%-4d %s" % (dy, linha))
    # fecha menu
    win32api.keybd_event(0x1B, 0, 0, 0)
    win32api.keybd_event(0x1B, 0, 2, 0)
    time.sleep(0.5)
