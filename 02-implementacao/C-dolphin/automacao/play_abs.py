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
h, t = [x for x in hs if '|' not in x[1]][0]
win32gui.SetForegroundWindow(h)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(h)

# tela toda depois de abrir o menu (o menu pode estar deslocado)
mx = l + 95
my = tp + 45
click(mx, my)
time.sleep(1.2)
# fotografa a região inteira à direita/abaixo do menu
img = ImageGrab.grab(bbox=(mx - 20, my, mx + 400, my + 640))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\menu_tela.png")
print("menu_tela.png salvo — menu aberto, capturei a tela toda")
