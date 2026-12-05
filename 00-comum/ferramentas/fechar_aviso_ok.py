#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fecha o dialogo 'Aviso' (botao OK) e encerra o Dolphin."""
import subprocess
import time

import win32api
import win32con
import win32gui


def avisos():
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h) and win32gui.GetWindowText(h) == "Aviso":
            hs.append(h)
        return True
    win32gui.EnumWindows(cb, None)
    return hs


def main():
    hs = avisos()
    for h in hs:
        l, t, r, b = win32gui.GetWindowRect(h)
        win32gui.SetForegroundWindow(h)
        time.sleep(0.3)
        # botao OK fica ~0.42 da largura, 0.75 da altura (345x132 -> OK no meio)
        win32api.SetCursorPos((l + int((r - l) * 0.42), t + int((b - t) * 0.75)))
        time.sleep(0.15)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
        time.sleep(0.05)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
        print("clicado OK em %s" % hex(h))
    time.sleep(1)
    restam = len(avisos())
    print("avisos restantes: %d" % restam)
    if restam == 0:
        subprocess.run(["taskkill", "/IM", "Dolphin.exe", "/F"], capture_output=True)
        print("Dolphin encerrado")
    return 0


if __name__ == "__main__":
    main()
