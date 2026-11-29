"""Lista enderecos (0x80000000+off) cujo float32 big-endian mudou entre dumps MEM1.
2 dumps:  parado movendo        -> tudo que mudou
3 dumps:  parado parado2 movendo -> so o que ficou estavel parado e mudou ao andar (bem menos ruido)
Uso: python diff_floats.py d1.raw d2.raw [d3.raw] [--max 200]
"""
import math
import struct
import sys
from array import array

BASE = 0x80000000


def words(buf):
    a = array("I")
    a.frombytes(buf[: len(buf) // 4 * 4])
    if sys.byteorder == "little":
        a.byteswap()  # Wii e big-endian
    return a


def as_float(w):
    return struct.unpack(">f", struct.pack(">I", w))[0]


def diff(still, moved, still2=None, limit=200):
    out = []
    s2 = words(still2) if still2 else None
    for i, (x, y) in enumerate(zip(words(still), words(moved))):
        if x == y or (s2 is not None and s2[i] != x):
            continue
        fx, fy = as_float(x), as_float(y)
        # shortcut: faixa 1e-3..1e5 e filtro grosso, so o modo de 3 dumps aperta de verdade
        if all(math.isfinite(f) and 1e-3 < abs(f) < 1e5 for f in (fx, fy)):
            out.append((BASE + i * 4, fx, fy))
            if len(out) >= limit:
                break
    return out


def _check():
    a, b, c = bytearray(16), bytearray(16), bytearray(16)
    for buf, v in ((a, 1.0), (b, 1.0), (c, 2.0)):
        buf[8:12] = struct.pack(">f", v)
    c[0:4] = struct.pack(">f", 5.0)  # ruido: so muda em c, mas a!=b abaixo
    b[0:4] = struct.pack(">f", 9.0)  # instavel parado -> deve ser descartado
    assert diff(bytes(a), bytes(c), bytes(b)) == [(BASE + 8, 1.0, 2.0)]


_check()

if __name__ == "__main__":
    args = [p for p in sys.argv[1:] if not p.startswith("--")]
    limit = int(sys.argv[sys.argv.index("--max") + 1]) if "--max" in sys.argv else 200
    if "--max" in sys.argv:
        args.remove(sys.argv[sys.argv.index("--max") + 1])
    bufs = [open(p, "rb").read() for p in args]
    if len(bufs) == 2:
        res = diff(bufs[0], bufs[1], limit=limit)
    elif len(bufs) == 3:
        res = diff(bufs[0], bufs[2], bufs[1], limit)
    else:
        sys.exit(__doc__)
    for addr, fx, fy in res:
        print(f"{addr:08X}  {fx:12.4f} -> {fy:12.4f}")
