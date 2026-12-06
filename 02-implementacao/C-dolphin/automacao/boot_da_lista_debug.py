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

hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if t.startswith('Dolphin 2609b') and '|' not in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
h, t = hs[0]
win32gui.SetForegroundWindow(h)
time.sleep(0.8)
l, tp, r, b = win32gui.GetWindowRect(h)
print("principal:", repr(t), (l, tp, r, b))
w, hh = r - l, b - tp
# A lista de jogos está à direita: coluna "Título" ~ x = l+w*0.62, primeira linha ~ y = tp+hh*0.30
cx = l + int(w * 0.62)
cy = tp + int(hh * 0.30)
win32api.SetCursorPos((cx, cy))
time.sleep(0.3)
for _ in range(2):
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.05)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.25)
print("duplo-clique em", (cx, cy))
time.sleep(40)
t2 = win32gui.GetWindowText(h)
print("titulo depois:", repr(t2))
d.hook()
try:
    f0, f1 = frame(), frame()
    print("frame %x -> %x %s" % (f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
except Exception as e:
    print("sem hook:", e)
