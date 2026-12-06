"""Foto da janela de render do jogo (para verificar se o Raguna 2 aparece)."""
import ctypes
import win32gui
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()
hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if 'Dolphin' in t:
            hs.append((h, t))
    return True
win32gui.EnumWindows(cb, None)
# a de jogo é a com 'RUFEMV' no título
alvo = [x for x in hs if 'RUFEMV' in x[1]] or hs
h, t = alvo[0]
win32gui.SetForegroundWindow(h)
import time; time.sleep(0.5)
l, tp, r, b = win32gui.GetWindowRect(h)
img = ImageGrab.grab(bbox=(l, tp, r, b))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\render_agora.png")
print("salvo render_agora.png — título:", repr(t))
