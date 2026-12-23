#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Gera as caves condicionais da estrategia B (despawn em modo 0 so no slot 5).

Estrategia B (T59/T73): no despawn nativo FUN_80073390, os dois call sites de
liberacao usam modo 1 (incondicional). As caves abaixo trocam o modo para 0
APENAS quando r28 (slot preservado; 0x800733C0: mr 28,3) == 5:

  0x80073440: bl FUN_80057C10  (L2+L1)
  0x8007345C: bl FUN_80058F78  (L3)

Para qualquer outro slot, r5 = 1 (comportamento original).

NAO instala nada. Gera binarios + as instrucoes de patch esperadas, e valida a
desmontagem com Capstone.
"""
from __future__ import annotations

import argparse
import struct
from pathlib import Path

CALL1 = 0x80073440
VOLTA1 = 0x80073444
ALVO1 = 0x80057C10
CALL2 = 0x8007345C
VOLTA2 = 0x80073460
ALVO2 = 0x80058F78

CAVE1_PADRAO = 0x8040D080
CAVE2_PADRAO = 0x8040D0C0


def _b(origem: int, destino: int) -> int:
    delta = destino - origem
    assert delta % 4 == 0 and -(1 << 25) <= delta < (1 << 25), (origem, destino)
    return 0x48000000 | (delta & 0x03FFFFFC)


def _bl(origem: int, destino: int) -> int:
    return _b(origem, destino) | 1


def cave(cave_base: int, alvo: int, volta: int) -> list[int]:
    """Monta as 7 instrucoes da cave condicional (slot em r28)."""
    # enderecos: base+0..0x18
    a = [cave_base + 4 * i for i in range(7)]
    return [
        0x2C1C0005,        # cmpwi r28, 5
        0x4082000C,        # bne   a[4]  (pula o li r5,0)
        0x38A00000,        # li    r5, 0   (modo 0 contado)
        0x48000008,        # b     a[5]  (pula o li r5,1)
        0x38A00001,        # li    r5, 1   (modo original)
        _bl(a[5], alvo),   # bl    FUN_original
        _b(a[6], volta),   # b     instrucao seguinte ao call site
    ]


def desmontar(palavras: list[int], base: int) -> list[str]:
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_BIG_ENDIAN)
    bruto = b"".join(struct.pack(">I", p) for p in palavras)
    return ["%08X: %s" % (i.address, i.mnemonic + " " + i.op_str)
            for i in md.disasm(bruto, base)]


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--cave1", type=lambda x: int(x, 0), default=CAVE1_PADRAO)
    p.add_argument("--cave2", type=lambda x: int(x, 0), default=CAVE2_PADRAO)
    p.add_argument("--saida", type=Path, default=Path("00-comum/evidencias/controller_v2"))
    a = p.parse_args(argv)

    a.saida.mkdir(parents=True, exist_ok=True)
    for nome, cave_base, alvo, volta, call in (
            ("despawn_modo0_1", a.cave1, ALVO1, VOLTA1, CALL1),
            ("despawn_modo0_2", a.cave2, ALVO2, VOLTA2, CALL2)):
        palavras = cave(cave_base, alvo, volta)
        binario = b"".join(struct.pack(">I", w) for w in palavras)
        (a.saida / (nome + ".bin")).write_bytes(binario)
        print("== %s em 0x%08X (%d B) ==" % (nome, cave_base, len(binario)))
        for linha in desmontar(palavras, cave_base):
            print("  " + linha)
        print("  patch no call site 0x%08X: 0x%08X -> 0x%08X" % (
            call, _bl(call, alvo), _bl(call, cave_base)))
    print("AVISO: somente geracao offline. NAO instalar no jogo sem autorizacao e")
    print("       sem a captura de validacao (REUTILIZACAO_SLOT5_COMPROVADA = False).")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())