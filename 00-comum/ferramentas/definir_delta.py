"""Define delta do Raguna remoto: flag=1, passo=0, acumulador=delta."""
import os
import struct
import 01-engenharia-reversa/executavel/sys

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

delta = float(01-engenharia-reversa/executavel/sys.argv[1])
dme.hook()
dme.write_bytes(0x8040823C, struct.pack(">f", 0.0))   # passo
dme.write_bytes(0x80408238, struct.pack(">f", delta)) # acumulador
dme.write_bytes(0x80408230, struct.pack(">I", 1))     # flag
print("delta", delta, flush=True)
