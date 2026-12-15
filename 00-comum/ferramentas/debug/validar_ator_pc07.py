# -*- coding: utf-8 -*-
"""Validacao completa do ator PC07 no slot 5 (criterios da Etapa 6 do POC)."""
import ctypes
import json
import struct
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


def f32(a):
    r = rd(a)
    return struct.unpack(">f", r)[0] if r else None


p5 = u32(0x804863EC)
resultado = {
    "data": datetime.now().isoformat(timespec="seconds"),
    "pool5_ptr": hex(p5),
    "vtable": hex(u32(p5)) if p5 else None,
    "classe_bytes_AC_AF": rd(p5 + 0xAC, 4).hex() if p5 else None,
    "def_25C": hex(u32(p5 + 0x25C)) if p5 else None,
    "vivo_260": hex(u32(p5 + 0x260)) if p5 else None,
    "field_9C": hex(u32(p5 + 0x9C)) if p5 else None,
    "bit31": bool(u32(p5 + 0x9C) & 0x80000000) if p5 else None,
    "pos_x": f32(p5 + 0xCF4) if p5 else None,
    "pos_y": f32(p5 + 0xCF8) if p5 else None,
    "pos_z": f32(p5 + 0xCFC) if p5 else None,
    "bloco_slot5": rd(0x804866E4 + 5 * 0x34, 0x34).hex(),
    "classe_AB_tabela": rd(0x8049B14D, 2).hex(),
    "lista_count": hex(u32(0x8046B7EC)),
    "mailbox": rd(0x80408220, 16).hex(),
    "frame": hex(u32(0x80570FF4)),
    "raguna_pool0": hex(u32(0x804863D8)),
}
print(json.dumps(resultado, indent=2))
out = rf"c:\Users\JAN\rf coop\00-comum\evidencias\poc_pc07\validacao_ator_exec1.json"
with open(out, "w", encoding="utf-8") as f:
    json.dump(resultado, f, indent=2, ensure_ascii=False)
print("\nsalvo:", out)
