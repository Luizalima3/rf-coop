#!/usr/bin/env python3
"""Leitura SOMENTE LEITURA de memoria via GDB RSP do Dolphin (stub GDBPort).

Uso:
  python rsp_read.py 929ea3a0 128
"""
import socket
import 01-engenharia-reversa/executavel/sys


def checksum(s: str) -> int:
    return sum(s.encode("ascii")) & 0xFF


def send(sock, cmd: str) -> str:
    sock.sendall(f"${cmd}#{checksum(cmd):02x}".encode("ascii"))
    ack = sock.recv(1)
    data = b""
    while True:
        c = sock.recv(1)
        if not c:
            break
        if c == b"$":
            data = b""
        elif c == b"#":
            sock.recv(2)
            sock.sendall(b"+")
            break
        else:
            data += c
    return data.decode("ascii", "replace")


def main() -> None:
    addr = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x929EA3A0
    size = int(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 64
    s = socket.create_connection(("localhost", 9090), timeout=5)
    print("status:", send(s, "?")[:120])
    resp = send(s, f"m{addr:x},{size:x}")
    print("len:", len(resp))
    print(resp[:2000])
    s.close()


if __name__ == "__main__":
    main()
