# -*- coding: utf-8 -*-
"""Scan de posicao runtime: candidato principal pool[0]+0x28CEC + janela adjacente.

Sessao somente-leitura, JIT, velocidade normal. PID passado por argumento.
Protocolo: 4 condicoes (parado, frente, lateral, parado) com 10+ amostras cada.
"""
import ctypes
import json
import struct
import sys
import time
from datetime import datetime

pid = int(sys.argv[1]) if len(sys.argv) > 1 else None
assert pid, "PID obrigatorio"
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


def _regioes():
    addr = 0
    out = []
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
        if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize >= 0x1000000:
            out.append((base, mbi.RegionSize))
    return out


REGS = _regioes()
# filtrar: a MEM1 correta e a que tem o frame counter avancando em 0x80570FF4
MEM1_OK = None
for base, size in REGS:
    if size >= 0x1800000:
        b = ctypes.create_string_buffer(4)
        ok = k32.ReadProcessMemory(h, ctypes.c_void_p(base + (0x80570FF4 - 0x80000000)), b, 4, None)
        if ok:
            v1 = struct.unpack(">I", b.raw)[0]
            time.sleep(1.5)
            ok2 = k32.ReadProcessMemory(h, ctypes.c_void_p(base + (0x80570FF4 - 0x80000000)), b, 4, None)
            if ok2:
                v2 = struct.unpack(">I", b.raw)[0]
                if v2 > v1:
                    MEM1_OK = (base, size)
                    break
if MEM1_OK:
    print("MEM1 viva:", hex(MEM1_OK[0]), hex(MEM1_OK[1]))
REGS = [MEM1_OK] + [r for r in REGS if r != MEM1_OK]


def ler(addr_wii, n=4):
    """Le de qualquer endereco Wii (heap 0x9x em MEM2, resto MEM1)."""
    for base, size in REGS:
        # MEM1: 0x80000000-0x81FFFFFF mapeada no comeco da regiao
        # MEM2: 0x90000000-0x93FFFFFF
        if addr_wii >= 0x90000000 and size >= 0x4000000:
            off = addr_wii - 0x90000000
            if off < size:
                b = ctypes.create_string_buffer(n)
                ok = k32.ReadProcessMemory(h, ctypes.c_void_p(base + off), b, n, None)
                if ok:
                    return b.raw
        if addr_wii < 0x90000000 and size >= 0x1800000:
            off = addr_wii - 0x80000000
            if off < size:
                b = ctypes.create_string_buffer(n)
                ok = k32.ReadProcessMemory(h, ctypes.c_void_p(base + off), b, n, None)
                if ok:
                    return b.raw
    return None


def u32(a):
    r = ler(a)
    return struct.unpack(">I", r)[0] if r else None


def f32(a):
    r = ler(a)
    return struct.unpack(">f", r)[0] if r else None


def amostra(cond):
    fr = u32(0x80570FF4)
    p0 = u32(0x804863D8)
    cand = p0 + 0x28CEC if p0 else 0
    return {
        "t": datetime.now().isoformat(timespec="seconds"),
        "cond": cond,
        "frame": hex(fr) if fr else None,
        "pool0": hex(p0) if p0 else None,
        "candidato_addr": hex(cand) if cand else None,
        "cand_x": f32(cand),
        "cand_y": f32(cand + 4),
        "cand_z": f32(cand + 8),
        "cand_raw": ler(cand, 16).hex() if ler(cand, 16) else None,
        "pos_global_804B9F14": [f32(0x804B9F14 + i * 4) for i in range(3)],
    }


if __name__ == "__main__":
    cond = sys.argv[2] if len(sys.argv) > 2 else "manual"
    n = int(sys.argv[3]) if len(sys.argv) > 3 else 12
    saida = []
    for i in range(n):
        s = amostra(cond)
        saida.append(s)
        print(f"[{i}] frame={s['frame']} pool0={s['pool0']} cand=({s['cand_x']}, {s['cand_y']}, {s['cand_z']}) global={s['pos_global_804B9F14']}", flush=True)
        time.sleep(1.0)
    out = rf"00-comum\evidencias\poc_pc07\execucao_2\amostras_{cond}_{datetime.now():%H%M%S}.json"
    json.dump(saida, open(out, "w"), indent=2, default=str)
    print("salvo:", out)
