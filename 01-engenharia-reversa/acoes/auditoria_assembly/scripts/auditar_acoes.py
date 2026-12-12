#!/usr/bin/env python3
"""Auditoria estática reproduzível dos métodos de ação do Player Object (RF-Coop).

Entradas (todas locais; nenhum binário proprietário é versionado):
  --text1   seção .text1 extraída do main.dol NTSC-U (base virtual 0x800308A0)
  --data5   seção .data5 (base virtual 0x8034C400)
  --decomp  diretório com decomp_*.c (índice de funções e FUN_8016cfe4)

Saídas (em --out):
  manifesto_funcoes.csv / .json
  resultados_desmontagem.json
  assembly/<endereco>.asm
  relatorio_auditoria.md
  logs/execucao.txt

Ferramenta exclusivamente estática: não importa dolphin_memory_engine, não
conecta ao Dolphin e não escreve nos arquivos do jogo.

Limitações registradas (não são prova de ausência):
  - rastreio de registradores é local à função e conservador;
  - chamadas diretas não são seguidas automaticamente;
  - a profundidade das chamadas indiretas é marcada como PENDENTE;
  - acessos cujo endereço não pôde ser resolvido são registrados como
    "não resolvidos", nunca como ausência.
"""
import argparse
import bisect
import csv
import hashlib
import json
import re
import struct
from pathlib import Path

from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, CS_OP_MEM, CS_OP_IMM

try:
    from capstone.ppc import PPC_REG_R3, PPC_REG_R4
except Exception:  # pragma: no cover
    PPC_REG_R3, PPC_REG_R4 = 90, 91

# Globais relevantes: endereço -> (nome, tamanho em bytes)
GLOBAIS = {
    0x80571140: ("DAT_80571140 (Player Object)", 0x16A8),
    0x805711D4: ("DAT_805711D4 (tabela de acoes)", 0x120),
    0x8049287E: ("bitmap global de input", 0x300),  # 0x1800 bits
}
SDA = 0x80578640
ESCRITA = {"stfs", "stw", "stwz", "stwu", "stb", "sth", "stfdu", "stfsu", "stwcx.", "stwc."}
VOLATEIS = set(range(PPC_REG_R3, PPC_REG_R3 + 8)) | {0}


class Secao:
    def __init__(self, caminho, base):
        self.base = base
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


def global_de(ea):
    for addr, (nome, tam) in GLOBAIS.items():
        if addr <= ea < addr + tam:
            return nome, ea - addr
    return None


def limites_de_funcoes(decomp_dir):
    starts = set()
    for fn in sorted(Path(decomp_dir).glob("decomp_*.c")):
        for m in re.finditer(r"// ===== ([0-9a-fA-F]+) (\S+) =====",
                             fn.read_text(encoding="utf-8", errors="replace")):
            starts.add(int(m.group(1), 16))
    return sorted(starts)


