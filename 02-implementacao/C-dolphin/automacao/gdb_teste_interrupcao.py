"""Teste: conecta, da continue assincrono, interrompe e mostra o PC."""
import socket
import 01-engenharia-reversa/executavel/sys
import time


def cs(d):
    return sum(d.encode()) & 0xFF


s = socket.create_connection(("localhost", 9090), timeout=10)
s.settimeout(10)


def read_packet():
    d = b""
    while True:
        ch = s.recv(1)
        if not ch:
            return d.decode("ascii", "replace")
        if ch == b"$":
            d = b""
        elif ch == b"#":
            s.recv(2)
            s.sendall(b"+")
            return d.decode("ascii", "replace")
        d += ch


def cmd(c):
    s.sendall(("$%s#%02x" % (c, cs(c))).encode())
    while s.recv(1) != b"+":
        pass
    return read_packet()


print("status:", cmd("?")[:150], flush=True)
# continue sem esperar resposta (o jogo vai rodar)
s.sendall(("$c#%02x" % cs("c")).encode())
while s.recv(1) != b"+":
    pass
print("continue enviado; dormindo 3 s", flush=True)
time.sleep(3)
# interrompe com 0x03 (Ctrl-C do GDB RSP)
s.sendall(b"\x03")
reply = read_packet()
print("parada por interrupcao:", reply[:250], flush=True)
print("detach:", cmd("D")[:100], flush=True)
s.close()
