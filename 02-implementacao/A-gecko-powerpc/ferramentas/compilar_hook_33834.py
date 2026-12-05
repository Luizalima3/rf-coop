"""Compila hook_80233834.s -> 02-implementacao/B-modernegekko/binarios/hook_33834.bin."""
import subprocess
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
S = AQUI / "hook_80233834.s"
OUT = AQUI.parent / "port" / "binarios"
OUT.mkdir(parents=True, exist_ok=True)
BIN_DIR = Path(r"E:\GAMES\mod\C-Game-Modding-Utility-master"
               r"\C-Game-Modding-Utility-master\prereq\devkitPPC\bin")

AS = BIN_DIR / "powerpc-eabi-as.exe"
OBJCOPY = BIN_DIR / "powerpc-eabi-objcopy.exe"
for p in (AS, OBJCOPY):
    if not p.is_file():
        print("ferramenta ausente:", p)
        01-engenharia-reversa/executavel/sys.exit(1)

OBJ = OUT / "hook_33834.o"
r = subprocess.run([str(AS), "-mbig", str(S), "-o", str(OBJ)],
                   capture_output=True, text=True)
print("as rc:", r.returncode, r.stderr.strip())
if r.returncode != 0:
    01-engenharia-reversa/executavel/sys.exit(1)
BIN = OUT / "hook_33834.bin"
r = subprocess.run([str(OBJCOPY), "-O", "binary", "--only-section=.text",
                    str(OBJ), str(BIN)], capture_output=True, text=True)
print("objcopy rc:", r.returncode, r.stderr.strip())
print("bin:", BIN.stat().st_size if BIN.is_file() else "NAO", "bytes")
