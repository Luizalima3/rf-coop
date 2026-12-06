#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Inicia o jogo pela lista do Dolphin (duplo-clique) e confirma que o título
mostra 'Interpreter64'. Depois injeta os hooks e dispara o spawn do slot 5."""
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


def main():
    # foca janela principal e dá duplo clique na 1a linha da lista
    hs = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if t.startswith("Dolphin") and "RUFEMV" not in t:
                hs.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    if not hs:
        print("sem janela principal")
        return 1
    h, t = hs[0]
    win32gui.SetForegroundWindow(h)
    time.sleep(0.8)
    l, tp, r, b = win32gui.GetWindowRect(h)
    w, hh = r - l, b - tp
    cx, cy = l + w // 2, tp + int(hh * 0.42)
    win32api.SetCursorPos((cx, cy))
    time.sleep(0.3)
    for _ in range(2):
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
        time.sleep(0.05)
        win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
        time.sleep(0.25)
    print("duplo-clique enviado. aguardando boot...")
    time.sleep(30)
    print("titulo agora:", win32gui.GetWindowText(h))
    d.hook()
    f0, f1 = frame(), frame()
    print("frame %x -> %x %s" % (f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
    if f1 != f0:
        print("=== Jogo em Interpreter64 rodando. Injetando hooks ===")
        import subprocess
        subprocess.run(["python", "inject_hook.py", "--apply"],
                       cwd=r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\injetores")
        # dispara spawn slot 5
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


if __name__ == "__main__":
    main()
