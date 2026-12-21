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
  +0x18 tamanho da regiao de dados apos o cabecalho (NAO confundir com o
        campo +0x18 de cada entrada)
  +0x1C tamanho total do arquivo (autorreferente)

Entrada de 0x20 bytes:
  +0x00 nome ASCII ate 16 bytes (NUL-padded)
  +0x10 hash u32 BE (h137: h = h*137 + byte, mod 2^32 — decifrado na
        Tarefa 26, 121/121 entradas Chara)
  +0x14 inicio do bloco de dados (offset no arquivo)
  +0x18 fim do bloco de dados OU 0 (semantica varia por variante; nunca
        inferida automaticamente)
  +0x1C reservado (0 nas amostras)

Politicas de fim de bloco (selecao EXPLICITA, nunca automatica):
  "fim_explicito"                  - usa o campo +0x18 da entrada como fim.
  "fim_implicito_por_proxima_entrada" - fim[i] = beg[i+1]; o ultimo bloco
                                     termina em 0x20 + tamanho_regiao do
                                     cabecalho (validado contra o tamanho
                                     real do arquivo). Variante Chara
                                     (82 amostras com +0x18 de entrada
                                   sempre 0) - perfil documentado em
                                     TAREFA_26_HXTB_REPURSO_RETOULO.md.

O parser NUNCA escolhe a politica sozinho. Chamadores passam
politica=... ; o resultado registra SEMPRE `politica_solicitada`,
`politica_efetiva` (e `politica` como alias da efetiva) e
`motivo_rejeicao_politica` quando a solicitada e rejeitada (ex.: fim explicito
com todos os campos +0x18 zerados, ou fim implicito com +0x18 != 0). Quando a
politica e rejeitada os campos efetivos das entradas ficam NULOS
(`inicio_bloco`, `fim_bloco`, `tamanho_bloco`) - os brutos sao preservados.

Validacoes comuns (falha => erro explicito na lista "erros"):
  magic/versao; stride; tabela dentro do arquivo; tamanho autorreferente;
  tamanho da regiao; primeiro inicio de bloco (== fim da tabela no modo
  implicito; >= fim da tabela em geral); offsets crescentes (modo
  implicito); blocos negativos; blocos fora do arquivo; sobreposicoes.

Uso:
    python parsear_hxtb.py PC00N PC07N_L --politica fim_implicito_por_proxima_entrada [--json out.json]
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from pathlib import Path
from typing import TypedDict

MAGIC = b"HXTB0001"
CABECALHO = 0x20
TAM_ENTRADA = 0x20
RAIZ = Path(__file__).resolve().parents[3]
CHARA = RAIZ / "01-engenharia-reversa" / "assets" / "dat_extraido" / "Chara"

POLITICA_FIM_EXPLICITO = "fim_explicito"
POLITICA_FIM_IMPLICITO = "fim_implicito_por_proxima_entrada"
POLITICA_INDEFINIDA = "indefinida"

VERSAO_PARSER = "2.0"


def h137(nome: bytes) -> int:
    """Hash de nome HXTB (decifrado na Tarefa 26):
    h = 0; para cada byte: h = h*137 + byte (mod 2^32)."""
    h = 0
    for c in nome:
        h = (h * 137 + c) & 0xFFFFFFFF
    return h


class ErroHxtb(ValueError):
    """Violacao de estrutura do HXTB (nunca um valor 'chutado')."""


def _validar_cabecalho(dados: bytes) -> tuple[list[str], int, int, int, int, int]:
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
    if fim_tabela > len(dados):
        erros.append(f"tabela de entradas ultrapassa o arquivo "
                     f"(fim {fim_tabela:#x} > tamanho {len(dados):#x})")
    if tam_total != len(dados):
        erros.append(f"tamanho autorreferente diverge: campo 0x1C={tam_total:#x}, "
                     f"arquivo real={len(dados):#x}")
    if tam_regiao and tam_regiao != len(dados) - CABECALHO:
        erros.append(f"tamanho da regiao de dados (cabecalho +0x18 = "
                     f"0x{tam_regiao:X}) != arquivo - 0x20 "
                     f"({len(dados) - CABECALHO:#x})")
    if tam_regiao and tam_regiao < stride * contagem:
        erros.append(f"regiao de dados (0x{tam_regiao:X}) menor que a tabela de "
                     f"entradas (stride 0x{stride:X} x {contagem})")
    return erros, stride, contagem, campo10, campo14, tam_regiao


