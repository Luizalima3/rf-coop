"""Injecao manual do stub de input (analogico X) em cave proprio."""
import os

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

BIN = os.path.join(os.path.dirname(__file__), "input_hook.bin")
CAVE, HOOK = 0x8040D000, 0x8003CE20
FLAG = 0x80408230

dme.hook()
dme.write_bytes(FLAG, b"\x00\x00\x00\x00")
dme.write_bytes(CAVE, open(BIN, "rb").read())
dme.write_bytes(HOOK, (0x48000000 | ((CAVE - HOOK) & 0x03FFFFFF)).to_bytes(4, "big"))
print("input hook", dme.read_bytes(HOOK, 4).hex(), "cave", dme.read_bytes(CAVE, 8).hex(), flush=True)
