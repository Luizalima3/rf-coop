"""Retoma os dois Dolphins via GDB e ajusta a flag de movimento."""
import os
import socket
import struct

import dolphin_memory_engine as dme


def cs(x):
    return sum(x.encode()) & 0xFF


def retomar(porta):
    s = socket.create_connection(("localhost", porta), timeout=10)
    s.settimeout(10)

    def cmd(c):
        s.sendall(("$%s#%02x" % (c, cs(c))).encode())
        while s.recv(1) != b"+":
            pass
        z = b""
        while True:
            ch = s.recv(1)
            if ch == b"$":
                z = b""
            elif ch == b"#":
                s.recv(2)
                s.sendall(b"+")
                return z.decode().lstrip("$")
            z += ch

    try:
        cmd("c")
    except Exception:
        pass
    s.close()
    print("porta", porta, "retomada", flush=True)


retomar(9090)
retomar(9091)

for nome, flag in (("Dolphin.exe", 1), ("Dolphin2.exe", 0)):
    os.environ["DME_DOLPHIN_PROCESS_NAME"] = nome
    dme.hook()
    dme.write_bytes(0x80408230, struct.pack(">I", flag))
    print(nome, "flag", flag, "frame",
          int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big"), flush=True)
