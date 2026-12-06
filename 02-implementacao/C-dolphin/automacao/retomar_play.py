#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Retoma o core do Dolphin da forma mais robusta:
1. foca a janela de jogo (titulo sem '|'),
2. clica no centro (para dar foco real à renderização),
3. envia F10 (Play/Pause) e depois ENTER (confirmação de diálogo).
Testa frame counter após cada tentativa.
"""
import time
import struct
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d


def frame():
    return struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]


def tentar(janela, teclas):
    try:
        win32gui.SetForegroundWindow(janela)
    except Exception:
        pass
    time.sleep(0.4)
    l, t, r, b = win32gui.GetWindowRect(janela)
    win32api.SetCursorPos(((l + r) // 2, (t + b) // 2))
    time.sleep(0.2)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.04)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.4)
    for k in teclas:
        win32api.keybd_event(k, 0, 0, 0)
        win32api.keybd_event(k, 0, 2, 0)
        time.sleep(0.6)
    time.sleep(1.5)
    f0, f1 = frame(), frame()
    print("  teclas=%s frame %x -> %x %s" %
          (teclas, f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
    return f1 != f0


def main():
    d.hook()
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if "Dolphin" in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)

    # janela de jogo = sem '|' (a principal tem '|')
    jogo = [x for x in hs if "|" not in x[1]]
    if not jogo:
        jogo = hs
    for h, t in jogo:
        print("janela: %r" % t)
        for teclas in ([0x79], [0x0D], [0x20], [0x79, 0x0D], [0x50]):
            if tentar(h, teclas):
                print(">>> CORE RETOMADO com teclas", teclas)
                return 0
    print("não retomou")
    return 1


if __name__ == "__main__":
    main()
