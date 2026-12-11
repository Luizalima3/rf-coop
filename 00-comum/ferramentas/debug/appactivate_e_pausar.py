"""Foca a janela do jogo via WScript.Shell.AppActivate e envia F2."""
import time

import win32api
import win32con
import win32com.client
import win32gui

PID = 43600
VK_F2 = 0x71

shell = win32com.client.Dispatch("WScript.Shell")
ok = shell.AppActivate(PID)
print("AppActivate:", ok)
time.sleep(0.5)
print("foreground:", hex(win32gui.GetForegroundWindow()))
if win32gui.GetForegroundWindow():
    win32api.keybd_event(VK_F2, 0, 0, 0)
    time.sleep(0.05)
    win32api.keybd_event(VK_F2, 0, win32con.KEYEVENTF_KEYUP, 0)
    print("F2 enviado")