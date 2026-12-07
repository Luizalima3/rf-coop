import struct
import dolphin_memory_engine as d

d.hook()
alvo = {0x92A05990, 0x92A0B318}
found = []
base = 0x92A00000
bloco = d.read_bytes(base, 0x100000)
for w in range(0, len(bloco) - 4, 4):
    val = struct.unpack(">I", bloco[w:w + 4])[0]
    if val in alvo:
        found.append((hex(base + w), hex(val)))
print("refs em 0x92a00000+1MB:")
for f in found[:30]:
    print("  ", f)
