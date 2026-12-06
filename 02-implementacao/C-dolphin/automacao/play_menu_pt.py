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
principal = [x for x in hs if '|' not in x[1]][0]
h, t = principal
win32gui.SetForegroundWindow(h)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(h)

# menu Emulação: ~x=l+89 (medido na foto), y=tp+45
mx = l + 89
my = tp + 45
click(mx, my)
time.sleep(1.0)
img = ImageGrab.grab(bbox=(mx, my, mx + 300, my + 420))
img = img.resize((600, 840))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\menu_emulacao.png")
print("menu_emulacao.png salvo")
# deixa o menu aberto para o próximo passo
