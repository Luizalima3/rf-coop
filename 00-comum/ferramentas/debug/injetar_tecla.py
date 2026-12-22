"""Foca a janela do Dolphin e injeta uma tecla (input do jogo, nao escrita em RAM)."""
import ctypes
import sys
import time

user32 = ctypes.windll.user32
user32.MapVirtualKeyW.restype = ctypes.c_uint
user32.GetForegroundWindow.restype = ctypes.c_void_p
user32.SetForegroundWindow.argtypes = [ctypes.c_void_p]
user32.ShowWindow.argtypes = [ctypes.c_void_p, ctypes.c_int]
user32.keybd_event.argtypes = [ctypes.c_uint, ctypes.c_uint, ctypes.c_uint, ctypes.c_uint]
user32.keybd_event.restype = None


def focar(hwnd) -> bool:
    user32.ShowWindow(hwnd, 7)
    time.sleep(0.2)
    user32.ShowWindow(hwnd, 9)
    time.sleep(0.2)
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.3)
    return user32.GetForegroundWindow() == hwnd


def tecla(vk: int, segurar: float = 0.15) -> None:
    scan = user32.MapVirtualKeyW(vk, 0)
    user32.keybd_event(vk, scan, 0, 0)
    time.sleep(segurar)
    user32.keybd_event(vk, scan, 2, 0)


if __name__ == "__main__":
    hwnd = int(sys.argv[1])
    teclas = sys.argv[2]
    n = int(sys.argv[3]) if len(sys.argv) > 3 else 1
    espera = float(sys.argv[4]) if len(sys.argv) > 4 else 1.0
    print("foco:", focar(hwnd))
    for _ in range(n):
        for ch in teclas:
            tecla(ord(ch.upper()))
            time.sleep(0.2)
        time.sleep(espera)
    print("injetado %r x%d" % (teclas, n))
