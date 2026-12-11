"""Mostra a janela principal do Dolphin, lista os menus via UIA e invoca Pausar."""
import time

import uiautomation as auto
import win32gui

MAIN_HWND = 0x0018003E

win32gui.ShowWindow(MAIN_HWND, 5)  # SW_SHOW
time.sleep(0.5)
titulo = win32gui.GetWindowText(MAIN_HWND)
print("janela principal:", repr(titulo), "visivel:", win32gui.IsWindowVisible(MAIN_HWND))

win = auto.WindowControl(searchDepth=1, SubName="Dolphin 2609b")
if not win.Exists(3):
    print("UIA nao encontrou a janela principal")
    raise SystemExit(1)

mb = win.MenuBarControl(searchDepth=8)
if not mb.Exists(2):
    print("sem menubar")
    raise SystemExit(1)

alvo = None
for item in mb.GetChildren():
    print("menu:", item.Name)
    for sub in item.GetChildren():
        print("   item:", sub.Name)
        if item.Name in ("Emulação", "Emulation") and ("Pausar" in sub.Name or "Pause" in sub.Name):
            alvo = sub

if alvo is None:
    print("item Pausar nao encontrado")
    raise SystemExit(1)

print("invocando:", alvo.Name)
alvo.Invoke()
time.sleep(0.5)
print("OK")