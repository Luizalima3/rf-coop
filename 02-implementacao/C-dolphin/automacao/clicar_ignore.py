#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fecha o dialogo de erro Qt do Dolphin clicando em 'Ignore for this session'.

Coordenadas medidas por varredura de pixel (listar_botoes_qt.py):
a faixa de botoes fica em y ~= rect_top + 0.915*altura; os 3 botoes
(Yes / Ignore / No) estao em x ~= 0.63/0.74/0.86 da largura.
O botao central ('Ignore for this session') esta em ~0.74 da largura.
"""
import 01-engenharia-reversa/executavel/sys
import time

import win32api
import win32con
import win32gui


def achar():
    res = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h) and win32gui.GetWindowText(h).startswith("Aviso"):
            res.append(h)
        return True
    win32gui.EnumWindows(cb, None)
    return res


def focar(h):
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        win32gui.ShowWindow(h, win32con.SW_SHOW)
        try:
            win32gui.SetForegroundWindow(h)
        except Exception:
            pass
    time.sleep(0.4)


def clique(x, y):
    win32api.SetCursorPos((int(x), int(y)))
    time.sleep(0.1)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.06)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)


def main():
    dlgs = achar()
    if not dlgs:
        print("nenhum dialogo 'Aviso' aberto — ja fechado?")
        return 0
    h = dlgs[0]
    l, t, r, b = win32gui.GetWindowRect(h)
    w, alt = r - l, b - t
    focar(h)
    x = l + int(w * 0.74)
    y = t + int(alt * 0.915)
    print("clicando 'Ignore for this session' em (%d,%d) rect=%dx%d" % (x, y, w, alt))
    clique(x, y)
    time.sleep(1.0)
    if achar():
        print("dialogo ainda aberto")
        return 2
    print("dialogo fechado")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
