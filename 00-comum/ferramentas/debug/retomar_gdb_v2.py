"""Retoma o core via GDB stub (versão robusta — protocolo completo)."""
import socket
import time


def cs(dados: str) -> int:
    return sum(dados.encode("ascii")) & 0xFF


def enviar(sock, cmd: str, timeout=3.0) -> str:
    sock.settimeout(timeout)
    sock.sendall(("${}#{:02x}".format(cmd, cs(cmd))).encode())
    try:
        sock.recv(1)
    except Exception:
        pass
    dados = b""
    while True:
        try:
            c = sock.recv(1)
        except Exception:
            break
        if not c:
            break
        if c == 0x24:
            dados = b""
        elif c == 0x23:
            sock.recv(2)
            sock.sendall(b"+")
            break
        else:
            dados += c
    return dados.decode("ascii", "replace")


s = socket.create_connection(("localhost", 9090), timeout=10)
print("status:", enviar(s, "?", 5)[:60])
enviar(s, "c", 2)
s.close()
print("'c' enviado (completo)")
time.sleep(4)

import struct
import dolphin_memory_engine as d
d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f0 = u(0x80570FF4)
time.sleep(2)
f1 = u(0x80570FF4)
print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")
