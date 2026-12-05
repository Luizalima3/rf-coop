#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Diagnostico: lista janelas Dolphin, estado da janela de jogo e ler o
titulo da janela de renderizacao (Dolphin mostra 'paused' no titulo)."""
import win32gui
import win32con


def main():
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if "Dolphin" in t:
                hs.append((h, t, win32gui.IsIconic(h), win32gui.GetForegroundWindow() == h))
        return True
    win32gui.EnumWindows(cb, None)
    for h, t, ic, fg in hs:
        print("%s icone=%s fg=%s titulo=%r" % (hex(h), ic, fg, t))
    # foco manual na janela de jogo
    jogo = [x for x in hs if "|" not in x[1]]
    if jogo:
        h = jogo[0][0]
        win32gui.ShowWindow(h, win32con.SW_RESTORE)
        try:
            win32gui.SetForegroundWindow(h)
        except Exception:
            pass
        t = win32gui.GetWindowText(h)
        print("jogo: %r" % t)
    return 0


if __name__ == "__main__":
    main()
