"""Descobre por que o trecho do fcmpo nao e alcancado (somente leitura)."""
import re

from gdb_comum import conectar, cmd, ler_regs

PONTOS = {
    0x80067984: "entrada FUN_80067984",
    0x800679D4: "retorno FUN_800C4830",
    0x800679E0: "teste +A80",
    0x800679EC: "teste +9C",
}


def md(a, n):
    return bytes.fromhex(cmd("m%X,%d" % (a, n)).strip())


def u(a):
    return struct.unpack(">I", md(a, 4))[0] if False else int.from_bytes(md(a, 4), "big")


def pc_de(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else 0


import struct

conectar()
print("status", cmd("?")[:60], flush=True)
for a in PONTOS:
    print("Z0 %08X" % a, cmd("Z0,%X,0" % a), flush=True)
for i in range(16):
    try:
        reply = cmd("c")
    except Exception as e:
        print("fim", type(e).__name__, flush=True)
        break
    pc = pc_de(reply)
    regs = ler_regs()
    r3 = regs[3]
    extra = ""
    if pc == 0x80067984:
        a80 = u(r3 + 0xA80)
        extra = "obj=%08X +A80=%08X +290=%08X" % (r3, a80, u(r3 + 0x290))
        if a80:
            extra += " +9C=%d" % u(a80 + 0x9C)
    elif pc == 0x800679D4:
        extra = "ret800C4830=%d obj=%08X" % (r3, regs[31])
    elif pc == 0x800679E0:
        extra = "pA80=%08X" % r3
    elif pc == 0x800679EC:
        extra = "r0=%d pA80=%08X" % (regs[0], r3)
    print("#%02d pc=%08X %s | %s" % (i, pc, PONTOS.get(pc, "?"), extra), flush=True)
for a in PONTOS:
    print("z0 %08X" % a, cmd("z0,%X,0" % a), flush=True)
