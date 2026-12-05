"""Instalador local do mod co-op (playbook passo 9).

Nao copia nem distribui a ISO: aponta para a copia do proprio usuario.
Cria uma pasta com os scripts, lancadores e o SHA-256 do main.dol para
verificar que a versao do jogo e a mesma analisada.

Uso:
    py instalar_mod.py instalar <pasta_do_jogo> [destino]
    py instalar_mod.py verificar <pasta_destino>
    py instalar_mod.py desinstalar <pasta_destino>
"""
from __future__ import annotations

import hashlib
import shutil
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parent.parent
ARQUIVOS = [
    ".gitignore",
    "AGENTS.md",
    "00-comum/historico/RESUMO_FINAL.md",
    "02-implementacao/C-dolphin/automacao/iniciar_coop.bat",
    "02-implementacao/C-dolphin/automacao/abrir_jogo1.bat",
    "02-implementacao/C-dolphin/automacao/abrir_jogo2.bat",
    "02-implementacao/C-dolphin/automacao/ponte_jogador1.bat",
    "02-implementacao/C-dolphin/automacao/ponte_jogador2.bat",
]
PASTA_TOOLKIT = "00-comum/ferramentas"
IGNORAR_TOOLKIT = {".venv", "__pycache__", "tests", ".pytest_cache"}


def sha256(caminho: Path) -> str:
    h = hashlib.sha256()
    with caminho.open("rb") as f:
        for bloco in iter(lambda: f.read(1024 * 1024), b""):
            h.update(bloco)
    return h.hexdigest()


def instalar(pasta_jogo: Path, destino: Path) -> int:
    main_dol = pasta_jogo / "01-engenharia-reversa/executavel/sys" / "main.dol"
    if not main_dol.is_file():
        print(f"ERRO: main.dol nao encontrado em {main_dol}")
        return 1

    destino.mkdir(parents=True, exist_ok=True)
    copiados = 0
    for rel in ARQUIVOS:
        origem = RAIZ / rel
        if origem.is_file():
            shutil.copy2(origem, destino / rel)
            copiados += 1

    origem_tk = RAIZ / PASTA_TOOLKIT
    destino_tk = destino / PASTA_TOOLKIT
    destino_tk.mkdir(parents=True, exist_ok=True)
    for item in origem_tk.iterdir():
        if item.name in IGNORAR_TOOLKIT:
            continue
        if item.is_file():
            shutil.copy2(item, destino_tk / item.name)
            copiados += 1
        elif item.is_dir() and item.name == "core":
            shutil.copytree(item, destino_tk / item.name, dirs_exist_ok=True)
            copiados += sum(1 for p in item.rglob("*.py"))

    (destino / "jogo.sha256").write_text(
        f"# SHA-256 do 01-engenharia-reversa/executavel/sys/main.dol da copia indicada\n"
        f"{sha256(main_dol)}  01-engenharia-reversa/executavel/sys/main.dol\n",
        encoding="utf-8",
    )
    (destino / "caminho_jogo.txt").write_text(str(pasta_jogo.resolve()), encoding="utf-8")

    print(f"Instalado em: {destino}")
    print(f"Arquivos copiados: {copiados}")
    print(f"SHA-256 registrado: {sha256(main_dol)[:16]}...")
    print(" proximo: criar .venv e instalar requirements.txt (veja 00-comum/historico/RESUMO_FINAL.md)")
    return 0


def verificar(destino: Path) -> int:
    caminho = (destino / "caminho_jogo.txt").read_text(encoding="utf-8").strip()
    main_dol = Path(caminho) / "01-engenharia-reversa/executavel/sys" / "main.dol"
    if not main_dol.is_file():
        print("ERRO: copia do jogo nao encontrada:", main_dol)
        return 1
    atual = sha256(main_dol)
    esperado = ""
    for linha in (destino / "jogo.sha256").read_text(encoding="utf-8").splitlines():
        if linha and not linha.startswith("#"):
            esperado = linha.split()[0]
            break
    print("SHA-256 atual:   ", atual)
    print("SHA-256 esperado:", esperado)
    ok = atual == esperado
    print("VERIFICADO" if ok else "MUDANCOU - versao diferente da analisada")
    return 0 if ok else 1


def desinstalar(destino: Path) -> int:
    if not destino.is_dir():
        print("Nada para remover.")
        return 0
    shutil.rmtree(destino)
    print("Removido:", destino)
    return 0


def main() -> int:
    if len(01-engenharia-reversa/executavel/sys.argv) < 3:
        print(__doc__)
        return 1
    cmd = 01-engenharia-reversa/executavel/sys.argv[1]
    if cmd == "instalar":
        return instalar(Path(01-engenharia-reversa/executavel/sys.argv[2]), Path(01-engenharia-reversa/executavel/sys.argv[3]) if len(01-engenharia-reversa/executavel/sys.argv) > 3 else RAIZ / "instalacao_mod")
    if cmd == "verificar":
        return verificar(Path(01-engenharia-reversa/executavel/sys.argv[2]))
    if cmd == "desinstalar":
        return desinstalar(Path(01-engenharia-reversa/executavel/sys.argv[2]))
    print("Comando desconhecido:", cmd)
    return 1


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
