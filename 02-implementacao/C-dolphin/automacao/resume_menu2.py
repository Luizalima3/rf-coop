#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Retoma o core via menu Emulation > Play da janela principal do Dolphin.

A janela principal agora TEM '|' (mostra RUFEMV). Abre o menu Emulation
(4º menu da barra) e clica nos itens, testando frame counter após cada.
"""
import time
import struct
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d

user32 = ctypes_windll = None
import ctypes
user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def frame():
    return struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]


def find_main():
    alvo = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if t.startswith("Dolphin ") and "|" in t:
                alvo.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    return alvo[0] if alvo else (None, None)


def click(x, y):
    win32api.SetCursorPos((x, y))
    time.sleep(0.15)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.04)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)


def main():
    d.hook()
    h, titulo = find_main()
    if not h:
        print("janela principal não encontrada")
        return 1
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.4)
    l, t, r, b = win32gui.GetWindowRect(h)
    w = r - l
    print("principal: %r" % titulo)

    # Emulation é o 4º menu — mas a barra varia. Testa 0.24, 0.28, 0.32, 0.36
    for frac in (0.24, 0.28, 0.32, 0.36):
        mx = l + int(w * frac)
        my = t + 14
        click(mx, my)
        time.sleep(0.8)
        # itens do menu começam ~y+30, espaçados ~22 px
        for dy in (30, 52, 74, 96):
            click(mx + 10, my + dy)
            time.sleep(1.2)
            f0, f1 = frame(), frame()
            print("  frac=%.2f dy=%d frame %x -> %x %s" %
                  (frac, dy, f0, f1, "AVANCOU!" if f1 != f0 else ""))
            if f1 != f0:
                print(">>> CORE RETOMADO (menu frac=%.2f dy=%d)" % (frac, dy))
                return 0
        win32api.keybd_event(0x1B, 0, 0, 0)
        win32api.keybd_event(0x1B, 0, 2, 0)
        time.sleep(0.5)
    print("não retomou")
    return 1


if __name__ == "__main__":
    main()
