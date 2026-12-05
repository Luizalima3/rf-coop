"""Teste de eco host -> guest via UDP (sem depender de input do jogo).

Inicia 2 janelas, espera boot, inicia coop_auto host+guest, depois escreve
uma posicao conhecida no HOST via automacao (write_memory) e verifica que
o GUEST replica essa posicao na matriz dele.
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
from iniciar_duas_janelas import preparar, iniciar_jogo, esperar

POS = 0x92A02020
OFFS = (0x0C, 0x1C, 0x2C)


def cmd(auto, texto, nome):
    tmp = auto / "staging" / (nome + ".tmp")
    tmp.write_text(texto)
    os.replace(tmp, auto / "commands" / nome)


def ler(auto, tag):
    saida = auto / "memory" / f"e-{tag}.bin"
    cmd(auto, f"command=read_memory\naddress={hex(POS)}\nsize=0x30\npath=memory/e-{tag}.bin\n",
        f"e-{tag}.cmd")
    fim = time.time() + 12
    ant = None
    while time.time() < fim:
        try:
            b = saida.read_bytes()
            if len(b) >= 0x30:
                v = tuple(struct.unpack(">f", b[o:o + 4])[0] for o in OFFS)
                if v == ant and max(abs(x) for x in v) > 0.001:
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
    print("[eco] esperando boot das 2 janelas...", flush=True)
    if not (esperar(ah) and esperar(ag)):
        print("[eco] TIMEOUT", flush=True); rh.terminate(); rg.terminate(); return 1

    # Esvazia filas e inicia coop.
    for a in (ah, ag):
        fim = time.time() + 20
        while time.time() < fim and list((a / "commands").glob("*")):
            time.sleep(0.5)
    py = 01-engenharia-reversa/executavel/sys.executable
    ph = subprocess.Popen([py, str(BASE / "coop_auto.py"), "--role", "host", "--automation-dir", str(ah)])
    pg = subprocess.Popen([py, str(BASE / "coop_auto.py"), "--role", "guest", "--automation-dir", str(ag)])
    time.sleep(8)

    antes_g = ler(ag, "antes")
    print(f"[eco] guest ANTES: {antes_g}", flush=True)

    # Escreve posicao conhecida no HOST (X=123.0).
    x, y, z = 123.0, 1.5, -77.0
    for valor, off in zip((x, y, z), OFFS):
        cmd(ah, f"command=write_memory\naddress={hex(POS + off)}\ndata={struct.pack('>f', valor).hex()}\n",
            f"set_{off:x}.cmd")
    print(f"[eco] escrito no HOST: {(x, y, z)}", flush=True)
    time.sleep(10)

    depois_h = ler(ah, "depois_h")
    depois_g = ler(ag, "depois_g")
    print(f"[eco] host DEPOIS:  {depois_h}", flush=True)
    print(f"[eco] guest DEPOIS: {depois_g}", flush=True)
    if depois_g:
        d = tuple(round(depois_g[i] - (antes_g[i] if antes_g else 0), 2) for i in range(3))
        print(f"[eco] DELTA guest: {d}", flush=True)
        print("[eco]", "PASSOU (guest seguiu o host)" if abs(depois_g[0] - x) < 2 else "FALHOU", flush=True)

    for p in (ph, pg, rh, rg):
        p.terminate()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
