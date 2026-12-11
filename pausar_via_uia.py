"""Pausa o core via UIA (Emulação -> Pausa), com retentativas.

Retorna 0 se conseguiu pausar (frames congelados), 1 caso contrario.
"""
import struct
import time

import uiautomation as auto
import win32gui

import dolphin_memory_engine as d

MAIN = 0x00520922
FRAME = 0x80570FF4


def frame():
    d.hook()
    v = struct.unpack(">I", d.read_bytes(FRAME, 4))[0]
    d.un_hook()
    return v


def congelado():
    f0 = frame()
    time.sleep(1.2)
    return frame() == f0


def itens_menu():
    win32gui.ShowWindow(MAIN, 9)
    time.sleep(0.3)
    ctrl = auto.ControlFromHandle(MAIN)
    emu = ctrl.MenuItemControl(Name="Emulação", searchDepth=6)
    try:
        emu.GetExpandCollapsePattern().Expand()
    except Exception:
        pass
    time.sleep(0.6)
    raiz = auto.GetRootControl()
    itens = []

    def walk(c, dd=0):
        if dd > 8:
            return
        try:
            n, t = c.Name, c.ControlTypeName
        except Exception:
            return
        if t == "MenuItemControl" and n:
            itens.append((n, c))
        for ch in c.GetChildren():
            walk(ch, dd + 1)

    walk(raiz)
    return itens


for tentativa in range(3):
    if congelado():
        print("ja esta pausado")
        raise SystemExit(0)
    itens = itens_menu()
    alvo = next((c for n, c in itens if n == "Pausa"), None)
    print(f"tentativa {tentativa + 1}: item Pausa={'achado' if alvo else 'nao achado'}")
    if alvo is None:
        continue
    try:
        alvo.GetInvokePattern().Invoke()
        print("  Invoke OK")
    except Exception as e:
        print("  Invoke falhou (%r), tentando Click" % e)
        try:
            alvo.Click(simulateMove=False)
        except Exception as e2:
            print("  Click falhou:", e2)
            continue
    time.sleep(1.0)
    if congelado():
        print("PAUSADO com sucesso")
        raise SystemExit(0)

print("NAO consegui pausar via UIA")
raise SystemExit(1)