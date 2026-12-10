"""GDB stub: conecta, lê um registro e envia 'c' continuamente até frame avançar."""
import socket, time, struct
import dolphin_memory_engine as dme

FR = 0x80570FF4
def frame(): return struct.unpack('>I', dme.read_bytes(FR,4))[0]

try:
    s = socket.create_connection(('127.0.0.1', 9090), timeout=5)
    print("gdb conectado")
except Exception as e:
    print("gdb não disponível:", e); time.sleep(5); exit(1)

# handshake GDB: primeiro pacote + ack
def rd():
    try: return s.recv(1024)
    except: return b""

# enviar continue em loop até frame avançar
for i in range(10):
    s.sendall(b"+$c#63")
    time.sleep(2)
    d = rd()
    a = frame(); time.sleep(3); b = frame()
    print(f"tentativa {i}: reply={d[:40]} frame {a:#x}->{b:#x} delta={b-a}")
    if b - a > 0:
        print("CORE RETOMADO ✅"); break
s.close()
