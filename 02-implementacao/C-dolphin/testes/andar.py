"""Injeção de teclado por SendInput (KEYEVENTF_SCANCODE).

Uso:
  python 02-implementacao/C-dolphin/testes/andar.py right 3      # segura seta direita por 3 s
  python 02-implementacao/C-dolphin/testes/andar.py circle 60    # alterna direções a cada 0,5 s

Teclas conforme dolphin1/Config/WiimoteNew.ini (Wiimote2 / Nunchuk Stick):
  UP=0x48, DOWN=0x50, LEFT=0x4B, RIGHT=0x4D.

Variável ANDAR_EXTENDED=1 ativa KEYEVENTF_EXTENDEDKEY (tentativa 0.4(a)).
"""
from __future__ import annotations

import ctypes
import os
import sys
import time
from ctypes import wintypes

INPUT_KEYBOARD = 1
KEYEVENTF_EXTENDEDKEY = 0x0001
KEYEVENTF_KEYUP = 0x0002
KEYEVENTF_SCANCODE = 0x0008

SCAN = {
    "UP": 0x48,
    "DOWN": 0x50,
    "LEFT": 0x4B,
    "RIGHT": 0x4D,
}
ALIASES = {
    "up": "UP", "cima": "UP",
    "down": "DOWN", "baixo": "DOWN",
    "left": "LEFT", "esquerda": "LEFT",
    "right": "RIGHT", "direita": "RIGHT",
}

_EXTENDED = os.environ.get("ANDAR_EXTENDED", "0") == "1"
_USER32 = ctypes.windll.user32


class MOUSEINPUT(ctypes.Structure):
    _fields_ = [
        ("dx", wintypes.LONG), ("dy", wintypes.LONG),
        ("mouseData", wintypes.DWORD), ("dwFlags", wintypes.DWORD),
        ("time", wintypes.DWORD), ("dwExtraInfo", ctypes.c_void_p),
    ]


class KEYBDINPUT(ctypes.Structure):
    _fields_ = [
        ("wVk", wintypes.WORD), ("wScan", wintypes.WORD),
        ("dwFlags", wintypes.DWORD), ("time", wintypes.DWORD),
        ("dwExtraInfo", ctypes.c_void_p),
    ]


class HARDWAREINPUT(ctypes.Structure):
    _fields_ = [
        ("uMsg", wintypes.DWORD),
        ("wParamL", wintypes.WORD), ("wParamH", wintypes.WORD),
    ]


class _INPUTUNION(ctypes.Union):
    _fields_ = [("mi", MOUSEINPUT), ("ki", KEYBDINPUT), ("hi", HARDWAREINPUT)]


class INPUT(ctypes.Structure):
    _anonymous_ = ("u",)
    _fields_ = [("type", wintypes.DWORD), ("u", _INPUTUNION)]


def _event(scan: int, up: bool) -> int:
    flags = KEYEVENTF_SCANCODE
    if up:
        flags |= KEYEVENTF_KEYUP
    if _EXTENDED:
        flags |= KEYEVENTF_EXTENDEDKEY
    inp = INPUT()
    inp.type = INPUT_KEYBOARD
    inp.ki = KEYBDINPUT(0, scan, flags, 0, None)
    return int(_USER32.SendInput(1, ctypes.byref(inp), ctypes.sizeof(INPUT)))


def andar(direcao: str, segundos: float) -> None:
    nome = ALIASES.get(str(direcao).lower(), str(direcao).upper())
    if nome not in SCAN:
        raise ValueError("direção inválida: %r" % direcao)
    scan = SCAN[nome]
    if _event(scan, False) != 1:
        raise RuntimeError("SendInput falhou ao pressionar %s" % nome)
    try:
        time.sleep(float(segundos))
    finally:
        if _event(scan, True) != 1:
            raise RuntimeError("SendInput falhou ao soltar %s" % nome)


def circulo(segundos: float, passo: float = 0.5) -> None:
    ordem = ["RIGHT", "DOWN", "LEFT", "UP"]
    fim = time.monotonic() + float(segundos)
    i = 0
    while time.monotonic() < fim:
        restante = min(passo, fim - time.monotonic())
        if restante <= 0:
            break
        andar(ordem[i % len(ordem)], restante)
        i += 1


def foreground_title() -> str:
    hwnd = _USER32.GetForegroundWindow()
    buf = ctypes.create_unicode_buffer(256)
    _USER32.GetWindowTextW(hwnd, buf, 256)
    return buf.value


if __name__ == "__main__":
    if len(sys.argv) < 3:
        print("uso: python 02-implementacao/C-dolphin/testes/andar.py <direcao|circle> <segundos>")
        raise SystemExit(2)
    modo, secs = sys.argv[1], float(sys.argv[2])
    print("foreground:", foreground_title(), "extended:", _EXTENDED)
    if modo.lower() in ("circle", "circulo"):
        circulo(secs)
    else:
        andar(modo, secs)
    print("fim:", modo, secs)
