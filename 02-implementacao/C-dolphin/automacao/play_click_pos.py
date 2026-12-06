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
principal = [x for x in hs if '|' not in x[1]][0]
h, t = principal
win32gui.SetForegroundWindow(h)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(h)
mx = l + 89
my = tp + 45
# abre o menu Emulação
click(mx, my)
time.sleep(1.2)
# "Play" é o item 2 — na foto: "Pausa" no y+72, "Play" logo abaixo y+115.
# clicamos, mas o core não avançou (frames 394f -> 394f). O item pode ser
# "Pause" (pausa) e não "Play". Vamos testar os itens até "Play".
# Na imagem original de menu: Pausa (tecla F10?), Play, Reset, Toggle Fullscreen...
# O Dolphin 2609b tem itens "Pause/Play" combinados — o 1º item é Pausa/Play.
for dy in (72, 115, 158, 200, 242, 284):
    click(mx + 40, my + dy)
    time.sleep(1.5)
    f0, f1 = frame(), frame()
    print("dy=%d frame %x -> %x %s" % (dy, f0, f1, "AVANCOU!" if f1 != f0 else ""))
    if f1 != f0:
        print(">>> CORE RODANDO (dy=%d)" % dy)
        break
    click(mx, my)
    time.sleep(0.8)
