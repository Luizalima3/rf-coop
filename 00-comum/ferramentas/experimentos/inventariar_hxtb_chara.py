"""Inventario estrutural de HXTB0001 nos .Hvt de Chara (PC00N e PC07N_L).

Reutiliza o parser principal (`parsear_hxtb.py`) com a politica
`fim_implicito_por_proxima_entrada` (variante Chara, perfil documentado em
TAREFA_26_HXTB_REPURSO_RETOULO.md) - NAO ha um segundo parser com regras
proprias. Verifica o hash h137 de cada entrada e nao produz tamanhos
negativos (o parser rejeita blocos negativos).

Fatos estabelecidos (Tarefa 26):
- magic "HXTB0001"; stride 0x20; campo +0x18 do cabecalho = tamanho da
  regiao de dados apos o cabecalho (NAO confundir com o campo +0x18 da
  entrada).
- Nas 82 amostras Chara os campos +0x18/+0x1C das entradas sao sempre 0;
  o fim de cada bloco e implicito (beg da entrada seguinte; o ultimo ate
  0x20 + tamanho_regiao).
- Hash de nome: h = h*137 + byte (mod 2^32), 121/121 validados.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

import parsear_hxtb as P

RAIZ = Path(__file__).resolve().parents[3]
CHARA = RAIZ / "01-engenharia-reversa" / "assets" / "dat_extraido" / "Chara"


def inventariar(caminho: Path) -> dict:
    """Inventario via parser principal (politica implicita, variante Chara)."""
    return P.parsear(caminho, politica=P.POLITICA_FIM_IMPLICITO)


def inventariar_bytes(dados: bytes, nome_fonte: str = "") -> dict:
    """Variante para testes: mesmas regras, dados em memoria."""
    return P.parsear_bytes(dados, nome_fonte=nome_fonte,
                           politica=P.POLITICA_FIM_IMPLICITO)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("modelos", nargs="+")
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    resultado = {}
    ok = True
    for modelo in a.modelos:
        caminho = CHARA / (modelo + ".Hvt")
        if not caminho.exists():
            print(f"{modelo}: arquivo ausente ({caminho})")
            ok = False
            continue
        try:
            r = inventariar(caminho)
        except P.ErroHxtb as e:
            print(f"{modelo}: ERRO {e}")
            ok = False
            continue
        resultado[modelo + ".Hvt"] = r
        h_ok = sum(1 for e in r["entradas"] if e["hash_verificado_h137"])
        print(f"{modelo}.Hvt: {r['tamanho']} B, {r['contagem']} entradas, "
              f"h137 ok {h_ok}/{r['contagem']}, erros={len(r['erros'])}")
        for er in r["erros"]:
            print(f"   ERRO: {er}")
        for ent in r["entradas"]:
            print(f"   [{ent['indice']}] {ent['nome']:16s} hash={ent['hash']} "
                  f"h137_ok={ent['hash_verificado_h137']} "
                  f"bloco=[{ent['inicio_bloco']},{ent['fim_bloco']}) "
                  f"tam={ent['tamanho_bloco']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(resultado, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())