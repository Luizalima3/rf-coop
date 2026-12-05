"""Compila hook_31520.s com powerpc-eabi-as (do devkit do C0mposer) e
verifica o binario. Saida: 02-implementacao/B-modernegekko/binarios/hook_31520.bin.
"""
import subprocess
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
S = AQUI / "hook_31520.s"
OUT = AQUI.parent / "port" / "binarios"
OUT.mkdir(parents=True, exist_ok=True)
PROJ = Path(r"E:\GAMES\mod\C-Game-Modding-Utility-master"
            r"\C-Game-Modding-Utility-master\projects\rfcoop")
TOOLS = Path(r"E:\GAMES\mod\C-Game-Modding-Utility-master"
             r"\C-Game-Modding-Utility-master\prereq\devkitPPC\bin")

AS = None
for pat in ("powerpc-eabi-as.exe", "*-as.exe"):
    for cand in TOOLS.rglob(pat):
        AS = cand
        break
    if AS:
        break

if not AS:
    # tentar o do devkit baixado pelo poc
    poc = Path(r"C:\Users\JAN\.copilot\session-state\86067e19-7a6e-4092-acf5-"
               r"352b0455dcf5\files\rf-recomp-poc")
    for cand in poc.rglob("powerpc-eabi-as.exe"):
        AS = cand
        break

if not AS:
    print("assembler powerpc-eabi-as nao encontrado")
    01-engenharia-reversa/executavel/sys.exit(1)

print("AS =", AS)
OBJ = OUT / "hook_31520.o"
r = subprocess.run([str(AS), "-mbig", str(S), "-o", str(OBJ)],
                   capture_output=True, text=True)
print("rc:", r.returncode)
print(r.stdout)
print(r.stderr)
if r.returncode != 0:
    01-engenharia-reversa/executavel/sys.exit(1)

# extrair .text com objcopy
OBJCOPY = AS.with_name(AS.name.replace("-as.exe", "-objcopy.exe"))
if not OBJCOPY.exists():
    OBJCOPY = AS.with_name(AS.name.replace("as.exe", "objcopy.exe"))
print("OBJCOPY =", OBJCOPY)
BIN = OUT / "hook_31520.bin"
r = subprocess.run([str(OBJCOPY), "-O", "binary", "--only-section=.text",
                    str(OBJ), str(BIN)], capture_output=True, text=True)
print("objcopy rc:", r.returncode, r.stderr)
print("bin:", BIN.stat().st_size, "bytes" if BIN.exists() else "NAO EXISTE")
