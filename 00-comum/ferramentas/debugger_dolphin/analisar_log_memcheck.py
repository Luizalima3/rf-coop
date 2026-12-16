"""Analisa logs de Memory Breakpoint (MBP) do Dolphin 2609b.

Formato real (TMemCheck::Action, BreakPoints.cpp):
    MBP <pc:8x> (<descricao do PC>) <Write|Read><bits> <valor:x> at <addr:8x> (<descricao do addr>)

Exemplo:
    MBP 80056088 (FUN_80055E28+0x260) Write32 3f800000 at 803d1ab8 (DAT_803d18c8+0x1f0)

O log pode vir com prefixo de timestamp/nivel; o parser usa busca no meio da linha.

Uso:
    python analisar_log_memcheck.py --log dolphin.log \
        --intervalo 0x8120AC68-0x8120AC7F --symbols symbols.txt \
        --saida-json analise.json --saida-md analise.md
"""
from __future__ import annotations

import argparse
import bisect
import json
import re
from collections import defaultdict
from pathlib import Path

RE_MBP = re.compile(
    r"MBP\s+(?P<pc>[0-9a-fA-F]{8})\s+\((?P<pc_desc>[^)]*)\)\s+"
    r"(?P<op>Write|Read)(?P<bits>\d+)\s+(?P<valor>[0-9a-fA-F]+)\s+at\s+"
    r"(?P<addr>[0-9a-fA-F]{8})\s+\((?P<addr_desc>[^)]*)\)"
)


def parse_linha(linha: str) -> dict | None:
    """Extrai um registro MBP; devolve None para linhas incompletas/nao relacionadas."""
    m = RE_MBP.search(linha or "")
    if not m:
        return None
    bits = int(m.group("bits"))
    if bits <= 0 or bits % 8:
        return None
    valor = int(m.group("valor"), 16)
    return {
        "pc": int(m.group("pc"), 16),
        "pc_desc": m.group("pc_desc").strip(),
        "operacao": m.group("op"),
        "tamanho_bytes": bits // 8,
        "valor": valor,
        "valor_hex": f"0x{valor:08X}",
        "endereco": int(m.group("addr"), 16),
        "endereco_desc": m.group("addr_desc").strip(),
        "linha": linha.strip(),
    }


def parse_intervalo(texto: str) -> tuple[int, int]:
    inicio, _, fim = texto.partition("-")
    a = int(inicio, 0)
    b = int(fim, 0) if fim else a
    if b < a:
        raise ValueError(f"intervalo invalido: {texto}")
    return a, b


def dentro(registro: dict, intervalos: list[tuple[int, int]]) -> bool:
    if not intervalos:
        return True
    return any(a <= registro["endereco"] <= b for a, b in intervalos)


def carregar_simbolos(caminho: Path | None) -> tuple[list[int], list[tuple[int, int, str]]]:
    if not caminho:
        return [], []
    padrao = re.compile(
        r"^\s*(\S+)\s*=\s*\.text:0x([0-9A-Fa-f]+);.*?size:0x([0-9A-Fa-f]+)"
    )
    simbolos = []
    for linha in caminho.read_text(encoding="utf-8", errors="replace").splitlines():
        m = padrao.match(linha)
        if m:
            simbolos.append((int(m.group(2), 16), int(m.group(3), 16), m.group(1)))
    simbolos.sort()
    return [s[0] for s in simbolos], simbolos


def resolver(inicio_texto: list[int], simbolos: list[tuple[int, int, str]], pc: int) -> str:
    if not inicio_texto:
        return f"0x{pc:08X}"
    i = bisect.bisect_right(inicio_texto, pc) - 1
    if i < 0:
        return f"0x{pc:08X}"
    base, tamanho, nome = simbolos[i]
    if not (base <= pc < base + max(tamanho, 4)):
        return f"0x{pc:08X}"
    deslocamento = pc - base
    return f"{nome}+0x{deslocamento:X}" if deslocamento else nome


def agrupar(registros: list[dict], inicio_texto, simbolos) -> list[dict]:
    grupos = defaultdict(list)
    for registro in registros:
        grupos[registro["pc"]].append(registro)
    saida = []
    for pc, itens in grupos.items():
        saida.append({
            "pc": f"0x{pc:08X}",
            "simbolo": resolver(inicio_texto, simbolos, pc),
            "ocorrencias": len(itens),
            "operacao": sorted({i["operacao"] for i in itens}),
            "tamanhos": sorted({i["tamanho_bytes"] for i in itens}),
            "enderecos": sorted({f"0x{i['endereco']:08X}" for i in itens}),
            "exemplo": itens[0]["linha"],
        })
    saida.sort(key=lambda g: -g["ocorrencias"])
    return saida


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--log", type=Path, required=True)
    parser.add_argument("--intervalo", action="append", default=[],
                        help="START-END (hex aceito), repetivel")
    parser.add_argument("--symbols", type=Path, default=None)
    parser.add_argument("--saida-json", type=Path, default=None)
    parser.add_argument("--saida-md", type=Path, default=None)
    args = parser.parse_args(argv)

    intervalos = [parse_intervalo(x) for x in args.intervalo]
    inicio_texto, simbolos = carregar_simbolos(args.symbols)

    total = 0
    invalidas = 0
    registros = []
    for linha in args.log.read_text(encoding="utf-8", errors="replace").splitlines():
        registro = parse_linha(linha)
        if registro is None:
            # so conta como invalido se parecia um MBP (tem PC de 8 hex)
            if re.search(r"MBP\s+[0-9a-fA-F]{8}", linha):
                invalidas += 1
            continue
        total += 1
        if dentro(registro, intervalos):
            registros.append(registro)

    grupos = agrupar(registros, inicio_texto, simbolos)
    resultado = {
        "log": str(args.log),
        "intervalos": [f"0x{a:08X}-0x{b:08X}" for a, b in intervalos],
        "registros_mbp": total,
        "linhas_mbp_invalidas": invalidas,
        "registros_no_intervalo": len(registros),
        "pcs_distintos": len(grupos),
        "grupos": grupos,
    }
    if args.saida_json:
        args.saida_json.parent.mkdir(parents=True, exist_ok=True)
        args.saida_json.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
    if args.saida_md:
        linhas = [
            "# Análise de log de Memory Breakpoint", "",
            f"- Log: `{args.log}`",
            f"- Intervalos: {', '.join(resultado['intervalos']) or 'todos'}",
            f"- Registros MBP: {total} ({invalidas} inválidos)",
            f"- Registros no intervalo: {len(registros)}",
            f"- PCs distintos: {len(grupos)}", "",
            "| PC | Símbolo | Ocorrências | Operação | Tamanhos | Endereços |",
            "|---|---|---:|---|---|---|",
        ]
        for grupo in grupos:
            linhas.append(
                f"| {grupo['pc']} | {grupo['simbolo']} | {grupo['ocorrencias']} | "
                f"{','.join(grupo['operacao'])} | {grupo['tamanhos']} | "
                f"{', '.join(grupo['enderecos'][:4])} |"
            )
        args.saida_md.parent.mkdir(parents=True, exist_ok=True)
        args.saida_md.write_text("\n".join(linhas) + "\n", encoding="utf-8")
    print(json.dumps({k: v for k, v in resultado.items() if k != "grupos"}, ensure_ascii=False))
    for grupo in grupos[:10]:
        print(f"  {grupo['pc']} {grupo['simbolo']} x{grupo['ocorrencias']} "
              f"{grupo['operacao']} {grupo['tamanhos']}B {grupo['enderecos'][:3]}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
