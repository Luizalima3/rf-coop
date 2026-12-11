"""Encontra e invoca o item de menu 'Pausar/Iniciar' do Dolphin via WM_COMMAND."""
import sys
import time

import win32api
import win32con
import win32gui

MAIN_HWND = 0x0018003E


def listar_menu(hmenu, prefixo="", nivel=0):
    itens = []
    n = win32gui.GetMenuItemCount(hmenu)
    for i in range(n):
        texto = win32gui.GetMenuString(hmenu, i, win32con.MF_BYPOSITION) or ""
        id_item = win32gui.GetMenuItemID(hmenu, i)
        sub = win32gui.GetSubMenu(hmenu, i)
        itens.append((nivel, id_item, texto))
        if sub:
            itens += listar_menu(sub, prefixo + texto + " > ", nivel + 1)
    return itens


def main():
    h = MAIN_HWND
    if not win32gui.IsWindow(h):
        print("janela principal nao encontrada")
        return 1
    hmenu = win32gui.GetMenu(h)
    if not hmenu:
        print("sem menu")
        return 1
    itens = listar_menu(hmenu)
    alvo = None
    for nivel, id_item, texto in itens:
        if nivel <= 2 and ("ausar" in texto or "Iniciar" in texto or "Pause" in texto or "Start" in texto):
            print(f"  [{nivel}] id={id_item} {texto!r}")
            if alvo is None and ("ausar" in texto or "Pause" in texto):
                alvo = id_item
    if alvo is None:
        # fallback: mostra o menu Emulação
        print("menu completo (niveis <= 2):")
        for nivel, id_item, texto in itens:
            if nivel <= 2:
                print(f"  [{nivel}] id={id_item} {texto!r}")
        print("NAO encontrei item de pausa")
        return 1
    print("enviando WM_COMMAND id=", alvo)
    win32api.PostMessage(h, win32con.WM_COMMAND, alvo, 0)
    time.sleep(0.5)
    return 0


if __name__ == "__main__":
    sys.exit(main())