"""Expande o menu 'Sistema' da janela principal via UIA e lista os itens."""
import time

import uiautomation as auto

win = auto.WindowControl(searchDepth=1, Name="Dolphin 2609b")
if not win.Exists(3):
    print("janela principal nao encontrada")
    raise SystemExit(1)

mb = win.MenuBarControl(searchDepth=8)
sistema = mb.MenuItemControl(Name="Sistema")
print("item Sistema existe:", sistema.Exists(1))

# tenta ExpandCollapsePattern
try:
    ec = sistema.GetExpandCollapsePattern()
    ec.Expand()
    print("Expand OK")
    time.sleep(0.5)
except Exception as e:
    print("Expand falhou:", e)
    # alternativa: clicar
    try:
        sistema.Click(simulateMove=False)
        print("Click enviado")
        time.sleep(0.5)
    except Exception as e2:
        print("Click falhou:", e2)

# lista descendentes agora
def dump(c, d=0):
    try:
        nome = c.Name
        tipo = c.ControlTypeName
    except Exception:
        return
    if nome and d <= 5:
        print("  " * d + f"[{tipo}] {nome!r}")
    if d < 5:
        for ch in c.GetChildren():
            dump(ch, d + 1)

dump(sistema)
auto.SendKeys("{ESC}")