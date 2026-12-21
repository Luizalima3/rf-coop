"""Inventario de nomes nos recursos HXAA (.Hvb) e HXTB (.Hvt).

O formato interno destes recursos nao esta documentado no repositorio; este
script NAO pretende ser um parser estrutural. Ele extrai, com offset de arquivo,
as sequencias ASCII imprimiveis que formam identificadores (letras, digitos e _),
o que basta para inventariar os nomes de ossos/pecas de um modelo.

Uso:
    python inventariar_hxaa_hxtb.py PC00N PC07N_L [--json saida.json]
(caminhos relativos a assets/dat_extraido/Chara)
"""
from __future__ import annotations

import argparse
import json
import re
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
CHARA = RAIZ / "01-engenharia-reversa" / "assets" / "dat_extraido" / "Chara"
PADRAO_NOME = re.compile(rb"[A-Za-z][A-Za-z0-9_]{2,}")


def inventariar(caminho: Path) -> dict:
    dados = caminho.read_bytes()
    nomes = []
    for m in PADRAO_NOME.finditer(dados):
        nomes.append({"offset": f"0x{m.start():X}", "nome": m.group().decode("ascii")})
    return {"arquivo": str(caminho), "tamanho": len(dados),
            "magic": dados[:8].decode("ascii", "replace"),
            "cabecalho": [f"0x{v:08X}" for v in
                          __import__("struct").unpack_from(">8I", dados, 8)],
            "nomes": nomes}


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("modelos", nargs="+")
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    resultado = {}
    for modelo in a.modelos:
        for ext in (".Hvb", ".Hvt"):
            caminho = CHARA / (modelo + ext)
            if caminho.exists():
                r = inventariar(caminho)
                resultado[modelo + ext] = r
                print(f"{modelo + ext}: {r['magic']} {r['tamanho']} B, "
                      f"{len(r['nomes'])} nomes")
                print("   cabecalho:", r["cabecalho"])
                print("   primeiros:", [n["nome"] for n in r["nomes"][:12]])
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(resultado, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
