"""RE — Raguna original: levanta o construtor FUN_80066204 (vtable 0x803500D0).

Ferramenta de leitura (Dolphin via DME). Gera:
  - disassembly Capstone completo de FUN_80066204
  - chamadas (bl) e saltos (b) com destino
  - referencias a lis/addi imediatos (vtables/globais)
  - dump da vtable 0x803500D0 (primeiras 0x200 bytes)

Saida: 00-comum/evidencias/re_raguna/80066204_*.txt/json
Uso:   python levantar_80066204.py
"""
from __future__ import annotations

import json
import struct
import sys
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
RAIZ = AQUI.parents[3]   # 02-implementacao/A-gecko-powerpc/ferramentas/re_raguna -> raiz do repo
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "dme_shim"))

FN = 0x80066204
VTABLE = 0x803500D0
SAIDA = RAIZ / "00-comum" / "evidencias" / "re_raguna"


def main() -> int:
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    # le 0x400 bytes (o construtor tem ~475 instrucoes = 1900 bytes; ler 0x800)
    buf = d.read_bytes(FN, 0x800)
    ins = list(md.disasm(buf, FN))
    linhas = []
    calls, branches, lis_vals = [], [], []
    cur_lis = None
    for i in ins:
        linhas.append(f"{i.address:08X}  {i.mnemonic:<10} {i.op_str}")
        if i.mnemonic == "lis":
            try:
                cur_lis = int(i.op_str.split(",")[1].strip(), 16) << 16
            except Exception:
                cur_lis = None
        elif i.mnemonic == "addi" and cur_lis is not None:
            try:
                v = int(i.op_str.split(",")[2].strip(), 16)
                if v & 0x8000:
                    v -= 0x10000
                addr = (cur_lis + v) & 0xFFFFFFFF
                lis_vals.append((i.address, hex(addr)))
            except Exception:
                pass
        if i.mnemonic in ("bl", "b"):
            try:
                tgt = int(i.op_str.strip(), 16)
                if i.mnemonic == "bl":
                    calls.append((hex(i.address), hex(tgt)))
                else:
                    branches.append((hex(i.address), hex(tgt)))
            except Exception:
                pass
        if i.mnemonic == "blr":
            break

    SAIDA.mkdir(parents=True, exist_ok=True)
    asm = SAIDA / f"80066204_asm_{datetime.now():%Y%m%d_%H%M%S}.txt"
    asm.write_text("\n".join(linhas), encoding="utf-8")

    # vtable
    vt = d.read_bytes(VTABLE, 0x200)
    entries = [struct.unpack(">I", vt[i:i + 4])[0] for i in range(0, 0x200, 4)]
    data = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "funcao": hex(FN),
        "instrucoes": len(linhas),
        "chamadas_bl": calls,
        "saltos_b": branches,
        "lis_addi": lis_vals[:80],
        "vtable": hex(VTABLE),
        "vtable_entries": [hex(e) for e in entries[:64]],
        "asm_txt": str(asm),
    }
    (SAIDA / f"80066204_{datetime.now():%Y%m%d_%H%M%S}.json").write_text(
        json.dumps(data, ensure_ascii=False, indent=2), encoding="utf-8")
    print("instrucoes:", len(linhas), "chamadas:", len(calls))
    print("bl:", calls)
    print("asm:", asm)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
