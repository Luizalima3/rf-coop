"""Breakpoint em site de chamada — descobrir chamador de FUN_802337A0."""
import 01-engenharia-reversa/executavel/sys
import re


def cs(d):
    return sum(d.encode()) & 0xFF


endereco = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x8003115C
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
print("Z0 %08X:" % endereco, cmd("Z0,%X,0" % endereco), flush=True)
for i in range(15):
    try:
        cmd("c")
    except Exception as e:
        print("fim:", type(e).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    sp = regs[1] if len(regs) > 1 else 0
    lr = int(cmd("m%X,4" % (sp + 4)).strip(), 16) if sp else 0
    print("stop %2d PC=%08X r3=%08X r4=%08X r5=%08X LR=%08X" %
          (i + 1, endereco, regs[3], regs[4], regs[5], lr), flush=True)
print("delete:", cmd("z0,%X,0" % endereco), flush=True)
s.close()
