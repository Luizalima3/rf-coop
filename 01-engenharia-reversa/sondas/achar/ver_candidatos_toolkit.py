"""Le os candidatos de posicao que ja existiam no toolkit. Somente leitura."""
import struct

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

CANDIDATOS = [
    0x807B7FDC, 0x807B5E8C, 0x807B5D30, 0x807B6048, 0x807B5C88,
    0x807B5F70, 0x807B5EE0, 0x807B5E98, 0x807B5D3C, 0x807B6060,
    0x807B5C94, 0x807B5F7C, 0x807B5EA4, 0x807B6AC8, 0x807B6AD4,
    0x807B85CC, 0x80587AD8, 0x80621404, 0x8065A17C, 0x8062F7A0,
]

print("Endereco        +0        +4        +8       +C")
for e in CANDIDATOS:
    try:
        b = dme.read_bytes(e, 16)
        v = struct.unpack(">ffff", b)
        print(f"  {hex(e)} {v[0]:9.2f} {v[1]:9.2f} {v[2]:9.2f} {v[3]:9.2f}")
    except Exception as exc:
        print(f"  {hex(e)} erro {exc}")
