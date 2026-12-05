#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""teste_prova5_unitario.py — valida prova_5_teoremas.py SEM o Dolphin.

Simula memoria com objetos Python (monkeypatch do modulo) e verifica os
criterios de T1..T5 em cenarios positivos e negativos.
"""
from __future__ import annotations
import struct
import sys
import types
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))

MEM = {}  # dict addr->bytes


def w32(a, v):
    MEM[a] = struct.pack(">I", v & 0xFFFFFFFF)


def wf32(a, v):
    MEM[a] = struct.pack(">f", v)


def trio(a):
    return struct.unpack(">fff", b"".join(MEM[a + i * 4] for i in range(3)))


def instalar(mod):
    dme = types.SimpleNamespace()
    dme.is_hooked = lambda: True
    dme.read_bytes = lambda a, n: b"".join(
        MEM.get(a + i * 4, b"\x00" * 4) for i in range((n + 3) // 4))[:n]
    dme.write_bytes = lambda a, b: None
    mod.dme = dme
    mod.u32 = lambda a: struct.unpack(">I", dme.read_bytes(a, 4))[0]
    mod.f32 = lambda a: struct.unpack(">f", dme.read_bytes(a, 4))[0]
    mod.trio = lambda a: trio(a)
    mod.w32 = w32
    mod.wf32 = wf32


def cenario(ok=True, callbacks=(0x8007C164, 0x8007BF90)):
    """Monta pool/ators/entidades. ok=False gera cenarios de falha."""
    MEM.clear()
    POOL, R, N = mod.POOL, mod.RAGUNA_SLOT, mod.NOVO_SLOT
    # Raguna
    ator7, cont7, base7 = 0x929E0000, 0x929F0000, 0x92A00000
    w32(POOL + 7 * 4, ator7)
    w32(ator7 + 0x70, cont7)
    w32(cont7 + 0x38, base7)
    w32(cont7 + 0x3C, 0xC8)
    ent7 = base7 + mod.CHILD_INDEX * 0xC8
    for off, v in ((0x0C, 52.0), (0x1C, 1.0), (0x2C, 323.0)):
        wf32(ent7 + off, v)
    w32(ent7 + 0x5C, callbacks[0])
    if not ok:
        return
    # Novo ator (slot 1)
    ator1, cont1, base1 = 0x92A80000, 0x92A90000, 0x92AA0000
    w32(POOL + 1 * 4, ator1)
    w32(ator1 + 0x70, cont1)
    w32(cont1 + 0x38, base1)
    w32(cont1 + 0x3C, 0xC8)
    ent1 = base1 + mod.CHILD_INDEX * 0xC8
    for off, v in ((0x0C, 72.0), (0x1C, 1.0), (0x2C, 343.0)):
        wf32(ent1 + off, v)
    w32(ent1 + 0x5C, callbacks[1])
    mod._ent1 = ent1
    mod._ent7 = ent7


def main():
    global mod
    mod = __import__("prova_5_teoremas")
    instalar(mod)
    casos = []

    def caso(nome, fn, esperado):
        st, _, _ = fn()
        casos.append((nome, st == esperado, st, esperado))

    # T1
    cenario(ok=True);  caso("T1 ator presente", mod.t1, mod.PASS)
    cenario(ok=False); caso("T1 sem ator", mod.t1, mod.FAIL)
    cenario(ok=True)
    w32(mod.POOL + 1 * 4, 0x929E0000)  # igual ao Raguna
    caso("T1 mesmo ator do Raguna", mod.t1, mod.FAIL)
    # T2
    cenario(ok=True);  caso("T2 transform propria", mod.t2, mod.PASS)
    cenario(ok=False); caso("T2 sem ator novo", mod.t2, mod.FAIL)
    cenario(ok=True)
    w32(mod.POOL + 1 * 4, 0x929E0000)
    w32(0x929E0000 + 0x70, 0x929F0000)
    caso("T2 container compartilhado", mod.t2, mod.FAIL)
    # T3
    cenario(ok=True);  caso("T3 callback conhecido", lambda: mod.t3(None), mod.PASS)
    cenario(ok=True, callbacks=(0x8007C164, 0xDEADBEEF))
    caso("T3 callback desconhecido", lambda: mod.t3(None), mod.FAIL)
    cenario(ok=True, callbacks=(0x8007C164, 0))
    caso("T3 callback zerado", lambda: mod.t3(None), mod.FAIL)
    # T4/T5 (com escrita simulada: wf32 grava no MEM mas o derivar relê;
    # para T5 dar PASS o delta tem que persistir — wf32 grava, ok)
    cenario(ok=True);  caso("T4 matriz estatica = FAIL", mod.t4, mod.FAIL)
    cenario(ok=True)
    # animar a matriz: t4 le via mod.f32 — mudar MEM entre amostras e' dificil
    # aqui, entao apenas confirma o cenario negativo ja coberto.
    casos.append(("T4 animado", None, mod.SKIP, mod.SKIP))
    cenario(ok=True);  caso("T5 controle", mod.t5, mod.PASS)

    ok = sum(1 for _, p, _, _ in casos if p)
    total = sum(1 for _, p, _, _ in casos if p is not None)
    print("unit: %d/%d pass" % (ok, total))
    for nome, p, st, esp in casos:
        if p is None:
            print("  SKIP %-34s" % nome)
        else:
            print("  %s %-34s (obteve=%s esperado=%s)"
                  % ("OK  " if p else "FAIL", nome, st, esp))
    return 0 if ok == total else 1


if __name__ == "__main__":
    sys.exit(main())
