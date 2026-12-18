"""Gera/instala a Gecko code da sonda em FUN_800ACD2C (somente contador).

- grava p2_probe_acd2c.bin em 0x8040C400
- zera mailbox +0x18/+0x1C
- patcheia 0x800ACD2C com `b 0x8040C400` (a cave executa o stwu original e retorna)
- habilita em [Gecko_Enabled] e desabilita o code antigo de input

Uso:
    python gerar_gecko_probe_acd2c.py            # imprime as linhas
    python gerar_gecko_probe_acd2c.py --instalar
"""
from __future__ import annotations

import argparse
import os
import shutil
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
CAVE = AQUI.parent / "hooks" / "p2_probe_acd2c.bin"
CAVE_ADDR = 0x8040C400
HOOK = 0x800ACD2C
MAILBOX = 0x8040C800
NOME = "$RF-Coop probe ACD2C"
NOME_ANTIGO = "$RF-Coop P2 input cave (auto)"


def gerar_linhas() -> list[str]:
    dados = CAVE.read_bytes()
    linhas = [NOME]
    for i in range(0, len(dados), 4):
        palavra = int.from_bytes(dados[i:i + 4], "big")
        linhas.append(f"04{(CAVE_ADDR + i) & 0xFFFFFF:06X} {palavra:08X}")
    for off in (0x18, 0x1C):
        linhas.append(f"04{(MAILBOX + off) & 0xFFFFFF:06X} 00000000")
    deslocamento = (CAVE_ADDR - HOOK) & 0x03FFFFFC
    linhas.append(f"04{HOOK & 0xFFFFFF:06X} {0x48000000 | deslocamento:08X}")
    return linhas


def _ini() -> Path:
    return Path(os.environ["APPDATA"]) / "Dolphin Emulator" / "GameSettings" / "RUFEMV.ini"


def instalar() -> int:
    ini = _ini()
    texto = ini.read_text(encoding="utf-8", errors="ignore")
    bak = ini.with_suffix(ini.suffix + f".bak_{datetime.now():%Y%m%d_%H%M%S}")
    shutil.copy2(ini, bak)
    print("backup:", bak)

    # remove definicao anterior do mesmo code
    linhas = texto.splitlines()
    saida, secao, removendo = [], None, False
    for linha in linhas:
        if linha.startswith("["):
            secao = linha
            removendo = False
            saida.append(linha)
            continue
        if secao == "[Gecko]":
            if linha.startswith("$"):
                removendo = linha.strip() == NOME
            if removendo:
                continue
        elif secao == "[Gecko_Enabled]" and linha.strip() in (NOME, NOME_ANTIGO):
            continue
        saida.append(linha)
    texto = "\n".join(saida)

    # insere no fim de [Gecko]
    idx = texto.index("[Gecko]") + len("[Gecko]")
    proximo = len(texto)
    for i in range(idx, len(texto)):
        if texto[i] == "[" and (i == 0 or texto[i - 1] == "\n"):
            proximo = i
            break
    bloco = "\n" + "\n".join(gerar_linhas()) + "\n"
    texto = texto[:proximo].rstrip("\n") + bloco + ("\n" if proximo < len(texto) else "") + texto[proximo:]

    # habilita o novo code
    gi = texto.index("[Gecko_Enabled]") + len("[Gecko_Enabled]")
    texto = texto[:gi] + "\n" + NOME + texto[gi:]
    ini.write_text(texto, encoding="utf-8")
    print("gravado em", ini)
    return 0


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--instalar", action="store_true")
    args = parser.parse_args(argv)
    if args.instalar:
        return instalar()
    for linha in gerar_linhas():
        print(linha)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
