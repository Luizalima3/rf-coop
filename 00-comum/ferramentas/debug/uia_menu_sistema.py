"""Expande o menu 'Sistema' (da janela de render) e invoca Pausar se existir."""
import time

import uiautomation as auto

win = auto.WindowControl(searchDepth=1, SubName="RUFEMV")
if not win.Exists(3):
    print("janela do jogo nao encontrada")
    raise SystemExit(1)
mb = win.MenuBarControl(searchDepth=8)
sistema = mb.MenuItemControl(Name="Sistema")
print("abrindo menu Sistema...")
sistema.GetInvokePattern().Invoke()
time.sleep(0.7)
# depois de aberto, os itens aparecem como descendentes
def dump(c, d=0):
    try:
        nome = c.Name
        tipo = c.ControlTypeName
    except Exception:
        return
    if nome and d <= 6:
        print("  " * d + f"[{tipo}] {nome!r}")
    if d < 6:
        for ch in c.GetChildren():
            dump(ch, d + 1)
dump(auto.GetRootControl())
# fecha menu
auto.SendKeys("{ESC}")