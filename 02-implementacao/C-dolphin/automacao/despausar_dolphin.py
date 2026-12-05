#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Foca a janela de JOGO do Dolphin (titulo 'Dolphin 2609-324') e envia F10."""
import 01-engenharia-reversa/executavel/sys
import time

import win32con
import win32gui
import win32api


def focar():
    janelas = []

    def enum(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if t.startswith("Dolphin 2609-324 |") or t == "Dolphin 2609-324":
                janelas.append((h, t))
        return True

    win32gui.EnumWindows(enum, None)
    if not janelas:
        return None
    # prioriza a janela de renderizacao (titulo sem '|')
    jogo = [j for j in janelas if "|" not in j[1]]
    h, titulo = (jogo or janelas)[0]
    win32gui.ShowWindow(h, win32con.SW_RESTORE)
    time.sleep(0.2)
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.5)
    if win32gui.GetForegroundWindow() != h:
        try:
            win32gui.SetForegroundWindow(h)
        except Exception:
            pass
        time.sleep(0.4)
    return (h, titulo) if win32gui.GetForegroundWindow() == h else None


def f10():
    win32api.keybd_event(0x79, 0, 0, 0)
    time.sleep(0.05)
    win32api.keybd_event(0x79, 0, 2, 0)


def main():
    r = focar()
    if r is None:
        print("nao consegui focar a janela do Dolphin")
        return 1
    print("focada: %r" % (r[1][:50],))
    f10()
    print("F10 enviado")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
