"""Foto da janela do Dolphin (qualquer titulo), para POC."""
import ctypes
import time

import win32gui
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()
hs = []


def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if "Dolphin" in t:
            hs.append((h, t))
    return True


win32gui.EnumWindows(cb, None)
print("janelas Dolphin:", hs)
if hs:
    # preferir a de jogo (RUFEMV); senao a maior
    alvo = [x for x in hs if "RUFEMV" in x[1]] or hs
    h, t = alvo[0]
    win32gui.SetForegroundWindow(h)
    time.sleep(0.5)
    l, tp, r, b = win32gui.GetWindowRect(h)
    img = ImageGrab.grab(bbox=(l, tp, r, b))
    img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\render_agora.png")
    print("salvo render_agora.png — título:", repr(t))
else:
    print("nenhuma janela Dolphin visivel")