def _ler_entradas(dados: bytes, contagem: int, stride: int) -> list[dict]:
    """Le bruta das entradas; PRESERVA os campos originais sem interpretar."""
    entradas = []
    for i in range(contagem):
        e = CABECALHO + stride * i
        bruto = dados[e:e + 0x10]
        nome = bruto.split(b"\x00")[0].decode("ascii", "replace")
        hash_v, beg, end, resv = struct.unpack_from(">4I", dados, e + 0x10)
        entradas.append({
            "indice": i,
            "nome": nome,
            "hash": f"0x{hash_v:08X}",
            "hash_verificado_h137": h137(nome.encode("ascii")) == hash_v,
            "inicio_bloco_bruto": f"0x{beg:X}",
            "fim_bloco_bruto": f"0x{end:X}",
            "reservado_bruto": f"0x{resv:X}",
            "offset_entrada": f"0x{e:X}",
            # campos efetivos (preenchidos depois conforme a politica)
            "inicio_bloco": None,
            "fim_bloco": None,
            "tamanho_bloco": None,
            "observacoes": [],
        })
    return entradas


class ResultadoBlocos(TypedDict):
    """Retorno tipado de _interpretar_blocos()."""
    politica_efetiva: str
    motivo_rejeicao: str | None
    sobreposicoes: list[str]


