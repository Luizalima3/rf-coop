"""Pausa/retoma o core do Dolphin enviando F2 de forma robusta:
- AttachThreadInput + SetForegroundWindow para forçar foco
- PostMessage(WM_KEYDOWN/WM_KEYUP) direto na janela (funciona mesmo sem foco real)
"""
import sys
import time

import win32api
import win32con
import win32gui
import win32process

VK_F2 = 0x71
WM_KEYDOWN = 0x0100
WM_KEYUP = 0x0101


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


def forcar_foco(h):
    try:
        fg = win32gui.GetForegroundWindow()
        t_fg = win32gui.GetWindowThreadProcessId(fg)[0]
        t_me = win32api.GetCurrentThreadId()
        win32process.AttachThreadInput  # noqa: B018 (só para garantir import)
        import ctypes
        user32 = ctypes.windll.user32
        user32.AttachThreadInput(t_me, t_fg, True)
        win32gui.SetForegroundWindow(h)
        user32.AttachThreadInput(t_me, t_fg, False)
        return True
    except Exception as e:
        print("aviso foco:", e)
        return False


def main():
    alvos = achar_janela()
    if not alvos:
        print("Nenhuma janela do jogo encontrada")
        return 1
    h, t = alvos[0]
    print("janela:", h, t)
    forcar_foco(h)
    time.sleep(0.3)
    # keybd_event (se foco conseguiu) e PostMessage (fallback garantido)
    win32api.keybd_event(VK_F2, 0, 0, 0)
    time.sleep(0.05)
    win32api.keybd_event(VK_F2, 0, win32con.KEYEVENTF_KEYUP, 0)
    win32api.PostMessage(h, WM_KEYDOWN, VK_F2, 0)
    time.sleep(0.05)
    win32api.PostMessage(h, WM_KEYUP, VK_F2, 0)
    print("F2 enviado (keybd_event + PostMessage)")
    return 0


if __name__ == "__main__":
    sys.exit(main())