#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
verificar_referencias.py — Verificador de integridade das referências externas.

Informa para cada fonte externa:
- Repositório
- URL
- Commit esperado
- Commit encontrado
- Licença declarada
- Estado de compatibilidade
- Existência dos arquivos fundamentais
- Resultado da verificação

Se uma fonte estiver indisponível, registra o motivo. Não inventa sucesso.
"""

from __future__ import annotations

import json
import subprocess
import sys
from dataclasses import dataclass, field, asdict
from pathlib import Path
from typing import Optional


@dataclass
class FonteExterna:
    nome: str
    url: str
    commit_esperado: str
    licenca_declarada: str
    diretorio_cache: Path
    arquivos_fundamentais: list[str] = field(default_factory=list)
    commit_encontrado: Optional[str] = None
    existe_localmente: bool = False
    commit_correto: bool = False
    alteracoes_locais: bool = False
    arquivos_existentes: list[str] = field(default_factory=list)
    arquivos_faltantes: list[str] = field(default_factory=list)
    licenca_encontrada: Optional[str] = None
    estado_compatibilidade: str = "INDEFINIDO"
    motivo: Optional[str] = None
    resultado: str = "PENDENTE"


@dataclass
class RelatorioVerificacao:
    fontes: list[FonteExterna] = field(default_factory=list)
    resumo: dict = field(default_factory=dict)


# ---------------------------------------------------------------------------
# Definição das fontes externas (conforme Tarefa 54, seção 2)
# ---------------------------------------------------------------------------

FONTES = [
    FonteExterna(
        nome="RuneFactoryFrontierRecomp",
        url="https://github.com/ajiestefan-hub/RuneFactoryFrontierRecomp",
        commit_esperado="ef3ad32508cc197623820bd2197826f12fba8592",
        licenca_declarada="GPL-3.0",
        diretorio_cache=Path("%LOCALAPPDATA%") / "rf-coop-cache" / "RuneFactoryFrontierRecomp",
        arquivos_fundamentais=[
            "config/RUFEMV/symbols.txt",
            "wiicompiled/RUFEMV-MAP.txt",
            "wiicompiled/RUFEMV.yml",
        ],
    ),
    FonteExterna(
        nome="Rune-Factory-Frontier-Tools",
        url="https://github.com/master801/Rune-Factory-Frontier-Tools",
        commit_esperado="6d9892f597f959ccb8f13f5ca62e653558390286",
        licenca_declarada="ND (verificar LICENSE)",
        diretorio_cache=Path("99-referencias/ferramentas/Rune-Factory-Frontier-Tools"),
        arquivos_fundamentais=[
            "src/bin_dat/constants.py",
            "README.md",
        ],
    ),
    FonteExterna(
        nome="Wii-Kaitai",
        url="https://github.com/quatric/Wii-Kaitai",
        commit_esperado="0582cb39873b40f006cb5ec24eed35a218ac4d83",
        licenca_declarada="ND (verificar LICENSE)",
        diretorio_cache=Path("%LOCALAPPDATA%") / "rf-coop-cache" / "Wii-Kaitai",
        arquivos_fundamentais=[
            "games/nlcm.ksy",
        ],
    ),
    FonteExterna(
        nome="miorom",
        url="https://github.com/MiokoTech/miorom",
        commit_esperado="0e0a5868350718b11ab59d09a12e340b41f2f02c",
        licenca_declarada="MIT",
        diretorio_cache=Path("%LOCALAPPDATA%") / "rf-coop-cache" / "miorom",
        arquivos_fundamentais=[
            "README.md",
        ],
    ),
    FonteExterna(
        nome="dolphin-dap",
        url="https://github.com/LiveMindIO/dolphin-dap",
        commit_esperado="ed0db5096ed943c93d69e76a028f4880a73cdb9f",
        licenca_declarada="ND (verificar LICENSE)",
        diretorio_cache=Path("%LOCALAPPDATA%") / "rf-coop-cache" / "dolphin-dap",
        arquivos_fundamentais=[
            "Tools/dap",
        ],
    ),
    FonteExterna(
        nome="dolphin-dap-mcp",
        url="https://github.com/LiveMindIO/dolphin-dap-mcp",
        commit_esperado="7b55074b96643cebd6687a76551480a34db21d19",
        licenca_declarada="ND (verificar LICENSE)",
        diretorio_cache=Path("%LOCALAPPDATA%") / "rf-coop-cache" / "dolphin-dap-mcp",
        arquivos_fundamentais=[
            "dist/src/index.js",
        ],
    ),
    FonteExterna(
        nome="ReFrontier (REJEITADO)",
        url="https://github.com/Houmgaor/ReFrontier",
        commit_esperado="N/A",
        licenca_declarada="N/A",
        diretorio_cache=Path("%LOCALAPPDATA%") / "rf-coop-cache" / "ReFrontier",
        arquivos_fundamentais=[],
        motivo="Projeto para Monster Hunter Frontier, não Rune Factory Frontier. Não usar.",
        estado_compatibilidade="REJEITADO",
        resultado="REJEITADO",
    ),
]


# ---------------------------------------------------------------------------
# Utilitários Git
# ---------------------------------------------------------------------------

def expandir_caminho(caminho: Path) -> Path:
    """Expande variáveis de ambiente em caminhos."""
    partes = []
    for parte in caminho.parts:
        if parte.startswith("%") and parte.endswith("%"):
            import os
            partes.append(os.environ.get(parte.strip("%"), parte))
        else:
            partes.append(parte)
    return Path(*partes)


def git_commit_atual(diretorio: Path) -> Optional[str]:
    """Retorna o commit HEAD de um repositório Git local, ou None se não for um repo."""
    try:
        resultado = subprocess.run(
            ["git", "-C", str(diretorio), "rev-parse", "HEAD"],
            capture_output=True, text=True, timeout=30,
        )
        if resultado.returncode == 0:
            return resultado.stdout.strip()
    except (FileNotFoundError, subprocess.TimeoutExpired, OSError):
        pass
    return None


def git_remoto_url(diretorio: Path) -> Optional[str]:
    """Retorna a URL do remoto origin."""
    try:
        resultado = subprocess.run(
            ["git", "-C", str(diretorio), "remote", "get-url", "origin"],
            capture_output=True, text=True, timeout=30,
        )
        if resultado.returncode == 0:
            return resultado.stdout.strip()
    except (FileNotFoundError, subprocess.TimeoutExpired, OSError):
        pass
    return None


def tem_alteracoes_locais(diretorio: Path) -> bool:
    """True se o clone tiver alteracoes nao commitadas (nunca sobrescrever)."""
    try:
        resultado = subprocess.run(
            ["git", "-C", str(diretorio), "status", "--short"],
            capture_output=True, text=True, timeout=30,
        )
        if resultado.returncode == 0:
            return bool(resultado.stdout.strip())
    except (FileNotFoundError, subprocess.TimeoutExpired, OSError):
        pass
    return False


def ler_licenca(diretorio: Path) -> Optional[str]:
    """Tenta ler o conteúdo de um arquivo LICENSE."""
    for nome in ["LICENSE", "LICENSE.txt", "LICENSE.md", "COPYING"]:
        caminho = diretorio / nome
        if caminho.exists():
            try:
                texto = caminho.read_text(encoding="utf-8", errors="replace")[:500]
                return texto.replace("\n", " ") + "..."
            except OSError:
                return "(não pôde ser lido)"
    return None


# ---------------------------------------------------------------------------
# Verificação
# ---------------------------------------------------------------------------

def verificar_fonte(fonte: FonteExterna, raiz_projeto: Path) -> FonteExterna:
    """
    Verifica uma fonte externa. Se o diretório cache estiver dentro do projeto,
    usa o caminho relativo; caso contrário, expande variáveis de ambiente.
    """
    diretorio = fonte.diretorio_cache
    if not diretorio.is_absolute():
        diretorio = raiz_projeto / diretorio
    else:
        diretorio = expandir_caminho(diretorio)

    fonte.existe_localmente = diretorio.exists()

    if not fonte.existe_localmente:
        fonte.resultado = "NAO_CLONADO"
        fonte.estado_compatibilidade = "NAO_DISPONIVEL"
        fonte.motivo = f"Clone não encontrado em {diretorio}"
        return fonte

    # Verificar alteracoes locais (nunca sobrescrever)
    fonte.alteracoes_locais = tem_alteracoes_locais(diretorio)

    # Verificar commit
    commit = git_commit_atual(diretorio)
    fonte.commit_encontrado = commit
    if commit:
        fonte.commit_correto = (commit == fonte.commit_esperado)
    else:
        fonte.commit_correto = False
        fonte.motivo = "Não é um repositório Git ou não pôde ler HEAD"

    # Verificar URL do remoto (se aplicável)
    if fonte.commit_correto and fonte.url:
        url_remota = git_remoto_url(diretorio)
        if url_remota and fonte.url not in url_remota and url_remota not in fonte.url:
            fonte.motivo = f"Remoto diverge: {url_remota} vs esperado {fonte.url}"
            fonte.estado_compatibilidade = "REMOTO_DIVERGE"
            fonte.resultado = "AVISO"
            return fonte

    # Verificar arquivos fundamentais
    for arq in fonte.arquivos_fundamentais:
        caminho_arquivo = diretorio / arq
        if caminho_arquivo.exists():
            fonte.arquivos_existentes.append(arq)
        else:
            fonte.arquivos_faltantes.append(arq)

    # Verificar licença
    fonte.licenca_encontrada = ler_licenca(diretorio)

    # Determinar estado de compatibilidade
    if not fonte.commit_correto:
        fonte.estado_compatibilidade = "COMMIT_DIVERGE"
        fonte.motivo = (f"commit encontrado {commit or 'desconhecido'} "
                        f"diferente do esperado {fonte.commit_esperado}")
        fonte.resultado = "FALHA_COMMIT"
    elif fonte.arquivos_faltantes:
        fonte.estado_compatibilidade = "ARQUIVOS_FALTANTES"
        fonte.motivo = f"Faltando: {', '.join(fonte.arquivos_faltantes)}"
        fonte.resultado = "AVISO_ARQUIVOS"
    elif fonte.alteracoes_locais:
        fonte.estado_compatibilidade = "COMPATIVEL_COM_ALTERACOES"
        fonte.motivo = "Commit correto, mas ha alteracoes locais (preservadas, nao sobrescritas)"
        fonte.resultado = "AVISO_ALTERACOES"
    else:
        fonte.estado_compatibilidade = "COMPATIVEL"
        fonte.resultado = "OK"

    return fonte


# ---------------------------------------------------------------------------
# Main
# ---------------------------------------------------------------------------

def main() -> int:
    parser = argparse.ArgumentParser(
        description="Verifica a integridade das referências externas do RF-Coop."
    )
    parser.add_argument("--raiz-projeto", default=".",
                        help="Caminho raiz do projeto RF-Coop (padrão: diretório atual)")
    parser.add_argument("--relatorio-json", help="Caminho de saída para relatório JSON")
    parser.add_argument("--relatorio-md", help="Caminho de saída para relatório Markdown")
    args = parser.parse_args()

    raiz_projeto = Path(args.raiz_projeto).resolve()

    relatorio = RelatorioVerificacao()

    for fonte in FONTES:
        verificar_fonte(fonte, raiz_projeto)
        relatorio.fontes.append(fonte)

    # Resumo
    total = len(relatorio.fontes)
    ok = sum(1 for f in relatorio.fontes if f.resultado == "OK")
    falha = sum(1 for f in relatorio.fontes if f.resultado in ("FALHA_COMMIT", "NAO_CLONADO"))
    aviso = sum(1 for f in relatorio.fontes if f.resultado in ("AVISO", "AVISO_ARQUIVOS"))
    rejeitado = sum(1 for f in relatorio.fontes if f.resultado == "REJEITADO")

    relatorio.resumo = {
        "total": total,
        "ok": ok,
        "falha": falha,
        "aviso": aviso,
        "rejeitado": rejeitado,
        "nao_clonado": sum(1 for f in relatorio.fontes if f.resultado == "NAO_CLONADO"),
    }

    # Imprimir resumo
    print("=== Verificação de Referências Externas — RF-Coop ===\n")
    for f in relatorio.fontes:
        status_icon = {
            "OK": "✓",
            "FALHA_COMMIT": "✗",
            "NAO_CLONADO": "○",
            "AVISO": "⚠",
            "AVISO_ARQUIVOS": "⚠",
            "REJEITADO": "☒",
        }.get(f.resultado, "?")
        print(f"{status_icon} {f.nome}")
        print(f"   URL: {f.url}")
        print(f"   Commit esperado: {f.commit_esperado}")
        print(f"   Commit encontrado: {f.commit_encontrado or 'N/A'}")
        print(f"   Commit correto: {'SIM' if f.commit_correto else 'NÃO'}")
        print(f"   Licença declarada: {f.licenca_declarada}")
        print(f"   Licença encontrada: {f.licenca_encontrada or 'N/A'}")
        print(f"   Estado: {f.estado_compatibilidade}")
        print(f"   Arquivos existentes: {len(f.arquivos_existentes)}/{len(f.arquivos_fundamentais)}")
        if f.arquivos_faltantes:
            print(f"   Arquivos faltantes: {', '.join(f.arquivos_faltantes)}")
        if f.motivo:
            print(f"   Motivo: {f.motivo}")
        print(f"   Resultado: {f.resultado}")
        print()

    print("Resumo:")
    print(f"  Total: {total}")
    print(f"  OK: {ok}")
    print(f"  Falha: {falha}")
    print(f"  Aviso: {aviso}")
    print(f"  Rejeitado: {rejeitado}")
    print(f"  Não clonado: {relatorio.resumo['nao_clonado']}")

    # Salvar relatórios
    if args.relatorio_json:
        dados = {
            "resumo": relatorio.resumo,
            "fontes": [asdict(f) for f in relatorio.fontes],
        }
        # Converter Path para string na serialização
        for fonte_dados in dados["fontes"]:
            fonte_dados["diretorio_cache"] = str(fonte_dados["diretorio_cache"])
            fonte_dados["arquivos_fundamentais"] = list(fonte_dados["arquivos_fundamentais"])
            fonte_dados["arquivos_existentes"] = list(fonte_dados["arquivos_existentes"])
            fonte_dados["arquivos_faltantes"] = list(fonte_dados["arquivos_faltantes"])
        Path(args.relatorio_json).write_text(json.dumps(dados, indent=2, ensure_ascii=False), encoding="utf-8")
        print(f"\nRelatório JSON salvo em: {args.relatorio_json}")

    if args.relatorio_md:
        linhas = ["# Relatório de Verificação de Referências Externas", ""]
        linhas.append(f"Total: {total} | OK: {ok} | Falha: {falha} | Aviso: {aviso} | Rejeitado: {rejeitado}")
        linhas.append("")
        for f in relatorio.fontes:
            linhas.append(f"## {f.nome}")
            linhas.append(f"- URL: {f.url}")
            linhas.append(f"- Commit esperado: `{f.commit_esperado}`")
            linhas.append(f"- Commit encontrado: `{f.commit_encontrado or 'N/A'}`")
            linhas.append(f"- Commit correto: {'SIM' if f.commit_correto else 'NÃO'}")
            linhas.append(f"- Licença declarada: {f.licenca_declarada}")
            linhas.append(f"- Licença encontrada: {f.licenca_encontrada or 'N/A'}")
            linhas.append(f"- Estado: {f.estado_compatibilidade}")
            linhas.append(f"- Resultado: {f.resultado}")
            if f.motivo:
                linhas.append(f"- Motivo: {f.motivo}")
            linhas.append(f"- Arquivos existentes: {len(f.arquivos_existentes)}/{len(f.arquivos_fundamentais)}")
            if f.arquivos_faltantes:
                linhas.append(f"- Arquivos faltantes: {', '.join(f.arquivos_faltantes)}")
            linhas.append("")
        Path(args.relatorio_md).write_text("\n".join(linhas), encoding="utf-8")
        print(f"Relatório Markdown salvo em: {args.relatorio_md}")

    return 0


if __name__ == "__main__":
    sys.exit(main())