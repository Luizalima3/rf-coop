import time
import ctypes
import win32gui
import win32con
import win32api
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
principal = [x for x in hs if '|' not in x[1]][0]
h, t = principal
win32gui.SetForegroundWindow(h)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(h)
img = ImageGrab.grab(bbox=(l, tp, r, tp + 100))
img = img.resize(((r - l) * 2, 200))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\barra_principal.png")
print("salvo barra_principal.png")
