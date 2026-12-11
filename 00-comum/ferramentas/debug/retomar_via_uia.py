"""Retoma o core via UIA (Emulação -> Começar) com retentativas."""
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


def rodando():
    f0 = frame()
    time.sleep(1.2)
    return frame() != f0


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
    if rodando():
        print("ja esta rodando")
        raise SystemExit(0)
    itens = itens_menu()
    nomes = [n for n, _ in itens]
    alvo = next((c for n, c in itens if n.startswith("Come")), None)
    print(f"tentativa {tentativa + 1}: itens={nomes[nomes.index('Emulação'):][:6] if 'Emulação' in nomes else nomes[:6]} alvo={'achado' if alvo else 'nao achado'}")
    if alvo is None:
        continue
    try:
        alvo.GetInvokePattern().Invoke()
        print("  Invoke OK")
    except Exception as e:
        print("  Invoke falhou (%r), Click" % e)
        try:
            alvo.Click(simulateMove=False)
        except Exception as e2:
            print("  Click falhou:", e2)
            continue
    time.sleep(1.0)
    if rodando():
        print("RETOMADO com sucesso")
        raise SystemExit(0)

print("NAO consegui retomar via UIA")
raise SystemExit(1)