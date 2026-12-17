# -*- coding: utf-8 -*-
"""Lista todas as chamadas (bl / virtuais) nos metodos de init da vtable."""
import glob
import re

BASE = r"01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/"
ALVOS = {"FUN_8014FC74", "FUN_800B2B40", "FUN_800B31A0", "FUN_800B1AD8",
         "FUN_800B1434", "FUN_800B1A2C", "FUN_800B2E68", "FUN_800B04C4",
         "FUN_800AFFF8", "FUN_800B50CC", "FUN_8007DF64", "FUN_80070E18",
         "FUN_800B0000", "FUN_8005A80C", "FUN_800B2508"}

for f in sorted(glob.glob(BASE + "decomp_*.c")):
    lines = open(f, encoding="utf-8", errors="replace").read().split("\n")
    cur = None
    ini = None
    for i, l in enumerate(lines, 1):
        m = re.match(r"// ===== ([0-9a-f]+) (FUN_\w+) =====", l)
        if m:
            if cur in ALVOS:
                corpo = lines[ini - 1:i - 1]
                calls = [(j + ini, x.strip()[:110]) for j, x in enumerate(corpo)
                         if ("code **" in x or re.search(r"\bbl\b|\bbctrl\b", x))]
                if calls:
                    print("== %s (%s)" % (cur, f.split("\\")[-1]))
                    for ln, t in calls:
                        print("   %d: %s" % (ln, t))
            cur = m.group(2)
            ini = i
