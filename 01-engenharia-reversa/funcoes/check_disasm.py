#!/usr/bin/env python3
import 01-engenharia-reversa/executavel/sys
01-engenharia-reversa/executavel/sys.path.insert(0, '00-comum/ferramentas')
from disasm import *

addresses = [
    0x800A4260,  # FUN_800A4260
    0x80072D2C,  # FUN_80072D2C
    0x8007DAE8,  # FUN_8007DAE8
    0x8006454C,  # FUN_8006454C
    0x80072D64,  # FUN_80072D64
    0x800A42D0,  # FUN_800A42D0
    0x800F35EC,  # após HOOK_800F35E8
]

for addr in addresses:
    print(f"0x{addr:08X}:")
    for i in range(5):
        offset = addr + i * 4
        m = mnemonic(offset)
        if m:
            op = operand_str(offset)
            print(f"  {offset:08X}: {m} {op}")
        else:
            print(f"  {offset:08X}: [no instruction]")
    print()