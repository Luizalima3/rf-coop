"""Inspecao SOMENTE LEITURA dos registros de desenho da cena.

Le a contagem em cena+0x2288, valida, percorre os registros com passo 0x8C e
salva os bytes brutos. Ponteiros so sao dereferenciados depois de validados
contra as regioes de RAM conhecidas.

Nao escreve na memoria do jogo: apenas d.read_bytes. Os arquivos de evidencia
sao gravados no disco local.
"""

from __future__ import annotations

import argparse
import json
import struct
import sys
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from core import pool_cena

RAIZ_REPO = Path(__file__).resolve().parents[3]


def _u32(memoria, endereco: int) -> int:
    return struct.unpack(">I", memoria.read_bytes(endereco, 4))[0]


def _u16(memoria, endereco: int) -> int:
    return struct.unpack(">H", memoria.read_bytes(endereco, 2))[0]


def _detalhes_ponteiros(memoria, registro: pool_cena.RegistroDesenho) -> dict:
    """Le campos de nodeA/entidade apenas quando o ponteiro e plausivel."""
    detalhes: dict[str, object] = {}
    avisos: list[str] = []
    if pool_cena.ponteiro_plausivel(registro.node_a):
        try:
            detalhes["node_a_0x70"] = f"0x{_u32(memoria, registro.node_a + 0x70):08X}"
            detalhes["node_a_0x74"] = f"0x{_u32(memoria, registro.node_a + 0x74):08X}"
        except Exception as erro:  # leitura pode falhar mesmo com ponteiro plausivel
            avisos.append(f"nodeA 0x{registro.node_a:08X}: {erro!r}")
    else:
        avisos.append(f"nodeA nao plausivel: 0x{registro.node_a:08X}")

    if pool_cena.ponteiro_plausivel(registro.entidade):
        try:
            detalhes["entidade_flags_0x34"] = f"0x{_u16(memoria, registro.entidade + 0x34):04X}"
            detalhes["entidade_callback_0x5C"] = (
                f"0x{_u32(memoria, registro.entidade + 0x5C):08X}"
            )
        except Exception as erro:
            avisos.append(f"entidade 0x{registro.entidade:08X}: {erro!r}")
    else:
        avisos.append(f"entidade nao plausivel: 0x{registro.entidade:08X}")

    if avisos:
        detalhes["avisos"] = avisos
    return detalhes


def _ler_tabela_tempo(memoria) -> bytes:
    return memoria.read_bytes(pool_cena.TABELA_TEMPO, 256 * pool_cena.TABELA_TEMPO_PASSO)


def _avaliar_registro(
    memoria,
    registro: pool_cena.RegistroDesenho,
    mascara: int,
    tabela: bytes,
    indice_tempo: int,
    valor_tempo: int,
) -> dict:
    dados = registro.como_dicionario()
    dados.update(_detalhes_ponteiros(memoria, registro))
    dados["passa_mascara"] = bool(registro.mascara & mascara)
    dados["ativo_nao_zero"] = registro.ativo != 0
    dados["limiar_maior_que_zero"] = registro.limiar > 0.0
    try:
        dados["limites_tempo"] = pool_cena.limites_tempo(
            registro.flags_tempo, tabela, indice_tempo
        )
        dados["passa_filtro_tempo"] = pool_cena.passa_filtro_tempo(
            registro.flags_tempo, tabela, indice_tempo, valor_tempo
        )
    except ValueError as erro:
        dados["erro_tempo"] = str(erro)
    dados["entraria_no_bloco_de_desenho"] = all(
        (
            dados["passa_mascara"],
            dados["ativo_nao_zero"],
            dados["limiar_maior_que_zero"],
        )
    )
    dados["callback_b1a8_seria_chamado"] = bool(
        dados["entraria_no_bloco_de_desenho"] and dados.get("passa_filtro_tempo", True)
    )
    return dados


