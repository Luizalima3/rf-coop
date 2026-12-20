 """Etapa A - xrefs no DOL offline (text0+text1+data*) para a frente RE Raguna.

Responde: existe forma NATIVA de criar uma copia visual/animavel do Raguna fora
do slot 0? Para isso procura, em todo o DOL extraido (secoes de dol_offline):

  1. quem GRAVA a vtable 0x803500D0 (`lis -0x7fcb / addi 0xd0`);
  2. quem CHAMA FUN_80066204 (bl);
  3. todas as palavras 0x803500D0 (tabelas/vtables/ponteiros);
  4. quem le a tabela 0x803502D0 (construtores) e 0x803509A0 (ID de modelo);
  5. quem chama FUN_8007021C (construtor do subobjeto de animacao 0x803501E8);
  6. quem grava 0x803501E8.

Somente leitura dos arquivos extraidos. Saida: JSON em
00-comum/evidencias/re_raguna/etapaA_xrefs.json + resumo no console.
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
import dol_offline as dol  # noqa: E402

from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN  # noqa: E402

RAIZ = AQUI.parents[3]
SAIDA = RAIZ / "00-comum" / "evidencias" / "re_raguna"
MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

TEXT = [(0x80004000, 0x24E0, "text0.bin"), (0x800308A0, 0x304FE0, "text1.bin")]
DADOS = [(0x800064E0, 0x14B80, "data0.bin"), (0x8001B060, 0x15840, "data1.bin"),
         (0x80335880, 0x140, "data2.bin"), (0x803359C0, 0x20, "data3.bin"),
         (0x803359E0, 0x16A20, "data4.bin"), (0x8034C400, 0x51A80, "data5.bin"),
         (0x80570640, 0x980, "data6.bin"), (0x80571E40, 0x5EE0, "data7.bin")]


def u32(bs: bytes, off: int) -> int:
    return int.from_bytes(bs[off:off + 4], "big")


def _dec(b: bytes) -> list[str]:
    return [f"{b[0]:08X} {b[1]:08X}"]


def instrucoes():
    for base, tam, nome in TEXT:
        buf = (dol.EXTR / nome).read_bytes()
        yield base, buf


def busca_palavra(addr: int) -> list[tuple[str, int]]:
    """Procura o big-endian addr em todas as secoes (text e data)."""
    alvo = addr.to_bytes(4, "big")
    out = []
    for base, tam, nome in TEXT + DADOS:
        try:
            buf = (dol.EXTR / nome).read_bytes()
        except FileNotFoundError:
            continue
        i = buf.find(alvo)
        while i != -1:
            if i % 4 == 0:
                out.append((nome, base + i))
            i = buf.find(alvo, i + 1)
    return out


def lis_addi_para(addr: int) -> list[tuple[int, str]]:
    """Instrucoes 'lis' cujo resultado + 16-bit imediato seguinte == addr.

    Simplificacao robusta: procura o par `lis rX, hi16` (opcode 0x3c00) cujo
    campo imediato coincide com os 16 bits altos e cujo `addi rX, rX, lo16` ou
    `ori rX,rX,lo16` seguinte (ate 8 instrucoes) completa o endereco.
    """
    hi = ((addr >> 16) & 0xFFFF)
    if hi >= 0x8000:
        hi -= 0x10000
    lo = addr & 0xFFFF
    if lo >= 0x8000:
        lo -= 0x10000
    alvo_hi = hi & 0xFFFF
    alvo_lo = lo & 0xFFFF
    out = []
    for base, buf in instrucoes():
        for i in range(0, len(buf) - 4, 4):
            w = u32(buf, i)
            if (w >> 26) == 15:  # addis (xis / lis)
                rd = (w >> 21) & 0x1F
                imm = w & 0xFFFF
                if imm != alvo_hi:
                    continue
                for k in range(1, 9):
                    j = i + 4 * k
                    if j >= len(buf):
                        break
                    w2 = u32(buf, j)
                    op = w2 >> 26
                    if op == 14:  # addi
                        ra = (w2 >> 16) & 0x1F
                        rd2 = (w2 >> 21) & 0x1F
                        imm2 = w2 & 0xFFFF
                        if ra == rd and rd2 == rd and imm2 == alvo_lo:
                            out.append((base + i, f"addi r{rd}"))
                            break
                    if op == 24:  # ori
                        rs = (w2 >> 21) & 0x1F
                        ra = (w2 >> 16) & 0x1F
                        imm2 = w2 & 0xFFFF
                        if rs == rd and ra == rd and imm2 == alvo_lo:
                            out.append((base + i, f"ori r{rd}"))
                            break
    return out


def chamadas_bl(alvo: int, janela: int = 6) -> list[int]:
    """`bl` (opcode 18, AA=0, LK=1) cujo destino == alvo."""
    out = []
    for base, buf in instrucoes():
        for i in range(0, len(buf) - 4, 4):
            w = u32(buf, i)
            if (w >> 26) != 18:
                continue
            if not (w & 1):  # LK
                continue
            if (w >> 1) & 1:  # AA
                continue
            li = w & 0x03FFFFFC
            if li & 0x02000000:
                li -= 0x04000000
            dest = (base + i + li) & 0xFFFFFFFF
            if dest == alvo:
                out.append(base + i)
    return out


def disasm_janela(addr: int, n: int = 6) -> list[str]:
    try:
        buf = dol.read(addr, 4 * n)
    except KeyError:
        return []
    return [f"{ins.address:08X} {ins.mnemonic:<9} {ins.op_str}" for ins in MD.disasm(buf, addr)]


def main() -> int:
    res = {}
    for nome, addr in [("vtable_803500D0", 0x803500D0),
                       ("vtable_803501E8", 0x803501E8),
                       ("vtable_80350198", 0x80350198),
                       ("tabela_803502D0", 0x803502D0),
                       ("tabela_803509A0", 0x803509A0)]:
        res[nome] = {
            "palavra_no_dol": [f"{n}:{hex(a)}" for n, a in busca_palavra(addr)],
            "lis_addi": [f"{hex(a)} {k}" for a, k in lis_addi_para(addr)],
        }
    res["bl_80066204"] = [hex(a) for a in chamadas_bl(0x80066204)]
    res["bl_8007021C"] = [hex(a) for a in chamadas_bl(0x8007021C)]
    res["bl_80070854"] = [hex(a) for a in chamadas_bl(0x80070854)]
    res["bl_800716F4"] = [hex(a) for a in chamadas_bl(0x800716F4)]
    res["ctx_bl_80066204"] = {hex(a): disasm_janela(a - 4 * 6, 12) for a in chamadas_bl(0x80066204)}
    res["ctx_803500D0"] = {f"{k}_{hex(a)}": disasm_janela(a - 4 * 3, 8)
                           for a, k in lis_addi_para(0x803500D0)}
    (SAIDA / "etapaA_xrefs.json").write_text(
        json.dumps(res, ensure_ascii=False, indent=2), encoding="utf-8")
    for k, v in res.items():
        if isinstance(v, list):
            print(f"{k}: {v}")
        elif isinstance(v, dict) and "palavra_no_dol" in v:
            print(f"{k}: palavras={v['palavra_no_dol']} lis_addi={v['lis_addi']}")
    for k, v in res["ctx_bl_80066204"].items():
        print("--", k)
        print("\n".join("   " + l for l in v))
    print("SALVO", SAIDA / "etapaA_xrefs.json")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
