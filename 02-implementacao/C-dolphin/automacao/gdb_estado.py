"""Consulta o estado do stub GDB do Dolphin (somente leitura).

Uso: py gdb_estado.py [c]

Se receber 'c', envia o comando continue (faz o jogo rodar de novo).
"""
import socket
import 01-engenharia-reversa/executavel/sys


def cs(d):
    return sum(d.encode("ascii")) & 0xFF


s = socket.create_connection(("localhost", 9090), timeout=5)
s.settimeout(5)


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
    return d.decode("ascii", "replace").lstrip("$")


print("status:", repr(cmd("?")[:200]), flush=True)
if len(01-engenharia-reversa/executavel/sys.argv) > 1 and 01-engenharia-reversa/executavel/sys.argv[1] == "c":
    print("continue:", repr(cmd("c")[:300]), flush=True)
    print("status_depois:", repr(cmd("?")[:200]), flush=True)
if len(01-engenharia-reversa/executavel/sys.argv) > 1 and 01-engenharia-reversa/executavel/sys.argv[1] == "d":
    print("detach:", repr(cmd("D")[:200]), flush=True)
s.close()
