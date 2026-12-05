#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Traz a janela do Dolphin para o primeiro plano via pywin32 (robusto)."""
import 01-engenharia-reversa/executavel/sys
import time

import win32con
import win32gui


def main():
    janelas = []

    def enum(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if "Dolphin" in t:
                janelas.append((h, t))
        return True

    win32gui.EnumWindows(enum, None)
    if not janelas:
        print("sem janela Dolphin")
        return 1
    h, titulo = janelas[0]
    win32gui.ShowWindow(h, win32con.SW_RESTORE)
    time.sleep(0.2)
    win32gui.SetForegroundWindow(h)
    time.sleep(0.5)
    fg = win32gui.GetForegroundWindow()
    print("ativa=%s (janela=%d fg=%d titulo=%r)" % (fg == h, h, fg, titulo[:40]))
    return 0 if fg == h else 2


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
