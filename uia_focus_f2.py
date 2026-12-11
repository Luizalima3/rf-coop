"""Foca via UIA SetFocus (não usa SetForegroundWindow) e envia F2."""
import time

import uiautomation as auto

win = auto.WindowControl(searchDepth=1, SubName="RUFEMV")
if not win.Exists(3):
    print("janela nao encontrada")
    raise SystemExit(1)
print("janela:", win.Name)
try:
    win.SetFocus()
    print("SetFocus OK")
except Exception as e:
    print("SetFocus falhou:", e)
time.sleep(0.3)
auto.SendKeys("{F2}")
print("F2 enviado via uiautomation.SendKeys")
time.sleep(0.5)