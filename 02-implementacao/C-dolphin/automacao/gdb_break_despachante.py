"""Breakpoint em FUN_800318A8 para capturar param_1 (raiz da arvore)."""
import socket
import 01-engenharia-reversa/executavel/sys


def cs(d):
    return sum(d.encode()) & 0xFF


s = socket.create_connection(("localhost", 9090), timeout=10)
s.settimeout(12)


def cmd(c, espera=True):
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
print("Z0 800318a8:", cmd("Z0,800318a8,0"), flush=True)

alvo = 0x92A020C0 if len(01-engenharia-reversa/executavel/sys.argv) < 2 else int(01-engenharia-reversa/executavel/sys.argv[1], 16)
print("procurando param_1 =", hex(alvo), flush=True)

for i in range(80):
    try:
        parada = cmd("c")
    except Exception as exc:
        print("timeout", i, exc, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    r3 = regs[3] if len(regs) > 3 else 0
    sp = regs[1] if len(regs) > 1 else 0
    lr = 0
    if sp:
        try:
            lr = int(cmd("m%x,4" % (sp + 4)).strip(), 16)
        except Exception:
            pass
    print("stop %2d: PC=%08X r3=%08X %s LR=%08X" %
          (i + 1, 0x800318A8, r3, "<== RAGUNA" if r3 == alvo else "", lr), flush=True)
    if r3 == alvo:
        print("encontrado! registradores:", " ".join("%08X" % v for v in regs[:12]), flush=True)
        break
    try:
        cmd("s")
    except Exception:
        break

print("delete:", cmd("z0,800318a8,0"), flush=True)
s.close()
