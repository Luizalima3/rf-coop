"""Etapa 1 — disassembly estatico das funcoes da inicializacao do Raguna.

Usa o main.dol extraido (text0/text1/data*) via dol_offline — NAO precisa do
Dolphin e NAO escreve nada.

Para cada funcao:
  - tamanho real (symbols.txt)
  - disassembly Capstone completo
  - chamadas `bl`/`b` com destino
  - referencias lis/addi (enderecos absolutos)
  - instrucoes de escrita/leitura de campo (stfs/stw/stb/sth/lwz/lfs com offsets)

Saida: 00-comum/evidencias/re_raguna/etapa1_<func>.txt/.json
"""
from __future__ import annotations

import json
import re
import sys
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))

import dol_offline as dol  # noqa: E402

RAIZ = AQUI.parents[3]
SIMBOLOS = RAIZ / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / "config" / "symbols.txt"
SAIDA = RAIZ / "00-comum" / "evidencias" / "re_raguna"

FUNCOES = {
    0x80066204: "FUN_80066204 construtor Raguna (vtable 0x803500D0)",
    0x800F2A1C: "FUN_800F2A1C base do construtor",
    0x8007021C: "FUN_8007021C init subobjeto animacao (vtable 0x803501E8)",
    0x800949D0: "FUN_800949D0 init subobjeto +0x93C",
    0x80255624: "FUN_80255624 construtor de array de subobjetos",
    0x800716F4: "FUN_800716F4 fabrica de atores (33 slots)",
    0x8007173C: "FUN_8007173C bloco do slot 0 (cria pool[0])",
}


def tamanhos() -> dict[int, int]:
    out = {}
    for linha in SIMBOLOS.read_text(encoding="utf-8", errors="ignore").splitlines():
        m = re.match(r"\S+ = \.text:0x([0-9A-Fa-f]+); // type:function size:0x([0-9A-Fa-f]+)", linha)
        if m:
            out[int(m.group(1), 16)] = int(m.group(2), 16)
    return out


def analisar(addr: int, tam: int) -> dict:
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    buf = dol.read(addr, tam)
    ins = list(md.disasm(buf, addr))
    linhas, calls, branches, lis_vals, mem_ops = [], [], [], [], []
    cur_lis = None
    for i in ins:
        linhas.append(f"{i.address:08X}  {i.mnemonic:<10} {i.op_str}")
        if i.mnemonic == "lis":
            try:
                cur_lis = (int(i.op_str.split(",")[1].strip(), 16) << 16) & 0xFFFFFFFF
            except Exception:
                cur_lis = None
        elif i.mnemonic in ("addi", "ori") and cur_lis is not None:
            try:
                v = int(i.op_str.split(",")[2].strip(), 16)
                if v & 0x8000:
                    v -= 0x10000
                lis_vals.append((f"{i.address:08X}", hex((cur_lis + v) & 0xFFFFFFFF)))
            except Exception:
                pass
        if i.mnemonic in ("bl", "b"):
            try:
                tgt = int(i.op_str.strip(), 16)
                (calls if i.mnemonic == "bl" else branches).append((f"{i.address:08X}", hex(tgt)))
            except Exception:
                pass
        if i.mnemonic in ("lwz", "lfs", "lbz", "lhz", "stw", "stfs", "stb", "sth"):
            mem_ops.append((f"{i.address:08X}", i.mnemonic, i.op_str))
    return {"asm": linhas, "bl": calls, "b": branches, "lis": lis_vals, "mem": mem_ops}


def main() -> int:
    tams = tamanhos()
    SAIDA.mkdir(parents=True, exist_ok=True)
    resumo = {}
    for addr, desc in FUNCOES.items():
        tam = tams.get(addr)
        if not tam:
            resumo[hex(addr)] = {"erro": "sem tamanho no symbols.txt"}
            continue
        r = analisar(addr, tam)
        nome = f"etapa1_{addr:08X}"
        (SAIDA / f"{nome}.txt").write_text("\n".join(r["asm"]), encoding="utf-8")
        (SAIDA / f"{nome}.json").write_text(json.dumps(
            {"quando": datetime.now().isoformat(timespec="seconds"), "endereco": hex(addr),
             "descricao": desc, "tamanho": tam, "instrucoes": len(r["asm"]),
             "bl": r["bl"], "b": r["b"], "lis_addi": r["lis"],
             "mem_ops": r["mem"]}, ensure_ascii=False, indent=2), encoding="utf-8")
        resumo[hex(addr)] = {"desc": desc, "tam": tam, "ins": len(r["asm"]),
                             "bl": r["bl"], "b": r["b"], "lis": r["lis"][:40],
                             "mem_count": len(r["mem"])}
        print(f"== {addr:#x} {desc} tam={tam} ins={len(r['asm'])} bl={len(r['bl'])}")
        print("   bl:", [c[1] for c in r["bl"]])
        print("   b :", [c[1] for c in r["b"]][:20])
    (SAIDA / "etapa1_resumo.json").write_text(json.dumps(resumo, ensure_ascii=False, indent=2), encoding="utf-8")
    print("SALVO em", SAIDA)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
