"""Encontra e invoca o botão Pause/Play da janela do Dolphin via UIAutomation
(sem precisar de foco)."""
import time

import uiautomation as auto

WIN_TITULO = "Dolphin 2609b | Interpreter64 SC | Direct3D 11 | HLE | Rune Factory: Frontier (RUFEMV)"


def main():
    win = auto.WindowControl(searchDepth=1, Name=WIN_TITULO)
    if not win.Exists(3):
        # tenta por substring
        win = auto.WindowControl(searchDepth=1, SubName="RUFEMV")
        if not win.Exists(3):
            print("janela nao encontrada")
            return 1
    print("janela:", win.Name)
    for depth in (2, 3, 4):
        for ctrl in win.GetChildren():
            try:
                print(f"  [{ctrl.ControlTypeName}] {ctrl.Name!r}")
            except Exception:
                pass
            for sub in ctrl.GetChildren():
                pass
    # procura botão com nome Pause/Pausar/Play/Iniciar
    for nome in ("Pause", "Pausar", "Play", "Iniciar", "Stop", "Parar"):
        btn = win.ButtonControl(Name=nome)
        if btn.Exists(0.5):
            print("botao encontrado:", nome)
            btn.Invoke()
            print("Invoke OK")
            time.sleep(0.5)
            return 0
    # fallback: qualquer botão
    btns = win.GetChildren()
    print("nenhum botão de pausa encontrado")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())