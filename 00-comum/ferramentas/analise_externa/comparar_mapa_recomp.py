#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
comparar_mapa_recomp.py — Comparador somente leitura do mapa externo
da recompilação estática do Rune Factory Frontier (RuneFactoryFrontierRecomp)
contra os dados de função do projeto RF-Coop.

Este script NÃO modifica nenhum arquivo:
- NÃO modifica main.dol.
- NÃO modifica symbols.txt original.
- NÃO modifica projetos Ghidra automaticamente.
- NÃO transforma uma coincidência de endereço em confirmação semântica.

Ele apenas lê dados externos, compara e produz relatórios.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import re
import sys
from dataclasses import dataclass, field, asdict
from pathlib import Path
from typing import Optional

# ---------------------------------------------------------------------------
# Constantes de hash do DOL oficial do projeto (RUFEMV, revisão 0)
# ---------------------------------------------------------------------------
DOL_TAMANHO_ESPERADO = 3_803_104
DOL_SHA256_ESPERADO = "6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11"
DOL_SHA1_ESPERADO = "a6b300b1534efffa687ab2d47302b7df424b435b"

# Funções relevantes para a construção do slot 5 (Tarefa 52 / 53)
FUNCOES_RELEVANTES = [
    "FUN_800A4340",
    "FUN_80072AC4",
    "FUN_800ED5F4",
    "FUN_800ED694",
    "FUN_8013DF88",
    "FUN_80212B5C",
    "FUN_800A4914",
    "FUN_8010D6F0",
    "FUN_8010EBD4",
    "FUN_800A2F2C",
    "FUN_8009F044",
    "FUN_8009F094",
    "FUN_8009F100",
]

# Endereço da tabela de handlers (Tarefa 53)
TABELA_HANDLERS_ENDERECO = "0x8035BA88"


@dataclass
class FuncaoExterna:
    endereco: int
    nome: str
    tamanho: Optional[int] = None
    origem: str = ""  # "symbols.txt" ou "RUFEMV-MAP.txt"


@dataclass
class FuncaoProjeto:
    endereco: int
    nome: str
    tamanho: Optional[int] = None
    arquivo_origem: str = ""


@dataclass
class ComparacaoFuncao:
    nome: str
    endereco_externo: Optional[int]
    endereco_projeto: Optional[int]
    tamanho_externo: Optional[int]
    tamanho_projeto: Optional[int]
    encontrado_externo: bool
    encontrado_projeto: bool
    enderecos_iguais: bool
    tamanhos_iguais: bool
    divergencia_nota: str = ""


@dataclass
class RelatorioComparacao:
    dol_path: str
    dol_tamanho: Optional[int]
    dol_sha256: Optional[str]
    dol_sha1: Optional[str]
    dol_valido: bool
    mapa_externo_path: str
    funcoes_projeto_path: str
    total_funcoes_externas: int
    total_funcoes_projeto: int
    comparacoes: list[ComparacaoFuncao] = field(default_factory=list)
    funcoes_apenas_externo: list[str] = field(default_factory=list)
    funcoes_apenas_projeto: list[str] = field(default_factory=list)
    funcoes_divergentes_tamanho: list[str] = field(default_factory=list)
    funcoes_divergentes_endereco: list[str] = field(default_factory=list)
    funcoes_relevantes_nao_nomeadas: list[str] = field(default_factory=list)
    tabela_handler_encontrada: bool = False
    nota_geral: str = ""


# ---------------------------------------------------------------------------
# Utilitários de hash
# ---------------------------------------------------------------------------

def calcular_sha256(caminho: Path) -> str:
    h = hashlib.sha256()
    with caminho.open("rb") as f:
        for bloco in iter(lambda: f.read(65536), b""):
            h.update(bloco)
    return h.hexdigest()


