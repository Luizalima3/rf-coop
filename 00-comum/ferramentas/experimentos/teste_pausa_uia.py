"""Testa o ciclo Emulação -> Pausa -> verifica -> Emulação -> Começar -> verifica."""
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


def congelado(nome):
    f0 = frame()
    time.sleep(2)
    f1 = frame()
    estado = "CONGELADO" if f1 == f0 else "RODANDO"
    print(f"  {nome}: frame {hex(f0)} -> {hex(f1)} = {estado}")
    return f1 == f0


def abrir_menu():
    win32gui.ShowWindow(MAIN, 9)
    time.sleep(0.3)
    ctrl = auto.ControlFromHandle(MAIN)
    emu = ctrl.MenuItemControl(Name="Emulação", searchDepth=6)
    emu.GetExpandCollapsePattern().Expand()
    time.sleep(0.8)
    return auto.GetRootControl()


def achar_item(raiz, nome):
    itens = []

    def walk(c, dd=0):
        if dd > 8:
            return
        try:
            n, t = c.Name, c.ControlTypeName
        except Exception:
            return
        if t == "MenuItemControl" and n == nome:
            itens.append(c)
        for ch in c.GetChildren():
            walk(ch, dd + 1)

    walk(raiz)
    return itens[0] if itens else None


print("=== estado antes ===")
print("  rodando:", not congelado("antes"))

print("\n=== invocando Emulação -> Pausa ===")
raiz = abrir_menu()
item = achar_item(raiz, "Pausa")
if item is None:
    print("  item Pausa nao encontrado")
    raise SystemExit(1)
try:
    item.GetInvokePattern().Invoke()
    print("  Invoke OK")
except Exception as e:
    print("  Invoke falhou (%r) - tentando Click" % e)
    item.Click(simulateMove=False)
time.sleep(1)
congelado("apos Pausa")

print("\n=== invocando Emulação -> Começar ===")
raiz = abrir_menu()
item = achar_item(raiz, "Começar")
if item is None:
    item = achar_item(raiz, "Come")
if item is None:
    print("  item Começar nao encontrado")
    raise SystemExit(1)
try:
    item.GetInvokePattern().Invoke()
    print("  Invoke OK")
except Exception as e:
    print("  Invoke falhou (%r) - tentando Click" % e)
    item.Click(simulateMove=False)
time.sleep(1)
congelado("apos Começar")