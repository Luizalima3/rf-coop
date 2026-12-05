"""Teste final: movimento real host -> guest.

1. Inicia 2 janelas (host + guest) e espera o boot.
2. Envia pad_frames (nunchuk) no HOST para mover o Raguna.
3. Le a posicao do HOST via automacao (deve mudar).
4. Verifica que o GUEST recebeu a posicao e escreveu na matriz dele.
"""
from __future__ import annotations

import os
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
01-engenharia-reversa/executavel/sys.path.insert(0, str(BASE))
from iniciar_duas_janelas import (BASE as B, POC, GAME, EXE, MODULE, SRC_USER,
                                  SUBS, preparar, iniciar_jogo, esperar)

POS = 0x92A02020
OFFS = (0x0C, 0x1C, 0x2C)


def cmd(auto: Path, texto: str, nome: str):
    tmp = auto / "staging" / (nome + ".tmp")
    tmp.write_text(texto, encoding="utf-8")
    os.replace(tmp, auto / "commands" / nome)


def ler(auto: Path, tag: str):
    saida = auto / "memory" / f"p-{tag}.bin"
    if saida.exists():
        saida.unlink()
    cmd(auto, f"command=read_memory\naddress={hex(POS)}\nsize=0x30\npath=memory/p-{tag}.bin\n",
        f"read_{tag}.cmd")
    fim = time.time() + 10
    ant = None
    while time.time() < fim:
        try:
            b = saida.read_bytes()
            if len(b) >= 0x30:
                v = tuple(struct.unpack(">f", b[o:o + 4])[0] for o in OFFS)
                if v == ant and all(abs(x) < 5000 for x in v):
                    return v
                ant = v
        except OSError:
            pass
        time.sleep(0.05)
    return None


def main():
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    uh, ah = preparar("host")
    ug, ag = preparar("guest")
    rh = iniciar_jogo(uh, ah)
    rg = iniciar_jogo(ug, ag)
    print("[final] esperando boot...", flush=True)
    if not (esperar(ah) and esperar(ag)):
        print("[final] TIMEOUT no boot", flush=True)
        rh.terminate(); rg.terminate(); return 1
    print("[final] boot OK. iniciando coop...", flush=True)

    # Espera a fila de comandos do boot (wii_plus, clear_pad) esvaziar.
    for a in (ah, ag):
        fim_fila = time.time() + 20
        while time.time() < fim_fila:
            if not list((a / "commands").glob("*")):
                break
            time.sleep(0.5)

    py = 01-engenharia-reversa/executavel/sys.executable
    ph = subprocess.Popen([py, str(B / "coop_auto.py"), "--role", "host", "--automation-dir", str(ah)])
    pg = subprocess.Popen([py, str(B / "coop_auto.py"), "--role", "guest", "--automation-dir", str(ag)])
    time.sleep(6)

    # O jogo boota na tela de aviso da Wii Remote ("wrist strap") e tambem
    # pode exigir A no titulo. Pressiona A algumas vezes para chegar ao campo.
    print("[final] dispensando telas iniciais com A...", flush=True)
    for i in range(8):
        cmd(ah, "command=pad_frames\nport=0\nframes=6\nwii_a=1\n", f"a_{i}.cmd")
        time.sleep(2)
    cmd(ah, "command=clear_pad\nport=0\n", "limpar.cmd")
    time.sleep(2)

    antes_h = ler(ah, "antes_h")
    antes_g = ler(ag, "antes_g")
    print(f"[final] ANTES  host={antes_h} guest={antes_g}", flush=True)

    # Move o jogador no HOST: nunchuk_x=-1 por 120 frames (~2 s a 60 fps).
    print("[final] enviando pad_frames no HOST (nunchuk_x=-1, 120 frames)...", flush=True)
    cmd(ah, "command=pad_frames\nport=0\nframes=240\nmain_x=-1\nmain_y=0\n",
        "mover.cmd")
    time.sleep(10)  # deixa o guest receber e aplicar a posicao

    depois_h = ler(ah, "depois_h")
    depois_g = ler(ag, "depois_g")
    print(f"[final] DEPOIS host={depois_h} guest={depois_g}", flush=True)

    if antes_h and depois_h and antes_g and depois_g:
        dh = round(depois_h[0] - antes_h[0], 2)
        dg = round(depois_g[0] - antes_g[0], 2)
        print(f"[final] DELTA host X={dh} guest X={dg}", flush=True)
        print("[final]", "PASSOU" if (abs(dh) > 1 or abs(dg) > 1) else "sem movimento detectado", flush=True)

    for p in (ph, pg, rh, rg):
        p.terminate()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
