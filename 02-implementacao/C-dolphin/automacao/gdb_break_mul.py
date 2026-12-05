"""Breakpoint na entrada de FUN_802337A0 — argumentos r3/r4/r5."""
import re
import 01-engenharia-reversa/executavel/sys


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


print("status:", cmd("?")[:100], flush=True)
print("Z0 802337a0:", cmd("Z0,802337a0,0"), flush=True)
alvo = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x92A05990
seen = 0
for i in range(400):
    try:
        cmd("c")
    except Exception as e:
        print("fim:", type(e).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    r3, r4, r5 = regs[3], regs[4], regs[5]
    if r3 == alvo:
        print("stop %3d r3=%08X r4=%08X r5=%08X" % (i + 1, r3, r4, r5), flush=True)
        seen += 1
        if seen >= 12:
            break
print("vistos:", seen, flush=True)
print("delete:", cmd("z0,802337a0,0"), flush=True)
s.close()
