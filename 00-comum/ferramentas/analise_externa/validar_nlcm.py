#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
validar_nlcm.py — Validador somente leitura do esquema NLCM (Wii-Kaitai).

Fonte: games/nlcm.ksy do Wii-Kaitai, commit 0582cb39... (esquema oficial).

O esquema NLCM descreve o índice de arquivos de:
  RUNEFACTORY.bin  (índice)
  RUNEFACTORY.dat  (dados)

Layout (big-endian), conforme o .ksy:
  +0x00  magic "NLCM" (4 bytes)
  +0x04  header_size (u4)  -> 0x38
  +0x08  len_name    (u4)  -> 0x14
  +0x0C  count       (u4)  -> número de entradas
  +0x10  num_data_files (u4)
  +0x14  data_file_name (strz ASCII, len_name bytes)
  +0x14+len_name   reserved (0x0C bytes)
  +0x38  entries[count], cada uma com 0x10 bytes:
           +0x00 len_data (u4)
           +0x04 zero0    (u4, esperado 0)
           +0x08 offset   (u4, alinhado a 0x800 no .dat)
           +0x0C zero1    (u4, esperado 0)

Este script NÃO modifica arquivos do jogo. NÃO copia assets proprietários.
Não confundir NLCM com o bytecode dos scripts: isto valida o índice de
arquivos, não os comandos de eventos.
"""

from __future__ import annotations

import argparse
import json
import struct
import sys
from dataclasses import dataclass, field
from pathlib import Path
from typing import Optional

MAGIC_NLCM = b"NLCM"
TAMANHO_CABECALHO = 0x38
LEN_NAME_ESPERADO = 0x14
TAMANHO_ENTRADA = 0x10
ALINHAMENTO_OFFSET_DAT = 0x800
TAMANHO_RESERVED = 0x0C


@dataclass
class EntradaNLCM:
    indice: int
    len_data: int
    zero0: int
    offset: int
    zero1: int
    valida: bool
    notas: list[str] = field(default_factory=list)


@dataclass
class ValidacaoNLCM:
    arquivo: str
    tamanho_arquivo: int
    magic_valido: bool
    header_size: Optional[int] = None
    len_name: Optional[int] = None
    count: Optional[int] = None
    num_data_files: Optional[int] = None
    data_file_name: Optional[str] = None
    cabecalho_valido: bool = False
    entradas: list[EntradaNLCM] = field(default_factory=list)
    offset_tabela_invalido: bool = False
    alinhamento_incorreto: list[int] = field(default_factory=list)
    offset_fora_do_dat: list[int] = field(default_factory=list)
    entrada_truncada: list[int] = field(default_factory=list)
    zeros_inesperados: list[int] = field(default_factory=list)
    arquivo_truncado: bool = False
    dat_path: Optional[str] = None
    dat_tamanho: Optional[int] = None
    nota_geral: str = ""


def validar_nlcm(
    caminho: Path,
    dat_path: Optional[Path] = None,
    alinhamento_offset: int = ALINHAMENTO_OFFSET_DAT,
) -> ValidacaoNLCM:
    """Valida a estrutura NLCM de um arquivo binário.

    `dat_path` (opcional): RUNEFACTORY.dat para checar offsets/tamanhos.
    `alinhamento_offset`: parametrizável apenas para testes; o real é 0x800.
    """
    resultado = ValidacaoNLCM(
        arquivo=str(caminho),
        tamanho_arquivo=caminho.stat().st_size if caminho.exists() else 0,
        magic_valido=False,
    )

    if not caminho.exists():
        resultado.nota_geral = "Arquivo não encontrado."
        return resultado

    dados = caminho.read_bytes()

    if len(dados) < TAMANHO_CABECALHO:
        resultado.arquivo_truncado = True
        resultado.nota_geral = (
            f"Arquivo muito pequeno ({len(dados)} bytes) para cabeçalho NLCM "
            f"({TAMANHO_CABECALHO} bytes)."
        )
        return resultado

    if dados[0:4] != MAGIC_NLCM:
        resultado.nota_geral = f"Magic inválido: {dados[0:4]!r} (esperado {MAGIC_NLCM!r})."
        return resultado
    resultado.magic_valido = True

    header_size = struct.unpack_from(">I", dados, 0x04)[0]
    len_name = struct.unpack_from(">I", dados, 0x08)[0]
    count = struct.unpack_from(">I", dados, 0x0C)[0]
    num_data_files = struct.unpack_from(">I", dados, 0x10)[0]

    resultado.header_size = header_size
    resultado.len_name = len_name
    resultado.count = count
    resultado.num_data_files = num_data_files

    # header_size e o offset real da tabela de entradas. Os campos somam 0x34
    # (0x14 + len_name + 0x0C), mas o esquema documenta header_size = 0x38:
    # 4 bytes de padding apos reserved. Usamos header_size como autoridade.
    offset_minimo = 0x14 + len_name + TAMANHO_RESERVED
    offset_tabela = header_size if header_size >= offset_minimo else offset_minimo
    problemas_cabecalho: list[str] = []
    if header_size != TAMANHO_CABECALHO:
        problemas_cabecalho.append(f"header_size=0x{header_size:X} (esperado 0x38)")
    if len_name != LEN_NAME_ESPERADO:
        problemas_cabecalho.append(f"len_name=0x{len_name:X} (esperado 0x14)")
    if offset_tabela % TAMANHO_ENTRADA != 0:
        resultado.offset_tabela_invalido = True

    # Nome do arquivo de dados (strz ASCII)
    if len_name <= len(dados) - 0x14:
        bruto = dados[0x14:0x14 + len_name]
        resultado.data_file_name = bruto.split(b"\x00", 1)[0].decode("ascii", errors="replace")
    else:
        problemas_cabecalho.append("região do nome do .dat excede o arquivo")

    resultado.cabecalho_valido = not problemas_cabecalho
    if problemas_cabecalho:
        resultado.nota_geral = "Cabeçalho inconsistente: " + "; ".join(problemas_cabecalho)

    # Tamanho do DAT (se fornecido)
    if dat_path is not None and dat_path.exists():
        resultado.dat_path = str(dat_path)
        resultado.dat_tamanho = dat_path.stat().st_size

    tamanho_necessario = offset_tabela + count * TAMANHO_ENTRADA
    if tamanho_necessario > len(dados):
        resultado.arquivo_truncado = True
        resultado.nota_geral = (
            f"Arquivo truncado: necessário {tamanho_necessario} bytes para "
            f"{count} entradas, arquivo tem {len(dados)} bytes."
        )
        return resultado

    for i in range(count):
        pos = offset_tabela + i * TAMANHO_ENTRADA
        len_data = struct.unpack_from(">I", dados, pos + 0x00)[0]
        zero0 = struct.unpack_from(">I", dados, pos + 0x04)[0]
        offset = struct.unpack_from(">I", dados, pos + 0x08)[0]
        zero1 = struct.unpack_from(">I", dados, pos + 0x0C)[0]

        notas: list[str] = []
        valida = True

        if offset % alinhamento_offset != 0:
            resultado.alinhamento_incorreto.append(i)
            notas.append(f"offset 0x{offset:X} não alinhado a 0x{alinhamento_offset:X}")
            valida = False

        if zero0 != 0 or zero1 != 0:
            resultado.zeros_inesperados.append(i)
            notas.append(f"zero0=0x{zero0:X} zero1=0x{zero1:X} (esperado 0)")
            valida = False

        if resultado.dat_tamanho is not None:
            if offset > resultado.dat_tamanho:
                resultado.offset_fora_do_dat.append(i)
                notas.append(f"offset 0x{offset:X} fora do DAT ({resultado.dat_tamanho} bytes)")
                valida = False
            elif offset + len_data > resultado.dat_tamanho:
                resultado.entrada_truncada.append(i)
                notas.append(f"entrada {i} truncada: offset+len_data excede o DAT")
                valida = False

        resultado.entradas.append(EntradaNLCM(
            indice=i, len_data=len_data, zero0=zero0, offset=offset, zero1=zero1,
            valida=valida, notas=notas,
        ))

    invalidas = sum(1 for e in resultado.entradas if not e.valida)
    if not resultado.nota_geral:
        if invalidas == 0:
            resultado.nota_geral = f"NLCM válido: {count} entradas, todas consistentes."
        else:
            resultado.nota_geral = f"NLCM com {invalidas} entrada(s) inválida(s) de {count}."

    return resultado


# ---------------------------------------------------------------------------
# Testes sintéticos integrados
# ---------------------------------------------------------------------------

def gerar_nlcm_valido(qtd_entradas: int = 3, nome_dat: str = "RUNEFACTORY.dat") -> bytes:
    """Gera um NLCM sintético válido conforme o esquema Kaitai."""
    nome = nome_dat.encode("ascii")
    nome = nome[:LEN_NAME_ESPERADO - 1]
    nome_bloco = nome + b"\x00" * (LEN_NAME_ESPERADO - len(nome))
    buf = bytearray()
    buf += MAGIC_NLCM
    buf += struct.pack(">I", TAMANHO_CABECALHO)
    buf += struct.pack(">I", LEN_NAME_ESPERADO)
    buf += struct.pack(">I", qtd_entradas)
    buf += struct.pack(">I", 1)
    buf += nome_bloco
    buf += b"\x00" * TAMANHO_RESERVED
    for i in range(qtd_entradas):
        buf += struct.pack(">IIII", 0x800, 0, i * 0x800, 0)
    return bytes(buf)


def executar_testes_sinteticos() -> list[dict]:
    import tempfile

    testes: list[dict] = []
    tmp = Path(tempfile.mkdtemp(prefix="nlcm_teste_"))

    dados = gerar_nlcm_valido(3)
    caminho = tmp / "valido.bin"
    caminho.write_bytes(dados)
    r = validar_nlcm(caminho)
    testes.append({"teste": "cabecalho_valido", "esperado": True,
                   "obtido": r.magic_valido and r.cabecalho_valido and r.count == 3,
                   "nota": r.nota_geral})

    caminho = tmp / "magic_invalido.bin"
    caminho.write_bytes(b"XXXX" + dados[4:])
    r = validar_nlcm(caminho)
    testes.append({"teste": "cabecalho_invalido", "esperado": False,
                   "obtido": r.magic_valido, "nota": r.nota_geral})

    caminho = tmp / "truncado.bin"
    caminho.write_bytes(dados[:0x40])
    r = validar_nlcm(caminho)
    testes.append({"teste": "arquivo_truncado", "esperado": True,
                   "obtido": r.arquivo_truncado, "nota": r.nota_geral})

    return testes


# ---------------------------------------------------------------------------
# Main
# ---------------------------------------------------------------------------

def main() -> int:
    parser = argparse.ArgumentParser(
        description="Valida a estrutura NLCM (Wii-Kaitai) de RUNEFACTORY.bin."
    )
    parser.add_argument("--arquivo", help="Caminho para RUNEFACTORY.bin local")
    parser.add_argument("--dat", help="Caminho opcional para RUNEFACTORY.dat")
    parser.add_argument("--parser-projeto", help="Caminho para parser NLCM existente no projeto")
    parser.add_argument("--testes-sinteticos", action="store_true",
                        help="Executar testes sintéticos integrados")
    parser.add_argument("--relatorio-json", help="Caminho de saída para relatório JSON")
    args = parser.parse_args()

    resultado: dict = {"arquivo": args.arquivo, "validacao": None,
                       "testes_sinteticos": None, "comparacao_parser": None}

    if args.testes_sinteticos:
        print("Executando testes sintéticos NLCM...")
        testes = executar_testes_sinteticos()
        resultado["testes_sinteticos"] = testes
        for t in testes:
            status = "OK" if t["esperado"] == t["obtido"] else "FALHA"
            print(f"  [{status}] {t['teste']}: {t['nota']}")

    if args.arquivo:
        print(f"\nValidando NLCM: {args.arquivo}")
        r = validar_nlcm(Path(args.arquivo), Path(args.dat) if args.dat else None)
        resultado["validacao"] = {
            "arquivo": r.arquivo, "tamanho_arquivo": r.tamanho_arquivo,
            "magic_valido": r.magic_valido, "header_size": r.header_size,
            "len_name": r.len_name, "count": r.count,
            "num_data_files": r.num_data_files, "data_file_name": r.data_file_name,
            "cabecalho_valido": r.cabecalho_valido,
            "total_entradas": len(r.entradas),
            "entradas_validas": sum(1 for e in r.entradas if e.valida),
            "entradas_invalidas": sum(1 for e in r.entradas if not e.valida),
            "alinhamento_incorreto": r.alinhamento_incorreto,
            "offset_fora_do_dat": r.offset_fora_do_dat,
            "entrada_truncada": r.entrada_truncada,
            "zeros_inesperados": r.zeros_inesperados,
            "arquivo_truncado": r.arquivo_truncado,
            "dat_path": r.dat_path, "dat_tamanho": r.dat_tamanho,
            "nota_geral": r.nota_geral,
        }
        print(f"  Magic válido: {r.magic_valido}")
        print(f"  header_size=0x{r.header_size or 0:X} len_name=0x{r.len_name or 0:X} "
              f"count={r.count} num_data_files={r.num_data_files}")
        print(f"  Nome do DAT: {r.data_file_name}")
        print(f"  Cabeçalho válido: {r.cabecalho_valido}")
        print(f"  Entradas válidas: {resultado['validacao']['entradas_validas']}/{len(r.entradas)}")
        print(f"  Nota: {r.nota_geral}")

    if args.parser_projeto:
        caminho = Path(args.parser_projeto)
        print(f"\nComparando com parser do projeto: {caminho}")
        if not caminho.exists():
            print("  Parser do projeto não encontrado.")
        else:
            dif = comparar_com_parser_projeto(caminho)
            resultado["comparacao_parser"] = {"parser": str(caminho), "diferencas": dif}
            for d in dif:
                print(f"  Diferença: {d}")

    if args.relatorio_json:
        Path(args.relatorio_json).write_text(
            json.dumps(resultado, indent=2, ensure_ascii=False), encoding="utf-8")
        print(f"\nRelatório JSON salvo em: {args.relatorio_json}")

    return 0


def comparar_com_parser_projeto(caminho_projeto: Path) -> list[str]:
    """Compara o esquema Kaitai com um parser existente no projeto."""
    diferencas: list[str] = []
    conteudo = caminho_projeto.read_text(encoding="utf-8", errors="replace")
    verificacoes = [
        ("magic NLCM", "NLCM" in conteudo),
        ("header size 0x38", "0x38" in conteudo),
        ("len_name 0x14", "0x14" in conteudo),
        ("campo count", "count" in conteudo.lower()),
        ("big-endian", ">I" in conteudo or "big" in conteudo.lower() or "struct" in conteudo),
        ("offset alinhado a 0x800", "0x800" in conteudo),
    ]
    for desc, ok in verificacoes:
        if not ok:
            diferencas.append(f"Esquema Kaitai: {desc} não encontrado no parser do projeto.")
    return diferencas


if __name__ == "__main__":
    sys.exit(main())