def calcular_sha1(caminho: Path) -> str:
    h = hashlib.sha1()
    with caminho.open("rb") as f:
        for bloco in iter(lambda: f.read(65536), b""):
            h.update(bloco)
    return h.hexdigest()


# ---------------------------------------------------------------------------
# Leitura do mapa externo (symbols.txt)
# ---------------------------------------------------------------------------

def _parsear_linha_dtk(linha: str):
    """Formato dtk: `nome = .text:0x800A4340; // type:function size:0x150 scope:global`.

    Retorna (endereco, nome, tamanho, tipo) ou None.
    Só entradas com `type:function` são retornadas como função.
    """
    m = re.match(
        r"^(\S+)\s*=\s*([A-Za-z0-9_.]+):0x([0-9A-Fa-f]+);(?:\s*//\s*(.*))?$",
        linha,
    )
    if not m:
        return None
    nome, _secao, end_hex, comentario = m.groups()
    endereco = int(end_hex, 16)
    tamanho = None
    tipo = None
    if comentario:
        mt = re.search(r"type:(\w+)", comentario)
        if mt:
            tipo = mt.group(1)
        ms = re.search(r"size:0x([0-9A-Fa-f]+)", comentario)
        if ms:
            tamanho = int(ms.group(1), 16)
    return endereco, nome, tamanho, tipo


def _parsear_linha_simples(linha: str):
    """Formato simples: `0x800A4340 FUN_800A4340 0x150` (tamanho opcional)."""
    m = re.match(
        r"^(?:0x)?([0-9A-Fa-f]{6,8})\s+([A-Za-z0-9_]+)(?:\s+(?:0x)?([0-9A-Fa-f]+))?\s*$",
        linha,
    )
    if not m:
        return None
    return int(m.group(1), 16), m.group(2), (int(m.group(3), 16) if m.group(3) else None)


def ler_symbols_txt(caminho: Path) -> list[FuncaoExterna]:
    """
    Lê um symbols.txt externo, aceitando o formato dtk e o formato simples.

    dtk:    `fn_800A4340 = .text:0x800A4340; // type:function size:0x150`
    simples: `0x800A4340 FUN_800A4340 0x150`

    Apenas entradas de função são retornadas.
    """
    funcoes: list[FuncaoExterna] = []
    with caminho.open("r", encoding="utf-8", errors="replace") as f:
        for linha in f:
            linha = linha.strip()
            if not linha or linha.startswith("#") or linha.startswith("//"):
                continue
            dtk = _parsear_linha_dtk(linha)
            if dtk is not None:
                endereco, nome, tamanho, tipo = dtk
                if tipo != "function":
                    continue
                funcoes.append(FuncaoExterna(endereco=endereco, nome=nome, tamanho=tamanho,
                                             origem="symbols.txt"))
                continue
            simples = _parsear_linha_simples(linha)
            if simples is not None:
                endereco, nome, tamanho = simples
                funcoes.append(FuncaoExterna(endereco=endereco, nome=nome, tamanho=tamanho,
                                             origem="symbols.txt"))
    return funcoes


# ---------------------------------------------------------------------------
# Leitura do mapa WiiCompiled (RUFEMV-MAP.txt)
# ---------------------------------------------------------------------------

def ler_wiicompiled_map(caminho: Path) -> list[FuncaoExterna]:
    """
    Lê o mapa gerado pelo WiiCompiled (wiicompiled/RUFEMV-MAP.txt).

    O formato do mapa WiiCompiled típico inclui linhas como:
      80001234 t FUN_80001234 0x100
    onde a coluna do tipo (t/T = text/function) indica função.
    """
    funcoes: list[FuncaoExterna] = []
    # Formato: endereco(hex sem 0x) tipo nome [tamanho]
    padrao = re.compile(
        r"^([0-9A-Fa-f]{6,8})\s+[a-zA-Z?]\s+([A-Za-z0-9_]+)(?:\s+(?:0x)?([0-9A-Fa-f]+))?\s*$"
    )
    with caminho.open("r", encoding="utf-8", errors="replace") as f:
        for linha in f:
            linha = linha.strip()
            if not linha or linha.startswith("#") or linha.startswith("//"):
                continue
            m = padrao.match(linha)
            if not m:
                continue
            endereco = int(m.group(1), 16)
            nome = m.group(2)
            tamanho = int(m.group(3), 16) if m.group(3) else None
            funcoes.append(FuncaoExterna(endereco=endereco, nome=nome, tamanho=tamanho, origem="RUFEMV-MAP.txt"))
    return funcoes


