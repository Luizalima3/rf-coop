#!/usr/bin/env python3
"""E2 (somente leitura): 33 construtores + xrefs de 0x805711CC."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct, re
def root():
    p=Path(__file__).resolve().parent
    for _ in range(5):
        if (p/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists(): return p
        p=p.parent
R=root()
T=(R/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes(); B=0x800308A0
D5=(R/"01-engenharia-reversa/executavel/main_dol_extraido/data5.bin").read_bytes(); D5B=0x8034C400
md=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)
def u32d(a):
    k=a-D5B
    return struct.unpack(">I",D5[k:k+4])[0] if 0<=k<=len(D5)-4 else None
def ins(a):
    k=a-B
    if not(0<=k<=len(T)-4): return None
    for x in md.disasm(T[k:k+4],a): return x
    return None

print("="*76)
print("E2 — 33 OBJETOS: construtor, tamanho, alocador")
print("="*76)
tbl=0x803502D0
for i in range(33):
    blk=u32d(tbl+i*4)
    size=None; alloc=None; ctor=None
    for j in range(0,0x8C,4):
        x=ins(blk+j)
        if not x: continue
        if x.mnemonic=='li' and x.op_str.startswith('r4, '):
            try: size=int(x.op_str.split(', ')[1],0)
            except: pass
        if x.mnemonic=='bl':
            op=x.op_str
            if any(a in op for a in ('0x80040db8','0x80040cd8','0x80094e80')) and alloc is None:
                alloc=op
            elif j>=0x70 and ctor is None:
                ctor=op
    print(f"slot {i:2d}: bloco=0x{blk:08X} tam={hex(size) if size else '?':7s} alloc={alloc or '?':12s} ctor={ctor or '?':12s}")

print("\n"+"="*76)
print("E3 — XREFS de 0x805711CC no disassembly")
print("="*76)
p=R/"01-engenharia-reversa/executavel/main_dol_extraido/disassembly_powerpc.txt"
hits=[]
for line in p.open(encoding='utf-8',errors='replace'):
    if '805711cc' in line.lower() or '805711c8' in line.lower():
        hits.append(line.rstrip()[:110])
print(f"total linhas: {len(hits)}")
for h in hits[:45]: print(h)
