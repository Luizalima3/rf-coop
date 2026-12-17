# -*- coding: utf-8 -*-
"""Dump da vtable do Player 0x80366250 e resolucao dos slots de init.

Leitura read-only via dolphin_memory_engine (Dolphin rodando).
Saida: 00-comum/evidencias/gate_p1/vtable_player_80366250.json
"""
import json
import struct
import sys
from datetime import datetime
from pathlib import Path

import dolphin_memory_engine as d

VT = 0x80366250
TAM = 0x1F8
SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "gate_p1"

# slots chamados durante a inicializacao (FUN_800AFB38 e cadeia)
SLOTS_INIT = [0x2C, 0x38, 0x48, 0x54, 0xC0, 0xC4, 0x140, 0x144, 0x19C,
              0x1B8, 0x1EC]

# nomes resolvidos do decomp (origem: relatorio da sessao 17/12)
NOMES = {
    0x008: "FUN_800E41CC",
    0x00C: "FUN_800B3C44", 0x010: "FUN_800B5F28", 0x014: "FUN_800B62F8",
    0x018: "FUN_800B29B0", 0x01C: "FUN_800661E8", 0x020: "FUN_800555DC",
    0x024: "FUN_800B5010", 0x028: "FUN_800555B4", 0x02C: "FUN_800B0000",
    0x030: "FUN_80055B48", 0x034: "FUN_80070D58", 0x038: "FUN_80070E18",
    0x03C: "FUN_80071134", 0x040: "FUN_80071038", 0x044: "FUN_80070ED8",
    0x048: "FUN_8007DF64", 0x04C: "FUN_800B62F4", 0x050: "FUN_800B5018",
    0x054: "FUN_800B50CC", 0x058: "FUN_800B3FD8", 0x05C: "FUN_80062984",
    0x060: "FUN_8006298C", 0x064: "FUN_800B0008", 0x068: "FUN_800AEA44",
    0x06C: "FUN_800B24B0", 0x070: "FUN_8005BDF8", 0x074: "FUN_8014FDD4",
    0x078: "FUN_800AFAB0", 0x07C: "FUN_800B366C", 0x080: "FUN_80064F98",
    0x084: "FUN_800661E4", 0x088: "FUN_80080250", 0x08C: "FUN_80064D84",
    0x090: "FUN_80065070", 0x094: "FUN_800661DC", 0x098: "FUN_800661D8",
    0x09C: "FUN_8006513C", 0x0A0: "FUN_800661D4", 0x0A4: "FUN_800661CC",
    0x0A8: "FUN_800661C8", 0x0AC: "FUN_800661C0", 0x0B0: "FUN_80065140",
    0x0B4: "FUN_8007F164", 0x0B8: "FUN_800B2674", 0x0BC: "FUN_8007F21C",
    0x0C0: "FUN_800AFB38", 0x0C4: "FUN_8007E210", 0x0C8: "FUN_800B03B8",
    0x0CC: "FUN_800B6610", 0x0D0: "FUN_800B65F4", 0x0D4: "FUN_80075428",
    0x0D8: "FUN_8008047C", 0x0DC: "FUN_800B65BC", 0x0E0: "FUN_800B6584",
    0x0E4: "FUN_8007F6C0", 0x0E8: "FUN_8007F6F0", 0x0EC: "FUN_800B42DC",
    0x0F0: "FUN_800B657C", 0x0F4: "FUN_800B6574", 0x0F8: "FUN_800B656C",
    0x0FC: "FUN_800B6564", 0x100: "FUN_800B13C4", 0x104: "FUN_800B6548",
    0x108: "FUN_800B13E0", 0x10C: "FUN_800B652C", 0x110: "FUN_800B13FC",
    0x114: "FUN_800B6510", 0x118: "FUN_800B1418", 0x11C: "FUN_800B64F4",
    0x120: "FUN_800B13A8", 0x124: "FUN_800B64D8", 0x128: "FUN_800B138C",
    0x12C: "FUN_800B3AEC", 0x130: "FUN_800B3A9C", 0x134: "FUN_800B3B3C",
    0x138: "FUN_800B0264", 0x13C: "FUN_800B64D0", 0x140: "FUN_8005A80C",
    0x144: "FUN_800B2508", 0x148: "FUN_800B2724", 0x14C: "FUN_800B647C",
    0x150: "FUN_800B6478", 0x154: "FUN_800B3E64", 0x158: "FUN_800B6480",
    0x15C: "FUN_8007F8D4", 0x160: "FUN_8007F96C", 0x164: "FUN_800B2FF4",
    0x168: "FUN_8007FA00", 0x16C: "FUN_8007F964", 0x170: "FUN_800B4428",
    0x174: "FUN_8007F70C", 0x178: "FUN_800B2638", 0x17C: "FUN_800B2634",
    0x180: "FUN_800803A4", 0x184: "FUN_8007FF6C", 0x188: "FUN_8007FFF0",
    0x18C: "FUN_80080018", 0x190: "FUN_800B3F68", 0x194: "FUN_800B6640",
    0x198: "FUN_800B662C", 0x19C: "FUN_800AFFF8", 0x1A0: "FUN_800B25BC",
    0x1A4: "FUN_800AF9C8", 0x1A8: "FUN_800AFA44", 0x1AC: "FUN_800AFAAC",
    0x1B0: "FUN_800B2484", 0x1B4: "FUN_80150124", 0x1B8: "FUN_800B04C4",
    0x1BC: "FUN_800B0500", 0x1C0: "FUN_800B053C", 0x1C4: "FUN_800B0578",
    0x1C8: "FUN_800B05B4", 0x1CC: "FUN_800B05F0", 0x1D0: "FUN_800B062C",
    0x1D4: "FUN_800B0668", 0x1D8: "FUN_800B06A4", 0x1DC: "FUN_800B06E0",
    0x1E0: "FUN_800B64C8", 0x1E4: "FUN_800B52D8", 0x1E8: "FUN_800B3664",
    0x1EC: "FUN_8014FC74", 0x1F0: "FUN_800B64C0", 0x1F4: "FUN_8014FD18",
}


def main():
    d.hook()
    raw = d.read_bytes(VT, TAM)
    entradas = []
    for off in range(0, TAM, 4):
        val = struct.unpack(">I", raw[off:off + 4])[0]
        e = {
            "offset": "0x%03X" % off,
            "entrada_hex": "0x%08X" % (VT + off),
            "destino": "0x%08X" % val,
            "nome": NOMES.get(off),
            "codigo_valido": bool(0x80003100 <= val < 0x815FFFF4 and val % 4 == 0),
        }
        entradas.append(e)
        marc = " <== INIT" if off in SLOTS_INIT else ""
        print("%s -> %s %s%s" % (e["offset"], e["destino"],
                                 e["nome"] or "?", marc))
    slot = {e["offset"]: e for e in entradas}
    print("\n=== RESUMO DOS SLOTS DE INIT ===")
    for s in SLOTS_INIT:
        e = slot["0x%03X" % s]
        print("+%s = %s (%s)" % (e["offset"], e["destino"], e["nome"] or "?"))
    SAIDA.mkdir(parents=True, exist_ok=True)
    arq = SAIDA / ("vtable_player_80366250_%s.json"
                   % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps({
        "vtable": hex(VT), "tamanho": hex(TAM),
        "fonte": "dolphin_memory_engine read_bytes (RAM viva, read-only)",
        "slots_init": ["0x%03X" % s for s in SLOTS_INIT],
        "entradas": entradas}, indent=1), encoding="utf-8")
    print("evidencia:", arq)


if __name__ == "__main__":
    main()
