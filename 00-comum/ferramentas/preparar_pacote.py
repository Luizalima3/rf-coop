"""Etapa F: monta um ZIP somente com codigo/documentacao, nunca a ISO.

Regras do playbook:
- Nao inclui ISO, dumps, binarios do jogo, saves, venv nem perfis do Dolphin.
- Nao inclui arquivos com nome de usuario, email ou caminhos absolutos.
- Os lancadores .bat sao gerados com caminhos relativos (%%~dp0).

Uso:
    py preparar_pacote.py
"""
from __future__ import annotations

from pathlib import Path
import re
import zipfile

RAIZ = Path(__file__).resolve().parent.parent
DESTINO = RAIZ / "dist" / "rf-coop-mod.zip"

INCLUIR_ARQUIVOS = [
    ".gitignore",
    "AGENTS.md",
    "00-comum/historico/ESTADO_DO_PROJETO.md",
    "00-comum/historico/PLAYBOOK_APLICADO.md",
    "00-comum/historico/RESUMO_FINAL.md",
    "00-comum/ferramentas/requirements.txt",
]
INCLUIR_PADROES = [
    "00-comum/ferramentas/*.py",
]

LANCADORES = {
    "02-implementacao/C-dolphin/automacao/abrir_jogo1.bat": (
        '@echo off\n'
        'title Jogo 1 - Dolphin (co-op)\n'
        '"%~dp0Dolphin\\Dolphin.exe" -u "%~dp0dolphin1" "%~dp0jogo\\Rune Factory - Frontier (USA).rvz"\n'
    ),
    "02-implementacao/C-dolphin/automacao/abrir_jogo2.bat": (
        '@echo off\n'
        'title Jogo 2 - Dolphin (co-op)\n'
        '"%~dp0Dolphin\\Dolphin2.exe" -u "%~dp0dolphin2" "%~dp0jogo\\Rune Factory - Frontier (USA).rvz"\n'
    ),
    "02-implementacao/C-dolphin/automacao/iniciar_coop.bat": (
        '@echo off\n'
        'title Mod co-op - Rune Factory Frontier\n'
        'cd /d "%~dp0"\n'
        '"%~dp0rf_coop_toolkit\\.venv\\Scripts\\python.exe" "%~dp0rf_coop_toolkit\\iniciar_coop.py"\n'
        'pause\n'
    ),
}

LEIA_ME = """LEIA-ME - Mod co-op para Rune Factory Frontier (Wii)

O que é: duas janelas do Dolphin que compartilham progresso e mostram o outro
jogador como um NPC. Não altera a ISO nem a cópia do jogo.

Como preparar (1 vez):
  1. Extraia este ZIP numa pasta sua.
  2. Coloque seus arquivos do Dolphin em:  Dolphin\\Dolphin.exe  e  Dolphin\\Dolphin2.exe
     (Dolphin2.exe é uma cópia do executável, para o Windows distinguir os processos).
  3. Coloque SUA cópia do jogo em:  jogo\\Rune Factory - Frontier (USA).rvz
     (você precisa ter o jogo; este pacote NÃO contém ISO/RVZ).
  4. Crie o ambiente Python:
       py -m venv 00-comum/ferramentas\\.venv
       00-comum/ferramentas\\.venv\\Scripts\\pip install -r 00-comum/ferramentas\\requirements.txt
       00-comum/ferramentas\\.venv\\Scripts\\pip install dolphin-memory-engine

Como jogar:
  1. Rode 02-implementacao/C-dolphin/automacao/abrir_jogo1.bat e 02-implementacao/C-dolphin/automacao/abrir_jogo2.bat e dê Play nos dois.
  2. Rode 02-implementacao/C-dolphin/automacao/iniciar_coop.bat (inicia as 4 pontes).
  3. Ctrl+C na janela do iniciador encerra tudo e restaura os NPCs.

Checar se está funcionando (sem jogar):
  py 00-comum/ferramentas\\teste_qa_coop.py
  Deve imprimir PASSOU com erro perto de 0.

Regras importantes:
  - Nunca distribua a ISO ou a RVZ do jogo.
  - Não mexa em saves de outras pessoas.
  - Detalhes técnicos em AGENTS.md, 00-comum/historico/ESTADO_DO_PROJETO.md e 00-comum/historico/RESUMO_FINAL.md.
"""

PADROES_SENSIVEIS = [
    re.compile(r"C:\\Users\\", re.I),
    re.compile(r"[A-Za-z]:/Users/", re.I),
    re.compile(r"[\w.+-]+@[\w.-]+\.[A-Za-z]{2,}"),
    re.compile(r"maria\.lima", re.I),
]


def arquivos_do_pacote():
    vistos = set()
    for rel in INCLUIR_ARQUIVOS:
        p = RAIZ / rel
        if p.is_file():
            vistos.add(p)
    for padrao in INCLUIR_PADROES:
        for p in RAIZ.glob(padrao):
            if p.is_file() and "__pycache__" not in p.parts:
                vistos.add(p)
    return sorted(vistos, key=lambda p: str(p.relative_to(RAIZ)).lower())


def main():
    arquivos = arquivos_do_pacote()
    print(f"Arquivos selecionados: {len(arquivos)}")

    for p in arquivos:
        if p.stat().st_size > 4 * 1024 * 1024:
            raise SystemExit(f"FALHA: arquivo grande demais: {p}")
        try:
            txt = p.read_text(encoding="utf-8")
        except (UnicodeDecodeError, OSError):
            continue  # binario: nao ha como vazar texto
        for padrao in PADROES_SENSIVEIS:
            if padrao.search(txt):
                raise SystemExit(f"FALHA: dados pessoais em {p.relative_to(RAIZ)}: {padrao.pattern}")

    DESTINO.parent.mkdir(parents=True, exist_ok=True)
    with zipfile.ZipFile(DESTINO, "w", zipfile.ZIP_DEFLATED) as z:
        for p in arquivos:
            z.write(p, p.relative_to(RAIZ).as_posix())
        for nome, conteudo in LANCADORES.items():
            z.writestr(nome, conteudo.replace("\n", "\r\n"))
        z.writestr("LEIA-ME.txt", LEIA_ME.replace("\n", "\r\n"))

    print(f"Pacote criado: {DESTINO}")
    print("Nao contem: ISO/RVZ, dumps, binarios do jogo, venv, saves, perfis Dolphin.")
    with zipfile.ZipFile(DESTINO) as z:
        for nome in z.namelist():
            print("  ", nome)


if __name__ == "__main__":
    main()
