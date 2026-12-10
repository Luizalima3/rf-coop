"""Envia comando GDB 'continue' bruto à porta 9090 (várias variantes)."""
import socket, time, sys

def send(cmds):
    try:
        s = socket.create_connection(("127.0.0.1", 9090), timeout=5)
        for c in cmds:
            s.sendall(c.encode() + b"\n")
            time.sleep(0.4)
            try:
                d = s.recv(256)
                print(f"  << {d[:80]}")
            except Exception:
                pass
        s.close()
        return True
    except Exception as e:
        print(f"erro: {e}")
        return False

print("variantes de 'continue' GDB:")
send(["+$c#63", "+$c#63", "c", "+$c#63"])
print("fechado.")
