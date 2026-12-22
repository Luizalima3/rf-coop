"""Foto da janela do Dolphin SEM forcar foco (nao usa SetForegroundWindow)."""
import sys
import time
from pathlib import Path

import win32gui
from PIL import ImageGrab

SAIDA = Path(__file__).resolve().parents[3] / "02-implementacao" / "C-dolphin" / "automacao" / "render_agora.png"

janelas = []


def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if "Dolphin" in t:
            janelas.append((h, t))
    return True


win32gui.EnumWindows(cb, None)
alvo = [x for x in janelas if "RUFEMV" in x[1]] or janelas
if not alvo:
    print("nenhuma janela Dolphin visivel")
    sys.exit(1)
h, t = alvo[0]
l, tp, r, b = win32gui.GetWindowRect(h)
img = ImageGrab.grab(bbox=(l, tp, r, b))
SAIDA.parent.mkdir(parents=True, exist_ok=True)
img.save(SAIDA)
print("salvo", SAIDA, "| titulo:", repr(t))
