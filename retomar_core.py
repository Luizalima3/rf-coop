"""Ativa a janela do Dolphin e tenta teclas de retomar (F10/SPACE/ENTER)."""
import ctypes, ctypes.wintypes as wt, time
import dolphin_memory_engine as dme, struct

user32 = ctypes.windll.user32
CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
hwnd = None

def cb(h, l):
    global hwnd
    t = ctypes.create_unicode_buffer(128)
    user32.GetWindowTextW(h, t, 128)
    if "Dolphin" in t.value:
        hwnd = h
    return 1

user32.EnumWindows(CW(cb), 0)
print("hwnd Dolphin:", hwnd)

FR = 0x80570FF4

def frame():
    return struct.unpack('>I', dme.read_bytes(FR, 4))[0]

if hwnd:
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.5)
    dme.hook()
    for vk, name in ((0x79, "F10"), (0x20, "SPACE"), (0x0D, "ENTER")):
        user32.PostMessageW(hwnd, 0x100, vk, 0)
        user32.PostMessageW(hwnd, 0x101, vk, 0xC0000000)
        time.sleep(1)
        a = frame()
        time.sleep(3)
        b = frame()
        print(f"{name}: frame {a:#x}->{b:#x} delta={b-a}")
        if b - a > 0:
            print("CORE RETOMADO ✅")
            break
    else:
        print("core continua parado")
