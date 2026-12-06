import time
import struct
import ctypes
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d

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
mx = l + 95   # menu Emulação
my = tp + 45

d.hook()
for dy in (20, 45, 70, 95, 120):
    click(mx, my)      # abre menu
    time.sleep(1.0)
    click(mx + 60, my + dy)
    time.sleep(2.5)
    f0, f1 = frame(), frame()
    print("dy=%d frame %x -> %x %s" % (dy, f0, f1, "AVANCOU!" if f1 != f0 else ""))
    if f1 != f0:
        print(">>> CORE RODANDO (dy=%d)" % dy)
        break
