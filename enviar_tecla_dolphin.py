"""Ativa Dolphin e tenta várias teclas para destravar o core (que está com delta=0)."""
import ctypes, ctypes.wintypes as wt, time
import dolphin_memory_engine as dme, struct

user32 = ctypes.windll.user32
CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
hwnd = None
def cb(h, l):
    global hwnd
    t = ctypes.create_unicode_buffer(128)
    user32.GetWindowTextW(h, t, 128)
    if "Dolphin" in t.value and user32.IsWindowVisible(h):
        hwnd = h
    return 1
user32.EnumWindows(CW(cb), 0)

dme.hook()
FR = 0x80570FF4
def frame(): return struct.unpack('>I', dme.read_bytes(FR,4))[0]

if not hwnd:
    print("janela Dolphin não encontrada"); exit()

user32.SetForegroundWindow(hwnd)
time.sleep(0.6)

# teclas a testar — inclui F10 (toggle break), TAB (frame advance), P, espaço
teclas = [(0x79,"F10"),(0x09,"TAB"),(0x50,"P"),(0x20,"SPACE"),(0x71,"F2"),(0x72,"F3"),(0x0D,"ENTER")]
for vk, name in teclas:
    user32.PostMessageW(hwnd, 0x100, vk, 0)
    user32.PostMessageW(hwnd, 0x101, vk, 0xC0000000)
    time.sleep(1.2)
    a = frame(); time.sleep(2.5); b = frame()
    print(f"{name}: {a:#x}->{b:#x} delta={b-a}")
    if b - a > 0:
        print(f"CORE RETOMADO com {name} ✅"); break