# ---------------------------------------------------------------------------
# Leitura dos dados de função do projeto (decomp_ruf)
# ---------------------------------------------------------------------------

def ler_funcoes_projeto(caminho: Path) -> list[FuncaoProjeto]:
    """
    Lê dados de funções do projeto (decomp_ruf) a partir de symbols.txt.

    Suporta o formato dtk usado pelo decomp_ruf:
      `fn_800A4340 = .text:0x800A4340; // type:function size:0x150 scope:global`
    e também o formato simples:
      `0x800A4340 FUN_800A4340 0x150`
    """
    funcoes: list[FuncaoProjeto] = []
    padrao_simples = re.compile(
        r"^(?:0x)?([0-9A-Fa-f]{6,8})\s+([A-Za-z0-9_]+)(?:\s+(?:0x)?([0-9A-Fa-f]+))?(?:\s+(\S+))?\s*$"
    )
    with caminho.open("r", encoding="utf-8", errors="replace") as f:
        for linha in f:
            linha = linha.strip()
            if not linha or linha.startswith("#") or linha.startswith("//"):
                continue
            dtk = _parsear_linha_dtk(linha)
            if dtk is not None:
                endereco, nome, tamanho, tipo = dtk
                if tipo != "function":
                    continue
                funcoes.append(FuncaoProjeto(endereco=endereco, nome=nome, tamanho=tamanho))
                continue
            m = padrao_simples.match(linha)
            if not m:
                continue
            endereco = int(m.group(1), 16)
            nome = m.group(2)
            tamanho = int(m.group(3), 16) if m.group(3) else None
            arquivo = m.group(4) if m.group(4) else ""
            funcoes.append(FuncaoProjeto(endereco=endereco, nome=nome, tamanho=tamanho,
                                         arquivo_origem=arquivo))
    return funcoes


# ---------------------------------------------------------------------------
# Comparação
# ---------------------------------------------------------------------------

def arquivo_contem_endereco(caminho: Path, endereco: int) -> bool:
    """Procura o endereço (8 dígitos hex) em qualquer linha do arquivo bruto."""
    alvo = f"{endereco:08X}".lower()
    with caminho.open("r", encoding="utf-8", errors="replace") as f:
        for linha in f:
            if alvo in linha.lower():
                return True
    return False


