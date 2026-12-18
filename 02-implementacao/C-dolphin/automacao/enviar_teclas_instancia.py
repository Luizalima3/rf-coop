"""Envia teclas para a janela de render de UMA instancia do Dolphin (por PID).

Uso:
    python enviar_teclas_instancia.py --pid 29396 --teclas F,F,N,N --esperas 5,6,6,8
    python enviar_teclas_instancia.py --pid 20028 --teclas A,A,W,W --esperas 5,6,6,8

Foca a janela cujo titulo contem RUFEMV e pertence ao PID indicado, envia cada
tecla (keybd_event) e espera o intervalo correspondente.
"""
from __future__ import annotations

import argparse
import ctypes
import time

import win32con
import win32gui
import win32process

kb = ctypes.windll.user32

MAPA = {
    "F": 0x46, "N": 0x4E, "A": 0x41, "W": 0x57, "S": 0x53, "D": 0x44,
    "V": 0x56, "B": 0x42, "G": 0x47, "H": 0x48, "I": 0x49, "J": 0x4A,
    "K": 0x4B, "L": 0x4C, "UP": 0x26, "DOWN": 0x28, "LEFT": 0x25, "RIGHT": 0x27,
    "T": 0x54, "G": 0x47, "H": 0x48, "Q": 0x51, "E": 0x45, "C": 0x43, "X": 0x58,
    "Z": 0x5A, "ENTER": 0x0D, "SPACE": 0x20,
}


def acha_janela(pid: int) -> int:
    alvo = []

    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            _, p = win32process.GetWindowThreadProcessId(h)
            if p == pid and "RUFEMV" in win32gui.GetWindowText(h):
                alvo.append(h)
        return True

    win32gui.EnumWindows(cb, None)
    if not alvo:
        raise SystemExit(f"janela RUFEMV do PID {pid} nao encontrada")
    return alvo[0]


def focar(h: int) -> None:
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        frente = win32gui.GetForegroundWindow()
        tf = win32process.GetWindowThreadProcessId(frente)[0]
        ta = win32process.GetWindowThreadProcessId(h)[0]
        win32process.AttachThreadInput(tf, ta, True)
        try:
            win32gui.SetForegroundWindow(h)
        finally:
            win32process.AttachThreadInput(tf, ta, False)
    time.sleep(0.6)


def tecla(vk: int, ms: int = 120) -> None:
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(vk, 0, 2, 0)


def combo(vks: list[int], ms: int = 350) -> None:
    """Pressiona todas as teclas juntas, mantém `ms` e solta na ordem inversa."""
    for vk in vks:
        kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    for vk in reversed(vks):
        kb.keybd_event(vk, 0, 2, 0)


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--pid", type=int, required=True)
    ap.add_argument("--teclas", required=True, help="ex.: F,F,N,N")
    ap.add_argument("--esperas", default="", help="ex.: 5,6,6,8 (s) apos cada tecla")
    a = ap.parse_args()

    teclas = [t.strip().upper() for t in a.teclas.split(",") if t.strip()]
    esperas = [float(x) for x in a.esperas.split(",")] if a.esperas else [2.0] * len(teclas)
    esperas += [2.0] * (len(teclas) - len(esperas))

    h = acha_janela(a.pid)
    focar(h)
    print(f"janela {h:#x} do PID {a.pid} focada; enviando {teclas}", flush=True)
    for t, espera in zip(teclas, esperas):
        nomes = [n for n in t.split("+") if n]
        faltando = [n for n in nomes if n not in MAPA]
        if faltando:
            raise SystemExit(f"tecla desconhecida: {', '.join(faltando)}")
        if len(nomes) == 1:
            tecla(MAPA[nomes[0]])
        else:
            combo([MAPA[n] for n in nomes])
        print(f"  {t} enviada; aguardando {espera}s", flush=True)
        time.sleep(espera)
    print("sequencia concluida", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
