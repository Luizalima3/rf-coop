"""Prepara A (override) ou B (no-op) com o MESMO mailbox. Uso: preparar_ab.py override|noop"""
import os
import struct
import 01-engenharia-reversa/executavel/sys

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

BIN = os.environ.get("DOLPHIN_MOD_BINARY")
CAVE = 0x80408000
HOOK = 0x8006454C
ORIGINAL = bytes.fromhex("9421fda0")
BRANCH = (0x48000000 | ((CAVE - HOOK) & 0x03FFFFFF)).to_bytes(4, "big")
SLOT0 = 0x929E48E0
MB = 0x80408200

modo = 01-engenharia-reversa/executavel/sys.argv[1] if len(01-engenharia-reversa/executavel/sys.argv) > 1 else "noop"
if modo == "override" and not BIN:
    raise SystemExit("Defina DOLPHIN_MOD_BINARY para o binario do hook.")
dme.hook()

def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]

def bits(v):
    return struct.pack(">f", v)

x, y, z = f(SLOT0 + 0x84), f(SLOT0 + 0x88), f(SLOT0 + 0x8C)
alvo = (x + 40.0, y, z)
print("baseline", (round(x, 3), round(y, 3), round(z, 3)), flush=True)
print("alvo", tuple(round(v, 3) for v in alvo), flush=True)

dme.write_bytes(MB, bits(alvo[0]))
dme.write_bytes(MB + 4, bits(alvo[1]))
dme.write_bytes(MB + 8, bits(alvo[2]))
dme.write_bytes(MB + 0xC, b"\x00\x00\x00\x00")

if modo == "override":
    dados = open(BIN, "rb").read()
    dme.write_bytes(CAVE, dados)
    dme.write_bytes(HOOK, BRANCH)
else:
    dme.write_bytes(CAVE, b"\x00" * 192)
    dme.write_bytes(HOOK, ORIGINAL)

print("modo", modo, "hook", dme.read_bytes(HOOK, 4).hex(), "mailbox",
      [round(f(MB + i * 4), 3) for i in range(3)], flush=True)