def analisa_funcao(text1, va, indice_starts, limite_instrucoes=800):
    """Desmonta [va, proximo simbolo) e acompanha r3 (acao) e r4 (Player)."""
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    md.detail = True
    i = bisect.bisect_right(indice_starts, va)
    proximo = indice_starts[i] if i < len(indice_starts) else va + 0x400
    if proximo - va > 0x4000:
        proximo = va + 0x400
    limite = "confirmado_por_simbolo" if i < len(indice_starts) and proximo - va <= 0x4000 else "aproximado"

    regs = {PPC_REG_R3: ("ACTION", 0), PPC_REG_R4: ("PLAYER", 0)}
    ctr = None
    ev = {
        "inicio": "0x%08X" % va, "fim": None, "limite": limite,
        "n_instrucoes": 0,
        "objeto_acao": {"leituras": [], "escritas": []},
        "player": {"leituras": [], "escritas": []},
        "globais_diretos": [], "globais_indiretos": [],
        "acessos_nao_resolvidos": [],
        "bl": [], "bctrl": [], "branches": [], "limitacoes": [],
    }
    if limite == "aproximado":
        ev["limitacoes"].append("limite de funcao aproximado (sem simbolo seguinte proximo)")

    linhas = []
    alvos_futuros = set()
    a = va
    while a < proximo and ev["n_instrucoes"] < limite_instrucoes:
        b = text1.ler(a, 4)
        if b is None:
            break
        ins = next(md.disasm(b, a), None)
        if ins is None:
            a += 4
            continue
        linhas.append("%08X: %-8s %s" % (a, ins.mnemonic, ins.op_str))
        ev["n_instrucoes"] += 1

        for op in ins.operands:
            if op.type != CS_OP_MEM:
                continue
            base = op.mem.base
            disp = op.mem.disp
            desc = regs.get(base)
            destino = None
            if isinstance(desc, int):
                destino = (desc + disp) & 0xFFFFFFFF
            elif ins.reg_name(base) == "r13":
                destino = (SDA + disp) & 0xFFFFFFFF
            if destino is not None:
                g = global_de(destino)
                if g:
                    item = [a, ins.mnemonic, ins.op_str, "0x%08X" % destino, g[0], "0x%X" % g[1]]
                    if ins.mnemonic in ESCRITA:
                        ev["globais_diretos"].append(item + ["escrita"])
                    else:
                        ev["globais_diretos"].append(item + ["leitura"])
                    continue
                # endereço resolvido, mas fora dos globais conhecidos
                if 0x80000000 <= destino < 0x81800000 and ins.mnemonic in ESCRITA:
                    ev["globais_indiretos"].append([a, ins.mnemonic, ins.op_str, "0x%08X" % destino, "global desconhecido"])
                continue
            if isinstance(desc, tuple) and desc[0] in ("ACTION", "PLAYER"):
                alvo = desc[1] + disp
                chave = "objeto_acao" if desc[0] == "ACTION" else "player"
                tipo = "escritas" if ins.mnemonic in ESCRITA else "leituras"
                ev[chave][tipo].append([a, ins.mnemonic, ins.op_str, "0x%X" % alvo])
                continue
            if ins.reg_name(base) == "r1":
                continue  # pilha local: fora do escopo de objetos/globais
            if ins.mnemonic in ESCRITA:
                ev["acessos_nao_resolvidos"].append([a, ins.mnemonic, ins.op_str, "base nao resolvida"])
            elif isinstance(desc, tuple) and desc[0] == "METODO":
                ev["globais_indiretos"].append([a, ins.mnemonic, ins.op_str, desc[1], "metodo +0x%X" % desc[2]])

        mn = ins.mnemonic
        if mn.startswith("b"):
            if mn in ("bl", "bla"):
                alvo = ins.operands[0].imm if ins.operands else None
                ev["bl"].append(["0x%08X" % a, "0x%08X" % alvo if alvo else None])
                for r in VOLATEIS:
                    regs.pop(r, None)
                ctr = None
            elif mn in ("bctrl", "blrl"):
                ev["bctrl"].append({
                    "endereco": "0x%08X" % a,
                    "ctr": ctr,
                    "destino": ("vtable %s +0x%X" % (ctr[1], ctr[2])
                                if isinstance(ctr, tuple) and ctr[0] == "METODO" else "NAO RESOLVIDO"),
                })
                for r in VOLATEIS:
                    regs.pop(r, None)
                ctr = None
            else:
                ev["branches"].append(["0x%08X" % a, mn, ins.op_str])
                if ins.operands and ins.operands[0].type == CS_OP_IMM:
                    alvo = ins.operands[0].imm
                    if alvo > a:
                        alvos_futuros.add(alvo)

        if mn == "mtctr":
            ctr = regs.get(ins.operands[0].reg)

        # proveniência
        if mn == "mr":
            d, s = ins.operands
            if s.reg in regs:
                regs[d.reg] = regs[s.reg]
            else:
                regs.pop(d.reg, None)
        elif mn == "addi":
            d, s, im = ins.operands
            v = regs.get(s.reg)
            if isinstance(v, int):
                regs[d.reg] = (v + im.imm) & 0xFFFFFFFF
            elif isinstance(v, tuple) and v[0] in ("ACTION", "PLAYER"):
                regs[d.reg] = (v[0], v[1] + im.imm)
            elif isinstance(v, tuple) and v[0] == "METODO":
                regs[d.reg] = ("METODO", v[1], v[2] + im.imm)
            else:
                regs.pop(d.reg, None)
        elif mn == "addis":
            d, s, im = ins.operands
            v = regs.get(s.reg)
            regs[d.reg] = ((v + (im.imm << 16)) & 0xFFFFFFFF) if isinstance(v, int) else None
            if regs[d.reg] is None:
                regs.pop(d.reg, None)
        elif mn == "lis":
            regs[ins.operands[0].reg] = (ins.operands[1].imm & 0xFFFF) << 16
        elif mn in ("ori", "oris"):
            d, s, im = ins.operands
            v = regs.get(s.reg)
            if isinstance(v, int):
                regs[d.reg] = v | ((im.imm & 0xFFFF) << (16 if mn == "oris" else 0))
            else:
                regs.pop(d.reg, None)
        elif mn == "lwz":
            d = ins.operands[0]
            mem = [o for o in ins.operands if o.type == CS_OP_MEM][0]
            src = regs.get(mem.mem.base)
            if isinstance(src, tuple) and src[0] in ("ACTION", "PLAYER") and mem.mem.disp == 0:
                regs[d.reg] = ("VTABLE", src[0], 0)
            elif isinstance(src, tuple) and src[0] == "VTABLE":
                regs[d.reg] = ("METODO", src[1], src[2] + mem.mem.disp)
            else:
                regs.pop(d.reg, None)
        elif mn in ("lfs", "lbz", "lha", "lhz"):
            regs.pop(ins.operands[0].reg, None)
        if mn == "blr":
            if any(t > a for t in alvos_futuros):
                ev["limitacoes"].append("multiplas saidas: continuou apos blr por causa de branch futuro")
            else:
                a += 4
                break
        a += 4
    ev["fim"] = "0x%08X" % min(a, proximo)
    if ev["acessos_nao_resolvidos"]:
        ev["limitacoes"].append("ha acessos de memoria nao resolvidos")
    if ev["bctrl"]:
        ev["limitacoes"].append("callbacks indiretos: profundidade nao auditada")
    return ev, linhas


