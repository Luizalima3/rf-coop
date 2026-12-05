#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
comparar_entidade_raguna.py — SOMENTE LEITURA.

Compara o Raguna original (slot 7) com o candidato (slot 5 por padrão),
verificando exatamente os campos usados pelo caminho de desenho:
 flags +0x34, ponteiro +0x38, subestrutura +0x3C, byte +0x61,
 short +0x66, callback +0x5C, modelo/transformações e lista ligada.

Uso:
  python comparar_entidade_raguna.py
  python comparar_entidade_raguna.py --slots 7 5 --json
"""

from __future__ import annotations

import argparse
import json
import struct
import 01-engenharia-reversa/executavel/sys
import time

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine não instalado")
    01-engenharia-reversa/executavel/sys.exit(2)

POOL = 0x804863D8
STATE = 0x804866FC
STRIDE = 0x34
LIST_HEAD = 0x8046B7E4
LIST_COUNT = 0x8046B7EC
RAGUNA_FLAGS = 0x3010
CALLBACK_RAGUNA = 0x8007C164
CALLBACK_ALT = 0x8007BF90


def _read(a: int, n: int, fmt: str):
    try:
        return struct.unpack(fmt, dme.read_bytes(a, n))[0]
    except Exception:
        return None


def u8(a: int) -> int | None:
    return _read(a, 1, ">B")


def u16(a: int) -> int | None:
    return _read(a, 2, ">H")


def u32(a: int) -> int | None:
    return _read(a, 4, ">I")


def f32(a: int) -> float | None:
    return _read(a, 4, ">f")


def reliable(addr: int | None) -> bool:
    return addr is not None and (0x80000000 <= addr < 0x82000000 or 0x90000000 <= addr < 0x94000000)


def hx(val: int | None) -> str | None:
    return hex(val) if val is not None else None


def read_vec(addr: int) -> list[float] | None:
    if not reliable(addr):
        return None
    try:
        return [f32(addr), f32(addr + 4), f32(addr + 8)]
    except Exception:
        return None


def inspect(slot: int) -> dict:
    ptr = u32(POOL + slot * 4)
    state = u32(STATE + slot * 4 * 0xD)
    d = {"slot": slot, "pool_ptr": hex(ptr) if ptr is not None else None,
         "state_livre": state}
    if ptr is None or not reliable(ptr):
        d["valido"] = False
        return d
    flags = u16(ptr + 0x34)
    sub = u32(ptr + 0x3C)
    if flags is None or sub is None:
        d["valido"] = False
        d["erro"] = "falha ao ler flags/subestrutura — ponteiro pode estar obsoleto"
        return d
    d["valido"] = True
    d["flags_0x34"] = hex(flags)
    d["flags_0x3010_ok"] = (flags & RAGUNA_FLAGS) == RAGUNA_FLAGS
    d["bit_0x100_callback_raguna"] = bool(flags & 0x100)
    d["ptr_0x38"] = hex(u32(ptr + 0x38))
    d["sub_0x3c"] = hex(sub)
    cb = u32(ptr + 0x5C)
    d["callback_0x5c"] = hx(cb)
    d["callback_eh_raguna"] = cb == CALLBACK_RAGUNA
    d["callback_eh_alt"] = cb == CALLBACK_ALT
    d["vtable"] = hx(u32(ptr))
    d["alive_0x260"] = u32(ptr + 0x260)
    d["model_0x268"] = hx(u32(ptr + 0x268))
    if reliable(sub):
        d["sub_byte_0x61"] = u8(sub + 0x61)
        d["sub_short_0x66"] = u16(sub + 0x66)
        d["sub_ptr_0x00"] = hx(u32(sub))
        p38 = u32(ptr + 0x38)
        d["sub_model_from_0x38"] = read_vec(p38 + 0x1C) if reliable(p38) else None
    else:
        d["sub_invalido"] = True
    d["matriz_entidade_0x04"] = read_vec(ptr + 0x04)
    d["matriz_entidade_0x84"] = read_vec(ptr + 0x84)
    d["pos_0x10"] = read_vec(ptr + 0x10)
    d["transform_0x70"] = hx(u32(ptr + 0x70))
    return d


def walk_list(limit: int = 40) -> list[int]:
    head = u32(LIST_HEAD)
    node = head
    out = []
    for _ in range(limit):
        if not reliable(node):
            break
        out.append(node)
        nxt = u32(node)
        if nxt is None or nxt == head:
            break
        node = nxt
    return out


def main() -> None:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--slots", nargs="+", type=int, default=[7, 5])
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        raise RuntimeError("Dolphin não conectado")

    data = {
        "timestamp": time.strftime("%Y-%m-%d %H:%M:%S"),
        "lista": {"head": hx(u32(LIST_HEAD)), "count": u32(LIST_COUNT),
                  "nos": [hx(x) for x in walk_list()]},
        "entidades": [inspect(s) for s in args.slots],
    }

    if args.json:
        print(json.dumps(data, indent=2, ensure_ascii=False))
    else:
        print("Lista ligada:", data["lista"])
        for e in data["entidades"]:
            print("\n--- slot", e["slot"], "---")
            for k, v in e.items():
                print(f"  {k}: {v}")


if __name__ == "__main__":
    main()
