import struct, time
import dolphin_memory_engine as dme
if not dme.is_hooked(): dme.hook()
def u(e): return struct.unpack(">I", dme.read_bytes(e,4))[0]
for e in (0x800000F8, 0x80570FF4):
    print("0x%08X amostras:" % e, [u(e) for _ in [0]] + [None])
vals = []
for i in range(6):
    vals.append((u(0x800000F8), u(0x80570FF4)))
    time.sleep(0.4)
print("amostras (ciclos, frame):", vals)
