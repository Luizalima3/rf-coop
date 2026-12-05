#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
teste_spawn_slot5.py — inspeção de slots do Rune Factory Frontier (NTSC-U)

SEGURANÇA:
 - Padrão (sem argumentos): SOMENTE LEITURA.
 - --read-tables / --check / --monitor: somente leitura.
 - --prepare: calcula e mostra dados; NÃO escreve.
 - --write-mailbox: escreve APENAS a mailbox; exige --confirm WRITE_MAILBOX.
 - Nenhum modo escreve diretamente a struct de slot.
 - O spawn real depende de hook injetado, que NÃO é feito por este script.

Correção de tabela: FUN_8007DAE8 usa base 0x8049AFE0 com offsets 0x55/0x56
(read_memory em 0x8007db14/18). O valor antigo 0x8049AFD0 com offsets
0x65/0x66 aponta para os mesmos bytes finais, mas a base não é referenciada.
"""

from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from pathlib import Path

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine não instalado.")
    sys.exit(2)


# ------------------------------------------------------------------
# Endereços confirmados por Ghidra
# ------------------------------------------------------------------
JUMP_TABLE_BASE = 0x80350DD0        # 33 entradas × 4 bytes
DEF_TABLE_BASE = 0x8049AFE0          # lis r4,0x804A; subi r4,0x5020
DEF_TABLE_STRIDE = 0x38
DEF_BYTE_A = 0x55                    # -> 0x8049B035 (r29 / class_byte0)
DEF_BYTE_B = 0x56                    # -> 0x8049B036 (r31 / class_byte1)

SLOT_PTR_ARRAY = 0x804863D8
SLOT_STATE_BASE = 0x804866FC         # u32, stride 0x34
SLOT_STATE_STRIDE = 0x34
SLOT_PARAM_BASE = 0x804866E4
SLOT_POS_X_OFF = 0x1C
SLOT_POS_Y_OFF = 0x20
SLOT_POS_Z_OFF = 0x24

MAILBOX = 0x80408220
MB_FLAG, MB_SLOT, MB_X, MB_Y, MB_Z = 0x0, 0x4, 0x8, 0xC, 0x10

SLOT_COUNT = 33
AVOID = {0, 7, 11, 24}
RAGUNA_CLASS_IDS = {0x23, 0x24, 0x25}


# ------------------------------------------------------------------
# Helpers de leitura (e escrita explícita apenas na mailbox)
# ------------------------------------------------------------------
def connect() -> None:
    if not dme.is_hooked():
        dme.hook()
        time.sleep(0.5)
    if not dme.is_hooked():
        raise RuntimeError("Falha ao conectar ao Dolphin")


def u8(addr: int) -> int:
    return dme.read_bytes(addr, 1)[0]


def u32(addr: int) -> int:
    return struct.unpack(">I", dme.read_bytes(addr, 4))[0]


def f32(addr: int) -> float:
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


def write_u32(addr: int, val: int) -> None:
    dme.write_bytes(addr, struct.pack(">I", val))


def write_f32(addr: int, val: float) -> None:
    dme.write_bytes(addr, struct.pack(">f", val))


# ------------------------------------------------------------------
# Modos somente leitura
# ------------------------------------------------------------------
def read_tables() -> dict:
    jumps = [u32(JUMP_TABLE_BASE + i * 4) for i in range(SLOT_COUNT)]
    defs = []
    for i in range(SLOT_COUNT):
        base = DEF_TABLE_BASE + i * DEF_TABLE_STRIDE
        defs.append({"a": u8(base + DEF_BYTE_A), "b": u8(base + DEF_BYTE_B)})
    return {"jump_targets": jumps, "defs": defs}


def predict_class_id(slot: int, a: int, b: int) -> int:
    """Replica FUN_8007DAE8 (assembly conferido no Ghidra)."""
    if slot == 0:
        return 3 if a == 0 else a          # depende da cena; aproximação
    if slot == 7:
        if a == 1:
            return 0x25
        if a == 0:
            return b + 0x26
        return 0x24 if b == 3 else 0x23
    offsets = {1: 0xB, 2: 0xF, 3: 0x13, 4: 0x17, 5: 0x1B, 6: 0x1F,
               8: 0x2A, 9: 0x2E, 10: 0x32, 0xB: 0x36, 0xC: 0x3A,
               0xD: 0x3E, 0x1E: 5, 0x1F: 8}
    if slot in offsets:
        return b + offsets[slot]
    fixed = {0xE: 0x42, 0xF: 0x43, 0x10: 0x44, 0x11: 0x45,
             0x12: 0x47 if b == 1 else 0x46, 0x13: 0x48, 0x14: 0x49,
             0x15: 0x4B if b == 1 else 0x4A, 0x16: 0x4C, 0x17: 0x4D,
             0x18: 0x4E, 0x19: 0x4F, 0x1A: 0x50, 0x1B: 0x51,
             0x1C: 0x52, 0x1D: 0x53, 0x20: 0x54}
    return fixed.get(slot, 0)


def report_tables(slot_focus: int) -> dict:
    data = read_tables()
    out = []
    for i in range(SLOT_COUNT):
        a, b = data["defs"][i]["a"], data["defs"][i]["b"]
        cid = predict_class_id(i, a, b)
        livre = u32(SLOT_STATE_BASE + i * SLOT_STATE_STRIDE) == 0
        out.append({
            "slot": i,
            "ponteiro": hex(u32(SLOT_PTR_ARRAY + i * 4)),
            "estado_u32": u32(SLOT_STATE_BASE + i * SLOT_STATE_STRIDE),
            "livre": livre,
            "class_byte0": a,
            "class_byte1": b,
            "class_id_previsto": hex(cid),
            "raguna": cid in RAGUNA_CLASS_IDS,
            "evitar": i in AVOID,
        })
    print(f"\nFoco: slot {slot_focus}")
    print(f"Jump table 0x{JUMP_TABLE_BASE:08X}, Def table 0x{DEF_TABLE_BASE:08X}")
    print("slot ptr estado livre c0 c1 class_id raguna evitar")
    for s in out:
        if slot_focus is None or s["slot"] == slot_focus or s["raguna"] or s["livre"]:
            print(f" {s['slot']:2d} {s['ponteiro']} {s['estado_u32']:2d} "
                  f"{str(s['livre']):5s} {s['class_byte0']:02X} {s['class_byte1']:02X} "
                  f"{s['class_id_previsto']:>6s} {str(s['raguna']):7s} {s['evitar']}")
    candidatos = [s["slot"] for s in out
                  if s["livre"] and not s["evitar"] and s["raguna"]]
    print(f"\nCandidatos Raguna livres: {candidatos}")
    return {"slots": out, "candidatos_raguna": candidatos, "tabelas": data}


def check_slot(slot: int) -> None:
    base = SLOT_PARAM_BASE + slot * SLOT_STATE_STRIDE
    estado = u32(SLOT_STATE_BASE + slot * SLOT_STATE_STRIDE)
    ptr = u32(SLOT_PTR_ARRAY + slot * 4)
    print(f"\nSlot {slot}: ponteiro=0x{ptr:08X} estado={estado}")
    print(f"  pos no slot = ({f32(base+SLOT_POS_X_OFF):.2f}, "
          f"{f32(base+SLOT_POS_Y_OFF):.2f}, {f32(base+SLOT_POS_Z_OFF):.2f})")
    if ptr:
        print(f"  vtable=0x{u32(ptr):08X} +0x260=0x{u32(ptr+0x260):08X}")


def monitor(slot: int, interval: float, max_iter: int) -> None:
    try:
        for _ in range(max_iter):
            check_slot(slot)
            time.sleep(interval)
    except KeyboardInterrupt:
        print("\nMonitoramento interrompido.")


# ------------------------------------------------------------------
# Modos de preparação / escrita explícita
# ------------------------------------------------------------------
def prepare(slot: int, pos: tuple[float, float, float]) -> dict:
    if slot in AVOID or slot >= SLOT_COUNT:
        raise ValueError(f"Slot {slot} inválido para preparação")
    plano = {
        "slot": slot,
        "posicao": list(pos),
        "mailbox": hex(MAILBOX),
        "flag": 1,
        "escrita_slot": False,
    }
    print("\nPlano (NENHUMA escrita):")
    print(json.dumps(plano, indent=2))
    print("PENDÊNCIA: 0x804B9F14 não foi comprovado como posição autoritativa "
          "do Raguna. As coordenadas devem vir de --pos ou de evidência dinâmica.")
    return plano


def write_mailbox(slot: int, pos: tuple[float, float, float], confirm: str) -> None:
    if confirm != "WRITE_MAILBOX":
        raise PermissionError("--write-mailbox exige --confirm WRITE_MAILBOX")
    if slot in AVOID or slot >= SLOT_COUNT:
        raise ValueError(f"Slot {slot} inválido")
    write_u32(MAILBOX + MB_FLAG, 1)
    write_u32(MAILBOX + MB_SLOT, slot)
    write_f32(MAILBOX + MB_X, pos[0])
    write_f32(MAILBOX + MB_Y, pos[1])
    write_f32(MAILBOX + MB_Z, pos[2])
    print(f"Mailbox escrita (slot {slot}, pos {pos}) — spawn depende do hook.")


# ------------------------------------------------------------------
# Main
# ------------------------------------------------------------------
def main() -> None:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--read-tables", action="store_true")
    ap.add_argument("--check", action="store_true")
    ap.add_argument("--monitor", action="store_true")
    ap.add_argument("--prepare", action="store_true", help="somente mostra o plano")
    ap.add_argument("--write-mailbox", action="store_true",
                    help="escreve APENAS a mailbox; exige --confirm")
    ap.add_argument("--confirm", default="")
    ap.add_argument("--slot", type=int, default=5)
    ap.add_argument("--pos", nargs=3, type=float, metavar=("X", "Y", "Z"))
    ap.add_argument("--save-json", metavar="ARQUIVO")
    ap.add_argument("--interval", type=float, default=0.5)
    ap.add_argument("--max-iter", type=int, default=60)
    args = ap.parse_args()

    # Padrão: somente leitura
    read_only = not any([args.prepare, args.write_mailbox])
    if args.slot in AVOID:
        print(f"AVISO: slot {args.slot} está na lista de slots a evitar.")

    try:
        connect()

        if args.read_tables or read_only:
            resultado = report_tables(args.slot)
            if args.save_json:
                Path(args.save_json).write_text(
                    json.dumps(resultado, indent=2, default=str), encoding="utf-8")

        if args.check:
            check_slot(args.slot)
        if args.monitor:
            monitor(args.slot, args.interval, args.max_iter)
        if args.prepare:
            pos = tuple(args.pos) if args.pos else (0.0, 0.0, 0.0)
            prepare(args.slot, pos)
        if args.write_mailbox:
            if not args.pos:
                raise ValueError("--write-mailbox exige --pos X Y Z")
            write_mailbox(args.slot, tuple(args.pos), args.confirm)

    except Exception as exc:
        print(f"ERRO: {exc}")
        sys.exit(1)


if __name__ == "__main__":
    main()
