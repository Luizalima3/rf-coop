"""Prepara um perfil Dolphin LIMPO (sanitizado) para o modo casa (T105).

`jogar_casa.py` copia Config/GameSettings/GC de `perfis/dolphin3` (PERFIL,
linha 267) para um diretorio temporario descartavel a cada sessao. Esses
arquivos de usuario NAO sao versionados (T105): clones novos precisam de
uma forma reproduzivel de criar o minimo necessario sem publicar dados
locais. Este script escreve apenas templates minimos novos:

- Config/Qt.ini            ([renderwidget] + geometry= p/ o regex do lancador)
- Config/Dolphin.ini       (minimo; sem caminhos/caches do usuario)
- Config/WiimoteNew.ini    (Wiimote1 teclado + Nunchuk/Stick p/ o regex)
- Config/GCPadNew.ini      (GCPad1 teclado + Main Stick p/ o regex)
- GameSettings/RUFEMV.ini  (vazio)
- GC/                      (diretorio vazio)

Contrato: se o destino existir e nao estiver vazio (ou contiver symlink em
qualquer componente), recusa ANTES de escrever qualquer arquivo — nunca
altera um perfil real parcialmente. Uso:
  python preparar_perfil_limpo.py <destino>
"""
from __future__ import annotations

import argparse
import sys
from pathlib import Path

WIIMOTE_MINIMO = """[Wiimote1]
Device = DInput/0/Keyboard Mouse
Source = 1
Buttons/A = A
Buttons/B = Z
Buttons/1 = S
Buttons/2 = X
Buttons/- = Q
Buttons/+ = W
Buttons/Home = E
D-Pad/Up = T
D-Pad/Down = G
D-Pad/Left = F
D-Pad/Right = H
Extension = Nunchuk
Nunchuk/Buttons/C = C
Nunchuk/Buttons/Z = V
Nunchuk/Stick/Up = UP
Nunchuk/Stick/Down = DOWN
Nunchuk/Stick/Left = LEFT
Nunchuk/Stick/Right = RIGHT
[Wiimote2]
Device = DInput/0/Keyboard Mouse
Source = 0
"""

GCPAD_MINIMO = """[GCPad1]
Device = DInput/0/Keyboard Mouse
Buttons/A = `X`
Buttons/B = `Z`
Buttons/X = `C`
Buttons/Y = `S`
Buttons/Start = `1`
Main Stick/Up = `UP`
Main Stick/Down = `DOWN`
Main Stick/Left = `LEFT`
Main Stick/Right = `RIGHT`
[GCPad2]
Device = DInput/0/Keyboard Mouse
"""

DOLPHIN_INI_MINIMO = """[General]
ConfigVersion = 1
GDBStubEnabled = False
[Interface]
ConfirmStop = False
[Input]
BackgroundInput = True
"""

QT_INI_MINIMO = """[renderwidget]
geometry=@ByteArray(\\x00)
"""


def _conteudos():
    return {
        "Config/Qt.ini": QT_INI_MINIMO,
        "Config/Dolphin.ini": DOLPHIN_INI_MINIMO,
        "Config/WiimoteNew.ini": WIIMOTE_MINIMO,
        "Config/GCPadNew.ini": GCPAD_MINIMO,
        "GameSettings/RUFEMV.ini": "",
    }


def _e_link_ou_juncao(p: Path) -> bool:
    """True se o componente existente e symlink ou juncao (reparse point)."""
    try:
        import os
        import stat as _stat
        st = os.lstat(p)
    except OSError:
        return False
    if _stat.S_ISLNK(st.st_mode):
        return True
    return bool(getattr(st, "st_file_attributes", 0) & 0x400)  # REPARSE_POINT


def _preflight(destino: Path):
    """Recusa destino ocupado ou caminho com symlink/juncao, antes de escrever.

    Percorre TODOS os ancestrais existentes do destino (inclusive externos):
    mkdir/write_text seguiriam um link/juncao silenciosamente, portanto
    qualquer componente linkado aborta a preparacao sem criar nada.
    Destino novo dedicado (ausente ou diretorio vazio real) e o unico aceito.
    """
    destino = Path(destino).absolute()
    cadeia = [destino, *destino.parents]
    for comp in reversed(cadeia):
        if comp.exists() or _e_link_ou_juncao(comp):
            if _e_link_ou_juncao(comp):
                raise FileExistsError(f"componente linkado no caminho, recusando: {comp}")
    if destino.exists():
        if not destino.is_dir():
            raise FileExistsError(f"destino existe e nao e diretorio: {destino}")
        if any(destino.iterdir()):
            raise FileExistsError(f"destino ocupado, nada escrito: {destino}")
    for rel in _conteudos():
        alvo = destino / rel
        if _e_link_ou_juncao(alvo) or _e_link_ou_juncao(alvo.parent):
            raise FileExistsError(f"symlink no caminho, recusando: {alvo}")


def preparar(destino: Path):
    """Cria os arquivos minimos somente em destino ausente ou vazio.

    Levanta FileExistsError ANTES de escrever se o destino estiver ocupado
    ou contiver symlink — nenhum arquivo e criado/modificado nesse caso.
    """
    destino = Path(destino)
    _preflight(destino)
    criados = []
    for rel, texto in _conteudos().items():
        alvo = destino / rel
        alvo.parent.mkdir(parents=True, exist_ok=True)
        alvo.write_text(texto, encoding="utf8")
        criados.append(str(alvo))
    (destino / "GC").mkdir(parents=True, exist_ok=True)
    return criados, []


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("destino", type=Path)
    a = ap.parse_args(argv)
    try:
        criados, _ = preparar(a.destino)
    except FileExistsError as e:
        print("RECUSADO", e)
        return 1
    for p in criados:
        print("CRIADO", p)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
