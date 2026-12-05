"""Injeta o hook novo do Raguna (cave 0x80408000, hook 0x8006454C) no Dolphin
apontado por DME_DOLPHIN_PROCESS_NAME, com mailbox proprio em 0x80408240.

Também zera o mailbox novo. Nao toca no mailbox do receptor (0x80408200).
"""
import os
import struct

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

AQUI = os.path.dirname(__file__)
BIN = os.path.join(AQUI, "hook_slot7.bin")
CAVE = 0x80408000
HOOK = 0x8006454C
MB_NOVO = 0x80408240


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado.")
        return 1
    dados = open(BIN, "rb").read()
    dme.write_bytes(MB_NOVO, b"\x00" * 0x40)
    dme.write_bytes(CAVE, dados)
    dme.write_bytes(HOOK, (0x48000000 | ((CAVE - HOOK) & 0x03FFFFFF)).to_bytes(4, "big"))
    print("hook", dme.read_bytes(HOOK, 4).hex(), "bytes", len(dados), flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
