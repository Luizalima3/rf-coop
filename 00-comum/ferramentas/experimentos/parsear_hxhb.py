"""Parser do HXHB (tabela de ossos) dentro de um *_model.bin (FBTI).

Layout derivado de FUN_8003B444/FUN_8003B3E8/FUN_80042818 (decomp local):
  +0x00 magic HXHB + versao ASCII (8 bytes)
  +0x08 contagem de ossos
  +0x0C base das entradas (relativa ao inicio do HXHB)
  +0x10..+0x24 matriz/bbox de referencia do modelo
  +0x28 passo das entradas (0x78)
  +0x2C tabela hash (relativa)
  +0x3C bloco auxiliar (relativo)
  +0x44 bloco auxiliar (relativo)
Entrada de osso (0x78 bytes):
  +0x00 nome ASCII (16)
  +0x10 id/hash u32 (chave usada por FUN_80042818)
  +0x14..+0x3F dados numericos
  +0x40..+0x4B 3 floats
  +0x4C..+0x57 3 floats
  +0x58..+0x67 palavras
  +0x68..+0x6F 4 u16 (hierarquia; +0x68 = pai, validado)
  +0x70/+0x74 ponteiros relativos (absolutizados pelo loader)
  +0x70 -> matriz 3x4 de referencia, consumida por FUN_80031620

Cada leitura valida os limites do arquivo; ponteiro invalido vira erro explicito
(campo "erro") em vez de valor inventado.

Uso:
    python parsear_hxhb.py assets/dat_extraido/Chara/PC00N_model.bin [--json saida.json]
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from pathlib import Path

MAGIC = b"HXHB"
TAM_ENTRADA = 0x78


def encontrar_hxhb(dados: bytes) -> int:
    off = dados.find(MAGIC)
    if off < 0:
        raise ValueError("HXHB nao encontrado")
    return off


def floats(dados: bytes, off: int, n: int) -> list[float] | None:
    if off < 0 or off + 4 * n > len(dados):
        return None
    return [round(v, 6) for v in struct.unpack_from(">%df" % n, dados, off)]


def palavras(dados: bytes, off: int, n: int) -> list[int] | None:
    if off < 0 or off + 4 * n > len(dados):
        return None
    return list(struct.unpack_from(">%dI" % n, dados, off))


def parsear(caminho: Path) -> dict:
    dados = caminho.read_bytes()
    off = encontrar_hxhb(dados)
    if off + 0x48 > len(dados):
        raise ValueError("cabecalho HXHB truncado")
    contagem = struct.unpack_from(">I", dados, off + 0x08)[0]
    base_rel = struct.unpack_from(">I", dados, off + 0x0C)[0]
    passo = struct.unpack_from(">I", dados, off + 0x28)[0]
    hash_rel = struct.unpack_from(">I", dados, off + 0x2C)[0]
    if passo != TAM_ENTRADA:
        raise ValueError(f"passo inesperado {passo:#x} (esperado 0x78)")
    if contagem > 0x1000:
        raise ValueError(f"contagem implausivel {contagem}")
    base = off + base_rel
    if base + passo * contagem > len(dados):
        raise ValueError("tabela de ossos ultrapassa o arquivo")
    ossos = []
    for i in range(contagem):
        e = base + passo * i
        nome = dados[e:e + 0x10].split(b"\x00")[0].decode("ascii", "replace")
        hier = struct.unpack_from(">4H", dados, e + 0x68)
        ptr70 = struct.unpack_from(">I", dados, e + 0x70)[0]
        ptr74 = struct.unpack_from(">I", dados, e + 0x74)[0]
        matriz_ref = floats(dados, off + ptr70, 12) if ptr70 else None
        erro70 = None
        if ptr70 and matriz_ref is None:
            erro70 = (f"ponteiro +0x70 (0x{ptr70:X}) fora do arquivo "
                      f"({len(dados):#x} bytes)")
        palavras74 = palavras(dados, off + ptr74, 4) if ptr74 else None
        erro74 = None
        if ptr74 and palavras74 is None:
            erro74 = f"ponteiro +0x74 (0x{ptr74:X}) fora do arquivo"
        ossos.append({
            "indice": i,
            "nome": nome,
            "id": f"0x{struct.unpack_from('>I', dados, e + 0x10)[0]:08X}",
            "hierarquia_u16_0x68": [hex(h) if h != 0xFFFF else "-1" for h in hier],
            "parent_0x68": hier[0] if hier[0] != 0xFFFF else None,
            "ref_0x14": floats(dados, e + 0x14, 6),
            "ref_0x2C": floats(dados, e + 0x2C, 4),
            "ref_0x3C": floats(dados, e + 0x3C, 4),
            "ref_0x40": floats(dados, e + 0x40, 3),
            "ref_0x4C": floats(dados, e + 0x4C, 3),
            "campos_0x58": [f"0x{p:08X}" for p in (palavras(dados, e + 0x58, 4) or [])],
            "ptr_0x70_rel": f"0x{ptr70:08X}",
            "matriz_ref_0x70": matriz_ref,
            "erro_0x70": erro70,
            "ptr_0x74_rel": f"0x{ptr74:08X}",
            "palavras_0x74": [f"0x{p:08X}" for p in palavras74] if palavras74 else None,
            "erro_0x74": erro74,
        })
    pais_ok = all(b["parent_0x68"] is None or b["parent_0x68"] < contagem for b in ossos)
    sem_ciclo = True
    for b in ossos:
        visto = set()
        atual = b["parent_0x68"]
        while atual is not None:
            if atual in visto or atual == b["indice"]:
                sem_ciclo = False
                break
            visto.add(atual)
            atual = ossos[atual]["parent_0x68"]
    return {
        "arquivo": str(caminho),
        "sha256": hashlib.sha256(dados).hexdigest(),
        "tamanho": len(dados),
        "hxhb_offset": f"0x{off:X}",
        "magic": dados[off:off + 8].decode("ascii", "replace"),
        "contagem": contagem,
        "base_rel": f"0x{base_rel:X}",
        "passo": f"0x{passo:X}",
        "tabela_hash_rel": f"0x{hash_rel:X}",
        "validacao_parent": {"pais_dentro_da_faixa": pais_ok, "sem_ciclo": sem_ciclo,
                             "raizes": sum(1 for b in ossos if b["parent_0x68"] is None)},
        "matrizes_resolvidas": sum(1 for b in ossos if b["matriz_ref_0x70"]),
        "erros": sum(1 for b in ossos if b["erro_0x70"] or b["erro_0x74"]),
        "ossos": ossos,
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("arquivo", type=Path)
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    r = parsear(a.arquivo)
    print(f"{r['arquivo']}: {r['contagem']} ossos, passo {r['passo']}, "
          f"matrizes {r['matrizes_resolvidas']}/{r['contagem']}, erros {r['erros']}, "
          f"validacao parent {r['validacao_parent']}")
    print(f"  sha256 {r['sha256']} ({r['tamanho']} B, HXHB em {r['hxhb_offset']})")
    for b in r["ossos"]:
        print(f"  {b['indice']:3d} {b['nome']:20s} id={b['id']} "
              f"pai={b['parent_0x68']} matriz={'-' if b['matriz_ref_0x70'] is None else 'ok'}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(r, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
