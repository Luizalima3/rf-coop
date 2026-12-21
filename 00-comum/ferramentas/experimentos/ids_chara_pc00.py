import re

p = '99-referencias/ferramentas/Rune-Factory-Frontier-Tools/src/bin_dat/constants.py'
txt = open(p, encoding='utf-8', errors='replace').read()
pat = re.compile(r"(\d+):\s*'Chara/([^']*)',")
for m in pat.finditer(txt):
    i = int(m.group(1))
    if i < 40:
        print(i, m.group(2))
import re

p = '99-referencias/ferramentas/Rune-Factory-Frontier-Tools/src/bin_dat/constants.py'
txt = open(p, encoding='utf-8', errors='replace').read()
pat = re.compile(r"(\d+):\s*'Chara/(PC07[^']*|PC05[^']*|NPC_GOODS[^']*)',")
for m in pat.finditer(txt):
    print(m.group(1), m.group(2))
import re

p = '99-referencias/ferramentas/Rune-Factory-Frontier-Tools/src/bin_dat/constants.py'
txt = open(p, encoding='utf-8', errors='replace').read()
pat = re.compile(r"(\d+):\s*'Chara/([^']*)',")
for m in pat.finditer(txt):
    i = int(m.group(1))
    if i in (10, 12, 13, 14, 15, 25, 33, 51, 52, 53, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76):
        print(i, m.group(2))