def _interpretar_blocos(entradas: list[dict], erros: list[str],
                        politica: str, tam_regiao: int,
                        tamanho_arquivo: int) -> ResultadoBlocos:
    """Calcula inicio/fim/tamanho efetivos conforme a politica escolhida.

    Retorna a politica EFETIVA (pode virar "indefinida" se a solicitada for
    rejeitada), o motivo da rejeicao e as sobreposicoes detectadas.
    Se a politica for rejeitada, os campos efetivos das entradas ficam NULOS
    (os campos brutos sao preservados).
    """
    motivo_rejeicao: str | None = None
    fim_logico_ultimo = CABECALHO + tam_regiao if tam_regiao else tamanho_arquivo
    if fim_logico_ultimo > tamanho_arquivo:
        erros.append(f"fim logico da regiao (0x{fim_logico_ultimo:X}) excede "
                     f"o tamanho do arquivo ({tamanho_arquivo:#x})")
        fim_logico_ultimo = tamanho_arquivo

    com_fim_zero = all(int(e["fim_bloco_bruto"], 16) == 0 for e in entradas)
    if politica == POLITICA_FIM_EXPLICITO and com_fim_zero:
        motivo_rejeicao = (f"politica '{POLITICA_FIM_EXPLICITO}' exigida mas TODAS "
                           f"as entradas tem fim declarado 0: sem perfil de formato "
                           f"validado para fim explicito neste arquivo "
                           f"(use uma politica documentada)")
        erros.append(motivo_rejeicao)
        politica = POLITICA_INDEFINIDA
    elif politica == POLITICA_FIM_IMPLICITO and not com_fim_zero:
        motivo_rejeicao = (f"politica '{POLITICA_FIM_IMPLICITO}' exigida mas existem "
                           f"entradas com fim declarado != 0: campos contraditorios")
        erros.append(motivo_rejeicao)
        politica = POLITICA_INDEFINIDA

    fim_tabela = int(entradas[0]["offset_entrada"], 16) + TAM_ENTRADA * len(entradas)

    # inicializa todas as entradas com campos efetivos nulos
    for e in entradas:
        e.setdefault("inicio_bloco", None)
        e.setdefault("fim_bloco", None)
        e.setdefault("tamanho_bloco", None)
        e.setdefault("observacoes", [])

    if politica == POLITICA_INDEFINIDA:
        for e in entradas:
            e["inicio_bloco"] = None
            e["fim_bloco"] = None
            e["tamanho_bloco"] = None
        return {"politica_efetiva": politica, "motivo_rejeicao": motivo_rejeicao,
                "sobreposicoes": []}

    # todo inicio de bloco deve estar depois do fim da tabela de entradas
    for i, e in enumerate(entradas):
        beg = int(e["inicio_bloco_bruto"], 16)
        if beg < fim_tabela:
            erros.append(f"entrada {i} ({e['nome']}): inicio de bloco 0x{beg:X} "
                         f"antes do fim da tabela de entradas (0x{fim_tabela:X})")

    # fim efetivo por entrada
    for i, e in enumerate(entradas):
        beg = int(e["inicio_bloco_bruto"], 16)
        end_bruto = int(e["fim_bloco_bruto"], 16)
        obs: list[str] = []
        if politica == POLITICA_FIM_EXPLICITO:
            end = end_bruto
        else:
            end = (int(entradas[i + 1]["inicio_bloco_bruto"], 16)
                   if i + 1 < len(entradas) else fim_logico_ultimo)
        if politica == POLITICA_FIM_IMPLICITO and i == 0 and entradas:
            if beg != fim_tabela:
                erros.append(f"primeiro inicio de bloco (0x{beg:X}) != fim da "
                             f"tabela de entradas (0x{fim_tabela:X})")
        if end is not None:
            if end < beg:
                erros.append(f"entrada {i} ({e['nome']}): fim efetivo (0x{end:X}) "
                             f"< inicio (0x{beg:X}): bloco negativo, rejeitado")
            elif end > tamanho_arquivo:
                erros.append(f"entrada {i} ({e['nome']}): fim do bloco fora do "
                             f"arquivo end=0x{end:X} > tamanho {tamanho_arquivo:#x}")
            elif end == beg and beg != 0:
                obs.append("bloco vazio (inicio == fim != 0)")
        e["inicio_bloco"] = e["inicio_bloco_bruto"]
        e["fim_bloco"] = f"0x{end:X}" if end is not None else None
        e["tamanho_bloco"] = (end - beg) if (end is not None and end >= beg) else None
        e["observacoes"] = obs

    # offsets crescentes (modo implicito) e repetidos
    begs = [int(e["inicio_bloco_bruto"], 16) for e in entradas]
    if politica == POLITICA_FIM_IMPLICITO:
        for i in range(1, len(begs)):
            if begs[i] <= begs[i - 1]:
                erros.append(f"offsets nao crescentes: entrada {i - 1} beg="
                             f"0x{begs[i - 1]:X} >= entrada {i} beg=0x{begs[i]:X}")
    repetidos = sorted({b for b in begs if begs.count(b) > 1})
    if repetidos:
        erros.append("offsets de inicio repetidos: " +
                     ", ".join(f"0x{b:X}" for b in repetidos))

    # sobreposicoes entre blocos efetivos (fato registrado, nao interpretado)
    sobreposicoes = []
    faixas = [(int(e["inicio_bloco_bruto"], 16), int(e["fim_bloco"], 16),
               e["nome"], e["indice"])
              for e in entradas if e["fim_bloco"] is not None
              and int(e["fim_bloco"], 16) > int(e["inicio_bloco_bruto"], 16)]
    ordenadas = sorted(faixas)
    for a, b in zip(ordenadas, ordenadas[1:]):
        if b[0] < a[1]:
            sobreposicoes.append(
                f"'{a[2]}' [0x{a[0]:X},0x{a[1]:X}) sobrepoe "
                f"'{b[2]}' [0x{b[0]:X},0x{b[1]:X})")
    return {"politica_efetiva": politica, "motivo_rejeicao": motivo_rejeicao,
            "sobreposicoes": sobreposicoes}


