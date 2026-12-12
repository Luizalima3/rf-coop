#!/usr/bin/env python3
"""Auditoria estática reproduzível dos métodos de ação do Player Object (RF-Coop).

Entradas (todas locais; nenhum binário proprietário é versionado):
  --text1   seção .text1 extraída do main.dol NTSC-U (base virtual 0x800308A0)
  --data5   seção .data5 (base virtual 0x8034C400)
  --decomp  decomp_012.c (contém FUN_8016cfe4, que inicializa a tabela de ações)

Saídas (em --out):
  manifesto_funcoes.csv / .json
  resultados_desmontagem.json
  assembly/<endereco>.asm
  relatorio_auditoria.md

Ferramenta exclusivamente estática: não importa dolphin_memory_engine, não
conecta ao Dolphin, não escreve em arquivos do jogo.
"""
import argparse
import csv
import hashlib
import json
import os
import re
import struct
from pathlib import Path

from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, CS_OP_MEM, CS_OP_REG, CS_OP_IMM

try:
    from capstone.ppc import PPC_REG_R3, PPC_REG_R4
except Exception:  # pragma: no cover
    PPC_REG_R3, PPC_REG_R4 = 90, 91

# Globais relevantes para a auditoria (endereço absoluto).
G_80571140 = 0x80571140   # DAT_80571140 (Player Object singleton)
G_805711D4 = 0x805711D4   # DAT_805711D4 (tabela de ações)
G_BITMAP = 0x8049287E    # bitmap global de input


class Seccao:
    def __init__(self, caminho, base_virtual):
        self.caminho = caminho
        self.base = base_virtual
        self.dados = Path(caminho).read_bytes()

    def contem(self, va, n=1):
        return self.base <= va and va + n <= self.base + len(self.dados)

    def ler(self, va, n):
        if not self.contem(va, n):
            return None
        o = va - self.base
        return self.dados[o:o + n]

    def u32(self, va):
        b = self.ler(va, 4)
        return struct.unpack(">I", b)[0] if b else None

    def sha256(self):
        return hashlib.sha256(self.dados).hexdigest()


class AcessoGlobal:
    """Rastreia lis/addi e SDA (r13) para reconhecer endereços absolutos."""
    SDA = 0x80578640

    def __init__(self):
        self.regs = {}

    def reset(self):
        self.regs = {}

    def executa(self, ins):
        if ins.mnemonic == "lis":
            self.regs[ins.operands[0].reg] = (ins.operands[1].imm & 0xFFFF) << 16
        elif ins.mnemonic == "addi":
            d, s, im = ins.operands
            if s.reg in self.regs and isinstance(self.regs[s.reg], int):
                self.regs[d.reg] = (self.regs[s.reg] + im.imm) & 0xFFFFFFFF
            elif ins.reg_name(s.reg) == "r13":
                self.regs[d.reg] = (self.SDA + im.imm) & 0xFFFFFFFF
            else:
                self.regs.pop(d.reg, None)
        elif ins.mnemonic in ("lwz", "lwzu"):
            d = ins.operands[0]
            self.regs.pop(d.reg, None)
        elif ins.mnemonic in ("lfs", "lbz", "lha", "stw", "stfs", "mr"):
            if ins.mnemonic == "mr":
                d, s = ins.operands
                if s.reg in self.regs:
                    self.regs[d.reg] = self.regs[s.reg]
                else:
                    self.regs.pop(d.reg, None)
            else:
                d = ins.operands[0]
                if d.type == CS_OP_REG:
                    self.regs.pop(d.reg, None)

    def endereco_mem(self, ins, op):
        base = op.mem.base
        disp = op.mem.disp
        v = self.regs.get(base)
        if isinstance(v, int):
            return (v + disp) & 0xFFFFFFFF
        if ins.reg_name(base) == "r13":
            return (self.SDA + disp) & 0xFFFFFFFF
        return None