def _formatar_relatorio(
    leitura: pool_cena.LeituraCena,
    avaliados: list[dict],
    mascara: int,
    indice_tempo: int,
    valor_tempo: int,
) -> str:
    linhas = [
        f"cena: 0x{leitura.cena:08X} (indice {leitura.indice_cena})",
        f"contagem: {leitura.contagem} (maximo de layout: {pool_cena.MAX_ENTRADAS})",
        f"mascara avaliada: 0x{mascara:08X}",
        f"tempo: indice=0x{indice_tempo:02X} valor=0x{valor_tempo:02X}",
        "",
    ]
    for registro, dados in zip(leitura.registros, avaliados):
        linhas.append(
            "idx {indice:2d} reg=0x{registro:08X} nodeA=0x{node_a:08X} "
            "ent=0x{entidade:08X} mask=0x{mascara_field:08X} limiar={limiar:.4f} "
            "ativo=0x{ativo:08X} tempo=0x{flags_tempo:08X} janela={janela}".format(
                indice=registro.indice,
                registro=registro.registro,
                node_a=registro.node_a,
                entidade=registro.entidade,
                mascara_field=registro.mascara,
                limiar=registro.limiar,
                ativo=registro.ativo,
                flags_tempo=registro.flags_tempo,
                janela=dados.get("janela_tempo"),
            )
        )
        extras = []
        for chave in (
            "node_a_0x70",
            "node_a_0x74",
            "entidade_flags_0x34",
            "entidade_callback_0x5C",
            "limites_tempo",
            "passa_filtro_tempo",
            "entraria_no_bloco_de_desenho",
            "callback_b1a8_seria_chamado",
        ):
            if chave in dados:
                extras.append(f"{chave}={dados[chave]}")
        if "avisos" in dados:
            extras.append("avisos=" + "; ".join(dados["avisos"]))
        if extras:
            linhas.append("     " + " ".join(extras))
    return "\n".join(linhas)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--indice", type=lambda texto: int(texto, 0), default=None,
                        help="indice da cena (padrao: ler em 0x8046D8C8+0x4150)")
    parser.add_argument("--base", type=lambda texto: int(texto, 0),
                        default=pool_cena.CENA_BASE, help="base da tabela de cenas")
    parser.add_argument("--mascara", type=lambda texto: int(texto, 0), default=0xFFFFFFFF,
                        help="mascara de camada avaliada (ex.: 1, 2 ou 4)")
    parser.add_argument("--saida", type=Path, default=None,
                        help="diretorio de evidencia (padrao: 00-comum/evidencias/pool_cena_<data>)")
    args = parser.parse_args(argv)

    import dolphin_memory_engine as d

    if not d.is_hooked():
        d.hook()

    leitura = pool_cena.ler_cena(d, base=args.base, indice_cena=args.indice)

    try:
        tabela = _ler_tabela_tempo(d)
        indice_tempo = d.read_bytes(0x80492821, 1)[0]
        valor_tempo = d.read_bytes(0x80492824, 1)[0]
    except Exception as erro:
        print(f"aviso: nao foi possivel ler a tabela/variaveis de tempo: {erro!r}")
        tabela = b""
        indice_tempo = 0
        valor_tempo = 0

    avaliados = [
        _avaliar_registro(d, registro, args.mascara, tabela, indice_tempo, valor_tempo)
        for registro in leitura.registros
    ]
    relatorio = _formatar_relatorio(leitura, avaliados, args.mascara, indice_tempo, valor_tempo)
    print(relatorio)

    saida = args.saida or (
        RAIZ_REPO / "00-comum" / "evidencias"
        / f"pool_cena_{datetime.now():%Y%m%d_%H%M%S}"
    )
    saida.mkdir(parents=True, exist_ok=True)
    with open(saida / "registros.bin", "wb") as arquivo:
        for bruto in leitura.brutos:
            arquivo.write(bruto)
    with open(saida / "registros.json", "w", encoding="utf-8") as arquivo:
        json.dump(
            {
                "cena": f"0x{leitura.cena:08X}",
                "indice_cena": leitura.indice_cena,
                "contagem": leitura.contagem,
                "mascara": f"0x{args.mascara:08X}",
                "indice_tempo": indice_tempo,
                "valor_tempo": valor_tempo,
                "registros": avaliados,
            },
            arquivo,
            ensure_ascii=False,
            indent=2,
        )
    with open(saida / "relatorio.txt", "w", encoding="utf-8") as arquivo:
        arquivo.write(relatorio + "\n")
    print(f"\nEvidencia salva em: {saida}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
