"""Captura as janelas 'Aviso' do Dolphin com o PID dono (somente leitura)."""
import ctypes
import time
from pathlib import Path

import win32gui
import win32process
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()
saida = Path(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao")
saida.mkdir(parents=True, exist_ok=True)

janelas = []


def cb(h, _):
    if win32gui.IsWindowVisible(h) and win32gui.GetWindowText(h) == "Aviso":
        _, pid = win32process.GetWindowThreadProcessId(h)
        janelas.append((h, pid))
    return True


win32gui.EnumWindows(cb, None)
print("avisos:", janelas)
for h, pid in janelas:
    l, t, r, b = win32gui.GetWindowRect(h)
    img = ImageGrab.grab(bbox=(l, t, r, b))
    destino = saida / f"aviso_{pid}.png"
    img.save(destino)
    print("salvo", destino)
