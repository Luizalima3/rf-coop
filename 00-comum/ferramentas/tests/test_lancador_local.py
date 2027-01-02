"""Regressão offline do lançador `Jogar_Dupla_Local.cmd` (seleção M → F).

Defeito confirmado em 01/01/2027 por harness batch: o comando `set` zera o
`errorlevel`, portanto a cascata por faixas (`if errorlevel N set ...`) nunca
disparava depois do primeiro `set` — as escolhas V/R/I/F recebiam todas os
argumentos de S, e a rota F nunca chegava ao `dupla_motion_s05.py` com
`--livre-m`. A correção captura `SUB` uma vez e compara exatamente. Estes
testes leem o arquivo real, fixam o mapeamento de cada escolha e validam os
argumentos montados no próprio `validar` do lançador. Nenhuma execução de
Dolphin ou de script de runtime.
"""
import re
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
import dupla_motion_s05 as dupla  # noqa: E402

CMD = RAIZ / "02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd"

# choice /C NSVRIFT: N=1 (casa), S=2, V=3, R=4, I=5, F=6, T=7; 0 = Ctrl+C.
ESPERADO = {
    "7": "--menu-nativo --troca-127",
    "2": "--menu-nativo --reencontro-m",
    "3": "--menu-nativo --reencontro-m --voltar-m",
    "4": "--menu-nativo --reencontro-m --voltar-m --item-retorno --mao-movimento",
    "5": "--menu-nativo --item-casa",
    "6": "--menu-nativo --reencontro-m --voltar-m --livre-m",
}
BASE = ["--dupla-autorizada", "--teclado", "--aproximar", "--acompanhar",
        "--direcao", "--sem-fala", "--mundo"]


@pytest.fixture(scope="module")
def texto():
    return CMD.read_text(encoding="utf8")


def _regras(texto):
    return dict(re.findall(r'if "%SUB%"=="(\d)" set "MENU_ARG=([^"]+)"', texto))


def test_selecao_exata_por_sub(texto):
    """Cada escolha tem exatamente uma regra; o mapeamento é o previsto e a
    captura única do `errorlevel` (SUB) aparece antes das comparações."""
    assert _regras(texto) == ESPERADO
    assert 'set "SUB=%errorlevel%"' in texto
    assert 'if "%SUB%"=="0" goto fim' in texto
    assert 'if "%SUB%"=="1" goto pos_modo' in texto
    assert ":pos_modo" in texto
    assert re.search(r'if not "%SUB%"=="2".*goto fim', texto)


def test_cascata_por_faixa_nao_retorna(texto):
    """Padrão do defeito: `set "MENU_ARG=` condicionado a `if errorlevel N`.
    Como `set` zera o errorlevel, a primeira atribuição zerava as demais
    condições — a forma por faixas não pode voltar."""
    assert not re.search(r'if\s+(?:not\s+)?errorlevel\s+\d+\s+set\s+"MENU_ARG=', texto)


def test_escolha_f_produce_exatamente_os_argumentos_previstos(texto):
    assert _regras(texto)["6"].split() == \
        ["--menu-nativo", "--reencontro-m", "--voltar-m", "--livre-m"]


def test_escolhas_externas_e_execucao_intactas(texto):
    assert re.search(r"choice /C SMRLN", texto)
    assert re.search(r"choice /C NSVRIFT ", texto)
    assert 'if "%MODO%"=="2" set "MENU_ARG=--menu-nativo"' in texto
    assert 'if "%MODO%"=="3" set "MENU_ARG=--menu-nativo --relogio-autorizado"' in texto
    assert 'if "%MODO%"=="4" set "LEVEL_ARG=--nivel1"' in texto
    linha = next(l for l in texto.splitlines() if "dupla_motion_s05.py" in l)
    for flag in BASE:
        assert flag in linha
    assert "%MENU_ARG%" in linha and "%LEVEL_ARG%" in linha


def _args(menu_arg="", level_arg=""):
    argv = dupla.montar_parser().parse_args(BASE + menu_arg.split() + level_arg.split())
    dupla.validar(argv)
    return argv


def test_selecao_f_passa_no_validar_do_lancador():
    """Os argumentos que a escolha F efetivamente transmite ao
    `dupla_motion_s05.py` são aceitos pelo validador do próprio lançador."""
    args = _args(ESPERADO["6"])
    assert args.menu_nativo and args.reencontro_m and args.voltar_m and args.livre_m
    assert not args.item_retorno and not args.prova_m_automatica  # rota humana


@pytest.mark.parametrize("sub", sorted(ESPERADO))
def test_cada_selecao_sub_passa_no_validar(sub):
    _args(ESPERADO[sub])


def test_modo_casa_passa_no_validar():
    """SUB=1 (N=casa): mantém o `--menu-nativo` padrão, sem travessia."""
    args = _args("--menu-nativo")
    assert args.menu_nativo and not args.reencontro_m


@pytest.mark.parametrize("menu,level", [
    ("", ""),                                        # MODO=S
    ("--menu-nativo --relogio-autorizado", ""),      # MODO=R
    ("", "--nivel1"),                                # MODO=L
])
def test_modos_externos_passam_no_validar(menu, level):
    _args(menu, level)
