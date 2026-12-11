import socket
import struct
import time

def checksum(d): return sum(d.encode()) & 0xFF

def send_packet(sock, cmd, timeout=10.0):
    sock.settimeout(timeout)
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(pkt)
    try: sock.recv(1)
    except Exception: pass
    dados = b""
    while True:
        c = sock.recv(1)
        if not c: break
        if c == b"$": dados = b""
        elif c == b"#": sock.recv(2); sock.sendall(b"+"); break
        else: dados += c
    return dados.decode("ascii", "replace")

def read_u32(sock, addr):
    resp = send_packet(sock, "m{:x},4".format(addr))
    if resp and len(resp) >= 8:
        return struct.unpack(">I", bytes.fromhex(resp))[0]
    return None

s = socket.create_connection(("localhost", 9090), timeout=10)
print("Resuming core...")
send_packet(s, "c", 2)
time.sleep(3)

frame = read_u32(s, 0x80570FF4)
print("Frame counter:", hex(frame) if frame else "FAIL")
s.close()