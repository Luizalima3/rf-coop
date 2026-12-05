"""Controle positivo + sonda na entrada de FUN_80031520.

Fase 1: Z0 em ReadAllControllerChannels (0x80043290) — 10 paradas.
Fase 2: Z0 em FUN_80031520 (0x80031520) — r3 por parada, mapeado ao pool.
"""
import struct
import time
from collections import Counter

POOL = 0x804863D8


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


def w(a):
    return int(cmd("m%X,4" % a).strip(), 16)


pool = [w(POOL + i * 4) for i in range(33)]
print("status:", cmd("?")[:100], flush=True)

# controle positivo
print("Z0 80043290:", cmd("Z0,80043290,0"), flush=True)
cp = 0
for _ in range(10):
    try:
        cmd("c")
    except Exception:
        break
    cp += 1
print("controle positivo: %d paradas em ReadAllControllerChannels" % cp, flush=True)
print("delete:", cmd("z0,80043290,0"), flush=True)

# sonda
print("Z0 80031520:", cmd("Z0,80031520,0"), flush=True)
pares = Counter()
total = 0
t0 = time.time()
for _ in range(800):
    try:
        cmd("c")
    except Exception as e:
        print("fim:", type(e).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    pares[(regs[3], regs[4])] += 1
    total += 1
    if total >= 700:
        break

print("\nparadas: %d em %.1f s" % (total, time.time() - t0), flush=True)
print("r3(destino) / r4(origem) -> slot: contagem", flush=True)
for (r3, r4), n in pares.most_common():
    slots = [i for i, p in enumerate(pool) if p + 0x40 == r4]
    if slots:
        print("  >>> r3=%08X r4=%08X SLOT=%s  %d" % (r3, r4, slots, n), flush=True)
print("\npares com r4 = slot+0x40: %d" %
      sum(n for (_, r4), n in pares.items() if any(p and p + 0x40 == r4 for p in pool)), flush=True)
print("delete:", cmd("z0,80031520,0"), flush=True)
s.close()
