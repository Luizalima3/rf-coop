# -*- coding: utf-8 -*-
"""Etapa 0 do POC PC07: registra estado de referencia do save carregado.

Execucao unica antes das 3 rodadas. Grava JSON com pool, bloco slot 5,
lista, classe e bitmap de +0x9C do Raguna.
"""
import ctypes
import json
import struct
import time
from datetime import datetime

import dolphin_memory_engine as dme

BASE = 0x2159EE10000
h = dme.kernel32.OpenProcess(dme.PROCESS_ACCESS, False, 25320)


def rd(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = dme.kernel32.ReadProcessMemory(h, ctypes.c_void_p(BASE + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def u32(a):
    r = rd(a)
    return struct.unpack(">I", r)[0] if r else None


estado = {
    "data_hora": datetime.now().isoformat(timespec="seconds"),
    "frame_counter": hex(u32(0x80570FF4)),
    "pool": {f"slot{i}": hex(u32(0x804863D8 + i * 4)) for i in range(8)},
    "pool_ptr_addr": "0x804863FC (slot5 = 0x804863EC+4)",
    "bloco_slot5_52B": rd(0x804867E8, 0x34).hex(),
    "lista_count": hex(u32(0x8046B7EC)),
    "classe_slot5_byteAB": rd(0x8049B14D, 2).hex(),
    "raguna_slot0": {
        "ptr": hex(u32(0x804863D8)),
        "vtable": hex(u32(u32(0x804863D8))),
        "field_9C": hex(u32(u32(0x804863D8) + 0x9C)),
        "bit31_set": bool(u32(u32(0x804863D8) + 0x9C) & 0x80000000),
    },
}

out = rf"c:\Users\JAN\rf coop\00-comum\evidencias\poc_pc07\estado_referencia_{datetime.now():%Y%m%d_%H%M%S}.json"
with open(out, "w", encoding="utf-8") as f:
    json.dump(estado, f, indent=2, ensure_ascii=False)
print(json.dumps(estado, indent=2, ensure_ascii=False))
print("\nsalvo em", out)
