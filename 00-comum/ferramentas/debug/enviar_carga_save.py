# -*- coding: utf-8 -*-
"""Envia sequencia de carga do save s05: A -> A(CONTINUE) -> Start(slot) -> Start(Play).

Reaproveita o fluxo validado de carga_v3.py/carga_pulsoA.py (tecla F=A, N=Start),
mas foca a janela Dolphin pelo titulo em tempo real.
"""
import ctypes
import time

import win32con
import win32gui

kb = ctypes.windll.user32
HH = [0]


def cb(h, _):
    t = win32gui.GetWindowText(h)
    if "Dolphin" in t and win32gui.IsWindowVisible(h) and t.endswith("(RUFEMV)"):
        HH[0] = h
    return True


win32gui.EnumWindows(cb, None)
assert HH[0], "janela de render nao encontrada"
win32gui.ShowWindow(HH[0], win32con.SW_RESTORE)
time.sleep(0.8)
try:
    win32gui.SetForegroundWindow(HH[0])
except Exception as e:
    print("SetForegroundWindow falhou (%s); usando AttachThreadInput" % e)
    user32 = ctypes.windll.user32
    fg = user32.GetForegroundWindow()
    tid_fg = user32.GetWindowThreadProcessId(fg, None)
    tid_me = user32.GetWindowThreadProcessId(HH[0], None)
    user32.AttachThreadInput(tid_me, tid_fg, True)
    win32gui.SetForegroundWindow(HH[0])
    user32.AttachThreadInput(tid_me, tid_fg, False)
time.sleep(0.8)


def key(vk, ms=250):
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(vk, 0, 2, 0)


key(0x46); time.sleep(5)
key(0x46); time.sleep(6)
key(0x4E); time.sleep(6)
key(0x4E); time.sleep(8)
print("sequencia de carga enviada (A,A,Start,Start); monitor ativo pode pegar a transicao.")
