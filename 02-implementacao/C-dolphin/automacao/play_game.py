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

def tecla(*ks):
    for k in ks:
        win32api.keybd_event(k, 0, 0, 0)
    time.sleep(0.08)
    for k in ks:
        win32api.keybd_event(k, 0, 2, 0)

hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if 'Dolphin' in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
d.hook()
# tenta F10 em todas as janelas Dolphin (principal e jogo)
for h, t in hs:
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.5)
    f0 = frame()
    tecla(0x79)   # F10
    time.sleep(2)
    f1 = frame()
    print("janela %r frame %x -> %x %s" % (t, f0, f1, "AVANCOU!" if f1 != f0 else ""))
    if f1 != f0:
        print(">>> CORE RODANDO")
        break
