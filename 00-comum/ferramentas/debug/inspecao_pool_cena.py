"""Inspecao SOMENTE LEITURA dos registros de desenho da cena.

Le a contagem em cena+0x2288, valida, percorre os registros com passo 0x8C e
salva os bytes brutos. Ponteiros so sao dereferenciados depois de validados
contra as regioes de RAM conhecidas.

Separa explicitamente:
  1. condicoes do laco de FUN_80089454 (mascara & +0x7AC, +0x7B4 != 0,
     +0x7B0 > FLOAT_80572908);
  2. teste de visibilidade de FUN_80031774 (flags +0x34 & 0x3010 e limite
     global 0x803C1C90);
  3. callback efetivamente elegivel.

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
TEXTO_DOL = (0x80004000, 0x80335880)  # .text do main.dol usado pelo projeto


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
        except Exception as erro:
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
    tabela: bytes | None,
    indice_tempo: int | None,
    valor_tempo: int | None,
    limite_global: int | None,
) -> dict:
    dados = registro.como_dicionario()
    detalhes = _detalhes_ponteiros(memoria, registro)
    dados.update(detalhes)

    flags_entidade = None
    if "entidade_flags_0x34" in detalhes:
        flags_entidade = int(detalhes["entidade_flags_0x34"], 16)
    callback = int(detalhes.get("entidade_callback_0x5C", "0x0"), 16)

    # (2) teste de visibilidade de FUN_80031774
    if flags_entidade is None or limite_global is None:
        visibilidade = "indeterminado"
    else:
        visibilidade = pool_cena.teste_visibilidade(flags_entidade, limite_global)
    dados["visibilidade"] = {
        "flags_entidade_0x34": flags_entidade,
        "limite_global_0x803C1C90": limite_global,
        "resultado": visibilidade,
    }

    # (3) filtro de horario: sem janela, aprovado sem precisar da tabela;
    #     com janela e sem dados, indeterminado (nunca "passa")
    if pool_cena.janela_tempo(registro.flags_tempo) is None:
        tempo: object = True
        motivo_tempo = None
    elif tabela is None or indice_tempo is None or valor_tempo is None:
        tempo = "indeterminado"
        motivo_tempo = "tabela ou variaveis de tempo nao lidas"
    else:
        try:
            tempo = pool_cena.passa_filtro_tempo(
                registro.flags_tempo, tabela, indice_tempo, valor_tempo
            )
            motivo_tempo = None
        except ValueError as erro:
            tempo = "indeterminado"
            motivo_tempo = str(erro)
    dados["filtro_tempo"] = {
        "resultado": tempo,
        "motivo": motivo_tempo,
        "indice_0x80492821": indice_tempo,
        "valor_0x80492824": valor_tempo,
        "limites": (
            pool_cena.limites_tempo(registro.flags_tempo, tabela, indice_tempo)
            if tabela is not None and indice_tempo is not None
            and pool_cena.janela_tempo(registro.flags_tempo) is not None
            else None
        ),
    }

    # (1) condicoes do laco, por camada real (sem unir mascaras)
    por_camada = {}
    for camada in pool_cena.CAMADAS:
        passa_mascara = bool(registro.mascara & camada)
        passa_laco = (
            passa_mascara and registro.ativo != 0 and registro.limiar > 0.0
        )
        elegivel = (
            passa_laco
            and visibilidade is True
            and tempo is True
            and callback != 0
        )
        por_camada[str(camada)] = {
            "passa_mascara": passa_mascara,
            "passa_condicoes_laco": passa_laco,
            "callback_elegivel": elegivel,
        }
    dados["avaliacao_por_camada"] = por_camada
    dados["callback_0x5C"] = f"0x{callback:08X}"
    dados["callback_em_texto_dol"] = TEXTO_DOL[0] <= callback < TEXTO_DOL[1]
    return dados


def _formatar_relatorio(
    leitura: pool_cena.LeituraCena,
    avaliados: list[dict],
    indice_tempo,
    valor_tempo,
    limite_global,
) -> str:
    linhas = [
        f"cena: 0x{leitura.cena:08X} (indice {leitura.indice_cena})",
        f"contagem: {leitura.contagem} (maximo de layout: {pool_cena.MAX_ENTRADAS})",
        f"tempo: indice=0x{indice_tempo:02X} valor=0x{valor_tempo:02X}"
        if indice_tempo is not None and valor_tempo is not None
        else "tempo: INDETERMINADO",
        f"limite global de desenho 0x803C1C90: {limite_global}",
        "camadas avaliadas separadamente: 1, 2, 4",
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
        vis = dados["visibilidade"]
        tem = dados["filtro_tempo"]
        camadas = " ".join(
            f"{c}:{int(v['passa_condicoes_laco'])}/{int(v['callback_elegivel'])}"
            for c, v in dados["avaliacao_por_camada"].items()
        )
        linhas.append(
            f"     visibilidade={vis['resultado']} (flags={vis['flags_entidade_0x34']}) "
            f"tempo={tem['resultado']} cb={dados['callback_0x5C']} "
            f"em_texto={dados['callback_em_texto_dol']} camada(cond/eleg)={camadas}"
        )
        if "avisos" in dados:
            linhas.append("     avisos=" + "; ".join(dados["avisos"]))
    return "\n".join(linhas)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--indice", type=lambda texto: int(texto, 0), default=None,
                        help="indice da cena (padrao: ler em 0x8046D8C8+0x4150)")
    parser.add_argument("--base", type=lambda texto: int(texto, 0),
                        default=pool_cena.CENA_BASE, help="base da tabela de cenas")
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
        tabela = None
        indice_tempo = None
        valor_tempo = None
    try:
        limite_global = _u32(d, pool_cena.LIMITE_DESENHO)
    except Exception as erro:
        print(f"aviso: nao foi possivel ler o limite global de desenho: {erro!r}")
        limite_global = None

    avaliados = [
        _avaliar_registro(
            d, registro, tabela, indice_tempo, valor_tempo, limite_global
        )
        for registro in leitura.registros
    ]
    relatorio = _formatar_relatorio(
        leitura, avaliados, indice_tempo, valor_tempo, limite_global
    )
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
                "indice_tempo": indice_tempo,
                "valor_tempo": valor_tempo,
                "limite_global_0x803C1C90": limite_global,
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
