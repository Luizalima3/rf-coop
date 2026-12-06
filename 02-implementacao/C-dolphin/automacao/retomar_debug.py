import time
import struct
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d

def frame():
    return struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]

hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if 'Dolphin' in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
d.hook()

# restaura todas
for h, t in hs:
    win32gui.ShowWindow(h, win32con.SW_RESTORE)
    time.sleep(0.5)
    print(hex(h), repr(t), win32gui.GetWindowRect(h))

# janela de jogo = a com '|'
jogo = [x for x in hs if '|' in x[1]]
if jogo:
    h, t = jogo[0]
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.6)
    l, tp, r, b = win32gui.GetWindowRect(h)
    win32api.SetCursorPos(((l+r)//2, (tp+b)//2))
    time.sleep(0.2)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.4)
    f0 = frame()
    win32api.keybd_event(0x79, 0, 0, 0)   # F10 = Play
    win32api.keybd_event(0x79, 0, 2, 0)
    time.sleep(3)
    f1 = frame()
    print("frame %x -> %x %s" % (f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