def comparar_mapas(
    externo: list[FuncaoExterna],
    projeto: list[FuncaoProjeto],
    funcoes_relevantes: list[str],
) -> RelatorioComparacao:
    """Compara externo x projeto.

    Correspondência é decidida PRIMEIRO por endereço (mais forte que nome,
    porque o projeto usa `fn_...` e o externo usa `FUN_...`) e só depois por
    nome. Endereço igual NÃO confirma semântica; apenas indica candidato.
    """
    mapa_externo_por_nome: dict[str, FuncaoExterna] = {}
    mapa_externo_por_end: dict[int, FuncaoExterna] = {}
    for fn in externo:
        mapa_externo_por_nome.setdefault(fn.nome, fn)
        mapa_externo_por_end.setdefault(fn.endereco, fn)

    mapa_projeto_por_nome: dict[str, FuncaoProjeto] = {}
    mapa_projeto_por_end: dict[int, FuncaoProjeto] = {}
    for fn in projeto:
        mapa_projeto_por_nome.setdefault(fn.nome, fn)
        mapa_projeto_por_end.setdefault(fn.endereco, fn)

    comparacoes: list[ComparacaoFuncao] = []

    def _correspondente(ext: FuncaoExterna) -> Optional[FuncaoProjeto]:
        # 1) endereço exato; 2) nome exato
        return mapa_projeto_por_end.get(ext.endereco) or mapa_projeto_por_nome.get(ext.nome)

    correspondidos_projeto: set[str] = set()
    for ext in sorted(externo, key=lambda f: f.endereco):
        prj = _correspondente(ext)
        if prj is None:
            continue
        correspondidos_projeto.add(prj.nome)
        end_iguais = ext.endereco == prj.endereco
        tam_iguais = (ext.tamanho is not None and prj.tamanho is not None
                      and ext.tamanho == prj.tamanho)
        nota = ""
        if not end_iguais:
            nota += f"enderecos divergem: externo=0x{ext.endereco:X} projeto=0x{prj.endereco:X}; "
        if not tam_iguais:
            nota += f"tamanhos divergem: externo={ext.tamanho} projeto={prj.tamanho}; "
        if ext.nome != prj.nome:
            nota += f"nomes diferem: externo={ext.nome} projeto={prj.nome}; "
        comparacoes.append(ComparacaoFuncao(
            nome=ext.nome,
            endereco_externo=ext.endereco,
            endereco_projeto=prj.endereco,
            tamanho_externo=ext.tamanho,
            tamanho_projeto=prj.tamanho,
            encontrado_externo=True,
            encontrado_projeto=True,
            enderecos_iguais=end_iguais,
            tamanhos_iguais=tam_iguais,
            divergencia_nota=nota.strip("; "),
        ))

    # Funções apenas no externo (sem correspondente por endereço nem por nome)
    apenas_externo = sorted(
        ext.nome for ext in externo
        if ext.endereco not in mapa_projeto_por_end and ext.nome not in mapa_projeto_por_nome
    )
    # Funções apenas no projeto (não correspondidas por nenhum externo)
    apenas_projeto = sorted(
        prj.nome for prj in projeto
        if prj.nome not in correspondidos_projeto
        and prj.endereco not in mapa_externo_por_end
    )

    # Funções com divergências
    div_tam = [c.nome for c in comparacoes if not c.tamanhos_iguais]
    div_end = [c.nome for c in comparacoes if not c.enderecos_iguais]

    # Funções relevantes que existem no externo e NÃO têm correspondente no projeto.
    # O nome carrega o endereço (FUN_800A4340 / fn_800A4340), então a busca é por
    # endereço: os dois mapas usam convenções de nome diferentes.
    relevantes_nao_nomeadas: list[str] = []
    for nome in funcoes_relevantes:
        m = re.search(r"([0-9A-Fa-f]{8})", nome)
        if not m:
            continue
        endereco = int(m.group(1), 16)
        ext = mapa_externo_por_end.get(endereco)
        if ext is None:
            continue  # não existe no mapa externo
        if endereco not in mapa_projeto_por_end and ext.nome not in mapa_projeto_por_nome:
            relevantes_nao_nomeadas.append(nome)

    relatorio = RelatorioComparacao(
        dol_path="",
        dol_tamanho=None,
        dol_sha256=None,
        dol_sha1=None,
        dol_valido=False,
        mapa_externo_path="",
        funcoes_projeto_path="",
        total_funcoes_externas=len(externo),
        total_funcoes_projeto=len(projeto),
        comparacoes=comparacoes,
        funcoes_apenas_externo=apenas_externo,
        funcoes_apenas_projeto=apenas_projeto,
        funcoes_divergentes_tamanho=div_tam,
        funcoes_divergentes_endereco=div_end,
        funcoes_relevantes_nao_nomeadas=relevantes_nao_nomeadas,
    )
    return relatorio


