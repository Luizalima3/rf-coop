"""O jogo está PAUSADO (breakpoint GDB em 0x8005a8e4 do script anterior ficou
ativo!). Reconectar ao stub e remover o breakpoint + continuar."""
import socket


def checksum(dados: str) -> int:
    return sum(dados.encode("ascii")) & 0xFF


def enviar(sock, cmd: str, timeout=30.0) -> str:
    sock.settimeout(timeout)
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(pkt)
    try:
        sock.recv(1)
    except socket.timeout:
        pass
    dados = b""
    while True:
        c = sock.recv(1)
        if not c:
            break
        if c == b"$":
            dados = b""
        elif c == b"#":
            sock.recv(2)
            sock.sendall(b"+")
            break
        else:
            dados += c
    return dados.decode("ascii", "replace")


s = socket.create_connection(("localhost", 9090), timeout=10)
print("status:", enviar(s, "?", 5)[:100])
print("remover bp:", enviar(s, "z0,8005a8e4,4"))
print("continuar:", enviar(s, "c", 5))
s.close()
