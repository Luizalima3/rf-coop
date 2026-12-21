"""Inventario estrutural de HXTB0001 nos .Hvt de Chara (PC00N e PC07N_L).

Fatos estabelecidos (sem interpretar alem do observado):
- magic "HXTB0001"; stride de entrada 0x20; campo +0x18 do cabecalho =
  tamanho da regiao de dados que segue a tabela (== arquivo - 0x20 -
  tabela, nas amostras Chara).
- Cada entrada de 0x20 bytes: nome ASCII (16 B), hash u32 BE (+0x10),
  offset de inicio do bloco (+0x14), e campos +0x18/+0x1C sempre 0 nas
  82 amostras Chara examinadas (o fim de cada bloco e implicito: beg da
  entrada seguinte; o ultimo vai ate 0x20 + tamanho_regiao).
- Saida: JSON reproduzivel por arquivo.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
CHARA = RAIZ / "01-engenharia-reversa" / "assets" / "dat_extraido" / "Chara"
CABECALHO = 0x20


def h137(nome: bytes) -> int:
    """Hash de nome HXTB decifrado nesta tarefa (Tarefa 26):
    h = 0; para cada byte: h = h*137 + byte (mod 2^32).
    Validado em 121/121 entradas dos .Hvt de Chara.
    """
    h = 0
    for c in nome:
        h = (h * 137 + c) & 0xFFFFFFFF
    return h


def inventariar(caminho: Path) -> dict:
    dados = caminho.read_bytes()
    r = {
        "arquivo": str(caminho),
        "sha256": hashlib.sha256(dados).hexdigest(),
        "tamanho": len(dados),
        "magic": dados[:8].decode("ascii", "replace"),
        "stride": f"0x{struct.unpack_from('>I', dados, 8)[0]:X}",
        "contagem": struct.unpack_from(">I", dados, 0xC)[0],
        "tamanho_regiao": f"0x{struct.unpack_from('>I', dados, 0x18)[0]:X}",
        "entradas": [],
    }
    for i in range(r["contagem"]):
        e = CABECALHO + 0x20 * i
        nome = dados[e:e + 16].split(b"\x00")[0].decode("ascii", "replace")
        h, beg, end, resv = struct.unpack_from(">4I", dados, e + 0x10)
        # Nas 82 amostras Chara os campos +0x18 e +0x1C das entradas sao
        # sempre 0 (fato medido); o fim real de cada bloco e implicito:
        # beg da entrada seguinte, e o ultimo vai ate 0x20 + tamanho_regiao.
        regiao = struct.unpack_from(">I", dados, 0x18)[0]
        begs = [struct.unpack_from(">I", dados, CABECALHO + 0x20 * j + 0x14)[0]
                for j in range(r["contagem"])]
        idx = begs.index(beg) if beg in begs else i
        fim_implicito = (begs[idx + 1] if idx + 1 < len(begs)
                         else CABECALHO + regiao)
        r["entradas"].append({
            "indice": i,
            "nome": nome,
            "hash": f"0x{h:08X}",
            "hash_verificado_h137": h137(nome.encode("ascii")) == h,
            "inicio_bloco": f"0x{beg:X}",
            "fim_bloco_campo": f"0x{end:X}",
            "fim_bloco_implicito": f"0x{fim_implicito:X}",
            "tamanho_bloco_implicito": fim_implicito - beg,
            "reservado": f"0x{resv:X}",
        })
    return r


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("modelos", nargs="+")
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    resultado = {}
    for modelo in a.modelos:
        caminho = CHARA / (modelo + ".Hvt")
        r = inventariar(caminho)
        resultado[modelo + ".Hvt"] = r
        print(f"{modelo}.Hvt: {r['tamanho']} B, {r['contagem']} entradas, "
              f"regiao {r['tamanho_regiao']}")
        for ent in r["entradas"]:
            print(f"   [{ent['indice']}] {ent['nome']:16s} hash={ent['hash']} "
                  f"bloco=[{ent['inicio_bloco']},{ent['fim_bloco_implicito']}) "
                  f"tam={ent['tamanho_bloco_implicito']} resv={ent['reservado']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(resultado, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