# ---------------------------------------------------------------------------
# Relatório Markdown
# ---------------------------------------------------------------------------

def gerar_markdown(rel: RelatorioComparacao) -> str:
    linhas: list[str] = []
    linhas.append("# Relatório de Comparação — Mapa Externo RFF Recomp vs Projeto RF-Coop")
    linhas.append("")
    linhas.append("## 1. Verificação do DOL")
    linhas.append("")
    linhas.append(f"- Arquivo: `{rel.dol_path}`")
    linhas.append(f"- Tamanho: {rel.dol_tamanho} bytes (esperado {DOL_TAMANHO_ESPERADO})")
    linhas.append(f"- SHA-256: `{rel.dol_sha256}`")
    linhas.append(f"- SHA-1: `{rel.dol_sha1}`")
    linhas.append(f"- DOL compatível: **{'SIM' if rel.dol_valido else 'NÃO'}**")
    linhas.append("")
    linhas.append("> Aviso: uma coincidência de endereço não confirma semântica. ")
    linhas.append("> Este relatório apenas compara metadados (endereço, nome, tamanho).")
    linhas.append("")
    linhas.append("## 2. Resumo dos Mapas")
    linhas.append("")
    linhas.append(f"- Mapa externo: `{rel.mapa_externo_path}`")
    linhas.append(f"- Funções do projeto: `{rel.funcoes_projeto_path}`")
    linhas.append(f"- Total funções no mapa externo: {rel.total_funcoes_externas}")
    linhas.append(f"- Total funções no projeto: {rel.total_funcoes_projeto}")
    linhas.append(f"- Funções comparadas (em ambos): {len(rel.comparacoes)}")
    linhas.append(f"- Apenas no externo: {len(rel.funcoes_apenas_externo)}")
    linhas.append(f"- Apenas no projeto: {len(rel.funcoes_apenas_projeto)}")
    linhas.append(f"- Divergentes em tamanho: {len(rel.funcoes_divergentes_tamanho)}")
    linhas.append(f"- Divergentes em endereço: {len(rel.funcoes_divergentes_endereco)}")
    linhas.append(f"- Tabela de handlers `0x8035BA88`: {'encontrada' if rel.tabela_handler_encontrada else 'não verificada'}")
    linhas.append("")
    linhas.append("## 3. Funções Relevantes para Construção do Slot 5")
    linhas.append("")
    nomes_apenas_projeto = set(rel.funcoes_apenas_projeto)
    for fn in FUNCOES_RELEVANTES:
        m = re.search(r"([0-9A-Fa-f]{8})", fn)
        endereco = int(m.group(1), 16) if m else None
        encontrada = next(
            (c for c in rel.comparacoes
             if c.endereco_externo == endereco or c.nome == fn), None)
        if encontrada:
            status = "OK" if encontrada.enderecos_iguais and encontrada.tamanhos_iguais else "DIVERGENTE"
            linhas.append(f"- `{fn}`: externo=0x{encontrada.endereco_externo:X} / projeto=0x{encontrada.endereco_projeto:X} — [{status}]")
        elif fn in rel.funcoes_relevantes_nao_nomeadas:
            linhas.append(f"- `{fn}`: **apenas no mapa externo** (não nomeada no projeto)")
        elif fn in nomes_apenas_projeto:
            linhas.append(f"- `{fn}`: **apenas no projeto** (sem correspondência externa)")
        else:
            linhas.append(f"- `{fn}`: **não encontrada** em nenhum dos mapas")
    linhas.append("")
    linhas.append("## 4. Funções Apenas no Mapa Externo (candidatas a nomeação no projeto)")
    linhas.append("")
    if rel.funcoes_apenas_externo:
        for nome in rel.funcoes_apenas_externo[:50]:
            linhas.append(f"- `{nome}`")
        if len(rel.funcoes_apenas_externo) > 50:
            linhas.append(f"- ... e mais {len(rel.funcoes_apenas_externo) - 50}")
    else:
        linhas.append("- (nenhuma)")
    linhas.append("")
    linhas.append("## 5. Funções com Divergência de Tamanho")
    linhas.append("")
    if rel.funcoes_divergentes_tamanho:
        for c in rel.comparacoes:
            if not c.tamanhos_iguais:
                linhas.append(f"- `{c.nome}`: externo={c.tamanho_externo} / projeto={c.tamanho_projeto}")
    else:
        linhas.append("- (nenhuma)")
    linhas.append("")
    linhas.append("## 6. Funções com Divergência de Endereço")
    linhas.append("")
    if rel.funcoes_divergentes_endereco:
        for c in rel.comparacoes:
            if not c.enderecos_iguais:
                linhas.append(f"- `{c.nome}`: externo=0x{c.endereco_externo:X} / projeto=0x{c.endereco_projeto:X}")
    else:
        linhas.append("- (nenhuma)")
    linhas.append("")
    linhas.append("## 7. Nota Geral")
    linhas.append("")
    linhas.append(rel.nota_geral or "Comparação concluída sem inconsistências críticas.")
    linhas.append("")
    linhas.append("---")
    linhas.append("*Gerado por comparar_mapa_recomp.py — somente leitura.*")
    return "\n".join(linhas)


