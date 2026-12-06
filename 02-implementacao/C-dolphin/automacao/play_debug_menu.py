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

# janela principal = a SEM '|' (tem a barra de menus)
principal = [x for x in hs if '|' not in x[1]]
if principal:
    h, t = principal[0]
    win32gui.SetForegroundWindow(h)
    time.sleep(0.6)
    l, tp, r, b = win32gui.GetWindowRect(h)
    w = r - l
    print("principal:", repr(t), (l, tp, r, b))
    # Envia ALT+E (menu Emulation) e depois ENTER no primeiro item (Play)
    win32api.keybd_event(0x12, 0, 0, 0)   # ALT down
    win32api.keybd_event(0x45, 0, 0, 0)   # E down
    win32api.keybd_event(0x45, 0, 2, 0)   # E up
    win32api.keybd_event(0x12, 0, 2, 0)   # ALT up
    time.sleep(1.0)
    win32api.keybd_event(0x28, 0, 0, 0)   # seta baixo
    win32api.keybd_event(0x28, 0, 2, 0)
    time.sleep(0.3)
    win32api.keybd_event(0x0D, 0, 0, 0)   # ENTER
    win32api.keybd_event(0x0D, 0, 2, 0)
    time.sleep(3)
    f0, f1 = frame(), frame()
    print("frame %x -> %x %s" % (f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
else:
    print("sem janela principal")
