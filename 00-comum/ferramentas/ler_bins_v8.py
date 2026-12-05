"""Lê bins de memória já coletados (sem comandos novos)."""
import os, struct
from pathlib import Path
M = (Path(os.environ.get("LOCALAPPDATA", str(Path.home())))
     / "RFCoopMg" / "perfil-ab" / "automation" / "memory")
for n in ('f.bin','p0.bin','p1.bin','p7.bin','p7b.bin','p8.bin','cont.bin','pos.bin'):
    p = M/n
    if not p.is_file():
        print(n, "AUSENTE"); continue
    d = p.read_bytes()
    print(n, len(d), d.hex(" "),
          struct.unpack(">I", d)[0] if len(d)==4 else "",
          struct.unpack(">fff", d) if len(d)==12 else "")
