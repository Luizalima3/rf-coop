#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Da Play via menu Emulation da janela Interpreter64. Versão defensiva:
toca em cada item do menu e testa frame counter; injeta hooks e dispara
spawn slot 5 se o core avançar."""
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


def click(x, y):
    win32api.SetCursorPos((x, y))
    time.sleep(0.15)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.04)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)


def main():
    d.hook()
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if 'Interpreter64' in t and 'Dolphin' in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    if not hs:
        print("sem janela Interpreter64")
        return 1
    h, t = hs[0]
    print("janela:", repr(t), hex(h))
    try:
        win32gui.ShowWindow(h, win32con.SW_RESTORE)
    except Exception:
        pass
    try:
        win32gui.SetForegroundWindow(h)
    except Exception as e:
        print("foreground falhou (continua com clique):", e)
    time.sleep(1.0)
    l, tp, r, b = win32gui.GetWindowRect(h)
    w = r - l
    print("rect:", (l, tp, r, b))

    for frac in (0.24, 0.28, 0.32, 0.36):
        mx = l + int(w * frac)
        my = tp + 14
        click(mx, my)
        time.sleep(0.9)
        for dy in (30, 52, 74, 96):
            click(mx + 10, my + dy)
            time.sleep(1.2)
            f0, f1 = frame(), frame()
            print("  frac=%.2f dy=%d frame %x -> %x %s" %
                  (frac, dy, f0, f1, "AVANCOU!" if f1 != f0 else ""))
            if f1 != f0:
                print(">>> CORE RODANDO (frac=%.2f dy=%d)" % (frac, dy))
                import subprocess
                subprocess.run(["python", "inject_hook.py", "--apply"],
                               cwd=r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\injetores")
                B = 0x8049B035 + 5 * 0x38
                bak = d.read_bytes(B, 2)
                d.write_bytes(B, b"\x02\x00")
                d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0))
                for i in range(20):
                    time.sleep(1)
                    flag = struct.unpack(">I", d.read_bytes(0x80408220, 4))[0]
                    p5 = struct.unpack(">I", d.read_bytes(0x804863D8 + 20, 4))[0]
                    print("t=%d flag=%d pool[5]=%s" % (i, flag, hex(p5)))
                    if flag == 0 and p5:
                        print(">>> SPAWN CONSUMIDO E CRIADO!")
                        break
                d.write_bytes(B, bak)
                return 0
        win32api.keybd_event(0x1B, 0, 0, 0)
        win32api.keybd_event(0x1B, 0, 2, 0)
        time.sleep(0.5)
    print("não retomou")
    return 1


if __name__ == "__main__":
    main()
