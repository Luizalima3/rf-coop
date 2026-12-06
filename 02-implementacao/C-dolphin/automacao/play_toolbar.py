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
f0 = frame()

# janela principal (a que tem '| RUFEMV' — é a principal agora)
cands = [x for x in hs if 'Interpreter64' in x[1]]
h, t = cands[0] if cands else hs[0]
win32gui.SetForegroundWindow(h)
time.sleep(0.8)
l, tp, r, b = win32gui.GetWindowRect(h)
print("janela:", repr(t), (l, tp, r, b))

# foto da toolbar para calibrar
img = ImageGrab.grab(bbox=(l, tp, l + 600, tp + 90))
img = img.resize((1200, 180))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\toolbar.png")
print("toolbar.png salva")

# toolbar no Dolphin Qt: logo, Play(Pause), Stop, Fullscreen, Screenshot, ...
# botão Play costuma ser o 2º da esquerda, ~l+70, y=tp+45
for dx in (55, 70, 85, 100):
    click(l + dx, tp + 45)
    time.sleep(2)
    f1 = frame()
    print("dx=%d frame %x -> %x %s" % (dx, f0, f1, "AVANCOU!" if f1 != f0 else ""))
    if f1 != f0:
        print(">>> CORE RODANDO")
        break
