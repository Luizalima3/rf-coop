"""Enumera TODAS as janelas (top-level + filhas) do processo Dolphin.

Usa win32gui.EnumWindows + win32process.GetWindowThreadProcessId (requisito da missão).
Somente leitura - nenhuma ação sobre as janelas.
"""
import win32gui
import win32process

PID = 43600

janelas = []


def cb_topo(h, _):
    _, pid = win32process.GetWindowThreadProcessId(h)
    if pid == PID:
        janelas.append(h)
    return True


win32gui.EnumWindows(cb_topo, None)

print(f"processo Dolphin PID {PID}: {len(janelas)} janelas top-level")
for h in janelas:
    titulo = win32gui.GetWindowText(h)
    classe = win32gui.GetClassName(h)
    visivel = win32gui.IsWindowVisible(h)
    print(f"\n  0x{h:08X} visivel={visivel} classe={classe!r}")
    print(f"    titulo={titulo!r}")
    filhos = []

    def cb_filho(fh, _):
        filhos.append(fh)
        return True

    win32gui.EnumChildWindows(h, cb_filho, None)
    for fh in filhos:
        ft = win32gui.GetWindowText(fh)
        fc = win32gui.GetClassName(fh)
        fv = win32gui.IsWindowVisible(fh)
        if ft or fv:
            print(f"    filho 0x{fh:08X} visivel={fv} classe={fc!r} titulo={ft!r}")

# Classificação
print("\n=== Classificação ===")
for h in janelas:
    t = win32gui.GetWindowText(h)
    v = win32gui.IsWindowVisible(h)
    if "RUFEMV" in t:
        print(f"  0x{h:08X} = JANELA DE RENDERIZAÇÃO do jogo (visivel={v})")
    elif t == "Dolphin 2609b":
        print(f"  0x{h:08X} = JANELA PRINCIPAL da interface (visivel={v})")