def parse_tabela_acoes(decomp_file, data5):
    txt = Path(decomp_file).read_text(encoding="utf-8", errors="replace")
    m = re.search(r"// ===== 8016cfe4 FUN_8016cfe4 =====(.*?)(?=// ===== )", txt, re.S)
    if not m:
        raise SystemExit("FUN_8016cfe4 não encontrada")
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
    vistos = set()
    for slot, expr in sorted(vals.items()):
        if slot < 0x190:
            continue
        entry = num(expr)
        if entry is None:
            continue
        vtable = num(vals.get(entry, ""))
        aid = num(vals.get(entry + 4, ""))
        if vtable is None or aid is None or aid in vistos:
            continue
        if not (data5.base <= vtable < data5.base + len(data5.dados)):
            continue  # sentinela ou entrada inválida
        vistos.add(aid)
        acoes.append((aid, vtable, entry))
    return sorted(acoes)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--text1", required=True)
    ap.add_argument("--text1-base", default="0x800308A0")
    ap.add_argument("--data5", required=True)
    ap.add_argument("--data5-base", default="0x8034C400")
    ap.add_argument("--decomp", required=True, help="diretório dos decomp_*.c")
    ap.add_argument("--out", required=True)
    args = ap.parse_args()

    text1 = Secao(args.text1, int(args.text1_base, 0))
    data5 = Secao(args.data5, int(args.data5_base, 0))
    out = Path(args.out)
    (out / "assembly").mkdir(parents=True, exist_ok=True)
    (out / "logs").mkdir(parents=True, exist_ok=True)
    indice = limites_de_funcoes(args.decomp)
    decomp_012 = Path(args.decomp) / "decomp_012.c"

    acoes = parse_tabela_acoes(decomp_012, data5)

    # manifesto de métodos únicos
    metodos = {}
    for aid, vt, entry in acoes:
        for slot in (8, 0x10, 0x18, 0x1C):
            f = data5.u32(vt + slot)
            if f:
                metodos.setdefault(f, []).append((aid, slot, vt, entry))

    manifesto = []
    for f in sorted(metodos):
        usos = metodos[f]
        manifesto.append({
            "funcao": "0x%08X" % f,
            "n_acoes": len({u[0] for u in usos}),
            "acoes": sorted({u[0] for u in usos}),
            "slots": sorted({u[1] for u in usos}),
            "vtables": sorted({u[2] for u in usos}),
            "entradas": sorted({u[3] for u in usos}),
        })

    resultados = {}
    for f in sorted(metodos):
        ev, linhas = analisa_funcao(text1, f, indice)
        (out / "assembly" / ("%08X.asm" % f)).write_text("\n".join(linhas) + "\n", encoding="utf-8")
        resultados["0x%08X" % f] = ev

    # classificação conservadora
    def classifica(ev):
        if ev["objeto_acao"]["escritas"]:
            return "EXIGE INSTANCIA (escreve no objeto de acao)"
        if ev["globais_diretos"] and any(x[-1] == "escrita" for x in ev["globais_diretos"]):
            return "GLOBAL (escrita direta em global)"
        if ev["acessos_nao_resolvidos"]:
            return "PENDENTE (acesso nao resolvido)"
        if ev["bctrl"] and any(x["destino"] == "NAO RESOLVIDO" for x in ev["bctrl"]):
            return "PENDENTE (bctrl nao resolvido)"
        if ev["bctrl"]:
            return "FORTE EVIDENCIA (callbacks na vtable do Player; profundidade P)"
        return "FORTE EVIDENCIA (efeitos diretos ausentes)"

    contagem = {}
    for k, ev in resultados.items():
        c = classifica(ev)
        contagem[c] = contagem.get(c, 0) + 1
        ev["classificacao"] = c

    # manifesto e resultados
    meta = {
        "binario": {
            "text1": {"caminho": str(args.text1), "base": "0x%08X" % text1.base, "sha256": text1.sha256()},
            "data5": {"caminho": str(args.data5), "base": "0x%08X" % data5.base, "sha256": data5.sha256()},
        },
        "n_acoes": len(acoes), "n_metodos_unicos": len(metodos),
        "contagem_classificacoes": contagem,
        "metodos": manifesto,
    }
    (out / "manifesto_funcoes.json").write_text(json.dumps(meta, indent=1, ensure_ascii=False), encoding="utf-8")
    with open(out / "manifesto_funcoes.csv", "w", newline="", encoding="utf-8") as fh:
        w = csv.writer(fh)
        w.writerow(["funcao", "n_acoes", "acoes", "slots", "vtables"])
        for r in manifesto:
            w.writerow([r["funcao"], r["n_acoes"],
                        ";".join("0x%02X" % a for a in r["acoes"]),
                        ";".join("+0x%X" % s for s in r["slots"]),
                        ";".join("0x%08X" % v for v in r["vtables"])])
    (out / "resultados_desmontagem.json").write_text(json.dumps(resultados, indent=1, ensure_ascii=False), encoding="utf-8")

    # relatório
    linhas = ["# Relatório da auditoria de assembly das ações", "",
              "- text1 SHA-256: `%s`" % text1.sha256(),
              "- data5 SHA-256: `%s`" % data5.sha256(),
              "- ações: %d · métodos únicos: %d" % (len(acoes), len(metodos)), ""]
    for k, ev in resultados.items():
        linhas += ["## %s" % k,
                   "- instruções: %d · limite: %s · fim: %s" % (ev["n_instrucoes"], ev["limite"], ev["fim"]),
                   "- escritas no objeto de ação: %d" % len(ev["objeto_acao"]["escritas"]),
                   "- escritas no Player: %d" % len(ev["player"]["escritas"]),
                   "- globais diretos: %d · indiretos: %d · não resolvidos: %d" %
                   (len(ev["globais_diretos"]), len(ev["globais_indiretos"]), len(ev["acessos_nao_resolvidos"])),
                   "- chamadas bl: %d · bctrl: %d" % (len(ev["bl"]), len(ev["bctrl"])),
                   "- classificação: **%s**" % ev["classificacao"], ""]
    linhas.append("Resumo: " + "; ".join("%s = %d" % (k, v) for k, v in sorted(contagem.items())))
    (out / "relatorio_auditoria.md").write_text("\n".join(linhas), encoding="utf-8")

    log = ["Comando reproduzível:", "  python %s --text1 %s --data5 %s --decomp %s --out %s" %
           (Path(__file__).as_posix(), args.text1, args.data5, args.decomp, args.out), "",
           "ações=%d métodos=%d" % (len(acoes), len(metodos))]
    log += ["%s = %d" % (k, v) for k, v in sorted(contagem.items())]
    (out / "logs" / "execucao.txt").write_text("\n".join(log) + "\n", encoding="utf-8")

    print("ações=%d métodos=%d" % (len(acoes), len(metodos)))
    for k, v in sorted(contagem.items()):
        print("  %s = %d" % (k, v))


if __name__ == "__main__":
    main()
