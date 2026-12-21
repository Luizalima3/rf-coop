"""Parser estrutural de HXTB0001 (.Hvt) - diretorio de entradas "HX Table".

Fonte externa de referencia da estrutura:
  https://github.com/quatric/nintoolbox/blob/master/project/src/lib-runefactoryfrontier.c
  (DecodeRFFHxtb_Text) e o .h correspondente.

Formato (cabecalho 0x20 bytes, tudo Big Endian):
  +0x00 magic+versao ASCII "HXTB0001"
  +0x08 stride das entradas (esperado 0x20)
  +0x0C quantidade de entradas
  +0x10 campo tipo-especifico (0 nas amostras)
  +0x14 campo tipo-especifico (0 nas amostras)
  +0x18 tamanho da regiao da tabela
  +0x1C tamanho total do arquivo (autorreferente)

Entrada de 0x20 bytes:
  +0x00 nome ASCII ate 16 bytes (NUL-padded)
  +0x10 hash u32 BE (semantica desconhecida - nao inventada aqui)
  +0x14 inicio do bloco de dados (offset no arquivo)
  +0x18 fim do bloco de dados (offset no arquivo)
  +0x1C reservado

Validacoes (cada falha e um erro explicito, nao valor 'chutado'):
  magic/versao, stride, limite da tabela no arquivo, tamanho total
  autorreferente, blocos fora do arquivo, intervalos invertidos,
  deteccao de sobreposicao entre blocos.

Uso:
    python parsear_hxtb.py PC00N PC07N_L [--json saida.json]
(caminhos relativos a 01-engenharia-reversa/assets/dat_extraido/Chara)
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from pathlib import Path

MAGIC = b"HXTB0001"
CABECALHO = 0x20
TAM_ENTRADA = 0x20
RAIZ = Path(__file__).resolve().parents[3]
CHARA = RAIZ / "01-engenharia-reversa" / "assets" / "dat_extraido" / "Chara"


class ErroHxtb(ValueError):
    """Violacao de estrutura do HXTB (nunca um valor 'chutado')."""


def parsear_bytes(dados: bytes, nome_fonte: str = "") -> dict:
    erros: list[str] = []
    if len(dados) < CABECALHO:
        raise ErroHxtb(f"arquivo menor que o cabecalho ({len(dados)} B)")
    magic = dados[:8]
    if magic != MAGIC:
        raise ErroHxtb(f"magic/versao invalidos: {magic!r} (esperado HXTB0001)")
    stride, contagem, campo10, campo14, tam_regiao, tam_total = struct.unpack_from(
        ">6I", dados, 8)
    if stride != TAM_ENTRADA:
        erros.append(f"stride inesperado 0x{stride:X} (esperado 0x{TAM_ENTRADA:X})")
    fim_tabela = CABECALHO + stride * contagem
    if stride * contagem + CABECALHO > len(dados):
        erros.append(f"tabela de entradas ultrapassa o arquivo "
                     f"(fim {fim_tabela:#x} > tamanho {len(dados):#x})")
    if tam_total != len(dados):
        erros.append(f"tamanho autorreferente diverge: campo 0x1C={tam_total:#x}, "
                     f"arquivo real={len(dados):#x}")
    if tam_regiao and tam_regiao != len(dados) - CABECALHO:
        erros.append(f"tamanho da regiao da tabela (0x{tam_regiao:X}) != "
                     f"arquivo - 0x20 ({len(dados) - CABECALHO:#x})")

    entradas = []
    faixas: list[tuple[int, int, str, int]] = []
    for i in range(contagem if fim_tabela <= len(dados) else 0):
        e = CABECALHO + TAM_ENTRADA * i
        bruto = dados[e:e + 0x10]
        nome = bruto.split(b"\x00")[0].decode("ascii", "replace")
        hash_v, beg, end, resv = struct.unpack_from(">4I", dados, e + 0x10)
        obs: list[str] = []
        if beg > end:
            erros.append(f"entrada {i} ({nome}): intervalo invertido "
                         f"beg=0x{beg:X} > end=0x{end:X}")
        elif end > len(dados):
            erros.append(f"entrada {i} ({nome}): fim do bloco fora do arquivo "
                         f"end=0x{end:X} > tamanho {len(dados):#x}")
        elif beg < end:
            faixas.append((beg, end, nome, i))
        elif beg == end and beg != 0:
            obs.append("bloco vazio (beg == end != 0)")
        entradas.append({
            "indice": i,
            "nome": nome,
            "hash": f"0x{hash_v:08X}",
            "inicio_bloco": f"0x{beg:X}",
            "fim_bloco": f"0x{end:X}",
            "tamanho_bloco": (end - beg) if end >= beg else -(beg - end),
            "reservado": f"0x{resv:X}",
            "observacoes": obs,
        })

    # sobreposicoes entre blocos (fato registrado, sem inventar significado)
    sobreposicoes = []
    ordenadas = sorted(faixas)
    for a, b in zip(ordenadas, ordenadas[1:]):
        if b[0] < a[1]:
            sobreposicoes.append(
                f"'{a[2]}' [0x{a[0]:X},0x{a[1]:X}) sobrepoe "
                f"'{b[2]}' [0x{b[0]:X},0x{b[1]:X})")

    return {
        "arquivo": nome_fonte,
        "sha256": hashlib.sha256(dados).hexdigest(),
        "tamanho": len(dados),
        "magic": magic.decode("ascii"),
        "stride": f"0x{stride:X}",
        "contagem": contagem,
        "campo_0x10": f"0x{campo10:X}",
        "campo_0x14": f"0x{campo14:X}",
        "tamanho_regiao_tabela": f"0x{tam_regiao:X}",
        "tamanho_total_cabecalho": f"0x{tam_total:X}",
        "erros": erros,
        "sobreposicoes": sobreposicoes,
        "entradas": entradas,
    }


def parsear(caminho: Path) -> dict:
    return parsear_bytes(caminho.read_bytes(), nome_fonte=str(caminho))


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("modelos", nargs="+",
                   help="nomes relativos a Chara, ex.: PC00N PC07N_L")
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    saida = {}
    ok = True
    for modelo in a.modelos:
        caminho = CHARA / (modelo + ".Hvt")
        if not caminho.exists():
            print(f"{modelo}: arquivo ausente ({caminho})")
            ok = False
            continue
        try:
            r = parsear(caminho)
        except ErroHxtb as e:
            print(f"{modelo}: ERRO {e}")
            ok = False
            continue
        saida[modelo] = r
        print(f"{modelo}: {r['tamanho']} B, {r['contagem']} entradas, "
              f"erros={len(r['erros'])}, sobreposicoes={len(r['sobreposicoes'])}")
        for er in r["erros"]:
            print(f"   ERRO: {er}")
        for s in r["sobreposicoes"]:
            print(f"   SOBREPOSICAO: {s}")
        for ent in r["entradas"]:
            print(f"   [{ent['indice']}] {ent['nome']:16s} hash={ent['hash']} "
                  f"bloco=[{ent['inicio_bloco']},{ent['fim_bloco']}) "
                  f"tam={ent['tamanho_bloco']} resv={ent['reservado']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(saida, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