def parsear_bytes(dados: bytes, nome_fonte: str = "",
                  politica: str | None = None) -> dict:
    erros, stride, contagem, campo10, campo14, tam_regiao = _validar_cabecalho(dados)
    politica_solicitada = politica
    resultado: ResultadoBlocos = {"politica_efetiva": POLITICA_INDEFINIDA,
                                  "motivo_rejeicao": None, "sobreposicoes": []}
    # stride invalido => a interpretacao dos blocos e rejeitada
    stride_valido = stride == TAM_ENTRADA
    if not stride_valido:
        erros.append(f"stride 0x{stride:X} != 0x{TAM_ENTRADA:X}: interpretacao "
                     f"de blocos rejeitada")
    entradas = _ler_entradas(dados, contagem, stride) if not any(
        "ultrapassa" in e for e in erros) else []
    if entradas and politica and stride_valido:
        resultado = _interpretar_blocos(entradas, erros, politica,
                                        tam_regiao, len(dados))
    elif entradas:
        # politica indefinida: registra erros minimos sem inventar tamanhos
        if not politica:
            zeros = all(int(e["fim_bloco_bruto"], 16) == 0 for e in entradas)
            if zeros:
                erros.append("todas as entradas tem fim declarado 0 e nenhuma "
                             "politica foi passada: use --politica "
                             "fim_implicito_por_proxima_entrada (variante Chara) "
                             "ou fim_explicito se o perfil do formato estiver "
                             "validado")
    return {
        "versao_parser": VERSAO_PARSER,
        "politica_solicitada": politica_solicitada,
        "politica_efetiva": resultado["politica_efetiva"],
        # "politica" mantido por compatibilidade; SEMPRE igual a efetiva
        "politica": resultado["politica_efetiva"],
        "motivo_rejeicao_politica": resultado["motivo_rejeicao"],
        "arquivo": nome_fonte,
        "sha256": hashlib.sha256(dados).hexdigest(),
        "tamanho": len(dados),
        "magic": dados[:8].decode("ascii"),
        "stride": f"0x{stride:X}",
        "contagem": contagem,
        "campo_0x10": f"0x{campo10:X}",
        "campo_0x14": f"0x{campo14:X}",
        "tamanho_regiao_dados_cabecalho": f"0x{tam_regiao:X}",
        "tamanho_total_cabecalho": f"0x{struct.unpack_from('>I', dados, 0x1C)[0]:X}",
        "erros": erros,
        "sobreposicoes": resultado["sobreposicoes"],
        "entradas": entradas,
    }


def parsear(caminho: Path, politica: str | None = None) -> dict:
    return parsear_bytes(caminho.read_bytes(), nome_fonte=str(caminho),
                         politica=politica)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("modelos", nargs="+",
                   help="nomes relativos a Chara, ex.: PC00N PC07N_L")
    p.add_argument("--politica", choices=(POLITICA_FIM_EXPLICITO,
                                          POLITICA_FIM_IMPLICITO),
                   default=None,
                   help="politica de fim de bloco (NUNCA escolhida automaticamente)")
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
            r = parsear(caminho, politica=a.politica)
        except ErroHxtb as e:
            print(f"{modelo}: ERRO {e}")
            ok = False
            continue
        saida[modelo] = r
        print(f"{modelo}: {r['tamanho']} B, {r['contagem']} entradas, "
              f"politica solicitada={r['politica_solicitada']} "
              f"efetiva={r['politica_efetiva']}, erros={len(r['erros'])}, "
              f"sobreposicoes={len(r['sobreposicoes'])}")
        if r["motivo_rejeicao_politica"]:
            print(f"   POLITICA REJEITADA: {r['motivo_rejeicao_politica']}")
        for er in r["erros"]:
            print(f"   ERRO: {er}")
        for s in r["sobreposicoes"]:
            print(f"   SOBREPOSICAO: {s}")
        for ent in r["entradas"]:
            print(f"   [{ent['indice']}] {ent['nome']:16s} hash={ent['hash']} "
                  f"h137_ok={ent['hash_verificado_h137']} "
                  f"bloco=[{ent['inicio_bloco']},{ent['fim_bloco']}) "
                  f"tam={ent['tamanho_bloco']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(saida, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
