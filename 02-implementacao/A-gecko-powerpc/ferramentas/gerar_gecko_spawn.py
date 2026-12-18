"""Gera o Gecko code que instala o hook de spawn + dispatcher do puppet no boot.

Base: hook.bin (268 B, 0x80408000), validado em 15/12. Dois words sao ajustados:
    0x80408024: lwz r12,0(r12)  -> li r12,1     (checagem sempre verdadeira)
    0x80408030: bl 0x80409100   -> bl 0x80408140 (nosso dispatcher)

O dispatcher (p2_puppet_dispatch.bin, 0x80408140) roda a cada frame por
entidade; para pool[5] grava a posicao da mailbox2 (0x80408240) nos campos do
ator antes da composicao de FUN_8006454C.

Uso:
    python gerar_gecko_spawn.py            # imprime as linhas
    python gerar_gecko_spawn.py --instalar # grava no RUFEMV.ini do perfil A
    python gerar_gecko_spawn.py --remover
"""
from __future__ import annotations

import argparse
import shutil
import sys
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
import gerar_gecko_p2 as base  # noqa: E402

HOOK_BIN = AQUI.parent / "hooks" / "hook.bin"
DISP_BIN = AQUI.parent / "hooks" / "p2_puppet_dispatch.bin"
CAVE = 0x80408000
HOOK = 0x800F35E8
DISPATCHER = 0x80408140
MAILBOX = 0x80408220
MAILBOX_TAM = 0x14
MAILBOX2 = 0x80408240
MAILBOX2_TAM = 0x20
NOME = "$RF-Coop spawn hook (auto)"

# correcoes no cave original
OFF_CHECK, WORD_CHECK = 0x24, 0x39800001   # li r12,1
OFF_CALL, WORD_CALL = 0x30, 0x48000111     # bl 0x80408140
RET_A, RET_B = 0x800A86F4, 0x80181510


def cave_ajustada() -> bytes:
    dados = bytearray(HOOK_BIN.read_bytes())
    dados[OFF_CHECK:OFF_CHECK + 4] = WORD_CHECK.to_bytes(4, "big")
    dados[OFF_CALL:OFF_CALL + 4] = WORD_CALL.to_bytes(4, "big")
    return bytes(dados)


def gerar_linhas() -> list[str]:
    linhas = [NOME]
    linhas += base._linhas_bin(CAVE, cave_ajustada())
    linhas += base._linhas_bin(DISPATCHER, DISP_BIN.read_bytes())
    for off in range(0, MAILBOX_TAM, 4):
        linhas.append(f"04{(MAILBOX + off) & 0xFFFFFF:06X} 00000000")
    for off in range(0, MAILBOX2_TAM, 4):
        linhas.append(f"04{(MAILBOX2 + off) & 0xFFFFFF:06X} 00000000")
    desvio = (CAVE - HOOK) & 0x03FFFFFC
    linhas.append(f"04{HOOK & 0xFFFFFF:06X} {0x48000000 | desvio:08X}")
    return linhas


def _perfil_a() -> Path:
    raiz = Path(__file__).resolve().parents[3]
    return raiz / "02-implementacao" / "C-dolphin" / "perfis" / "dolphin1" / "GameSettings" / "RUFEMV.ini"


def _sem_stanza(texto: str) -> str:
    """Remove TODAS as stanzas NOME do [Gecko] e as mencoes em [Gecko_Enabled]."""
    saida, secao, pular = [], "", False
    for linha in texto.splitlines():
        s = linha.strip()
        if s.startswith("["):
            pular, secao = False, s
        elif secao == "[Gecko]" and s == NOME:
            pular = True
            continue
        elif pular and s.startswith("04"):
            continue
        elif secao == "[Gecko_Enabled]" and s == NOME:
            continue
        else:
            pular = False
        saida.append(linha)
    return "\n".join(saida)


def _habilitar(texto: str) -> str:
    secao = "[Gecko_Enabled]"
    if secao not in texto:
        return texto.rstrip("\n") + f"\n\n{secao}\n{NOME}\n"
    i = texto.index(secao) + len(secao)
    return texto[:i] + "\n" + NOME + texto[i:]


def aplicar_em_texto(texto: str) -> str:
    return _habilitar(base._inserir_stanza(_sem_stanza(texto), gerar_linhas()))


def instalar(ini: Path) -> int:
    texto = ini.read_text(encoding="utf-8", errors="ignore") if ini.exists() else ""
    if ini.exists():
        bak = ini.with_suffix(ini.suffix + f".bak_{datetime.now():%Y%m%d_%H%M%S}")
        shutil.copy2(ini, bak)
        print("backup:", bak)
    ini.parent.mkdir(parents=True, exist_ok=True)
    ini.write_text(aplicar_em_texto(texto), encoding="utf-8")
    print("gravado em", ini)
    return 0


def remover(ini: Path) -> int:
    if not ini.exists():
        print("nada a remover")
        return 0
    texto = ini.read_text(encoding="utf-8", errors="ignore")
    novo = base._sem_stanza(texto)
    if novo == texto:
        print("nada a remover")
        return 0
    bak = ini.with_suffix(ini.suffix + f".bak_{datetime.now():%Y%m%d_%H%M%S}")
    shutil.copy2(ini, bak)
    ini.write_text(novo, encoding="utf-8")
    print("removido de", ini, "| backup:", bak)
    return 0


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--instalar", action="store_true")
    p.add_argument("--remover", action="store_true")
    p.add_argument("--ini", type=Path, default=None, help="INI alvo (padrao: perfil A)")
    a = p.parse_args(argv)
    ini = a.ini or _perfil_a()
    if a.remover:
        return remover(ini)
    if a.instalar:
        return instalar(ini)
    for linha in gerar_linhas():
        print(linha)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