# ---------------------------------------------------------------------------
# Relatório JSON
# ---------------------------------------------------------------------------

def gerar_json(rel: RelatorioComparacao) -> dict:
    return {
        "dol": {
            "path": rel.dol_path,
            "tamanho": rel.dol_tamanho,
            "sha256": rel.dol_sha256,
            "sha1": rel.dol_sha1,
            "valido": rel.dol_valido,
        },
        "mapa_externo": rel.mapa_externo_path,
        "funcoes_projeto": rel.funcoes_projeto_path,
        "total_funcoes_externas": rel.total_funcoes_externas,
        "total_funcoes_projeto": rel.total_funcoes_projeto,
        "comparacoes": [asdict(c) for c in rel.comparacoes],
        "funcoes_apenas_externo": rel.funcoes_apenas_externo,
        "funcoes_apenas_projeto": rel.funcoes_apenas_projeto,
        "funcoes_divergentes_tamanho": rel.funcoes_divergentes_tamanho,
        "funcoes_divergentes_endereco": rel.funcoes_divergentes_endereco,
        "funcoes_relevantes_nao_nomeadas": rel.funcoes_relevantes_nao_nomeadas,
        "tabela_handler_encontrada": rel.tabela_handler_encontrada,
        "nota_geral": rel.nota_geral,
    }


# ---------------------------------------------------------------------------
# Main
# ---------------------------------------------------------------------------

