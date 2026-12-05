"""Watchpoint de ESCRITA (Z2) na matriz do filho 72 — agrupa por PC.

Uso: py gdb_watch_matriz.py [endereco] [paradas]
"""
import 01-engenharia-reversa/executavel/sys
from collections import Counter

from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs

MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
MD.detail = True


def cs(d):
    return sum(d.encode()) & 0xFF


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


end = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x92A0599C
maxpar = int(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 30
print("status:", cmd("?")[:100], flush=True)
print("Z2 %08X:" % end, cmd("Z2,%X,4" % end), flush=True)

pcs = Counter()
amostras = []
for i in range(maxpar):
    try:
        reply = cmd("c")
    except Exception as e:
        print("fim:", type(e).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    import re
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    pc = int(m.group(1), 16) if m else 0
    pcs[pc] += 1
    if pc and len(amostras) < 12:
        raw = cmd("m%X,4" % pc).strip()
        ins = ""
        try:
            x = list(MD.disasm(bytes.fromhex(raw), pc))[0]
            ins = x.mnemonic + " " + x.op_str
        except Exception:
            ins = raw
        sp = regs[1] if len(regs) > 1 else 0
        lr = int(cmd("m%X,4" % (sp + 4)).strip(), 16) if sp else 0
        amostras.append((pc, regs[3], regs[4], regs[5], regs[6], regs[7], lr, ins))
    # sem single-step: continua e deixa o watchpoint disparar de novo

print("\n=== PC responsaveis ===", flush=True)
for pc, n in pcs.most_common():
    print("%08X  %d escritas" % (pc, n), flush=True)
print("\n=== amostras (PC,r3,r4,r5,r6,r7,LR,instrucao) ===", flush=True)
for a in amostras:
    print(" ".join("%08X" % v if isinstance(v, int) else v for v in a), flush=True)
print("delete:", cmd("z2,%X,4" % end), flush=True)
s.close()
