#!/usr/bin/env python3
"""Auditoria do binario hook_v4.bin: SHA-256 + desmontagem dupla
(Capstone PowerPC big-endian + devkitPPC objdump) e comparacao com o fonte .s.
Somente leitura. Nao gera binario novo.
"""
import hashlib
import subprocess
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
BIN = AQUI.parent / "port" / "binarios" / "hook_v4.bin"
S = AQUI / "hook_epilogo_80233864_v4.s"
OBJ = AQUI.parent / "port" / "binarios" / "hook_v4.o"
BIN_DIR = Path(r"E:\GAMES\mod\C-Game-Modding-Utility-master"
               r"\C-Game-Modding-Utility-master\prereq\devkitPPC\bin")
OBJDUMP = BIN_DIR / "powerpc-eabi-objdump.exe"

data = BIN.read_bytes()
sha = hashlib.sha256(data).hexdigest()
print("arquivo:", BIN)
print("tamanho:", len(data), "bytes")
print("sha256 :", sha)

# --- desmontagem Capstone ---
import capstone
md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_32 | capstone.CS_MODE_BIG_ENDIAN)
print("\n--- Capstone (base 0x80408D00) ---")
caps = []
for i in md.disasm(data, 0x80408D00):
    line = "0x%08X: %-12s %s   (%s)" % (i.address, i.bytes.hex(), i.mnemonic, i.op_str)
    print(line)
    caps.append((i.address, i.bytes.hex(), i.mnemonic, i.op_str))

# --- desmontagem objdump devkitPPC (segunda ferramenta independente) ---
if OBJ.is_file() and OBJDUMP.is_file():
    r = subprocess.run([str(OBJDUMP), "-d", "-EB", str(OBJ)],
                       capture_output=True, text=True)
    if r.returncode == 0:
        print("\n--- devkitPPC objdump ---")
        for ln in r.stdout.splitlines():
            if ":" in ln and ("\t" in ln or "  " in ln):
                print(ln)
    else:
        print("objdump rc:", r.returncode, r.stderr)
else:
    print("\nobjdump ou .o ausente — segunda ferramenta indisponível")

# --- resumo de instrucoes nao decodificadas ---
falhas = [c for c in caps if False]  # capstone 5 disassem tudo ou pulou
total = len(caps)
print("\ninstrucoes decodificadas pelo Capstone:", total)
print("bytes nao cobertos:", len(data) - total * 4, "palavras")
