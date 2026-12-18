"""Gera/instala uma Gecko code de SONDA (contador em mailbox) para um hook.

A cave deve: preservar registradores, incrementar o contador da mailbox, gravar
DAT_805711C8 no campo seguinte, executar a instrucao original e retornar ao
hook+4. Este gerador converte o .bin da cave e o branch em linhas Gecko `04`.

Uso:
    python gerar_gecko_probe.py --bin hooks/p2_probe_c0b1c.bin \
        --cave 0x8040C500 --hook 0x800C0B1C --nome "$RF-Coop probe C0B1C" \
        --contador 0x20 --ultimo-c8 0x24 --instalar
"""
from __future__ import annotations

import argparse
import os
import shutil
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
MAILBOX = 0x8040C800


def gerar_linhas(bin_path: Path, cave: int, hook: int, nome: str,
                 contador: int, ultimo_c8: int) -> list[str]:
    dados = bin_path.read_bytes()
    linhas = [nome]
    for i in range(0, len(dados), 4):
        palavra = int.from_bytes(dados[i:i + 4], "big")
        linhas.append(f"04{(cave + i) & 0xFFFFFF:06X} {palavra:08X}")
    for offset in (contador, ultimo_c8):
        linhas.append(f"04{(MAILBOX + offset) & 0xFFFFFF:06X} 00000000")
    deslocamento = (cave - hook) & 0x03FFFFFC
    linhas.append(f"04{hook & 0xFFFFFF:06X} {0x48000000 | deslocamento:08X}")
    return linhas


def _ini() -> Path:
    return Path(os.environ["APPDATA"]) / "Dolphin Emulator" / "GameSettings" / "RUFEMV.ini"


def instalar(linhas: list[str], nome: str) -> int:
    ini = _ini()
    texto = ini.read_text(encoding="utf-8", errors="ignore")
    bak = ini.with_suffix(ini.suffix + f".bak_{datetime.now():%Y%m%d_%H%M%S}")
    shutil.copy2(ini, bak)
    print("backup:", bak)

    saida, secao, removendo = [], None, False
    for linha in texto.splitlines():
        if linha.startswith("["):
            secao, removendo = linha, False
            saida.append(linha)
            continue
        if secao == "[Gecko]":
            if linha.startswith("$"):
                removendo = linha.strip() == nome
            if removendo:
                continue
        elif secao == "[Gecko_Enabled]":
            if linha.strip() == nome or linha.strip().startswith("$RF-Coop probe"):
                continue
        saida.append(linha)
    texto = "\n".join(saida)

    idx = texto.index("[Gecko]") + len("[Gecko]")
    proximo = len(texto)
    for i in range(idx, len(texto)):
        if texto[i] == "[" and (i == 0 or texto[i - 1] == "\n"):
            proximo = i
            break
    bloco = "\n" + "\n".join(linhas) + "\n"
    texto = texto[:proximo].rstrip("\n") + bloco + ("\n" if proximo < len(texto) else "") + texto[proximo:]
    gi = texto.index("[Gecko_Enabled]") + len("[Gecko_Enabled]")
    texto = texto[:gi] + "\n" + nome + texto[gi:]
    ini.write_text(texto, encoding="utf-8")
    print("gravado em", ini)
    return 0


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--bin", type=Path, required=True)
    p.add_argument("--cave", type=lambda x: int(x, 0), required=True)
    p.add_argument("--hook", type=lambda x: int(x, 0), required=True)
    p.add_argument("--nome", required=True)
    p.add_argument("--contador", type=lambda x: int(x, 0), default=0x18)
    p.add_argument("--ultimo-c8", type=lambda x: int(x, 0), default=0x1C)
    p.add_argument("--instalar", action="store_true")
    a = p.parse_args(argv)
    linhas = gerar_linhas(a.bin, a.cave, a.hook, a.nome, a.contador, a.ultimo_c8)
    if a.instalar:
        return instalar(linhas, a.nome)
    for linha in linhas:
        print(linha)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