def main() -> int:
    parser = argparse.ArgumentParser(
        description="Compara o mapa externo da recomp RFF com os dados de função do projeto RF-Coop."
    )
    parser.add_argument("--dol", required=True, help="Caminho para main.dol local")
    parser.add_argument("--mapa-externo", required=True, help="Caminho para symbols.txt ou RUFEMV-MAP.txt externo")
    parser.add_argument("--funcoes-projeto", required=True, help="Caminho para arquivo de funções do projeto")
    parser.add_argument("--tipo-mapa", choices=["symbols", "wiicompiled"], default="symbols",
                        help="Tipo do mapa externo (padrão: symbols)")
    parser.add_argument("--relatorio-md", help="Caminho de saída para relatório Markdown")
    parser.add_argument("--relatorio-json", help="Caminho de saída para relatório JSON")
    args = parser.parse_args()

    dol_path = Path(args.dol)
    mapa_path = Path(args.mapa_externo)
    projeto_path = Path(args.funcoes_projeto)

    if not dol_path.exists():
        print(f"ERRO: DOL não encontrado: {dol_path}", file=sys.stderr)
        return 1
    if not mapa_path.exists():
        print(f"ERRO: mapa externo não encontrado: {mapa_path}", file=sys.stderr)
        return 1
    if not projeto_path.exists():
        print(f"ERRO: funções do projeto não encontrado: {projeto_path}", file=sys.stderr)
        return 1

    # Verificar hashes do DOL
    tamanho = dol_path.stat().st_size
    sha256 = calcular_sha256(dol_path)
    sha1 = calcular_sha1(dol_path)
    valido = (tamanho == DOL_TAMANHO_ESPERADO and sha256.lower() == DOL_SHA256_ESPERADO.lower()
              and sha1.lower() == DOL_SHA1_ESPERADO.lower())

    print(f"DOL: {dol_path.name}")
    print(f"  Tamanho: {tamanho} (esperado {DOL_TAMANHO_ESPERADO})")
    print(f"  SHA-256: {sha256}")
    print(f"  SHA-1:   {sha1}")
    print(f"  Compatível: {'SIM' if valido else 'NÃO'}")

    if not valido:
        print("AVISO: O DOL local não corresponde ao hash esperado. ", file=sys.stderr)
        print("       Não importe símbolos externos sem investigar a divergência.", file=sys.stderr)

    # Ler mapas
    if args.tipo_mapa == "symbols":
        externo = ler_symbols_txt(mapa_path)
    else:
        externo = ler_wiicompiled_map(mapa_path)

    projeto = ler_funcoes_projeto(projeto_path)

    print(f"  Funções lidas do mapa externo: {len(externo)}")
    print(f"  Funções lidas do projeto: {len(projeto)}")

    # Comparar
    rel = comparar_mapas(externo, projeto, FUNCOES_RELEVANTES)
    rel.dol_path = str(dol_path)
    rel.dol_tamanho = tamanho
    rel.dol_sha256 = sha256
    rel.dol_sha1 = sha1
    rel.dol_valido = valido
    rel.mapa_externo_path = str(mapa_path)
    rel.funcoes_projeto_path = str(projeto_path)

    # Verificar tabela de handlers no arquivo bruto (pode ser dado, não função)
    rel.tabela_handler_encontrada = arquivo_contem_endereco(
        mapa_path, int(TABELA_HANDLERS_ENDERECO, 16))

    # Nota geral
    if not valido:
        rel.nota_geral = ("DOL incompatível — não aproveitar símbolos externos até resolver a divergência de hash.")
    elif rel.funcoes_relevantes_nao_nomeadas:
        rel.nota_geral = (f"Mapa compatível. {len(rel.funcoes_relevantes_nao_nomeadas)} função(s) relevante(s) "
                          f"existe(m) no mapa externo mas ainda não está(ão) nomeada(s) no projeto.")
    else:
        rel.nota_geral = "Mapa compatível. Todas as funções relevantes estão nomeadas no projeto."

    # Gerar relatórios
    if args.relatorio_md:
        md = gerar_markdown(rel)
        Path(args.relatorio_md).write_text(md, encoding="utf-8")
        print(f"Relatório Markdown salvo em: {args.relatorio_md}")

    if args.relatorio_json:
        j = gerar_json(rel)
        Path(args.relatorio_json).write_text(json.dumps(j, indent=2, ensure_ascii=False), encoding="utf-8")
        print(f"Relatório JSON salvo em: {args.relatorio_json}")

    # Resumo no stdout
    print(f"\nResumo:")
    print(f"  Comparações: {len(rel.comparacoes)}")
    print(f"  Apenas externo: {len(rel.funcoes_apenas_externo)}")
    print(f"  Divergentes tamanho: {len(rel.funcoes_divergentes_tamanho)}")
    print(f"  Divergentes endereço: {len(rel.funcoes_divergentes_endereco)}")
    print(f"  Relevantes não nomeadas: {len(rel.funcoes_relevantes_nao_nomeadas)}")

    return 0


if __name__ == "__main__":
    sys.exit(main())