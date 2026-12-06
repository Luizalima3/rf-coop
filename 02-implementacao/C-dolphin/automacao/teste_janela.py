#!/usr/bin/env python3
"""Diagnóstico: o core está pausado, travado ou com a janela errada?
Tenta: 1) enviar F10 para a janela de render 2) testar frames."""
import time
import win32gui
import win32con
import win32api
import struct
import dolphin_memory_engine as d

def main():
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if "Dolphin" in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    for h, t in hs:
        print("%x  %r" % (h, t))

    # tenta TODAS as janelas com F10, com foco + clique central
    for h, t in hs:
        if "|" not in t:  # só a janela de jogo
            try:
                win32gui.SetForegroundWindow(h)
            except Exception:
                pass
            time.sleep(0.5)
            l, tp, r, b = win32gui.GetWindowRect(h)
            cx, cy = (l + r)//2, (tp + b)//2
            win32api.SetCursorPos((cx, cy))
            time.sleep(0.2)
            win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
            time.sleep(0.05)
            win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
            time.sleep(0.4)
            # tecla espaço (também é Play/Pause em algumas configs)
            win32api.keybd_event(0x20, 0, 0, 0)
            win32api.keybd_event(0x20, 0, 2, 0)
            time.sleep(0.5)
            win32api.keybd_event(0x79, 0, 0, 0)   # F10
            win32api.keybd_event(0x79, 0, 2, 0)
            time.sleep(2)
            d.hook()
            f0 = struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]
            time.sleep(1.5)
            f1 = struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]
            print("  janela %x (%r): frame %x -> %x  %s" %
                  (h, t, f0, f1, "AVANCOU" if f1 != f0 else "CONGELADO"))
            if f1 != f0:
                print("  >>> FUNCIONOU nesta janela")
                return 0
    print("nenhuma janela retomou o core")
    return 1

if __name__ == "__main__":
    main()
