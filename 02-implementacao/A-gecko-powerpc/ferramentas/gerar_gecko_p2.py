"""Gera o Gecko code do Dolphin que instala as caves P2 no boot.

Por que Gecko code:
- O Dolphin em JIT64 compila blocos de codigo; patch de RAM feito de fora
  (WriteProcessMemory) nao e relido. O Gecko code e aplicado pelo Dolphin
  no boot (antes de o JIT compilar), e por isso o hook passa a valer.
- Formato Gecko "04" = write u32 big-endian.
  Linhas: 04AAAAAA VVVVVVVV  (escreve word VVVVVVVV em 0xAAAAAAAA).

O codigo gerado faz:
  - grava cave A (p2_cave_a.bin) em 0x8040C000
  - grava cave B (p2_cave_b.bin) em 0x8040C200
  - zera a mailbox (0x8040C800..0x8040C818)
  - patch A: 0x800A86F0 = jmp 0x8040C000  (0x48363910)
  - patch B: 0x8018150C = jmp 0x8040C200  (0x4828ACF4)

Deve ser adicionado em
  %APPDATA%\\Dolphin Emulator\\GameSettings\\RUFEMV.ini
na secao [Gecko] (o Dolphin aceita linhas por code iniciando com "$NOME").
Com EnableCheats = True no Dolphin.ini.

Uso:
    python gerar_gecko_p2.py            # imprime as linhas
    python gerar_gecko_p2.py --instalar  # grava no RUFEMV.ini (backup antes)
    python gerar_gecko_p2.py --remover   # tira o bloco gerado do RUFEMV.ini
"""
from __future__ import annotations

import argparse
import os
import re
import shutil
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
HOOKS = AQUI.parent / "hooks"
CAVE_A = HOOKS / "p2_cave_a.bin"
CAVE_B = HOOKS / "p2_cave_b.bin"

ADDR_A = 0x8040C000
ADDR_B = 0x8040C200
MAILBOX = 0x8040C800
PATCH_A_ADDR, PATCH_A_WORD = 0x800A86F0, 0x48363910
PATCH_B_ADDR, PATCH_B_WORD = 0x8018150C, 0x4828ACF4
RET_A = 0x800A86F4
RET_B = 0x80181510

NOME_CODE = "$RF-Coop P2 input cave (auto)"
SECAO_GECKO = "[Gecko]"
SECAO_ENABLED = "[Gecko_Enabled]"
# (marcas removidas: o bloco e identificado pela stanza $RF-Coop ... em [Gecko])


def _linhas_bin(addr: int, data: bytes) -> list[str]:
    out = []
    pad = (-len(data)) % 4
    data = data + b"\x00" * pad
    for i in range(0, len(data), 4):
        w = int.from_bytes(data[i:i + 4], "big")
        # o campo de endereco do Gecko tem 24 bits (0x80000000 implicito)
        out.append(f"04{(addr + i) & 0xFFFFFF:06X} {w:08X}")
    return out


def gerar_linhas() -> list[str]:
    ca = CAVE_A.read_bytes()
    cb = CAVE_B.read_bytes()
    linhas = [NOME_CODE]
    linhas += _linhas_bin(ADDR_A, ca)
    linhas += _linhas_bin(ADDR_B, cb)
    # zera mailbox (enable=0, x=0, y=0, contadores A/B, ultimo_c8)
    for off in range(0, 0x20, 4):
        linhas.append(f"04{(MAILBOX + off) & 0xFFFFFF:06X} 00000000")
    # patches (depois das caves)
    linhas.append(f"04{PATCH_A_ADDR & 0xFFFFFF:06X} {PATCH_A_WORD:08X}")
    linhas.append(f"04{PATCH_B_ADDR & 0xFFFFFF:06X} {PATCH_B_WORD:08X}")
    return linhas


def _ini_path() -> Path:
    return Path(os.environ["APPDATA"]) / "Dolphin Emulator" / "GameSettings" / "RUFEMV.ini"


def _sem_stanza(texto: str) -> str:
    """Remove a stanza antiga do code (linha $nome + linhas 04 seguintes) e
    qualquer mencao ao nome em [Gecko_Enabled]."""
    saida, secao, pular = [], "", False
    for linha in texto.splitlines():
        s = linha.strip()
        if s.startswith("["):
            pular, secao = False, s
        elif secao == SECAO_GECKO and s == NOME_CODE:
            pular = True
            continue
        elif pular and s.startswith("04"):
            continue
        elif secao == SECAO_ENABLED and s == NOME_CODE:
            continue
        else:
            pular = False
        saida.append(linha)
    return "\n".join(saida)


def _inserir_stanza(texto: str, linhas: list[str]) -> str:
    """Insere as linhas no FIM da secao [Gecko] (antes da proxima secao)."""
    if SECAO_GECKO not in texto:
        texto = texto.rstrip("\n") + f"\n{SECAO_GECKO}\n"
    i = texto.index(SECAO_GECKO) + len(SECAO_GECKO)
    m = re.search(r"(?m)^\[", texto[i:])
    nxt = i + m.start() if m else len(texto)
    bloco = "\n" + "\n".join(linhas) + "\n"
    return texto[:nxt].rstrip("\n") + bloco + ("\n" if nxt < len(texto) else "") + texto[nxt:]


def _habilitar(texto: str) -> str:
    """Garante NOME_CODE em [Gecko_Enabled] (uma vez)."""
    if SECAO_ENABLED not in texto:
        return texto.rstrip("\n") + f"\n\n{SECAO_ENABLED}\n{NOME_CODE}\n"
    i = texto.index(SECAO_ENABLED) + len(SECAO_ENABLED)
    return texto[:i] + "\n" + NOME_CODE + texto[i:]


def aplicar_em_texto(texto: str, linhas: list[str]) -> str:
    """Funcao pura: troca a stanza antiga pela nova e liga em Enabled."""
    return _habilitar(_inserir_stanza(_sem_stanza(texto), linhas))


def instalar() -> int:
    ini = _ini_path()
    ini.parent.mkdir(parents=True, exist_ok=True)
    if ini.exists():
        bak = ini.with_suffix(ini.suffix + f".bak_{datetime.now():%Y%m%d_%H%M%S}")
        shutil.copy2(ini, bak)
        print("backup:", bak)
    texto = ini.read_text(encoding="utf-8", errors="ignore") if ini.exists() else ""
    ini.write_text(aplicar_em_texto(texto, gerar_linhas()), encoding="utf-8")
    print("gravado em", ini)
    return 0


def remover() -> int:
    ini = _ini_path()
    if not ini.exists():
        print("nada a remover")
        return 0
    texto = ini.read_text(encoding="utf-8", errors="ignore")
    novo = _sem_stanza(texto)
    if novo == texto:
        print("nada a remover")
        return 0
    bak = ini.with_suffix(ini.suffix + f".bak_{datetime.now():%Y%m%d_%H%M%S}")
    shutil.copy2(ini, bak)
    ini.write_text(novo, encoding="utf-8")
    print("bloco removido de", ini, "| backup:", bak)
    return 0


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--instalar", action="store_true")
    p.add_argument("--remover", action="store_true")
    a = p.parse_args(argv)
    if a.remover:
        return remover()
    if a.instalar:
        return instalar()
    for l in gerar_linhas():
        print(l)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
