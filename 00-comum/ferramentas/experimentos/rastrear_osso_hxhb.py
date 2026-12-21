"""Rastreia um osso do arquivo HXHB ate o endereco runtime (por indice).

Para cada osso pedido (nome), mostra:
  - indice e offset do registro dentro do HXHB;
  - campos do registro (nome, id, quaterniao/escala candidatos, hierarquia,
    ponteiros +0x70/+0x74);
  - posicao na tabela hash (balde e cadeia);
  - enderecos CALCULADOS a partir de uma base runtime vinda de captura.

Formulas (a base runtime e o endereco do CABECALHO HXHB):
    base_entradas_runtime = base_hxhb_runtime + base_rel      (base_rel = +0x0C)
    endereco_entrada      = base_entradas_runtime + indice * passo
    destino_0x70          = base_hxhb_runtime + ptr_0x70_rel  (relativo ao
                            cabecalho, NAO a tabela de entradas)

Os enderecos sao CALCULADOS, nao observados: este script nao le a RAM.

Uso:
    python rastrear_osso_hxhb.py MODELO_model.bin BASE_HXHB_HEX "BIP01 PELVIS" ...
        [--base-captura HEX] [--json saida]
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from parsear_hxhb import encontrar_hxhb, parsear  # noqa: E402


def endereco_entrada(base_hxhb_runtime: int, base_rel: int, passo: int,
                     contagem: int, indice: int) -> dict:
    """Enderecos calculados de uma entrada; rejeita indice fora da tabela."""
    if not isinstance(indice, int) or not 0 <= indice < contagem:
        raise ValueError(f"indice {indice} fora da tabela (0..{contagem - 1})")
    if base_rel < 0 or passo <= 0:
        raise ValueError("base_rel/passo invalidos")
    base_entradas = base_hxhb_runtime + base_rel
    return {
        "base_hxhb_runtime": base_hxhb_runtime,
        "base_entradas_runtime_calculada": base_entradas,
        "endereco_entrada_runtime_calculado": base_entradas + passo * indice,
    }


def conferir_base(base_hxhb_runtime: int, base_rel: int, base_captura: int) -> dict:
    """Compara a base calculada (cabecalho + base_rel) com a base da captura."""
    calculada = base_hxhb_runtime + base_rel
    return {"base_hxhb_runtime": f"0x{base_hxhb_runtime:08X}",
            "base_rel": f"0x{base_rel:X}",
            "base_entradas_calculada": f"0x{calculada:08X}",
            "base_entradas_captura": f"0x{base_captura:08X}",
            "confere": calculada == base_captura}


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


def rastrear(caminho: Path, base_hxhb_runtime: int, nomes: list[str],
             base_captura: int | None = None) -> dict:
    dados = caminho.read_bytes()
    off = encontrar_hxhb(dados)
    r = parsear(caminho)
    passo = int(r["passo"], 16)
    base_rel = int(r["base_rel"], 16)
    contagem = int(r["contagem"])
    tabela_abs = off + int(r["tabela_hash_rel"], 16)
    saida = []
    for nome in nomes:
        osso = next((b for b in r["ossos"] if b["nome"] == nome), None)
        if osso is None:
            saida.append({"nome": nome, "erro": "nao encontrado"})
            continue
        e = off + base_rel + passo * osso["indice"]
        ptr70 = struct.unpack_from(">I", dados, e + 0x70)[0]
        ptr74 = struct.unpack_from(">I", dados, e + 0x74)[0]
        end = endereco_entrada(base_hxhb_runtime, base_rel, passo, contagem, osso["indice"])
        saida.append({
            "nome": nome,
            "indice": osso["indice"],
            "passo": f"0x{passo:X}",
            "base_rel": f"0x{base_rel:X}",
            "offset_registro_no_arquivo": f"0x{e:X}",
            "base_hxhb_runtime": f"0x{end['base_hxhb_runtime']:08X}",
            "base_entradas_runtime_calculada": f"0x{end['base_entradas_runtime_calculada']:08X}",
            "endereco_entrada_runtime_calculado": f"0x{end['endereco_entrada_runtime_calculado']:08X}",
            "destino_0x70_runtime_calculado": f"0x{base_hxhb_runtime + ptr70:08X}",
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
            "matriz_ref_0x70": osso["matriz_ref_0x70"],
            "ptr_0x74_rel": osso["ptr_0x74_rel"],
            "palavras_0x74": osso["palavras_0x74"],
            "hash": cadeia_hash(dados, off, tabela_abs, int(osso["id"], 16)),
        })
    resultado = {"arquivo": str(caminho), "sha256": r["sha256"],
                 "hxhb_offset_no_arquivo": f"0x{off:X}",
                 "base_hxhb_runtime": f"0x{base_hxhb_runtime:08X}",
                 "base_rel": f"0x{base_rel:X}",
                 "passo": f"0x{passo:X}", "contagem": contagem,
                 "ossos": saida}
    if base_captura is not None:
        resultado["conferencia_base"] = conferir_base(base_hxhb_runtime, base_rel,
                                                      base_captura)
    return resultado


def captura_do_slot(caminho: Path, slot: int) -> tuple[int, int]:
    """(endereco do cabecalho HXHB, base das entradas) registrados na captura."""
    d = json.loads(caminho.read_text(encoding="utf-8"))
    ator = next(a for a in d["atores"] if a["slot"] == slot)
    m = ator["modelo_0x4C"]
    return int(m["endereco"], 16), int(m["base"], 16)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("modelo", type=Path)
    p.add_argument("base_hxhb", type=str)
    p.add_argument("nomes", nargs="+")
    p.add_argument("--base-captura", type=str, default=None)
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    base_captura = int(a.base_captura, 16) if a.base_captura else None
    r = rastrear(a.modelo, int(a.base_hxhb, 16), a.nomes, base_captura)
    if "conferencia_base" in r:
        print(f"conferencia da base: {r['conferencia_base']}")
    for o in r["ossos"]:
        print(f"== {o.get('nome')} indice={o.get('indice')} "
              f"arquivo={o.get('offset_registro_no_arquivo')}")
        if "erro" in o:
            print("   ", o["erro"])
            continue
        print(f"   base_hxhb={o['base_hxhb_runtime']} base_entradas={o['base_entradas_runtime_calculada']}")
        print(f"   entrada runtime CALCULADA={o['endereco_entrada_runtime_calculado']} "
              f"(nao observada)")
        print(f"   destino +0x70 CALCULADO={o['destino_0x70_runtime_calculado']} "
              f"(base + {o['ptr_0x70_rel']})")
        print(f"   id={o['id']} pai={o['pai']} ({o['pai_nome']}) hier={o['hierarquia_u16']}")
        print(f"   quat candidato +0x3C..0x48={o['ref_0x3C_quat_candidato']} "
              f"escala +0x4C={o['ref_0x4C_escala_candidata']}")
        print(f"   matriz +0x70={o['matriz_ref_0x70']}")
        print(f"   hash: {o['hash']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(r, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
