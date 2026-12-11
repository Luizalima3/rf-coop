"""Restaura a janela principal minimizada e acessa via handle (UIA), sem clicar em nada."""
import time

import uiautomation as auto
import win32gui

MAIN = 0x00520922
win32gui.ShowWindow(MAIN, 9)  # SW_RESTORE
time.sleep(0.5)
print("restaurada; visivel:", win32gui.IsWindowVisible(MAIN), "minimizada:", win32gui.IsIconic(MAIN))

ctrl = auto.ControlFromHandle(MAIN)
print("UIA:", ctrl.ControlTypeName, repr(ctrl.Name))

# procura a MenuBar e lista os itens
mb = ctrl.MenuBarControl(searchDepth=6)
if not mb.Exists(2):
    # menu bar pode estar no primeiro filho
    for ch in ctrl.GetChildren():
        if ch.ControlTypeName == "MenuBarControl":
            mb = ch
            break
print("menubar:", mb.Exists(1))
if mb.Exists(1):
    for item in mb.GetChildren():
        print("menu:", repr(item.Name))

# expande Emulação
emu = mb.MenuItemControl(Name="Emulação")
if not emu.Exists(1):
    emu = mb.MenuItemControl(Name="Emula")
print("Emulação existe:", emu.Exists(1))
if emu.Exists(1):
    try:
        emu.GetExpandCollapsePattern().Expand()
        time.sleep(0.7)
        for sub in emu.GetChildren():
            print("   item:", repr(sub.Name))
    except Exception as e:
        print("expand falhou:", e)
auto.SendKeys("{ESC}")