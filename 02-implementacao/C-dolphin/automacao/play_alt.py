#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Tenta retomar o core de várias formas:
1. ALT+E (menu Emulation via teclado, Dolphin tem aceleradores de menu)
2. setas + ENTER para navegar o menu
3. F10 e F11 (atalhos de Play/Pause do Dolphin)
4. espaço
Testa frame counter após cada.
"""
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


def tecla(*ks, dur=0.08):
    for k in ks:
        win32api.keybd_event(k, 0, 0, 0)
    time.sleep(dur)
    for k in ks:
        win32api.keybd_event(k, 0, 2, 0)
    time.sleep(0.2)


def main():
    d.hook()
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if "Dolphin" in t and "|" in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    if not hs:
        print("sem janela")
        return 1
    h, t = hs[0]
    print("janela:", repr(t))
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.5)

    tentativas = [
        ("ALT", lambda: tecla(0x12)),
        ("ALT+E", lambda: tecla(0x12, 0x45)),
        ("F10", lambda: tecla(0x79)),
        ("F11", lambda: tecla(0x7A)),
        ("espaço", lambda: tecla(0x20)),
        ("ENTER", lambda: tecla(0x0D)),
        ("P", lambda: tecla(0x50)),
    ]
    for nome, acao in tentativas:
        acao()
        time.sleep(2.5)
        f0, f1 = frame(), frame()
        print("%-8s frame %x -> %x  %s" % (nome, f0, f1, "AVANCOU!" if f1 != f0 else ""))
        if f1 != f0:
            print(">>> CORE RETOMADO via", nome)
            return 0
    # Último recurso: menu via ALT+E e depois seta baixo + ENTER duas vezes
    print("tento menu com setas...")
    tecla(0x12, 0x45)   # ALT+E abre menu
    time.sleep(1.0)
    tecla(0x28)          # seta baixo
    time.sleep(0.3)
    tecla(0x0D)          # ENTER
    time.sleep(2.5)
    f0, f1 = frame(), frame()
    print("menu+enter frame %x -> %x  %s" % (f0, f1, "AVANCOU!" if f1 != f0 else ""))
    if f1 != f0:
        return 0
    print("não retomou")
    return 1


if __name__ == "__main__":
    main()
