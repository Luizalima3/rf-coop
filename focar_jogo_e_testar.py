"""Foca na janela do jogo Rune Factory e testa teclas para destravar."""
import ctypes
import ctypes.wintypes as wt
import time
import dolphin_memory_engine as dme, struct

user32 = ctypes.windll.user32
CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
hwnd = None

def cb(h, l):
    global hwnd
    t = ctypes.create_unicode_buffer(128)
    user32.GetWindowTextW(h, t, 128)
    if "Rune Factory" in t.value:
        hwnd = h
    return 1

user32.EnumWindows(CW(cb), 0)
print("hwnd jogo:", hwnd)

dme.hook()
FR = 0x80570FF4
def frame(): return struct.unpack('>I', dme.read_bytes(FR, 4))[0]

if hwnd:
    user32.ShowWindow(hwnd, 9)
    user32.SetForegroundWindow(hwnd)
    time.sleep(1)
    a = frame(); time.sleep(3); b = frame()
    print(f"frame: {a:#x}->{b:#x} delta={b-a}")
    if b - a == 0:
        for vk, n in ((0x1B, "ESC"), (0x70, "F1"), (0x09, "TAB"), (0x72, "F3")):
            user32.keybd_event(vk, 0, 0, 0)
            user32.keybd_event(vk, 0, 2, 0)
            time.sleep(1.5)
            a = frame(); time.sleep(3); b = frame()
            print(f"{n}: {a:#x}->{b:#x} delta={b-a}")
            if b - a > 0:
                print("DESBLOQUEADO ✅")
                break
