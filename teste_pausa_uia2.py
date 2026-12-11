"""Tentativa robusta: expande, lista, invoca o toggle (Pausa/Começar) e verifica."""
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


def medir(nome):
    f0 = frame()
    time.sleep(2)
    f1 = frame()
    print(f"  {nome}: {hex(f0)} -> {hex(f1)} = {'CONGELADO' if f1 == f0 else 'RODANDO'}")
    return f1 != f0


def expandir_e_listar():
    win32gui.ShowWindow(MAIN, 9)
    time.sleep(0.3)
    ctrl = auto.ControlFromHandle(MAIN)
    emu = ctrl.MenuItemControl(Name="Emulação", searchDepth=6)
    emu.GetExpandCollapsePattern().Expand()
    time.sleep(0.5)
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


itens = expandir_e_listar()
nomes = [n for n, _ in itens]
print("itens:", nomes[nomes.index('Emulação'):][:10] if 'Emulação' in nomes else nomes[:10])

rodando = medir("antes")
alvo_nome = "Pausa" if rodando else "Come\u00e7ar"
alvo = next((c for n, c in itens if n == alvo_nome), None)
if alvo is None:
    print("alvo nao encontrado:", alvo_nome)
    raise SystemExit(1)
try:
    alvo.GetInvokePattern().Invoke()
    print("Invoke OK:", alvo_nome)
except Exception as e:
    print("Invoke falhou (%r) - Click" % e)
    alvo.Click(simulateMove=False)
time.sleep(1)
medir("depois")