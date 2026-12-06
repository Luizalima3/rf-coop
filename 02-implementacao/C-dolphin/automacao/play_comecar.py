import time
import struct
import ctypes
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d
from PIL import ImageGrab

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
d.hook()
f0 = frame()

# janela principal (sem '|')
h, t = [x for x in hs if '|' not in x[1]][0]
win32gui.SetForegroundWindow(h)
time.sleep(0.6)
l, tp, r, b = win32gui.GetWindowRect(h)

# 1) fechar diálogo de confirmação com ESC (cancela "Deseja parar...")
win32api.keybd_event(0x1B, 0, 0, 0)
win32api.keybd_event(0x1B, 0, 2, 0)
time.sleep(1.0)

# 2) clicar no botão "Começar" da toolbar (~x=l+80, y=tp+30 na calibração
#    da captura: Actualizar ~l+10, Começar ~l+80, Parar ~l+150)
click(l + 80, tp + 30)
time.sleep(3)
f1 = frame()
print("frame %x -> %x %s" % (f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
if f1 == f0:
    # alternativa: duplo clique na linha do jogo na lista (área verde inferior)
    img = ImageGrab.grab(bbox=(l, tp, r, b))
    img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\pos_comecar.png")
    print("pos_comecar.png salvo para diagnóstico")
