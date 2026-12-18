"""Lê o texto dos diálogos 'Aviso' do Dolphin via Win32 (sem screenshot)."""
import ctypes

import win32gui

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()

avisos = []


def cb(h, _):
    if win32gui.IsWindowVisible(h) and win32gui.GetWindowText(h) == "Aviso":
        avisos.append(h)
    return True


win32gui.EnumWindows(cb, None)
for h in avisos:
    print(f"== janela {h:#x} ==")
    filhos = []
    win32gui.EnumChildWindows(h, lambda c, _: filhos.append(c) or True, None)
    for c in filhos:
        cls = win32gui.GetClassName(c)
        txt = win32gui.GetWindowText(c)
        if txt or cls in ("Button", "Static"):
            print(f"  {cls}: {txt!r}")
