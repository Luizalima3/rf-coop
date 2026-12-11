"""Expande o menu 'Emulação' via UIA e lista os itens (sem clicar em nada)."""
import time

import uiautomation as auto

win = auto.WindowControl(searchDepth=1, Name="Dolphin 2609b")
if not win.Exists(3):
    print("janela principal nao encontrada")
    raise SystemExit(1)

mb = win.MenuBarControl(searchDepth=8)
emu = mb.MenuItemControl(Name="Emulação")
if not emu.Exists(2):
    emu = mb.MenuItemControl(Name="Emula")
print("item Emulação existe:", emu.Exists(2))

try:
    emu.GetExpandCollapsePattern().Expand()
    print("Expand OK")
    time.sleep(0.7)
except Exception as e:
    print("Expand falhou:", e)

def dump(c, d=0):
    try:
        nome, tipo = c.Name, c.ControlTypeName
    except Exception:
        return
    if nome and d <= 4:
        print("  " * d + f"[{tipo}] {nome!r}")
    if d < 4:
        for ch in c.GetChildren():
            dump(ch, d + 1)

dump(emu)
auto.SendKeys("{ESC}")