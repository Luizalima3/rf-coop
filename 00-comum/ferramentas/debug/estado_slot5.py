# -*- coding: utf-8 -*-
"""Utilitario do POC PC07: leitura de estado do slot 5 / pool / lista via MEM1 mapeada.

Uso: python estado_slot5.py            (apenas leitura)
"""
import ctypes
import struct
import sys

import dolphin_memory_engine as dme

BASE = 0x2159EE10000  # base da regiao MEM1 mapeada no Dolphin 2609b (verificada por VirtualQueryEx)

kernel32 = dme.kernel32
_h = kernel32.OpenProcess(dme.PROCESS_ACCESS, False, 25320)


def rd(addr, n=4):
    """Le n bytes do endereco virtual Wii addr (0x8xxxxxxx) via MEM1 mapeada."""
    buf = ctypes.create_string_buffer(n)
    ok = kernel32.ReadProcessMemory(_h, ctypes.c_void_p(BASE + (addr - 0x80000000)), buf, n, None)
    if not ok:
        return None
    return buf.raw


def rdu32(addr):
    b = rd(addr, 4)
    return struct.unpack(">I", b)[0] if b else None


def estado():
    out = {}
    out["frame"] = rdu32(0x80570FF4)
    # pool: 33 slots em 0x804863D8 - 5*4? Documentado: ponteiro pool = 0x804863D8 + i*4
    out["pool"] = [rdu32(0x804863D8 + i * 4) for i in range(8)]
    # bloco de estado do slot 5: 0x804867E8 (52 B); state word em +0x18
    blk = rd(0x804867E8, 0x34)
    out["bloco5"] = blk.hex() if blk else None
    # contador da lista de atores
    out["lista_count"] = rdu32(0x8046B7EC)
    # campo de classe byte A/B do slot 5
    out["classe_AB"] = (rd(0x8049B14D, 1), rd(0x8049B14E, 1))
    return out


def ator_detalhe(pool_ptr):
    if not pool_ptr:
        return None
    d = {}
    d["vtable"] = rdu32(pool_ptr)
    d["classe_AC"] = rdu32(pool_ptr + 0xAC)
    d["def_25C"] = rdu32(pool_ptr + 0x25C)
    d["vivo_260"] = rdu32(pool_ptr + 0x260)
    return d


if __name__ == "__main__":
    if not _h:
        print("ERRO: nao abriu o processo Dolphin (PID 25320)")
        sys.exit(1)
    e = estado()
    print("frame counter:", hex(e["frame"]) if e["frame"] is not None else None)
    print("pool[0..7]:", [hex(p) if p else "0" for p in e["pool"]])
    print("bloco slot5:", e["bloco5"])
    print("lista count:", hex(e["lista_count"]) if e["lista_count"] is not None else None)
    print("classe slot5 byte A/B:", e["classe_AB"])
    p5 = e["pool"][5]
    if p5:
        print("ator slot5:", ator_detalhe(p5))
