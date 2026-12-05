#!/usr/bin/env python3
"""Experimento E1 (somente leitura): reconstruir a tabela de dispatch dos 33 objetos.

Lê PTR_LAB_803502d0 de data5.bin e desmonta cada bloco para extrair
alocador, tamanho e construtor. Nenhuma escrita.
"""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct

def root():
    p=Path(__file__).resolve().parent
    for _ in range(5):
        if (p/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists(): return p
        p=p.parent
R=root()
D5=(R/"01-engenharia-reversa/executavel/main_dol_extraido/data5.bin").read_bytes()
T1=(R/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes()
D5B=0x8034C400
T1B=0x800308A0

md=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)

def u32data(a):
    k=a-D5B
    if k<0 or k+4>len(D5): return None
    return struct.unpack(">I",D5[k:k+4])[0]

def ins(a):
    k=a-T1B
    if k<0 or k+4>len(T1): return None
    for x in md.disasm(T1[k:k+4],a): return x
    return None

TABLE=0x803502D0
print("="*78)
print("EXPERIMENTO E1 — Tabela de dispatch dos 33 objetos (PTR_LAB_803502d0)")
print("Somente leitura de data5.bin e text1.bin. Nenhuma escrita.")
print("="*78)

blocos=[]
for i in range(33):
    ptr=u32data(TABLE+i*4)
    blocos.append(ptr)

seen={}
for i,ptr in enumerate(blocos):
    if ptr is None or not (T1B<=ptr<T1B+len(T1)):
        print(f"{i:2d}: alvo inválido {ptr}")
        continue
    key=ptr
    if key not in seen:
        size=None; alloc=None; ctor=None; ctor2=None; first=[]
        for j in range(28):
            x=ins(ptr+j*4)
            if x is None: break
            if j<8:
                first.append(f"{x.mnemonic} {x.op_str}")
            if x.mnemonic=='li' and x.op_str.startswith('r4, '):
                try: size=int(x.op_str.split(', ')[1],0)
                except: pass
            if x.mnemonic=='bl' and alloc is None:
                a=x.op_str
                if '0x80040db8' in a or '0x80040cd8' in a or '0x80094e80' in a:
                    alloc=a.replace('0x','')
            if x.mnemonic=='bl' and alloc is not None and ctor is None:
                ctor=x.op_str.replace('0x','')
        seen[key]=(size,alloc,ctor,first[:4])
    s,a,c,f=seen[key]
    print(f"{i:2d}: bloco=0x{ptr:08X} size={hex(s) if s else '?':8s} alloc={a or '?':10s} ctor={c or '?':10s}")

print("\n--- Blocos únicos ---")
for ptr,(s,a,c,f) in seen.items():
    print(f"0x{ptr:08X}: size={hex(s) if s else '?'} alloc={a} ctor={c}")
    print("    "+" | ".join(f))
