"""Cave validation 0x80408A00 + espaço para módulo (836 bytes).
Verifica: (1) bytes atuais são zeros/padrão livre? (2) região 0x80408A00..0x80408D44
(3) proximidade com mailbox P2 0x80408280 (distância) e outras caves conhecidas.
"""
import struct, sys, os
os.environ["PYTHONIOENCODING"] = "utf-8"
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import dolphin_memory_engine as dme

START = 0x80408A00
NEED  = 836
END   = START + NEED

dme.hook()
if not dme.is_hooked(): print("sem hook"); sys.exit(1)

d = bytes(dme.read_bytes(START, NEED))
nz = [(i, b) for i, b in enumerate(d) if b != 0]
print(f"=== CAVE 0x{START:08X}..0x{END:08X} ({NEED} bytes) ===")
print(f"bytes não-zero: {len(nz)}")
if nz:
    print("primeiros não-zero (offset, valor):", [(hex(o), hex(b)) for o, b in nz[:16]])
    # padrão?
    uniq = set(d)
    print("valores únicos:", len(uniq), "->", sorted(uniq)[:16])
else:
    print("REGIÃO LIVRE (tudo zero) ✅")

# contexto: vizinhança conhecida
print()
print("Mapa vizinho:")
print("  0x80408280 mailbox P2  (distância -0x780)")
print("  0x804082F0 dispatcher v2.3 (distância -0x710)")
print(f"  0x{START:08X} início cave candidata")
print("  0x80408A00+836 = 0x80408D44 (fim)")
print("  0x80409xxx legacy obsoleta — não usar")

# leitura de segurança: o que há em 0x80408D00..D44 (depois do módulo)?
tail = bytes(dme.read_bytes(END, 0x40))
print(f"\ntail após módulo (0x{END:08X}+0x40): {tail[:32].hex()}...")
