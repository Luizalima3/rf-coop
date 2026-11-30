"""Injecao manual via DME do stub de draw_hook.bin (diagnostico)."""
import os

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

BIN = r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files\rf_frame_hook.bin"
CAVE = 0x80408000
HOOK = 0x80031520

dme.hook()
dados = open(BIN, "rb").read()
print("tamanho stub", len(dados), flush=True)
print("antes:", dme.read_bytes(HOOK, 4).hex(), dme.read_bytes(CAVE, 4).hex(), flush=True)
dme.write_bytes(CAVE, dados)
dme.write_bytes(HOOK, bytes.fromhex("483d6ae0"))
print("depois:", dme.read_bytes(HOOK, 4).hex(), dme.read_bytes(CAVE, 8).hex(), flush=True)
