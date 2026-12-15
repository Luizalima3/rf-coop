# -*- coding: utf-8 -*-
"""Estado completo do jogo: pool, heap (MEM2), classe e mailbox. PID por arg."""
import ctypes
import json
import struct
import sys
from datetime import datetime

pid = int(sys.argv[1]) if len(sys.argv) > 1 else 23424
k32 = ctypes.windll.kernel32
h = k32.OpenProcess(0x438, False, pid)


class MBI(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_void_p),
        ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", ctypes.c_uint32),
        ("RegionSize", ctypes.c_size_t),
        ("State", ctypes.c_uint32),
        ("Protect", ctypes.c_uint32),
        ("Type", ctypes.c_uint32),
    ]


def _achar_regioes():
    addr = 0
    mems = {}
    while True:
        mbi = MBI()
        if k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) != ctypes.sizeof(mbi):
            break
        base = mbi.BaseAddress or 0
        nxt = base + mbi.RegionSize
        if nxt <= base:
            break
        addr = nxt
        if addr > 0x7FFFFFFEFFFF:
            break
        if mbi.State == 0x1000 and mbi.Type == 0x40000:
            if mbi.RegionSize == 0x1800000 or mbi.RegionSize == 0x2000000:
                mems["MEM1"] = base
            elif mbi.RegionSize == 0x4000000:
                mems["MEM2"] = base
    return mems


REG = _achar_regioes()
MEM1 = REG.get("MEM1", 0)
MEM2 = REG.get("MEM2", 0)


def rd(a, n=4):
    """Endereco Wii (0x8xxxxxxx ou 0x9xxxxxxx)."""
    b = ctypes.create_string_buffer(n)
    if a >= 0x90000000:
        off = a - 0x90000000
        base = MEM2
    else:
        off = a - 0x80000000
        base = MEM1
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(base + off), b, n, None)
    return b.raw if ok else None


def u32(a):
    r = rd(a)
    return struct.unpack(">I", r)[0] if r else None


def f32(a):
    r = rd(a)
    return struct.unpack(">f", r)[0] if r else None


def ator(p):
    if not p:
        return None
    return {
        "vtable": hex(u32(p)),
        "classe_AC_u32": hex(u32(p + 0xAC)) if u32(p + 0xAC) is not None else None,
        "classe_bytes": rd(p + 0xAC, 4).hex(),
        "def_25C": hex(u32(p + 0x25C)),
        "vivo_260": hex(u32(p + 0x260)),
        "field_9C": hex(u32(p + 0x9C)),
        "pos_x": round(f32(p + 0xCF4), 2),
        "pos_y": round(f32(p + 0xCF8), 2),
        "pos_z": round(f32(p + 0xCFC), 2),
    }


estado = {
    "pid": pid,
    "hora": datetime.now().isoformat(timespec="seconds"),
    "MEM1": hex(MEM1),
    "MEM2": hex(MEM2),
    "frame": hex(u32(0x80570FF4)),
    "pool": {f"slot{i}": hex(u32(0x804863D8 + i * 4)) for i in range(9)},
    "bloco_slot5": rd(0x804866E4 + 5 * 0x34, 0x34).hex(),
    "classe_slot5_AB": rd(0x8049B14D, 2).hex(),
    "lista_count": hex(u32(0x8046B7EC)),
    "mailbox": rd(0x80408220, 0x14).hex(),
    "hook_word": hex(u32(0x800F35E8)),
    "ator_slot5": ator(u32(0x804863EC)),
    "raguna_slot0": ator(u32(0x804863D8)),
}
print(json.dumps(estado, indent=2))
with open(r"00-comum\evidencias\poc_pc07\estado_atual.json", "w", encoding="utf-8") as f:
    json.dump(estado, f, indent=2, ensure_ascii=False)
