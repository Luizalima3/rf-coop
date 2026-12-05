"""Compila hook_epilogo_80233864_v4.s -> 02-implementacao/B-modernegekko/binarios/hook_v4.bin.

Nao sobrescreve binarios anteriores (v1, v2, v3).
"""
import subprocess
import 01-engenharia-reversa/executavel/sys
import hashlib
from pathlib import Path

AQUI = Path(__file__).resolve().parent
S = AQUI / "hook_epilogo_80233864_v4.s"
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

OBJ = OUT / "hook_v4.o"
r = subprocess.run([str(AS), "-mbig", str(S), "-o", str(OBJ)],
                   capture_output=True, text=True)
print("as rc:", r.returncode)
if r.stderr.strip():
    print("as stderr:", r.stderr.strip())
if r.returncode != 0:
    01-engenharia-reversa/executavel/sys.exit(1)

BIN = OUT / "hook_v4.bin"
r = subprocess.run([str(OBJCOPY), "-O", "binary", "--only-section=.text",
                    str(OBJ), str(BIN)], capture_output=True, text=True)
print("objcopy rc:", r.returncode)
if r.stderr.strip():
    print("objcopy stderr:", r.stderr.strip())

size = BIN.stat().st_size if BIN.is_file() else 0
data = BIN.read_bytes() if BIN.is_file() else b""
sha = hashlib.sha256(data).hexdigest()

print("bin:", size, "bytes")
print("sha256:", sha)
print("origem:", S)
print("destino:", BIN)
print("retorno: blr (instrucao original de 0x80233868 executada no epilogo da cave)")
print("branches: bne epilogo (destino relativo dentro da cave)")
print("registradores usados: r0, r11, r12, f0, f12, f13")
print("memoria stack necessaria: offsets 24,28,32,36 dentro do frame 0x40 do chamador")
