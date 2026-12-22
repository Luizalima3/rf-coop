"""Testes do preparador/verificador de referencias externas.

Cobrem os casos pedidos pela Tarefa 54 usando repositorios Git sinteticos
locais: clone ausente, clone no commit correto, commit divergente,
rede indisponivel (sem inventar sucesso), alteracoes locais e cache incompleto.

Nenhum repositorio externo real e acessado.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/analise_externa"))

import verificar_referencias as V  # noqa: E402

GIT = ["git", "-c", "user.email=teste@rfcoop.local", "-c", "user.name=Teste RF-Coop"]


def _git(repo: Path, *args: str) -> str:
    resultado = subprocess.run(
        GIT + ["-C", str(repo), *args],
        capture_output=True, text=True, timeout=60,
    )
    assert resultado.returncode == 0, resultado.stderr
    return resultado.stdout.strip()


def _criar_repo(tmp_path: Path, arquivos: dict[str, str], commits: int = 2) -> tuple[Path, list[str]]:
    repo = tmp_path / "repo"
    repo.mkdir()
    _git(repo, "init")
    hashes: list[str] = []
    for i in range(commits):
        for nome, conteudo in arquivos.items():
            alvo = repo / nome
            alvo.parent.mkdir(parents=True, exist_ok=True)
            alvo.write_text(f"{conteudo} v{i}\n", encoding="utf-8")
        _git(repo, "add", "-A")
        _git(repo, "commit", "-m", f"commit {i}")
        hashes.append(_git(repo, "rev-parse", "HEAD"))
    return repo, hashes


def _fonte(repo: Path, commit: str, arquivos: list[str] | None = None) -> V.FonteExterna:
    return V.FonteExterna(
        nome="sintetica",
        url="",
        commit_esperado=commit,
        licenca_declarada="MIT",
        diretorio_cache=repo,
        arquivos_fundamentais=arquivos or [],
    )


def test_clone_ausente(tmp_path):
    fonte = _fonte(tmp_path / "nao_existe", "0" * 40)
    resultado = V.verificar_fonte(fonte, tmp_path)
    assert resultado.resultado == "NAO_CLONADO"
    assert resultado.existe_localmente is False
    assert resultado.motivo  # registra o motivo, nao inventa sucesso


def test_clone_existente_no_commit_correto(tmp_path):
    repo, hashes = _criar_repo(tmp_path, {"README.md": "leia-me"})
    fonte = _fonte(repo, hashes[-1], ["README.md"])
    resultado = V.verificar_fonte(fonte, tmp_path)
    assert resultado.commit_encontrado == hashes[-1]
    assert resultado.commit_correto is True
    assert resultado.resultado == "OK"
    assert resultado.arquivos_faltantes == []


def test_clone_em_commit_divergente(tmp_path):
    repo, hashes = _criar_repo(tmp_path, {"README.md": "leia-me"})
    fonte = _fonte(repo, hashes[0])  # pin no commit antigo, HEAD no novo
    resultado = V.verificar_fonte(fonte, tmp_path)
    assert resultado.commit_correto is False
    assert resultado.resultado == "FALHA_COMMIT"
    assert resultado.estado_compatibilidade == "COMMIT_DIVERGE"


def test_rede_indisponivel_nao_inventa_sucesso(tmp_path):
    # Sem clone e sem acesso a rede o verificador NAO pode reportar OK.
    fonte = _fonte(tmp_path / "cache_incompleto", "a" * 40)
    resultado = V.verificar_fonte(fonte, tmp_path)
    assert resultado.resultado != "OK"
    assert resultado.estado_compatibilidade == "NAO_DISPONIVEL"


def test_diretorio_com_alteracoes_locais(tmp_path):
    repo, hashes = _criar_repo(tmp_path, {"README.md": "leia-me"})
    (repo / "README.md").write_text("alterado localmente\n", encoding="utf-8")
    fonte = _fonte(repo, hashes[-1], ["README.md"])
    resultado = V.verificar_fonte(fonte, tmp_path)
    assert resultado.alteracoes_locais is True
    assert resultado.resultado == "AVISO_ALTERACOES"
    assert resultado.estado_compatibilidade == "COMPATIVEL_COM_ALTERACOES"
    # O arquivo local nao foi sobrescrito
    assert "alterado localmente" in (repo / "README.md").read_text(encoding="utf-8")


def test_cache_incompleto(tmp_path):
    repo, hashes = _criar_repo(tmp_path, {"README.md": "leia-me"})
    fonte = _fonte(repo, hashes[-1], ["README.md", "symbols.txt"])
    resultado = V.verificar_fonte(fonte, tmp_path)
    assert resultado.commit_correto is True
    assert "symbols.txt" in resultado.arquivos_faltantes
    assert resultado.resultado == "AVISO_ARQUIVOS"
    assert resultado.estado_compatibilidade == "ARQUIVOS_FALTANTES"


def test_script_de_preparacao_nao_atualiza_automaticamente():
    """O .ps1 nunca deve fazer pull/checkout automatico de main/master."""
    script = (RAIZ / "00-comum/ferramentas/analise_externa/preparar_referencias.ps1").read_text(
        encoding="utf-8", errors="replace")
    assert "git pull" not in script
    assert "checkout main" not in script
    assert "checkout master" not in script
    # Nao executa binarios externos
    for proibido in [".\\Dolphin", "Start-Process", "Invoke-Expression", "iex "]:
        assert proibido not in script
