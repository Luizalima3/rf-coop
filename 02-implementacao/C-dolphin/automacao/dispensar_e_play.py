#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Dispensa o diálogo de Aviso do Dolphin (ENTER em 'OK'/'Ignorar') e depois
manda Play (F10) na janela do jogo. Testa frame counter."""
import time
import struct
import ctypes
import win32gui
import win32con
import win32api
import dolphin_memory_engine as d

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()


def janelas(filtro=None):
    out = []
    def cb(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if filtro is None or filtro(t):
                out.append((h, t))
        return True
    win32gui.EnumWindows(cb, None)
    return out


def frame():
    return struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]


def tecla(k):
    win32api.keybd_event(k, 0, 0, 0)
    win32api.keybd_event(k, 0, 2, 0)


def main():
    d.hook()
    # 1) diálogo de aviso
    avisos = janelas(lambda t: "Aviso" in t or "Warning" in t)
    if avisos:
        h, t = avisos[0]
        print("aviso:", repr(t))
        win32gui.SetForegroundWindow(h)
        time.sleep(0.4)
        tecla(0x0D)  # ENTER -> OK / Ignorar
        time.sleep(1.5)
        print("  avisos restantes:", janelas(lambda t: "Aviso" in t))
    else:
        print("nenhum aviso aberto")

    # 2) play na janela de jogo
    jogo = janelas(lambda t: "Dolphin" in t and "|" in t)
    if not jogo:
        print("janela de jogo não encontrada")
        return 1
    h, t = jogo[0]
    print("jogo:", repr(t))
    try:
        win32gui.SetForegroundWindow(h)
    except Exception:
        pass
    time.sleep(0.4)
    l, tp, r, b = win32gui.GetWindowRect(h)
    win32api.SetCursorPos(((l + r) // 2, (tp + b) // 2))
    time.sleep(0.2)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0)
    time.sleep(0.04)
    win32api.mouse_event(win32con.MOUSEEVENTF_LEFTUP, 0, 0, 0, 0)
    time.sleep(0.4)
    f0 = frame()
    tecla(0x79)  # F10 Play
    time.sleep(3)
    f1 = frame()
    print("frame %x -> %x  %s" % (f0, f1, "AVANCOU!" if f1 != f0 else "congelado"))
    if f1 != f0:
        # 3) dispara spawn
        import struct as s
        B = 0x8049B035 + 5 * 0x38
        bak = d.read_bytes(B, 2)
        d.write_bytes(B, b"\x02\x00")
        d.write_bytes(0x80408220, s.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0))
        time.sleep(6)
        p5 = struct.unpack(">I", d.read_bytes(0x804863D8 + 20, 4))[0]
        print("pool[5]:", hex(p5), "mailbox flag:", frame() and
              struct.unpack(">I", d.read_bytes(0x80408220, 4))[0])
        if p5:
            print("+0x70:", hex(struct.unpack(">I", d.read_bytes(p5 + 0x70, 4))[0]))
        d.write_bytes(B, bak)
        return 0
    return 1


if __name__ == "__main__":
    main()
