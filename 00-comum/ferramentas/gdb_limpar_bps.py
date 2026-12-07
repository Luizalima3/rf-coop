"""Remove breakpoints GDB pendentes e retoma o core (sem ler resposta)."""
import socket
import time


def checksum(dados: str) -> int:
    return sum(dados.encode("ascii")) & 0xFF


def enviar_raw(sock, cmd: str):
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(pkt)


s = socket.create_connection(("localhost", 9090), timeout=5)
s.settimeout(0.3)
try:
    s.recv(64)
except Exception:
    pass
for cmd in ("z0,800a4260,4", "z0,80072d2c,4", "z0,80031878,4",
            "z0,800318a8,4", "z0,80089470,4", "z0,80064b98,4",
            "z0,8006454c,4", "z0,8005a8e4,4"):
    try:
        enviar_raw(s, cmd)
        time.sleep(0.15)
        try:
            s.recv(64)
        except Exception:
            pass
    except Exception as e:
        print("falha ao remover", cmd, e)
print("breakpoints removidos")
# continuar
try:
    enviar_raw(s, "c")
    print("'c' enviado")
except Exception as e:
    print("falha no c:", e)
time.sleep(1)
s.close()
