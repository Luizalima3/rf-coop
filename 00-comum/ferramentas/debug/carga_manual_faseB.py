# -*- coding: utf-8 -*-
"""Sequência manual de carga: A(CONTINUE) -> Start(slot) -> Start(Play). Sem input depois."""
import ctypes
import time

import win32con
import win32gui

HH = 12126434
win32gui.ShowWindow(HH, win32con.SW_RESTORE)
time.sleep(0.6)
win32gui.SetForegroundWindow(HH)
time.sleep(0.8)
kb = ctypes.windll.user32


def key(vk, ms=220):
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(vk, 0, 2, 0)


key(0x46); time.sleep(6)    # A — confirmar CONTINUE
key(0x4E); time.sleep(6)    # Start — slot / Load
key(0x4E); time.sleep(10)   # Start — Play / Continue from here
print("sequência enviada; sem mais input")
