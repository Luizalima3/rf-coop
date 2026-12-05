#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fecha a caixa de dialogo de erro do Dolphin clicando "Ignore for this
session" (e opcionalmente despausa com F10 depois).

Encontra a janela de dialogo "Aviso" e envia clique no botao. Usa pywin32.
"""
import 01-engenharia-reversa/executavel/sys
import time

import win32con
import win32gui
import win32api
import win32process
import ctypes

user32 = ctypes.windll.user32


def achas_dialogo():
    janelas = []

    def enum(h, _):
        if win32gui.IsWindowVisible(h):
            t = win32gui.GetWindowText(h)
            if t == "Aviso":
                janelas.append(h)
        return True

    win32gui.EnumWindows(enum, None)
    return janelas


def botoes_dlg(hdlg):
    """Lista child windows botao (class Button) com texto."""
    res = []
    def cb(h, _):
        cls = win32gui.GetClassName(h)
        txt = win32gui.GetWindowText(h)
        if cls == "Button" and txt:
            res.append((h, txt))
        return True
    win32gui.EnumChildWindows(hdlg, cb, None)
    return res


def clicar(h, texto_ignora="Ignore for this session"):
    for hb, txt in botoes_dlg(hdlg=h):
        if texto_ignora.lower() in txt.lower():
            r = win32gui.SendMessage(hb, win32con.BM_CLICK, 0, 0)
            return txt, r
    return None, None


def main():
    dlgs = achas_dialogo()
    if not dlgs:
        print("nenhum dialogo 'Aviso' aberto")
        return 1
    for d in dlgs:
        for _, txt in botoes_dlg(d):
            print("  botao:", txt)
        alvo, r = clicar(d)
        if alvo:
            print("clicado: %r (ret %s)" % (alvo, r))
        else:
            print("botao nao encontrado no dialogo %s" % d)
    time.sleep(1)
    if achas_dialogo():
        print("dialogo ainda aberto")
        return 2
    print("dialogo fechado")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