def desmontar(text1, func_va, limite=600, asm_out=None):
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    md.detail = True
    tracador = AcessoGlobal()
    regs = {PPC_REG_R3: ("ACTION", 0), PPC_REG_R4: ("PLAYER", 0)}  # convenção de entrada
    linhas = []
    eventos = {
        "escritas_objeto_acao": [], "escritas_player": [], "escritas_globais": [],
        "leituras_objeto_acao": [], "leituras_player": [], "globais": [],
        "bl": [], "bctrl": [], "branches": [], "args_bl": [],
    }
    va = func_va
    fim = None
    pos_blr = None
    ultimo_ctr = None
    for _ in range(limite):
        b = text1.ler(va, 4)
        if b is None:
            break
        ins = next(md.disasm(b, va), None)
        if ins is None:
            va += 4
            continue
        linhas.append("%08X: %-8s %s" % (va, ins.mnemonic, ins.op_str))
        tracador.executa(ins)
        # memória
        for op in ins.operands:
            if op.type == CS_OP_MEM:
                ea = tracador.endereco_mem(ins, op)
                if ea is not None and any(g <= ea < g + 0x100 for g in (G_80571140, G_805711D4, G_BITMAP)):
                    info = (va, ins.mnemonic, ins.op_str, "0x%08X" % ea)
                    if ins.mnemonic.startswith("st"):
                        eventos["escritas_globais"].append(info)
                    else:
                        eventos["globais"].append(info)
                base = op.mem.base
                cls = regs.get(base)
                if cls:
                    nome, off = cls
                    alvo = off + op.mem.disp
                    info = (va, ins.mnemonic, ins.op_str, "0x%X" % alvo)
                    if ins.mnemonic.startswith("st"):
                        if nome == "ACTION":
                            eventos["escritas_objeto_acao"].append(info)
                        elif nome == "PLAYER":
                            eventos["escritas_player"].append(info)
                    else:
                        if nome == "ACTION":
                            eventos["leituras_objeto_acao"].append(info)
                        elif nome == "PLAYER":
                            eventos["leituras_player"].append(info)
        # branches (por mnemônico; independente dos grupos da arquitetura)
        mn = ins.mnemonic
        if mn.startswith("b"):
            if mn in ("bl", "bla"):
                tgt = ins.operands[0].imm if ins.operands and ins.operands[0].type == CS_OP_IMM else None
                eventos["bl"].append((va, tgt))
                for r, cls in regs.items():
                    if r in range(PPC_REG_R3, PPC_REG_R3 + 8):
                        eventos["args_bl"].append((va, tgt, md.reg_name(r), cls))
                for r in range(PPC_REG_R3, PPC_REG_R3 + 8):
                    regs.pop(r, None)
            elif mn in ("bctrl", "blrl"):
                eventos["bctrl"].append((va, mn, ultimo_ctr))
            else:
                eventos["branches"].append((va, mn, ins.op_str))
        if ins.mnemonic == "mtctr":
            ultimo_ctr = regs.get(ins.operands[0].reg)
        # proveniência
        if ins.mnemonic == "mr":
            d, s = ins.operands
            if s.reg in regs:
                regs[d.reg] = regs[s.reg]
            else:
                regs.pop(d.reg, None)
        elif ins.mnemonic == "addi":
            d, s, im = ins.operands
            if s.reg in regs:
                cls, off = regs[s.reg]
                regs[d.reg] = (cls, off + im.imm)
            else:
                regs.pop(d.reg, None)
        elif ins.mnemonic == "lwz":
            d = ins.operands[0]
            mem = [o for o in ins.operands if o.type == CS_OP_MEM]
            base_cls = regs.get(mem[0].mem.base) if mem else None
            if base_cls and base_cls[0] in ("ACTION", "PLAYER") and mem[0].mem.disp == 0:
                regs[d.reg] = ("VTABLE_" + base_cls[0], 0)
            elif base_cls and str(base_cls[0]).startswith("VTABLE"):
                regs[d.reg] = base_cls
            else:
                regs.pop(d.reg, None)
        elif ins.mnemonic in ("lfs", "lbz", "lha"):
            d = ins.operands[0]
            regs.pop(d.reg, None)
        if ins.mnemonic == "blr":
            fim = va + 4
            pos_blr = va
            break
        va += 4
    # entrada: r3 = objeto de ação, r4 = Player (convenção verificada nos seletores)
    # (a análise acima começa em r3/r4; inicializamos antes do laço pela posição 0)
    if asm_out:
        Path(asm_out).write_text("\n".join(linhas) + "\n", encoding="utf-8")
    eventos["inicio"] = func_va
    eventos["fim"] = fim
    eventos["n_instrucoes"] = len(linhas)
    eventos["delimitacao"] = "heuristica: primeiro blr" if fim else "NAO DELIMITADA"
    return eventos


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--text1", required=True)
    ap.add_argument("--text1-base", default="0x800308A0")
    ap.add_argument("--data5", required=True)
    ap.add_argument("--data5-base", default="0x8034C400")
    ap.add_argument("--decomp", required=True)
    ap.add_argument("--out", required=True)
    args = ap.parse_args()

    text1 = Seccao(args.text1, int(args.text1_base, 0))
    data5 = Seccao(args.data5, int(args.data5_base, 0))
    out = Path(args.out)
    (out / "assembly").mkdir(parents=True, exist_ok=True)
    (out / "logs").mkdir(parents=True, exist_ok=True)

    # 1) tabela de ações a partir de FUN_8016cfe4
    txt = Path(args.decomp).read_text(encoding="utf-8", errors="replace")
    m = re.search(r"// ===== 8016cfe4 FUN_8016cfe4 =====(.*?)(?=// ===== )", txt, re.S)
    if not m:
        raise SystemExit("FUN_8016cfe4 não encontrada no decomp informado")
    vals = {}
    for name, expr in re.findall(r"(DAT_804bf[0-9a-f]+) = ([^;]+);", m.group(1)):
        vals[int(name.split("_")[1], 16)] = expr.strip()

    def num(e):
        e = e.strip()
        if e.startswith("0x"):
            return int(e, 16)
        if e.isdigit():
            return int(e)
        if e.startswith("&DAT_"):
            return int(e[5:], 16)
        return None

    acoes = []
    i = 0x804BF068
    while i < 0x804BF18C:
        vt = num(vals.get(i, ""))
        if vt is not None and vt > 0x80000000:
            aid = num(vals.get(i + 4, ""))
            if aid is not None:
                acoes.append((aid, vt, i))
                i += 8
                continue
        i += 4

    # 2) manifesto dos métodos únicos
    metodos = {}
    for aid, vt, entry in acoes:
        for slot in (8, 0x10, 0x18, 0x1C):
            f = data5.u32(vt + slot)
            if f:
                metodos.setdefault(f, []).append((aid, slot, vt, entry))

    manifesto = []
    for f in sorted(metodos):
        uses = metodos[f]
        manifesto.append({
            "funcao": "0x%08X" % f,
            "n_acoes": len({u[0] for u in uses}),
            "acoes": sorted({u[0] for u in uses}),
            "slots": sorted({u[1] for u in uses}),
            "vtables": sorted({u[2] for u in uses}),
            "entradas": sorted({u[3] for u in uses}),
        })
    with open(out / "manifesto_funcoes.json", "w", encoding="utf-8") as fh:
        json.dump({"binario": {
            "text1_sha256": text1.sha256(), "text1_base": "0x%08X" % text1.base,
            "data5_sha256": data5.sha256(), "data5_base": "0x%08X" % data5.base,
            "decomp": str(args.decomp)},
            "n_acoes": len(acoes), "n_metodos_unicos": len(metodos),
            "metodos": manifesto}, fh, indent=1, ensure_ascii=False)
    with open(out / "manifesto_funcoes.csv", "w", newline="", encoding="utf-8") as fh:
        w = csv.writer(fh)
        w.writerow(["funcao", "n_acoes", "acoes", "slots", "vtables"])
        for r in manifesto:
            w.writerow([r["funcao"], r["n_acoes"], ";".join("0x%02X" % a for a in r["acoes"]),
                        ";".join("+0x%X" % s for s in r["slots"]),
                        ";".join("0x%08X" % v for v in r["vtables"])])

    # 3) desmontagem + análise
    resultados = {}
    for f in sorted(metodos):
        asm = out / "assembly" / ("%08X.asm" % f)
        # r3 = objeto de ação; r4 = Player: convenção verificada por uso nos seletores
        ev = desmontar(text1, f, asm_out=asm)
        resultados["0x%08X" % f] = ev

    with open(out / "resultados_desmontagem.json", "w", encoding="utf-8") as fh:
        json.dump(resultados, fh, indent=1, ensure_ascii=False)

    # 4) relatório
    n_aud = 0
    n_pend = 0
    linhas = ["# Relatório da auditoria de assembly das ações", "",
              "- text1 SHA-256: `%s`" % text1.sha256(),
              "- data5 SHA-256: `%s`" % data5.sha256(),
              "- ações: %d · métodos únicos: %d" % (len(acoes), len(metodos)), ""]
    for k, ev in resultados.items():
        bc = ev["bctrl"]
        bc_classes = [(x[2][0] if x[2] else None) for x in bc]
        bc_unknown = any(not (c and str(c).startswith("VTABLE")) for c in bc_classes)
        bc_player = bool(bc) and all(c == "VTABLE_PLAYER" for c in bc_classes)
        if ev["escritas_objeto_acao"]:
            cls = "EXIGE INSTÂNCIA (escreve no objeto de ação)"
        elif ev["escritas_globais"]:
            cls = "GLOBAL (investigar)"
        elif not ev["fim"]:
            cls = "PENDENTE (não delimitada)"
        elif bc_unknown:
            cls = "INCONCLUSIVO (bctrl de origem desconhecida)"
        elif bc_player:
            cls = "COMPARTILHÁVEL (callbacks no Player; profundidade P)"
        else:
            cls = "COMPARTILHÁVEL (sem escrita no objeto/globais)"
        if cls.startswith("COMPART"):
            n_aud += 1
        else:
            n_pend += 1
        linhas.append("## %s" % k)
        linhas.append("- instruções: %d · delimitação: %s" % (ev["n_instrucoes"], ev["delimitacao"]))
        linhas.append("- escritas no objeto de ação: %d" % len(ev["escritas_objeto_acao"]))
        linhas.append("- escritas no Player: %d" % len(ev["escritas_player"]))
        linhas.append("- escritas em globais: %d" % len(ev["escritas_globais"]))
        linhas.append("- chamadas bl: %d · bctrl: %d" % (len(ev["bl"]), len(ev["bctrl"])))
        linhas.append("- classificação: **%s**" % cls)
        linhas.append("")
    linhas.append("Resumo: %d compartilháveis, %d pendentes/inconclusivos." % (n_aud, n_pend))
    (out / "relatorio_auditoria.md").write_text("\n".join(linhas), encoding="utf-8")
    print("ações=%d métodos=%d compartilháveis=%d pendentes=%d" % (len(acoes), len(metodos), n_aud, n_pend))


if __name__ == "__main__":
    main()
