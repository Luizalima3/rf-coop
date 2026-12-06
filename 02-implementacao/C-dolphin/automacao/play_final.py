import time
import struct
import ctypes
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()

def frame():
    return struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]

def click(x, y):
    win32api.SetCursorPos((x, y))
    time.sleep(0.15)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.04)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)

hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if 'Dolphin' in t and '|' not in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
h, t = hs[0]
win32gui.SetForegroundWindow(h)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(h)
mx = l + 89
my = tp + 45
click(mx, my)
time.sleep(1.2)
# captura o menu ABERTO (referência de posições) — na foto de 06/12:
# Pausa dy=72, Play dy=115, Reset dy=158...
click(mx + 40, my + 115)   # Play
time.sleep(2.5)
d.hook()
f0, f1 = frame(), frame()
print("frame %x -> %x %s" % (f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
if f1 == f0:
    # tenta o item seguinte
    click(mx, my)
    time.sleep(0.8)
    click(mx + 40, my + 72)
    time.sleep(2.5)
    f0, f1 = frame(), frame()
    print("segunda tentativa: %x -> %x %s" % (f0, f1, "AVANCOU!" if f1 != f0 else ""))
