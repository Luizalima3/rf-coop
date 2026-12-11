"""Força foco real na janela do jogo (AttachThreadInput) e envia F2 via keybd_event."""
import ctypes
import sys
import time

import win32api
import win32con
import win32gui
import win32process

VK_F2 = 0x71
user32 = ctypes.windll.user32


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
    if not alvos:
        print("janela nao encontrada")
        return 1
    h, t = alvos[0]
    print("janela:", hex(h), t)

    fg = win32gui.GetForegroundWindow()
    t_fg = win32process.GetWindowThreadProcessId(fg)[0]
    t_me = win32api.GetCurrentThreadId()
    print("foreground atual:", hex(fg), "thread:", t_fg, "| nossa thread:", t_me)

    ok = user32.AttachThreadInput(t_me, t_fg, True)
    print("AttachThreadInput:", ok)
    try:
        r = win32gui.SetForegroundWindow(h)
        print("SetForegroundWindow:", r)
        r2 = win32gui.SetFocus(h)
        print("SetFocus:", r2)
    finally:
        user32.AttachThreadInput(t_me, t_fg, False)

    print("foreground agora:", hex(win32gui.GetForegroundWindow()), "(alvo:", hex(h), ")")
    time.sleep(0.3)
    win32api.keybd_event(VK_F2, 0, 0, 0)
    time.sleep(0.05)
    win32api.keybd_event(VK_F2, 0, win32con.KEYEVENTF_KEYUP, 0)
    print("F2 enviado via keybd_event")
    return 0


if __name__ == "__main__":
    sys.exit(main())