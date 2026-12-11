"""Pausa/retoma o core do Dolphin enviando F2 (TogglePause) à janela do jogo."""
import sys
import time

import win32api
import win32con
import win32gui

VK_F2 = 0x71


def achar_janela():
    alvos = []

    def enum(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if "Dolphin 2609b" in t and "RUFEMV" in t:
                alvos.append((h, t))
        return True

    win32gui.EnumWindows(enum, None)
    return alvos


def main():
    alvos = achar_janela()
    print("janelas do jogo:", alvos)
    if not alvos:
        print("Nenhuma janela 'Dolphin 2609b ... RUFEMV' encontrada")
        return 1
    h, t = alvos[0]
    try:
        win32gui.SetForegroundWindow(h)
    except Exception as e:
        print("aviso foco:", e)
    time.sleep(0.3)
    win32api.keybd_event(VK_F2, 0, 0, 0)
    time.sleep(0.05)
    win32api.keybd_event(VK_F2, 0, win32con.KEYEVENTF_KEYUP, 0)
    print("F2 enviado para:", t)
    return 0


if __name__ == "__main__":
    sys.exit(main())