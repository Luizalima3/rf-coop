"""Converte registradores rN/fN/crN para numericos no 02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s.

Regra 2 do projeto: o assembler do C0mposer so aceita operandos numericos.
Mantem backup antes de sobrescrever. Nao mexe em comentarios nem rotulos.
"""
import re
import shutil

SRC = (r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master"
       r"\projects\rfcoop\asm\rf_frame_hook.s")
BAK = SRC + ".bak_registradores"

shutil.copy(SRC, BAK)

t = open(SRC, encoding="utf-8").read()
linhas = t.split("\n")
saida = []
for linha in linhas:
    if linha.lstrip().startswith("#") or linha.lstrip().startswith("."):
        saida.append(linha)
        continue
    l = linha
    # rotulos: nao tocar (terminam em ':')
    if re.match(r"^\s*[A-Za-z_][A-Za-z0-9_]*\s*:", l):
        saida.append(l)
        continue
    # cr0 -> 0 dentro de cmpwi/cmpw/fcmpu/blt/bne/beq (2o operando)
    l = re.sub(r"\bcr0\b", "0", l)
    # rN -> N e fN -> N (apenas em operandos, nao em simbolos)
    l = re.sub(r"(?<![A-Za-z0-9_])r([0-9]+)\b", r"\1", l)
    l = re.sub(r"(?<![A-Za-z0-9_])f([0-9]+)\b", r"\1", l)
    saida.append(l)
open(SRC, "w", encoding="utf-8", newline="\n").write("\n".join(saida))
print("convertido; backup em", BAK)
