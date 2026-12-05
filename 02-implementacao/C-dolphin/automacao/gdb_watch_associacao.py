"""Observa escritas de ponteiro no pool e no campo +0x70 dos atores.

Uso: py gdb_watch_associacao.py <endereco> [paradas]
Enderecos uteis: 804863F4 (pool[7]), 804863D8 (pool[0]), 929EA410 (ator7+70)
"""
import re
import struct
import 01-engenharia-reversa/executavel/sys

from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs

MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
MD.detail = True


def cs(d):
    return sum(d.encode()) & 0xFF


end = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x804863F4
maxpar = int(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 25
s = __import__("socket").create_connection(("localhost", 9090), timeout=10)
s.settimeout(12)


def cmd(c):
    s.sendall(("$%s#%02x" % (c, cs(c))).encode())
    while s.recv(1) != b"+":
        pass
    d = b""
    while True:
        ch = s.recv(1)
        if not ch:
            break
        if ch == b"$":
            d = b""
        elif ch == b"#":
            s.recv(2)
            s.sendall(b"+")
            return d.decode("ascii", "replace").lstrip("$")
        d += ch


def w(a):
    return int(cmd("m%X,4" % a).strip(), 16)


print("status:", cmd("?")[:100], flush=True)
print("Z2 %08X:" % end, cmd("Z2,%X,4" % end), flush=True)
for i in range(maxpar):
    try:
        reply = cmd("c")
    except Exception as e:
        print("fim:", type(e).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    pc = int(m.group(1), 16) if m else 0
    valor = w(end)
    if valor == 0:
        continue
    sp = regs[1] if len(regs) > 1 else 0
    cadeia = []
    for _ in range(8):
        if not sp or sp < 0x80000000:
            break
        ant = w(sp)
        lr = w(sp + 4)
        cadeia.append("%08X/%08X" % (sp, lr))
        if ant == 0 or ant == sp or ant < 0x80000000:
            break
        sp = ant
    raw = cmd("m%X,4" % pc).strip() if pc else ""
    ins = ""
    if raw:
        try:
            x = list(MD.disasm(bytes.fromhex(raw), pc))[0]
            ins = x.mnemonic + " " + x.op_str
        except Exception:
            ins = raw
    print("stop %2d PC=%08X valor=%08X r3=%08X r4=%08X r5=%08X %s" %
          (i + 1, pc, valor, regs[3], regs[4], regs[5], ins), flush=True)
    print("   cadeia SP/LR:", " ".join(cadeia), flush=True)

print("delete:", cmd("z2,%X,4" % end), flush=True)
s.close()
