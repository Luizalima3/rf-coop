#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Da Play na janela principal do Dolphin (Emulation > Play via menu) ou F10.

Uso: python play.py            (foca a janela e envia F10)
     python play.py --foco     (so foca, sem F10)
"""
import sys
import time
import win32gui
import win32con

def main():
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if "Dolphin" in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    if not hs:
        print("nenhuma janela Dolphin")
        return 1
    # janela de jogo = a que NAO tem '|'
    jogo = [x for x in hs if "|" not in x[1]]
    if jogo:
        h = jogo[0][0]
    else:
        h = hs[0][0]
    win32gui.ShowWindow(h, win32con.SW_RESTORE)
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.4)
    t = win32gui.GetWindowText(h)
    print("focado: %r" % t)
    if "--foco" in sys.argv:
        return 0
    # F10 = Play/Pause toggle no Dolphin
    import win32api
    win32api.keybd_event(0x79, 0, 0, 0)      # F10 down
    win32api.keybd_event(0x79, 0, 2, 0)      # F10 up (KEYEVENTF_KEYUP=2)
    time.sleep(1.5)
    t2 = win32gui.GetWindowText(h)
    print("depois: %r" % t2)
    print("PAUSADO" if "paused" in t2.lower() else "RODANDO (sem 'paused' no titulo)")
    return 0

if __name__ == "__main__":
    sys.exit(main())
