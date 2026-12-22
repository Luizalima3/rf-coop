#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Injeta um botao e amostra o KPAD/bitmap em alta frequencia (T62, somente leitura).

Faz foco na janela do Dolphin, injeta a tecla (input do jogo, nao escrita em RAM)
e registra as mudancas do bloco KPAD do canal 0 e do bitmap global de input,
para identificar qual byte/bit corresponde ao botao apertado.

Uso:
  python sonda_botao_kpad.py --pid 12884 --hwnd 723550 --tecla S
"""
from __future__ import annotations

import argparse
import ctypes
import json
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

user32 = ctypes.windll.user32
user32.MapVirtualKeyW.restype = ctypes.c_uint
user32.GetForegroundWindow.restype = ctypes.c_void_p
user32.SetForegroundWindow.argtypes = [ctypes.c_void_p]
user32.ShowWindow.argtypes = [ctypes.c_void_p, ctypes.c_int]
user32.keybd_event.argtypes = [ctypes.c_uint, ctypes.c_uint, ctypes.c_uint, ctypes.c_uint]
user32.keybd_event.restype = None

KPAD_CH0 = 0x803BF6E8
KPAD_TAM = 0x954
BITMAP = 0x8049287E
BITMAP_TAM = 0x40


def focar(hwnd) -> bool:
    user32.ShowWindow(hwnd, 7)
    time.sleep(0.3)
    user32.ShowWindow(hwnd, 9)
    time.sleep(0.3)
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.4)
    return user32.GetForegroundWindow() == hwnd


def tecla(vk: int, segurar: float = 0.30) -> None:
    scan = user32.MapVirtualKeyW(vk, 0)
    user32.keybd_event(vk, scan, 0, 0)
    time.sleep(segurar)
    user32.keybd_event(vk, scan, 2, 0)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--hwnd", type=int, required=True)
    p.add_argument("--tecla", default="S", help="tecla a injetar (char unico)")
    p.add_argument("--hz", type=float, default=120.0)
    p.add_argument("--janela", type=float, default=1.0, help="s antes/depois da tecla")
    a = p.parse_args(argv)

    if not focar(a.hwnd):
        print("ERRO: sem foco na janela")
        return 1
    s = SessaoLeitura(pid=a.pid)
    try:
        regioes = [("kpad_ch0", KPAD_CH0, KPAD_TAM), ("bitmap_input", BITMAP, BITMAP_TAM)]
        estados = {}
        for nome, base, tam in regioes:
            dados = s.ler(base, tam) or b""
            estados[nome] = (base, dict(enumerate(dados)))
        # normaliza: espera 0.5 s para o estado estabilizar
        time.sleep(0.5)
        for nome, base, tam in regioes:
            dados = s.ler(base, tam) or b""
            estados[nome] = (base, dict(enumerate(dados)))

        vk = ord(a.tecla.upper())
        logs = []
        t0 = time.time()
        apertou = soltou = False
        intervalo = 1.0 / a.hz
        while time.time() - t0 < 2 * a.janela + 0.5:
            t = time.time() - t0
            if not apertou and t >= a.janela:
                scan = user32.MapVirtualKeyW(vk, 0)
                user32.keybd_event(vk, scan, 0, 0)
                apertou = True
                logs.append({"t": round(t, 3), "tipo": "apertou", "tecla": a.tecla})
            if apertou and not soltou and t >= a.janela + 0.3:
                scan = user32.MapVirtualKeyW(vk, 0)
                user32.keybd_event(vk, scan, 2, 0)
                soltou = True
                logs.append({"t": round(t, 3), "tipo": "soltou", "tecla": a.tecla})
            for nome, base, tam in regioes:
                dados = s.ler(base, tam)
                if not dados:
                    continue
                _, anterior = estados[nome]
                for i, b in enumerate(dados):
                    if anterior.get(i) != b:
                        logs.append({"t": round(t, 3), "regiao": nome, "byte": i,
                                     "endereco": "0x%08X" % (base + i),
                                     "antes": "%02X" % anterior.get(i, 0),
                                     "depois": "%02X" % b})
                        anterior[i] = b
            time.sleep(intervalo)

        # resumo: bytes que mudaram durante/logo apos o aperto
        resumo = {}
        for l in logs:
            if l.get("tipo"):
                continue
            chave = (l["regiao"], l["byte"])
            resumo.setdefault(chave, set()).add((l["antes"], l["depois"]))
        print("tecla:", a.tecla, "| foco ok | PID", a.pid)
        print("eventos de tecla:", [l for l in logs if l.get("tipo")])
        print("bytes alterados (regiao, byte, endereco, transicoes):")
        vistos = set()
        for l in logs:
            if l.get("tipo"):
                continue
            chave = (l["regiao"], l["byte"])
            if chave in vistos:
                continue
            vistos.add(chave)
            trans = sorted(resumo[chave])
            print("  %-12s +0x%03X %s  %s" % (l["regiao"], l["byte"], l["endereco"],
                                             " | ".join("%s->%s" % x for x in trans[:6])))
        return 0
    finally:
        s.fechar()


if __name__ == "__main__":
    raise SystemExit(main())