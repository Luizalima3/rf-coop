#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Testa quais campos do puppet bloqueiam a conversa (A abre dialogo?).

Metodo automatico:
  1. escreve (offset, valor) no ator do slot 5 (com backup JSON);
  2. traz a janela do Dolphin para o primeiro plano (minimiza/restaura);
  3. injeta a tecla A (X, binding do GCPad1) via keybd_event;
  4. le o contador do dispatcher: se parou (delta 0) o dialogo ABRIU;
  5. fecha com B (Z) x3 e confirma que o laco voltou;
  6. restaura o campo.

Somente leitura fora os campos testados. Requer a janela do Dolphin visivel.

Uso:
  python testar_gate_talk.py --pid 10832 --hwnd <handle da janela principal>
"""
from __future__ import annotations

import argparse
import ctypes
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "core"))

from conexao_segura import conectar  # noqa: E402

user32 = ctypes.windll.user32
user32.GetForegroundWindow.restype = ctypes.c_void_p
user32.SetForegroundWindow.argtypes = [ctypes.c_void_p]
user32.ShowWindow.argtypes = [ctypes.c_void_p, ctypes.c_int]

POOL = 0x804863D8
SLOT = 5
CONTADOR_TOTAL = 0x80408264
VK_X, SC_X = 0x58, 0x2D     # botao A
VK_Z, SC_Z = 0x5A, 0x2C     # botao B
EVID = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"

CANDIDATOS = [
    (0x254, 2, "+0x254 = 2 (valor do ator do jogador)"),
    (0x254, 3, "+0x254 = 3 (estado que pula a animacao)"),
]


def u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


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


def laco_parado(d, espera=1.6):
    c1 = u32(d, CONTADOR_TOTAL)
    time.sleep(espera)
    return u32(d, CONTADOR_TOTAL) == c1


def fechar_dialogo(d, hwnd, tentativas=3):
    for _ in range(tentativas):
        focar(hwnd)
        tecla(VK_Z, SC_Z)
        time.sleep(0.5)
        if not laco_parado(d, 1.0):
            return True
    return False


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--hwnd", type=int, required=True)
    p.add_argument("--pular-controle", action="store_true")
    a = p.parse_args(argv)
    hwnd = a.hwnd

    d = conectar(a.pid)
    p5 = u32(d, POOL + SLOT * 4)
    if not p5:
        print("ERRO: slot 5 vazio")
        return 1
    if not focar(hwnd):
        print("ERRO: nao conseguiu foco")
        return 1

    if not a.pular_controle:
        print("controle: A com o puppet do lado deve ABRIR o dialogo")
        tecla(VK_X, SC_X)
        time.sleep(0.3)
        abriu = laco_parado(d)
        print("  controle abriu =", abriu)
        if abriu:
            fechar_dialogo(d, hwnd)
        if not abriu:
            print("AVISO: controle nao abriu (puppet longe do jogador?)")

    for off, valor, nome in CANDIDATOS:
        end = p5 + off
        antes = d.read_bytes(end, 4)
        backup = {"quando": datetime.now().isoformat(timespec="seconds"), "pid": a.pid,
                  "endereco": end, "antes": antes.hex(), "valor_testado": valor}
        EVID.mkdir(parents=True, exist_ok=True)
        arq = EVID / ("gate_talk_%02X_%s.json" % (off, datetime.now().strftime("%H%M%S")))
        arq.write_text(json.dumps(backup, indent=2), encoding="utf-8")

        d.write_bytes(end, struct.pack(">I", valor))
        time.sleep(0.3)
        focar(hwnd)
        tecla(VK_X, SC_X)
        time.sleep(0.3)
        abriu = laco_parado(d)
        fechou = fechar_dialogo(d, hwnd) if abriu else True
        d.write_bytes(end, antes)
        print("  %-42s abriu=%-5s fechou=%s" % (nome, abriu, fechou))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
