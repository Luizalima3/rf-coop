#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Diagnostico read-only: que TEXTO de interface aparece ao apertar uma tecla?

Motivacao (T60): o contador do dispatcher parar NAO prova que o dialogo abriu
(menus tambem pausam). Este diagnostico compara a MEM1 antes/depois da tecla e
extrai as strings UTF-16-BE NOVAS - ou seja, o texto que o jogo passou a exibir.

Metodo (SOMENTE LEITURA):
  1. snapshot da MEM1 ocioso (A);
  2. injeta a tecla (input do jogo, nao escrita em RAM);
  3. snapshot (D);
  4. extrai cadeias UTF-16-BE imprimiveis (>= 4 chars) presentes em D e que
     NAO apareciam em A; imprime e salva.

Uso:
  python capturar_texto_ui.py --pid 12884 --hwnd 723550 --tecla X
  python capturar_texto_ui.py --pid 12884 --hwnd 723550 --tecla S --fechar Z
"""
from __future__ import annotations

import argparse
import ctypes
import json
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))

from camada_leitura import SessaoLeitura, MEM1_START, MEM1_END  # noqa: E402

user32 = ctypes.windll.user32
user32.MapVirtualKeyW.restype = ctypes.c_uint
user32.GetForegroundWindow.restype = ctypes.c_void_p
user32.SetForegroundWindow.argtypes = [ctypes.c_void_p]
user32.ShowWindow.argtypes = [ctypes.c_void_p, ctypes.c_int]
user32.keybd_event.argtypes = [ctypes.c_uint, ctypes.c_uint, ctypes.c_uint, ctypes.c_uint]
user32.keybd_event.restype = None

CHUNK = 0x400000
MIN_CHARS = 4
SAIDA_PADRAO = (Path(__file__).resolve().parents[3] / "00-comum" /
                "evidencias" / "controller_v2")


def snapshot_mem1(s) -> bytes:
    partes = []
    a = MEM1_START
    while a < MEM1_END:
        dados = s.ler(a, min(CHUNK, MEM1_END - a))
        if not dados:
            dados = b"\x00" * min(CHUNK, MEM1_END - a)
        partes.append(dados)
        a += len(dados) if dados else CHUNK
    return b"".join(partes)[: MEM1_END - MEM1_START]


def extrair_strings_utf16be(buf: bytes, minimo: int = MIN_CHARS) -> set[str]:
    """Cadeias UTF-16-BE imprimiveis com tamanho >= minimo."""
    strings: set[str] = set()
    atual: list[str] = []
    for i in range(0, len(buf) - 1, 2):
        hi, lo = buf[i], buf[i + 1]
        if hi == 0 and 0x20 <= lo <= 0x7E:
            atual.append(chr(lo))
        else:
            if len(atual) >= minimo:
                strings.add("".join(atual))
            atual = []
    if len(atual) >= minimo:
        strings.add("".join(atual))
    return strings


def focar(hwnd) -> bool:
    user32.ShowWindow(hwnd, 9)
    time.sleep(0.3)
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.4)
    return user32.GetForegroundWindow() == hwnd


def tecla(vk: int) -> None:
    scan = user32.MapVirtualKeyW(vk, 0)
    user32.keybd_event(vk, scan, 0, 0)
    time.sleep(0.15)
    user32.keybd_event(vk, scan, 2, 0)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--hwnd", type=int, required=True)
    p.add_argument("--tecla", required=True, help="tecla injetada (ex.: X, S, Z, A)")
    p.add_argument("--fechar", default=None, help="tecla(s) para fechar ao final (ex.: ZZ)")
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    try:
        if not focar(a.hwnd):
            print("ERRO: sem foco na janela")
            return 1
        vk = ord(a.tecla.upper())
        print("snapshot A (ocioso)...")
        antes = snapshot_mem1(s)
        strings_antes = extrair_strings_utf16be(antes)
        print("injetando tecla %r..." % a.tecla)
        tecla(vk)
        time.sleep(1.0)
        print("snapshot D...")
        depois = snapshot_mem1(s)
        strings_depois = extrair_strings_utf16be(depois)
        novas = sorted(strings_depois - strings_antes)
        resultado = {
            "quando": datetime.now().isoformat(timespec="seconds"),
            "pid": a.pid,
            "tecla": a.tecla,
            "n_strings_antes": len(strings_antes),
            "n_strings_depois": len(strings_depois),
            "novas": novas,
        }
        destino = a.saida or (SAIDA_PADRAO / ("texto_ui_%s_%s.json" % (
            a.tecla.upper(), datetime.now().strftime("%Y%m%d_%H%M%S"))))
        destino.write_text(json.dumps(resultado, indent=2, ensure_ascii=False),
                           encoding="utf-8")
        print("novas strings (%d):" % len(novas))
        for t in novas[:80]:
            print("  %r" % t)
        print("salvo:", destino)
        if a.fechar:
            for ch in a.fechar:
                tecla(ord(ch.upper()))
                time.sleep(0.4)
            print("fechado com %r" % a.fechar)
        return 0
    finally:
        s.fechar()


if __name__ == "__main__":
    raise SystemExit(main())