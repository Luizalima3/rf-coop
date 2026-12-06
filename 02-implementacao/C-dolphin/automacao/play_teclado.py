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
    time.sleep(0.3)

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

# ALT abre o menu, depois navegamos com setas e ENTER
# Barra: Sistema | Emulação | Configurações | Gráficos | Ferramentas | Visualizar | Ajuda
# Emulação = 2º menu. ALT+Down? No Qt, ALT abre File; depois seta direita.
tecla(0x12)          # ALT (revela barra e seleciona o 1º menu)
time.sleep(0.8)
tecla(0x27)          # seta direita (Emulação)
time.sleep(0.6)
tecla(0x28)          # seta baixo (abre o menu)
time.sleep(0.8)
# Agora o menu está aberto com Pausa/Play selecionado? Envia seta baixo
# até achar Play (que o Dolphin chama "Iniciar"/"Play"). Na foto: item 2.
# Testa ENTER em vários deslocamentos, testando frames.
for _ in range(6):
    tecla(0x0D)      # ENTER no item atual
    time.sleep(2)
    f0, f1 = frame(), frame()
    if f1 != f0:
        print(">>> CORE RODANDO! frame %x -> %x" % (f0, f1))
        break
    tecla(0x28)      # desce 1 item
    time.sleep(0.4)
else:
    print("não retomou — menu pode não estar aberto")
