"""Chamadas de FUN_800C134C: objeto, param_2 e retorno (somente leitura)."""
import re
import struct
import 01-engenharia-reversa/executavel/sys

from gdb_comum import conectar, cmd, ler_regs

PONTOS = {0x800C0924: "li r4,0 (chamada)", 0x800C092C: "retorno r4=0",
          0x8006C3BC: "li r4,1", 0x8006C3C0: "chamada r4=1",
          0x8006C3C4: "retorno r4=1"}
N = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 24


def md(a, n):
    return bytes.fromhex(cmd("m%X,%d" % (a, n)).strip())


def u(a):
    return int.from_bytes(md(a, 4), "big")


def h(a):
    return int.from_bytes(md(a, 2), "big")


def pc_de(r):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", r)
    return int(m.group(1), 16) if m else 0


conectar()
print("status", cmd("?")[:60], flush=True)
for a in PONTOS:
    print("Z0 %08X" % a, cmd("Z0,%X,0" % a), flush=True)
for i in range(N):
    try:
        reply = cmd("c")
    except Exception as e:
        print("fim", type(e).__name__, flush=True)
        break
    pc = pc_de(reply)
    regs = ler_regs()
    r3, r4, r31 = regs[3], regs[4], regs[31]
    print("#%02d pc=%08X %s r3=%08X r4=%d r31=%08X" %
          (i, pc, PONTOS.get(pc, "?"), r3, r4, r31), flush=True)
    if pc in (0x800C0924, 0x800C092C, 0x8006C3BC, 0x8006C3C0, 0x8006C3C4):
        obj = r31 if pc != 0x800C0924 else r3
        print("    obj+110=%d obj+290=%08X +293=%04X +294=%04X" %
              (md(obj + 0x110, 1)[0], u(obj + 0x290), h(obj + 0x293), h(obj + 0x294)), flush=True)
for a in PONTOS:
    print("z0 %08X" % a, cmd("z0,%X,0" % a), flush=True)
