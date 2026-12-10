"""Destranca o core via foco na janela do jogo Dolphin + teclas Qt."""
import ctypes, ctypes.wintypes as wt, time
import dolphin_memory_engine as dme, struct

user32 = ctypes.windll.user32

CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
hwnd = None
def cb(h, l):
    global hwnd
    t = ctypes.create_unicode_buffer(256)
    user32.GetWindowTextW(h, t, 256)
    if "Rune Factory" in t.value:
        hwnd = h
    return 1
user32.EnumWindows(CW(cb), 0)
print("hwnd jogo:", hwnd)

FR = 0x80570FF4
def frame(): return struct.unpack('>I', dme.read_bytes(FR,4))[0]

dme.hook()
if hwnd:
    user32.ShowWindow(hwnd, 9)   # SW_RESTORE
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.8)

    for vk, name in ((0x50,"P"),(0x79,"F10"),(0x09,"TAB"),(0x20,"SPACE")):
        user32.keybd_event(vk, 0, 0, 0)
        time.sleep(0.05)
        user32.keybd_event(vk, 0, 2, 0)
        time.sleep(1.5)
        a = frame(); time.sleep(3); b = frame()
        print(f"{name}: {a:#x}->{b:#x} delta={b-a}")
        if b - a > 0:
            print(f"CORE RETOMADO com {name} ✅")
            break
