"""Procura menu/botões do Dolphin em qualquer profundidade via UIAutomation."""
import uiautomation as auto

win = auto.WindowControl(searchDepth=1, SubName="RUFEMV")
if not win.Exists(3):
    print("janela nao encontrada")
    raise SystemExit(1)

print("menubar:", win.MenuBarControl(searchDepth=8).Exists(1))
menubar = win.MenuBarControl(searchDepth=8)
if menubar.Exists(1):
    for item in menubar.GetChildren():
        print("  menu:", item.Name)
        for sub in item.GetChildren():
            print("    item:", sub.Name)

print("\nbotões em profundidade 12:")
btn = win.ButtonControl(searchDepth=12)
if btn.Exists(1):
    for b in win.GetChildren():
        pass
    # enumera todos os descendentes do tipo botão
    todos = []
    def dump(c, d=0):
        try:
            if c.ControlTypeName == "ButtonControl":
                todos.append((d, c.Name, c))
        except Exception:
            return
        if d < 12:
            for ch in c.GetChildren():
                dump(ch, d + 1)
    dump(win)
    for d, nome, c in todos:
        print(f"  depth={d} botao: {nome!r}")
else:
    print("  nenhum")