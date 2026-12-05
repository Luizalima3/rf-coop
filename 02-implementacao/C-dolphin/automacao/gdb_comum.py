"""Helpers GDB RSP compartilhados."""
import socket

SOCK = None


def conectar(porta=9090):
    global SOCK
    SOCK = socket.create_connection(("localhost", porta), timeout=10)
    SOCK.settimeout(12)
    return SOCK


def cs(d):
    return sum(d.encode()) & 0xFF


def cmd(c):
    SOCK.sendall(("$%s#%02x" % (c, cs(c))).encode())
    while SOCK.recv(1) != b"+":
        pass
    d = b""
    while True:
        ch = SOCK.recv(1)
        if not ch:
            break
        if ch == b"$":
            d = b""
        elif ch == b"#":
            SOCK.recv(2)
            SOCK.sendall(b"+")
            return d.decode("ascii", "replace").lstrip("$")
        d += ch


def ler_regs():
    g = cmd("g").strip()
    return [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]


def fechar():
    if SOCK:
        SOCK.close()
