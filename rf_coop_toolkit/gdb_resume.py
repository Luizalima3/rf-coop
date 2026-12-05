"""Conecta ao GDB stub e envia 'c' (continue) — retoma o core pausado.
O stub não responde ao 'c' enquanto o core roda; ignorar timeout."""
import socket


def checksum(dados: str) -> int:
    return sum(dados.encode("ascii")) & 0xFF


def enviar(sock, cmd: str, timeout=3.0) -> str:
    sock.settimeout(timeout)
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(pkt)
    try:
        sock.recv(1)
    except (socket.timeout, OSError):
        pass
    dados = b""
    while True:
        try:
            c = sock.recv(1)
        except (socket.timeout, OSError):
            break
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


try:
    s = socket.create_connection(("localhost", 9090), timeout=10)
    print("status:", enviar(s, "?", 5)[:100])
    enviar(s, "c", 2)   # não espera resposta
    print("'c' enviado (core retomado)")
    s.close()
except Exception as e:
    print(f"ERRO: {e}")
