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
        if 'Dolphin' in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
d.hook()

# foca e fotografa a janela inteira do jogo (não só o topo)
h, t = [x for x in hs if 'RUFEMV' in x[1]][0]
win32gui.SetForegroundWindow(h)
time.sleep(0.8)
l, tp, r, b = win32gui.GetWindowRect(h)
print("janela de jogo:", repr(t), (l, tp, r, b))
img = ImageGrab.grab(bbox=(l, tp, r, b))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\jogo_full.png")
print("jogo_full.png salvo")
