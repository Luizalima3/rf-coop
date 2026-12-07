import struct, time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
candidatos = [0x80570FF0, 0x80570FF4, 0x80570FF8, 0x80571000, 0x803BFF2C, 0x80003180]
snap = {a: u(a) for a in candidatos}
time.sleep(2)
for a in candidatos:
    now = u(a)
    dif = " DIFERENTE" if now != snap[a] else ""
    print(hex(a), snap[a], "->", now, dif)
