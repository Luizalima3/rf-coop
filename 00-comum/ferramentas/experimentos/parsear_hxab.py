"""Parse offline do HXAB0001 dentro de um .Mot (FBTI0001) - somente leitura.

Estrutura reconstruida do decomp:
    HXAB base:
      +0x08 contagem de entradas (0xC bytes)
      +0x0C base relativa das entradas
      +0x10 tabela de indices (0x14 bytes por entrada)
    entrada (0xC):
      byte[0..2] tipos das 3 referencias tipadas; +3 = numero de registros
      +0x04/+0x08/+0x0C offsets relativos
      +0x10 offset relativo dos registros (stride 0x18)
    registro (0x18):
      byte[+2] = tipo, byte[+3] = categoria (seleciona avaliador em FUN_80034A78)

Uso:
    python parsear_hxab.py <MS00_0.Mot> [--max-anims N]
"""
from __future__ import annotations

import argparse
import struct
from collections import Counter
from pathlib import Path


def u32(b, off):
    if off < 0 or off + 4 > len(b):
        return None
    return struct.unpack_from(">I", b, off)[0]


def s32(v):
    return None if v is None else (v - 0x100000000 if v & 0x80000000 else v)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("arquivo", type=Path)
    p.add_argument("--max-anims", type=int, default=0)
    a = p.parse_args(argv)
    b = a.arquivo.read_bytes()
    if b[:8] != b"FBTI0001":
        print("nao e FBTI0001:", b[:8])
        return 1
    n = u32(b, 8)
    entradas = []
    for i in range(n):
        tam, off = u32(b, 0x10 + i * 8), u32(b, 0x18 + i * 8)
        entradas.append((tam, off))
    print(f"{a.arquivo.name}: {n} animacoes, entradas={[(hex(t), hex(o)) for t, o in entradas[:3]]}...")

    limite = a.max_anims or n
    for anim, (tam, off) in enumerate(entradas[:limite]):
        if b[off:off + 8] != b"HXAB0001":
            print(f"  anim {anim}: magic inesperado {b[off:off+8]!r}")
            continue
        contagem = u32(b, off + 0x08)
        base_rel = s32(u32(b, off + 0x0C))
        tab_rel = s32(u32(b, off + 0x10))
        if contagem is None or base_rel is None or tab_rel is None:
            print(f"  anim {anim}: cabecalho ilegivel")
            continue
        base = off + base_rel
        categorias = Counter()
        tipos_por_cat = {}
        entradas_lidas = 0
        for i in range(contagem):
            ent = base + i * 0xC
            if ent + 0xC > len(b):
                break
            entradas_lidas += 1
            tipos_ref = b[ent:ent + 3]
            n_reg = b[ent + 3]
            rec_rel = s32(u32(b, ent + 0x10))
            if rec_rel is None or n_reg == 0:
                continue
            rec_base = off + rec_rel
            for j in range(n_reg):
                rec = rec_base + j * 0x18
                if rec + 0x18 > len(b):
                    break
                tipo = b[rec + 2]
                cat = b[rec + 3]
                categorias[cat] += 1
                tipos_por_cat.setdefault(cat, Counter())[tipo] += 1
        resumo = {cat: dict(sorted(tipos.items())) for cat, tipos in sorted(tipos_por_cat.items())}
        print(f"  anim {anim}: trilhas={contagem} lidas={entradas_lidas} "
              f"registros_por_categoria={dict(sorted(categorias.items()))}")
        print(f"           tipos por categoria: {resumo}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
