#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Procura onde o ponteiro do puppet aparece na memoria quando o dialogo abre.

- scan1 (ocioso), injeta A (X) para abrir o dialogo, scan2 (dialogo aberto).
- novas ocorrencias de pool[5] em scan2 mas nao em scan1 = candidatos de
  "alvo da conversa". Repete 2 vezes para filtrar ruido.
- fecha com B (Z) x3 entre as repeticoes.

Somente leitura fora a injecao de teclas (input do jogo).

Uso:
  python scan_talk_target.py --pid 10832 --hwnd <handle>
"""
from __future__ import annotations

import argparse
import ctypes
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))

from camada_leitura import SessaoLeitura, MEM1_START, MEM1_END  # noqa: E402

user32 = ctypes.windll.user32
user32.GetForegroundWindow.restype = ctypes.c_void_p
user32.SetForegroundWindow.argtypes = [ctypes.c_void_p]
user32.ShowWindow.argtypes = [ctypes.c_void_p, ctypes.c_int]

POOL = 0x804863D8
SLOT = 5
CHUNK = 0x400000
VK_X, SC_X = 0x58, 0x2D
VK_Z, SC_Z = 0x5A, 0x2C


def focar(hwnd):
    user32.ShowWindow(hwnd, 7)
    time.sleep(0.3)
    user32.ShowWindow(hwnd, 9)
    time.sleep(0.3)
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.4)
    return user32.GetForegroundWindow() == hwnd


def tecla(vk, scan):
    user32.keybd_event(vk, scan, 0, 0)
    time.sleep(0.12)
    user32.keybd_event(vk, scan, 2, 0)


def varrer(s, alvo: int) -> set[int]:
    padrao = struct.pack(">I", alvo)
    achados = set()
    a = MEM1_START
    while a < MEM1_END:
        dados = s.ler(a, CHUNK)
        if dados:
            i = dados.find(padrao)
            while i >= 0:
                achados.add(a + i)
                i = dados.find(padrao, i + 4)
        a += CHUNK
    return achados


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--hwnd", type=int, required=True)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    p5 = s.u32(POOL + SLOT * 4)
    if not p5:
        print("ERRO: slot 5 vazio")
        return 1
    if not focar(a.hwnd):
        print("ERRO: sem foco")
        return 1

    base = varrer(s, p5)
    print("scan ocioso: %d ocorrencias de 0x%08X em MEM1" % (len(base), p5))

    candidatos = None
    for rep in range(2):
        tecla(VK_X, SC_X)
        time.sleep(0.4)
        novo = varrer(s, p5)
        diff = novo - base
        print("  repeticao %d (dialogo aberto): %d ocorrencias, %d novas: %s"
              % (rep + 1, len(novo), len(diff),
                 " ".join("0x%08X" % x for x in sorted(diff)[:12])))
        candidatos = diff if candidatos is None else (candidatos & diff)
        for _ in range(3):
            tecla(VK_Z, SC_Z)
            time.sleep(0.4)
    print("candidatos consistentes (nas 2 aberturas): %s"
          % (" ".join("0x%08X" % x for x in sorted(candidatos)) if candidatos else "nenhum"))
    s.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
