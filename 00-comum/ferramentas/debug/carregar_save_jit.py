# -*- coding: utf-8 -*-
"""Carrega o save com JIT: titulo -> CONTINUE -> slot -> Play, monitorando o pool."""
import ctypes
import json
import struct
import sys
import time
from datetime import datetime

import importlib.util

spec = importlib.util.spec_from_file_location(
    "sp", r"c:\Users\JAN\rf coop\00-comum\ferramentas\debug\scan_pos_runtime.py"
)
spec.loader.exec_module  # noqa


def main():
    spec.loader.exec_module.__self__ if False else None
    # executa modulo (define REGS, ler, u32, f32)
    sp = spec.loader.load_module() if False else None
    # executar o modulo: usamos exec manual
    src = open(spec.origin, encoding="utf-8").read()
    ns = {"__name__": "sp", "sys": __import__("sys")}
    sys.argv = ["sp", "19268"]
    exec(compile(src, spec.origin, "exec"), ns)

    u32, f32, ler = ns["u32"], ns["f32"], ns["ler"]
    kb = ctypes.windll.user32

    def tecla(vk, ms=140):
        kb.keybd_event(vk, 0, 0, 0)
        time.sleep(ms / 1000.0)
        kb.keybd_event(vk, 0, 2, 0)

    print("aguardando titulo (pool0 pre-alocado)...")
    for i in range(60):
        p0 = u32(0x804863D8)
        if p0:
            print("pool pre-alocado:", hex(p0))
            break
        time.sleep(3)

    # sequencia de carga com JIT (rapido): A, A, Start, Start
    print("enviando sequencia de carga...")
    tecla(0x46); time.sleep(6)
    tecla(0x46); time.sleep(6)
    tecla(0x4E); time.sleep(6)
    tecla(0x4E); time.sleep(10)

    print("aguardando estado jogavel (pool0 com ator vivo)...")
    ev = []
    for i in range(60):
        p0 = u32(0x804863D8)
        vivo = None
        if p0:
            # heap: 0x9xxxxxxx
            vivo = f32(p0 + 0x260)
            vivo = None
            raw = ler(p0 + 0x260, 4)
            vivo = struct.unpack(">I", raw)[0] if raw else 0
        fr = u32(0x80570FF4)
        print(f"{i}: pool0={hex(p0) if p0 else 0} vivo={hex(vivo) if vivo else 0} frame={hex(fr) if fr else None}", flush=True)
        ev.append({"i": i, "pool0": hex(p0) if p0 else None, "vivo": hex(vivo) if vivo else None, "frame": hex(fr) if fr else None})
        if vivo == 1:
            print("ESTADO JOGAVEL")
            break
        # reenviar Start ocasionalmente para pular cutscene sem sair
        if i % 8 == 6:
            tecla(0x4E)
        time.sleep(4)

    json.dump(ev, open(r"00-comum\evidencias\poc_pc07\execucao_2\carga_jit.json", "w"), indent=2, default=str)
    print("fim da carga")


main()
