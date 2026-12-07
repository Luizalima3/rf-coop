#!/usr/bin/env python3
"""Equivalentes RFF de new TMario / load / push_back. Somente leitura."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
def root():
    p=Path(__file__).resolve().parent
    for _ in range(5):
        if (p/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists(): return p
        p=p.parent
D=(root()/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes(); B=0x800308A0
md=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)
def dump(a,n,tag):
    print(f"\n--- {tag} @ 0x{a:08X} ---")
    for i in range(n):
        k=a+i*4-B
        if k<0 or k+4>len(D): break
        for x in md.disasm(D[k:k+4],a+i*4):
            print(f"0x{x.address:08X}: {x.mnemonic:7s} {x.op_str}")
dump(0x800716F4,80,"FUN_800716F4 (aloca 33 objetos = new)")
dump(0x800622F8,50,"FUN_800622F8 (container visual)")
dump(0x8005854C,35,"FUN_8005854C (recurso HXMB chamado por 622F8)")
dump(0x80031268,40,"FUN_80031268 (cria no de cena)")
dump(0x80040040,3,"FUN_80040040 (escreve +0x70/+0x74)")
