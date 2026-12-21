"""Rastreia um osso do arquivo HXHB ate o endereco runtime (por indice).

Para cada osso pedido (nome), mostra:
  - indice e offset do registro dentro do HXHB;
  - todos os campos do registro (nome, id, quaterniao/escala candidatos,
    hierarquia, ponteiros +0x70/+0x74 e destino resolvido);
  - posicao na tabela hash (balde e cadeia);
  - endereco runtime = base_runtime + indice*passo (base vinda da captura).

Uso:
    python rastrear_osso_hxhb.py MODELO_model.bin BASE_RUNTIME_HEX "BIP01 PELVIS" ...
"""
from __future__ import annotations

import argparse
import struct
import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from parsear_hxhb import encontrar_hxhb, parsear  # noqa: E402


def cadeia_hash(dados: bytes, off: int, tabela_abs: int, ident: int) -> dict:
    baldes = struct.unpack_from(">I", dados, tabela_abs)[0]
    b = ident % baldes
    n = struct.unpack_from(">I", dados, tabela_abs + 4 + b * 8)[0]
    rel = struct.unpack_from(">I", dados, tabela_abs + 8 + b * 8)[0]
    cadeia = []
    for k in range(n):
        chave, indice = struct.unpack_from(">II", dados, off + rel + k * 8)
        cadeia.append({"chave": f"0x{chave:08X}", "indice": indice})
    return {"baldes": baldes, "balde": b, "contagem": n, "cadeia": cadeia}


def rastrear(caminho: Path, base_runtime: int, nomes: list[str]) -> dict:
    dados = caminho.read_bytes()
    off = encontrar_hxhb(dados)
    r = parsear(caminho)
    passo = int(r["passo"], 16)
    tabela_abs = off + int(r["tabela_hash_rel"], 16)
    saida = []
    for nome in nomes:
        osso = next((b for b in r["ossos"] if b["nome"] == nome), None)
        if osso is None:
            saida.append({"nome": nome, "erro": "nao encontrado"})
            continue
        e = off + int(r["base_rel"], 16) + passo * osso["indice"]
        ptr70 = struct.unpack_from(">I", dados, e + 0x70)[0]
        ptr74 = struct.unpack_from(">I", dados, e + 0x74)[0]
        saida.append({
            "nome": nome,
            "indice": osso["indice"],
            "offset_registro_no_arquivo": f"0x{e:X}",
            "endereco_runtime": f"0x{base_runtime + passo * osso['indice']:08X}",
            "id": osso["id"],
            "pai": osso["parent_0x68"],
            "pai_nome": (r["ossos"][osso["parent_0x68"]]["nome"]
                         if osso["parent_0x68"] is not None else None),
            "ref_0x14": osso["ref_0x14"],
            "ref_0x2C": osso["ref_0x2C"],
            "ref_0x3C_quat_candidato": osso["ref_0x3C"],
            "ref_0x40": osso["ref_0x40"],
            "ref_0x4C_escala_candidata": osso["ref_0x4C"],
            "hierarquia_u16": osso["hierarquia_u16_0x68"],
            "ptr_0x70_rel": osso["ptr_0x70_rel"],
            "ptr_0x70_destino_arquivo": f"0x{off + ptr70:X}" if ptr70 else None,
            "ptr_0x70_destino_runtime": f"0x{base_runtime + ptr70:X}" if ptr70 else None,
            "matriz_ref_0x70": osso["matriz_ref_0x70"],
            "ptr_0x74_rel": osso["ptr_0x74_rel"],
            "palavras_0x74": osso["palavras_0x74"],
            "hash": cadeia_hash(dados, off, tabela_abs, int(osso["id"], 16)),
        })
    return {"arquivo": str(caminho), "sha256": r["sha256"], "hxhb_offset": f"0x{off:X}",
            "base_runtime": f"0x{base_runtime:08X}", "passo": f"0x{passo:X}",
            "ossos": saida}


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("modelo", type=Path)
    p.add_argument("base_runtime", type=str)
    p.add_argument("nomes", nargs="+")
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    import json
    r = rastrear(a.modelo, int(a.base_runtime, 16), a.nomes)
    for o in r["ossos"]:
        print(f"== {o.get('nome')} indice={o.get('indice')} "
              f"arquivo={o.get('offset_registro_no_arquivo')} runtime={o.get('endereco_runtime')}")
        if "erro" in o:
            print("   ", o["erro"])
            continue
        print(f"   id={o['id']} pai={o['pai']} ({o['pai_nome']}) hier={o['hierarquia_u16']}")
        print(f"   quat candidato +0x3C..0x48={o['ref_0x3C_quat_candidato']} "
              f"escala +0x4C={o['ref_0x4C_escala_candidata']}")
        print(f"   +0x70 rel={o['ptr_0x70_rel']} -> arquivo {o['ptr_0x70_destino_arquivo']} "
              f"/ runtime {o['ptr_0x70_destino_runtime']}")
        print(f"   matriz +0x70={o['matriz_ref_0x70']}")
        print(f"   hash: {o['hash']}")
        print(f"   +0x74 rel={o['ptr_0x74_rel']} palavras={o['palavras_0x74']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(r, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
