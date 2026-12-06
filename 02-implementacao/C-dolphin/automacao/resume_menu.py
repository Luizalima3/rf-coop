#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Retoma o core do Dolphin via menu Emulation > Play da janela principal.

Procura automaticamente a janela principal (titulo contém 'Dolphin 26'
sem '|'), abre o menu Emulation e clica em Play (2a opção).
"""
import time
import ctypes
from ctypes import wintypes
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


def main():
    h, titulo = find_main()
    if not h:
        print("janela principal do Dolphin nao encontrada")
        return 1
    win32gui.SetForegroundWindow(h)
    time.sleep(0.4)
    l, t, r, b = win32gui.GetWindowRect(h)
    w = r - l
    print("principal: %r  %dx%d em (%d,%d)" % (titulo, w, b - t, l, t))

    # abre o menu Emulation (aprox. 28% da largura)
    x = l + int(w * 0.28)
    y = t + 14
    win32api.SetCursorPos((x, y))
    time.sleep(0.2)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.05)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.8)

    # Play é a 2a ou 3a item do menu (abaixo de Play/Pause atual). Testa a 2a.
    for dy in (28, 48, 68):
        win32api.SetCursorPos((x + 8, y + dy))
        time.sleep(0.15)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
        time.sleep(0.05)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
        time.sleep(1.2)
        import dolphin_memory_engine as d
        d.hook()
        f0 = struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]
        time.sleep(1.5)
        f1 = struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]
        print("  item dy=%d: frame %x -> %x  %s" %
              (dy, f0, f1, "AVANCOU" if f1 != f0 else "CONGELADO"))
        if f1 != f0:
            print("  >>> CORE RETOMADO (item dy=%d)" % dy)
            return 0
        # reabre o menu para próxima tentativa
        win32api.SetCursorPos((x, y))
        time.sleep(0.2)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
        time.sleep(0.05)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
        time.sleep(0.8)
    win32api.keybd_event(0x1B, 0, 0, 0)  # ESC fecha menu
    win32api.keybd_event(0x1B, 0, 2, 0)
    print("nao retomou")
    return 1


import struct
if __name__ == "__main__":
    main()
