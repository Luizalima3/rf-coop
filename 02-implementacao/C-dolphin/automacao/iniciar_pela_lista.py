#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Dá duplo-clique na linha do jogo na lista da janela principal do Dolphin
(o que inicia a emulação dentro da janela principal, com barra de menus),
depois carrega o savestate s05 via savestate slot 5 (F5? — o Dolphin usa
'Carregar estado' no menu). Testa frames."""
import time
import struct
import ctypes
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def frame():
    return struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]


def main():
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if t.startswith("Dolphin ") and "|" not in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    if not hs:
        print("sem janela principal")
        return 1
    h, t = hs[0]
    win32gui.SetForegroundWindow(h)
    time.sleep(0.8)
    l, tp, r, b = win32gui.GetWindowRect(h)
    w, hh = r - l, b - tp
    print("principal:", repr(t), (l, tp, r, b))

    # a lista de jogos fica ~55% da altura; a linha do jogo é a primeira
    cx = l + w // 2
    cy = tp + int(hh * 0.42)
    win32api.SetCursorPos((cx, cy))
    time.sleep(0.3)
    for _ in range(2):
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
        time.sleep(0.05)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
        time.sleep(0.25)
    time.sleep(25)   # boot
    d.hook()
    f0, f1 = frame(), frame()
    print("frame %x -> %x  %s" % (f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
    return 0 if f1 != f0 else 1


if __name__ == "__main__":
    main()
