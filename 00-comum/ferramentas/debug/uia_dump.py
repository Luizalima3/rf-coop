"""Dump completo (limitado) da árvore UIA da janela do Dolphin."""
import uiautomation as auto

win = auto.WindowControl(searchDepth=1, SubName="RUFEMV")
if not win.Exists(3):
    print("janela nao encontrada")
    raise SystemExit(1)

contados = 0
def dump(c, d=0):
    global contados
    if contados > 120 or d > 14:
        return
    try:
        nome = c.Name
        tipo = c.ControlTypeName
    except Exception:
        return
    if nome:
        print("  " * d + f"[{tipo}] {nome!r}")
        contados += 1
    for ch in c.GetChildren():
        dump(ch, d + 1)

dump(win)
print("total de itens com nome:", contados)