import os,struct
from pathlib import Path
M=(Path(os.environ.get("LOCALAPPDATA",str(Path.home())))/"RFCoopMg"/"perfil-ab"/"automation"/"memory")
for n in ('p7.bin','cont.bin','base.bin','stride.bin'):
    p=M/n
    if p.is_file():
        d=p.read_bytes(); print(n,d.hex(' '),struct.unpack('>I',d)[0] if len(d)==4 else '')
    else: print(n,'AUSENTE')
