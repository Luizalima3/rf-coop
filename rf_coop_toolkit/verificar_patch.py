"""Verificador de patch PowerPC lido da RAM do Dolphin (TAREFA A).

Uso:
    py verificar_patch.py --hook 8003CE20 --stub 80408000 --ring 8040B000

Checa, com capstone PPC big-endian:
  - alvos de branch dentro do esperado
  - frame balanceado (stwu/addi)
  - LR salvo em old_sp+4
  - r27-r31 preservados (stmw/lmw) quando usados
  - nenhum endereco absoluto carregado em r3-r10 (usar r12/r0)
  - o stub cabe antes do anel de clones
"""
from __future__ import annotations

import argparse
import os
import re
import struct

from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs
from capstone.ppc import PPC_INS_B, PPC_INS_BL, PPC_INS_BCTRL, PPC_INS_STWU, PPC_INS_ADDI, PPC_INS_STW, PPC_INS_LMW, PPC_INS_STMW, PPC_INS_LIS, PPC_INS_ORI

MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
MD.detail = True


def ler(end, tam):
    return bytes(dme.read_bytes(end, tam))


def checar(hook, stub, ring, tamanho_stub):
    problemas = []
    print(f"hook={hex(hook)} stub={hex(stub)} ring={hex(ring)}")

    insn_hook = list(MD.disasm(ler(hook, 4), hook))
    if not insn_hook:
        problemas.append("hook: nao desassemblou")
        return problemas
    i = insn_hook[0]
    alvo = None
    if i.mnemonic in ("b", "bl"):
        op = i.op_str.strip()
        try:
            alvo = int(op, 16)
        except ValueError:
            problemas.append(f"hook: alvo de branch nao numerico: {op}")
    print(f"  hook: {i.mnemonic} {i.op_str} -> {hex(alvo) if alvo else '?'}")
    if alvo is not None and not (stub <= alvo < stub + tamanho_stub):
        problemas.append(f"hook: alvo {hex(alvo)} fora do stub")

    codigo = ler(stub, tamanho_stub)
    insns = list(MD.disasm(codigo, stub))
    print(f"  stub: {len(insns)} instrucoes")

    # frame balanceado
    stwu = [x for x in insns if x.mnemonic == "stwu"]
    addi_sp = [x for x in insns if x.mnemonic == "addi" and x.op_str.startswith("r1,")]
    print(f"  stwu={len(stwu)} addi(r1)={len(addi_sp)}")
    if len(stwu) != len(addi_sp):
        problemas.append("frame desbalanceado (stwu != addi r1)")

    # LR salvo em old_sp+4: apos stwu, stw de r0 em 4(r1) ou 0x24(r1)
    lr_ok = False
    for n, x in enumerate(insns):
        if x.mnemonic == "stwu" and x.op_str.startswith("r1,"):
            partes = x.op_str.split(",", 1)
            if len(partes) < 2:
                continue
            sm = re.search(r"(-?(?:0x)?[0-9a-fA-F]+)", partes[1])
            if not sm:
                continue
            esperado = -int(sm.group(1), 0) + 4   # old_sp + 4
            for y in insns[n + 1:n + 6]:
                if y.mnemonic != "stw":
                    continue
                yp = y.op_str.split(",", 1)
                if len(yp) < 2 or not yp[0].strip().startswith("r0"):
                    continue
                m = re.search(r"(-?(?:0x)?[0-9a-fA-F]+)\(r1\)", yp[1])
                if m and int(m.group(1), 0) == esperado:
                    lr_ok = True
    print(f"  LR salvo em old_sp+4: {lr_ok}")
    if not stwu:
        print("  stub sem frame (no-op): checagem de LR/frame nao se aplica")
    elif not lr_ok:
        problemas.append("LR nao salvo em old_sp+4")

    # r27-r31 preservados
    stmw = [x for x in insns if x.mnemonic == "stmw" and x.op_str.startswith("r27,")]
    lmw = [x for x in insns if x.mnemonic == "lmw" and x.op_str.startswith("r27,")]
    usa_2731 = any(
        any(f"r{n}" in x.op_str for n in range(27, 32)) for x in insns
    )
    print(f"  stmw(r27)={len(stmw)} lmw(r27)={len(lmw)} usa_r27_31={usa_2731}")
    if usa_2731 and not (stmw and lmw):
        problemas.append("r27-r31 usados sem stmw/lmw")

    # enderecos absolutos em r3-r10 via lis/ori
    ruinas = []
    for x in insns:
        if x.mnemonic in ("lis", "ori"):
            reg = x.op_str.split(",")[0].strip()
            try:
                n = int(reg[1:])
            except (ValueError, IndexError):
                continue
            if 3 <= n <= 10:
                ruinas.append(f"{hex(x.address)} {x.mnemonic} {x.op_str}")
    print(f"  lis/ori em r3-r10: {len(ruinas)}")
    for r in ruinas[:5]:
        print("   ", r)
    if ruinas:
        problemas.append("endereco absoluto carregado em r3-r10")

    # branch targets dentro do stub ou trampolim conhecido
    for x in insns:
        if x.mnemonic in ("b", "bl"):
            try:
                t = int(x.op_str.strip(), 16)
            except ValueError:
                continue
            if not (stub <= t < ring) and t not in (0x8007C168, 0x8007C16C):
                problemas.append(f"branch para {hex(t)} fora do esperado")

    if stub + tamanho_stub > ring:
        problemas.append("stub invade o anel de clones")

    return problemas


def main():
    global dme
    ap = argparse.ArgumentParser()
    ap.add_argument("--hook", default="8003CE20")
    ap.add_argument("--stub", default="80408000")
    ap.add_argument("--ring", default="8040B000")
    ap.add_argument("--tamanho", type=lambda v: int(v, 16), default=0x300)
    a = ap.parse_args()

    os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
    import dolphin_memory_engine
    dme = dolphin_memory_engine
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1

    problemas = checar(int(a.hook, 16), int(a.stub, 16), int(a.ring, 16), a.tamanho)
    if problemas:
        print("FALHOU:")
        for p in problemas:
            print("  -", p)
        return 1
    print("OK")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
