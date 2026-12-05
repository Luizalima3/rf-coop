#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Resumir o Dolphin pelo menu Emulation > Play (com contorno de ALT)."""
import ctypes
import 01-engenharia-reversa/executavel/sys
import time

import win32api
import win32con
import win32gui

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def focar(h):
    if win32gui.IsIconic(h):
        win32gui.ShowWindow(h, win32con.SW_RESTORE)
        time.sleep(0.5)
    win32api.keybd_event(0x12, 0, 0, 0)   # ALT down
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.3)
    win32api.keybd_event(0x12, 0, 2, 0)   # ALT up
    time.sleep(0.4)
    return win32gui.GetForegroundWindow() == h


def menu_click(x, y):
    win32api.SetCursorPos((x, y))
    time.sleep(0.2)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.05)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)


def main():
    h = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x280d68
    l, t, r, b = win32gui.GetWindowRect(h)
    w = r - l
    ok = focar(h)
    print("focado=%s rect=%dx%d" % (ok, w, b - t))
    # Emulation e o 4o menu (~30% da largura)
    x = l + int(w * 0.30)
    y = t + 15
    menu_click(x, y)
    time.sleep(0.8)
    # Play (pausado) = primeiro item do menu; altura ~26-32px
    menu_click(x + 90, y + 32)
    time.sleep(1.5)
    import dolphin_memory_engine as dme, struct
    dme.hook()
    v1 = struct.unpack(">I", dme.read_bytes(0x800000F8, 4))[0]
    time.sleep(1.2)
    v2 = struct.unpack(">I", dme.read_bytes(0x800000F8, 4))[0]
    print("timer %d -> %d (%s)" % (v1, v2, "RODANDO" if v2 != v1 else "CONGELADO"))
    return 0 if v2 != v1 else 1


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
