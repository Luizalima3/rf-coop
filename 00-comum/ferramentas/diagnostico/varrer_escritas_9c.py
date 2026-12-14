#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Varre stores D-form que atingem o campo +0x9C em todas as secoes .text de um DOL.

A ferramenta e deliberadamente conservadora: classifica uma copia somente quando
uma leitura lwz em +0x9C chega ao registrador fonte sem uma redefinicao reconhecida
no mesmo bloco linear. Registradores-base diferentes NAO provam objetos diferentes.
Stores indexados e copias por memcpy continuam sendo casos dinamicos para revisao.

Uso:
  python varrer_escritas_9c.py --dol sys/main.dol --symbols config/symbols.txt --out saida.json
  python varrer_escritas_9c.py --raw-text text1.bin --base-address 0x800308A0 --out saida.json
"""
from __future__ import annotations

import argparse
import bisect
import hashlib
import json
import re
import struct
import sys
from dataclasses import dataclass
from pathlib import Path
from typing import Any

DOL_HEADER_SIZE = 0x100
FIELD_OFFSET = 0x9C
FIELD_SIZE = 4

# D-form stores. The width is used to detect partial writes overlapping [0x9C, 0xA0).
STORE_WIDTHS = {
    36: ("stw", 4), 37: ("stwu", 4),
    38: ("stb", 1), 39: ("stbu", 1),
    44: ("sth", 2), 45: ("sthu", 2),
    47: ("stmw", None),
    52: ("stfs", 4), 53: ("stfsu", 4),
    54: ("stfd", 8), 55: ("stfdu", 8),
}
INDEXED_STORE_XO = {
    150, 151, 183, 214, 215, 247, 407, 439, 663, 695, 727, 759,
    661, 662, 918, 983, 150, 151, 215, 247,
}

@dataclass(frozen=True)
class TextSection:
    index: int
    file_offset: int
    address: int
    size: int
    data: bytes


def _u32(data: bytes, off: int) -> int:
    return struct.unpack_from(">I", data, off)[0]


def parse_dol_text_sections(data: bytes) -> list[TextSection]:
    if len(data) < DOL_HEADER_SIZE:
        raise ValueError(f"DOL menor que o cabecalho ({len(data)} < {DOL_HEADER_SIZE})")
    sections: list[TextSection] = []
    file_ranges: list[tuple[int, int, int]] = []
    for i in range(7):
        file_off = _u32(data, 0x00 + i * 4)
        address = _u32(data, 0x48 + i * 4)
        size = _u32(data, 0x90 + i * 4)
        if file_off == address == size == 0:
            continue
        if size == 0:
            continue
        if file_off < DOL_HEADER_SIZE:
            raise ValueError(f"secao .text[{i}] com offset invalido: 0x{file_off:X}")
        if file_off % 4 or address % 4 or size % 4:
            raise ValueError(f"secao .text[{i}] nao alinhada a 4 bytes")
        end = file_off + size
        if end > len(data):
            raise ValueError(f"secao .text[{i}] ultrapassa o arquivo: 0x{end:X} > 0x{len(data):X}")
        for other_start, other_end, other_i in file_ranges:
            if file_off < other_end and other_start < end:
                raise ValueError(f"secoes .text[{i}] e .text[{other_i}] sobrepoem bytes no DOL")
        file_ranges.append((file_off, end, i))
        sections.append(TextSection(i, file_off, address, size, data[file_off:end]))
    if not sections:
        raise ValueError("nenhuma secao .text valida encontrada no DOL")
    return sections


def raw_text_section(data: bytes, base_address: int) -> list[TextSection]:
    if base_address < 0 or base_address > 0xFFFFFFFF or base_address % 4:
        raise ValueError("base-address precisa ser um endereco PPC de 32 bits alinhado")
    if not data or len(data) % 4:
        raise ValueError("raw-text precisa conter instrucoes completas de 4 bytes")
    return [TextSection(0, 0, base_address, len(data), data)]


def parse_symbols(path: Path | None) -> list[tuple[int, int, str]]:
    if path is None:
        return []
    if not path.is_file():
        raise FileNotFoundError(f"symbols.txt nao encontrado: {path}")
    pattern = re.compile(
        r"^\s*(\S+)\s*=\s*\.text:0x([0-9A-Fa-f]+);\s*//\s*type:function\s+size:0x([0-9A-Fa-f]+)"
    )
    found: list[tuple[int, int, str]] = []
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        match = pattern.match(line)
        if match:
            name, start, size = match.groups()
            found.append((int(start, 16), int(size, 16), name))
    found.sort()
    return found


def signed16(value: int) -> int:
    return value - 0x10000 if value & 0x8000 else value


def overlap_field(displacement: int, width: int) -> bool:
    return displacement < FIELD_OFFSET + FIELD_SIZE and displacement + width > FIELD_OFFSET


def _const(value: int) -> dict[str, Any]:
    return {
        "kind": "constant",
        "value": value & 0xFFFFFFFF,
        "bit31": bool(value & 0x80000000),
    }


def _copy(base: int, pc: int) -> dict[str, Any]:
    return {
        "kind": "load_0x9C",
        "load_base_register": base,
        "load_pc": f"0x{pc:08X}",
        "bit31": None,
    }


def _bit31(entrada: dict[str, Any] | None) -> bool | None:
    return None if entrada is None else entrada.get("bit31")


def _com_bit31(entrada: dict[str, Any], bit31: bool | None) -> dict[str, Any]:
    nova = dict(entrada)
    nova["bit31"] = bit31
    return nova


def _rotacionado_inclui_bit31(sh: int, mb: int, me: int) -> bool:
    """O bit 31 do resultado esta na mascara mb..me do rlwinm/rlwimi?"""
    if mb <= me:
        return mb <= 31 <= me
    return 31 >= mb or 31 <= me


def _bit31_rotacionado(fonte: dict[str, Any] | None, sh: int) -> bool | None:
    """Bit 31 do resultado vem do bit (31-sh)%32 da fonte."""
    indice = (31 - sh) % 32
    if indice == 31:
        return _bit31(fonte)
    if fonte is not None and fonte["kind"] == "constant":
        return bool(fonte["value"] & (1 << (31 - indice)))
    return None


def _clear_block(state: dict[int, dict[str, Any]]) -> None:
    state.clear()


def _step_state(word: int, pc: int, state: dict[int, dict[str, Any]]) -> None:
    op = word >> 26
    rt = (word >> 21) & 31
    ra = (word >> 16) & 31
    rb = (word >> 11) & 31
    imm = signed16(word & 0xFFFF)
    xo = (word >> 1) & 0x3FF

    # Control-flow boundaries break our deliberately linear reaching-definition model.
    if op in (16, 18) or (op == 19 and xo in (16, 528, 560)):
        _clear_block(state)
        return

    # lis / addis rD,rA,SI
    if op == 15:
        if ra == 0:
            state[rt] = _const((imm << 16) & 0xFFFFFFFF)
        else:
            source = state.get(ra)
            if source and source["kind"] == "constant":
                state[rt] = _const(source["value"] + ((imm << 16) & 0xFFFFFFFF))
            else:
                state.pop(rt, None)
        return

    # addi rD,rA,SI
    if op == 14:
        if ra == 0:
            state[rt] = _const(imm)
        else:
            source = state.get(ra)
            if source and source["kind"] == "constant":
                state[rt] = _const(source["value"] + imm)
            elif source and imm == 0:
                state[rt] = dict(source)
            else:
                state.pop(rt, None)
        return

    # lwz rD,0x9C(rA) is the copy-source pattern observed in the first pass.
    if op == 32:
        if signed16(word & 0xFFFF) == FIELD_OFFSET:
            state[rt] = _copy(ra, pc)
        else:
            state.pop(rt, None)
        return

    # Immediate logical: ori/oris/xori/xoris rA,rS,imm (bits 16-20 = destino).
    if op in (24, 25, 26, 27):
        fonte = state.get(rt)
        logico = (word & 0xFFFF) << (16 if op in (25, 27) else 0)
        if fonte and fonte["kind"] == "constant":
            valor = fonte["value"]
            if op in (24, 25):
                valor |= logico
            else:
                valor ^= logico
            state[ra] = _const(valor)
        elif fonte:
            b31 = _bit31(fonte)
            if logico & 0x80000000:
                b31 = True if op in (24, 25) else (None if b31 is None else not b31)
            state[ra] = _com_bit31(fonte, b31)
        elif op in (24, 25) and (logico & 0x80000000):
            state[ra] = {"kind": "unknown", "bit31": True}
        else:
            state.pop(ra, None)
        return

    # rlwinm / rlwimi rA,rS,sh,mb,me
    if op in (20, 21):
        fonte = state.get(rt)
        sh = (word >> 11) & 31
        mb = (word >> 6) & 31
        me = (word >> 1) & 31
        if fonte and fonte["kind"] == "constant":
            valor = fonte["value"]
            rot = ((valor << sh) | (valor >> (32 - sh))) & 0xFFFFFFFF if sh else valor
            mascara = 0
            i = mb
            while True:
                mascara |= 1 << (31 - i)
                if i == me:
                    break
                i = (i + 1) % 32
            if op == 21:
                final = rot & mascara
            else:
                anterior = state.get(ra)
                base = anterior["value"] if anterior and anterior["kind"] == "constant" else 0
                final = (rot & mascara) | (base & ~mascara)
            state[ra] = _const(final)
        elif fonte:
            if _rotacionado_inclui_bit31(sh, mb, me):
                b31 = _bit31_rotacionado(fonte, sh)
            elif op == 20:
                b31 = _bit31(state.get(ra))
            else:
                b31 = False
            state[ra] = _com_bit31(fonte, b31)
        elif _rotacionado_inclui_bit31(sh, mb, me):
            state.pop(ra, None)
        elif op == 21:
            state[ra] = {"kind": "unknown", "bit31": False}
        elif state.get(ra) is None:
            state.pop(ra, None)
        # rlwimi com bit 31 fora da mascara preserva o bit 31 de rA.
        return

    # or rA,rS,rB (inclui mr)
    if op == 31 and xo == 444:
        esq, dir_ = state.get(rt), state.get(rb)
        if esq and dir_ and esq["kind"] == "constant" and dir_["kind"] == "constant":
            state[ra] = _const(esq["value"] | dir_["value"])
            return
        be, bd = _bit31(esq), _bit31(dir_)
        if be is True or bd is True:
            b31 = True
        elif be is False and bd is False:
            b31 = False
        else:
            b31 = None
        base = esq or dir_
        if base is not None:
            state[ra] = _com_bit31(base, b31)
        elif b31 is not None:
            state[ra] = {"kind": "unknown", "bit31": b31}
        else:
            state.pop(ra, None)
        return

    # and / andc rA,rS,rB
    if op in (28, 29):
        esq, dir_ = state.get(rt), state.get(rb)
        if esq and dir_ and esq["kind"] == "constant" and dir_["kind"] == "constant":
            valor = esq["value"] & dir_["value"] if op == 28 else esq["value"] & ~dir_["value"]
            state[ra] = _const(valor)
            return
        be, bd = _bit31(esq), _bit31(dir_)
        if op == 28:
            if be is False or bd is False:
                b31 = False
            elif be is True and bd is True:
                b31 = True
            else:
                b31 = None
        else:
            b31 = False if bd is True else be
        base = esq or dir_
        if base is not None:
            state[ra] = _com_bit31(base, b31)
        elif b31 is not None:
            state[ra] = {"kind": "unknown", "bit31": b31}
        else:
            state.pop(ra, None)
        return

    # For other instructions, invalidate probable GPR destination fields. This
    # intentionally produces false negatives rather than carrying stale origins.
    if op in (7, 8, 12, 13, 32, 33, 34, 35, 40, 41, 42, 43, 46):
        state.pop(rt, None)
    elif op in (23,):
        state.pop(ra, None)
    elif op == 31:
        state.pop(rt, None)
        state.pop(ra, None)
    elif op not in STORE_WIDTHS:
        # Unknown opcode: clear both common D-form GPR fields conservatively.
        state.pop(rt, None)
        state.pop(ra, None)


def scan_sections(sections: list[TextSection], symbols: list[tuple[int, int, str]]) -> dict[str, Any]:
    starts = [item[0] for item in symbols]

    def symbol_for(pc: int) -> str | None:
        if not starts:
            return None
        idx = bisect.bisect_right(starts, pc) - 1
        if idx < 0:
            return None
        start, size, name = symbols[idx]
        return name if start <= pc < start + size else None

    hits: list[dict[str, Any]] = []
    indexed_store_count = 0
    instruction_count = 0
    for section in sections:
        state: dict[int, dict[str, Any]] = {}
        current_symbol: str | None = None
        data = section.data
        for off in range(0, len(data), 4):
            word = _u32(data, off)
            pc = section.address + off
            instruction_count += 1
            function = symbol_for(pc)
            if symbols and function != current_symbol:
                _clear_block(state)
                current_symbol = function

            op = word >> 26
            rs_rt = (word >> 21) & 31
            ra = (word >> 16) & 31
            disp = signed16(word & 0xFFFF)
            xo = (word >> 1) & 0x3FF
            if op == 31 and xo in INDEXED_STORE_XO:
                indexed_store_count += 1

            if op in STORE_WIDTHS:
                mnemonic, width = STORE_WIDTHS[op]
                source_reg = rs_rt
                effective_disp = disp
                if op == 47:  # stmw stores rS..r31 at consecutive word offsets.
                    width = (32 - rs_rt) * 4
                    if overlap_field(disp, width):
                        word_index = (FIELD_OFFSET - disp) // 4
                        source_reg = rs_rt + word_index
                        effective_disp = disp + word_index * 4
                if width and overlap_field(disp, width):
                    # Floating-point stores use FPRs, not the GPR provenance map.
                    source = None if op in (52, 53, 54, 55) else state.get(source_reg)
                    provenance = source["kind"] if source else ("fpr_untracked" if op in (52, 53, 54, 55) else "unknown")
                    record: dict[str, Any] = {
                        "pc": f"0x{pc:08X}",
                        "function": function,
                        "mnemonic": mnemonic,
                        "base_register": ra,
                        "source_register": f"f{source_reg}" if op in (52, 53, 54, 55) else source_reg,
                        "displacement": disp,
                        "effective_field_displacement": effective_disp,
                        "touches_field_bytes": [max(disp, FIELD_OFFSET), min(disp + width, FIELD_OFFSET + FIELD_SIZE)],
                        "source_provenance": provenance,
                    }
                    if source and source["kind"] == "load_0x9C":
                        record["load_base_register"] = source["load_base_register"]
                        record["load_pc"] = source["load_pc"]
                        record["base_registers_differ"] = source["load_base_register"] != ra
                    if source and source["kind"] == "constant":
                        record["source_constant"] = f"0x{source['value']:08X}"
                    b31 = source.get("bit31") if source else None
                    if b31 is not None:
                        record["bit31_set"] = b31
                    hits.append(record)

            # Execute/track the instruction after recording any store source.
            _step_state(word, pc, state)
            # Update-form stores alter RA; don't preserve its previous pointer value.
            if op in (37, 39, 45, 53, 55):
                state.pop(ra, None)

    copy_candidates = [h for h in hits if h["source_provenance"] == "load_0x9C" and h["mnemonic"] == "stw" and h["displacement"] == FIELD_OFFSET]
    constant_bit31 = [h for h in hits if h.get("bit31_set") is True and h["source_provenance"] == "constant" and h["mnemonic"] in ("stw", "stwu")]
    bit31_provados = [h for h in hits if h.get("bit31_set") is True]
    different_bases = [h for h in copy_candidates if h.get("base_registers_differ") is True]
    return {
        "field_offset": "0x0000009C",
        "instruction_count": instruction_count,
        "store_count_touching_field": len(hits),
        "copy_candidates_from_0x9C": len(copy_candidates),
        "copy_candidates_with_different_base_registers": len(different_bases),
        "direct_constant_bit31_stores": len(constant_bit31),
        "bit31_stores_provados": len(bit31_provados),
        "stores_with_unresolved_source": sum(h["source_provenance"] == "unknown" for h in hits),
        "indexed_store_instructions_in_text": indexed_store_count,
        "hits": hits,
        "limitations": [
            "Base registers diferentes nao provam objetos diferentes; podem ser aliases do mesmo ponteiro.",
            "A propagacao de valores e linear por bloco e conservadora; valores calculados complexos ficam desconhecidos.",
            "Stores indexados podem atingir +0x9C por deslocamento dinamico e exigem analise adicional.",
            "Copias por memcpy/rotinas de biblioteca e escritas indiretas por ponteiros precisam ser rastreadas separadamente.",
            "Ausencia de store direto constante 0x80000000 nao prova ausencia de ativacao indireta do bit 31.",
        ],
    }


def run(args: argparse.Namespace) -> dict[str, Any]:
    source = Path(args.dol if args.dol else args.raw_text)
    raw = source.read_bytes()
    if args.dol:
        sections = parse_dol_text_sections(raw)
        input_format = "DOL"
    else:
        if args.base_address is None:
            raise ValueError("--base-address e obrigatorio com --raw-text")
        sections = raw_text_section(raw, args.base_address)
        input_format = "raw-text"
    symbols = parse_symbols(Path(args.symbols) if args.symbols else None)
    result = scan_sections(sections, symbols)
    result.update({
        "input": str(source),
        "input_format": input_format,
        "input_size": len(raw),
        "input_sha256": hashlib.sha256(raw).hexdigest(),
        "text_sections": [
            {"index": s.index, "file_offset": f"0x{s.file_offset:X}", "address": f"0x{s.address:08X}", "size": s.size}
            for s in sections
        ],
        "symbols_loaded": len(symbols),
    })
    return result


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(description=__doc__)
    group = parser.add_mutually_exclusive_group(required=True)
    group.add_argument("--dol", help="caminho do main.dol completo")
    group.add_argument("--raw-text", help="binario bruto de uma secao .text")
    parser.add_argument("--base-address", type=lambda x: int(x, 0), help="base virtual do raw-text (ex.: 0x800308A0)")
    parser.add_argument("--symbols", help="symbols.txt do decomp-toolkit para identificar funcoes")
    parser.add_argument("--out", help="arquivo JSON de saida; omitir para stdout")
    return parser


def main(argv: list[str] | None = None) -> int:
    parser = build_parser()
    args = parser.parse_args(argv)
    try:
        result = run(args)
    except (OSError, ValueError, struct.error) as exc:
        print(f"ERRO: {exc}", file=sys.stderr)
        return 2
    rendered = json.dumps(result, indent=2, ensure_ascii=False) + "\n"
    if args.out:
        Path(args.out).write_text(rendered, encoding="utf-8")
        print(f"JSON salvo em {args.out}")
    else:
        sys.stdout.write(rendered)
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
