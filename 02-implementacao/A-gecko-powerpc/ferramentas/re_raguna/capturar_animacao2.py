"""Diferenca de campos do ator/animacao durante movimento (Etapa B).

Le, em cada amostra, um bloco contiguo do ator (pool[0] +0x00..+0x164C) em
inteiro e calcula, offline, QUAIS offsets mudaram enquanto o jogador se moveu
(pos +0x84) e quais ficaram constantes. Foca no controlador +0x148 e no ator.

Uso:
    python capturar_animacao2.py --pid 28160 --segundos 14 --hz 8 --teclas W --segura 3
    python capturar_animacao2.py --pid 28160 --segundos 14 --hz 8 --teclas W,S,A,D --segura 1.5
    python capturar_animacao2.py --pid 28160 --analisar <json>

Nao escreve em nenhum endereco do jogo.
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[4]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
FRAME = 0x80570FF4
SAIDA = RAIZ / "00-comum" / "evidencias" / "re_raguna"


def ler_ator(s):
    p0 = s.u32(POOL)
    if not p0:
        return None, None
    blob = s.ler(p0, 0x164C)
    return p0, blob


def amostra(s):
    p0, blob = ler_ator(s)
    d = {"t": round(time.time(), 3), "frame": s.u32(FRAME), "p0": p0,
         "stick": None}
    k = s.kpad_estado()
    if k:
        d["stick"] = [round(k["stick_x_0x60"], 3), round(k["stick_y_0x64"], 3)]
    if blob:
        d["pos"] = [round(v, 3) for v in struct.unpack(">fff", blob[0x84:0x90])]
        d["blob"] = blob.hex()
    return d


def analisar(dados):
    ams = dados["amostras"]
    blobs = [bytes.fromhex(a["blob"]) for a in ams if "blob" in a]
    if not blobs:
        return {"erro": "sem blob"}
    n = min(len(b) for b in blobs)
    # offsets que variam
    vari = []
    for off in range(0, n, 4):
        vals = {b[off:off + 4] for b in blobs}
        if len(vals) > 1:
            vari.append(off)
    # agrupa em faixas contiguas
    faixas = []
    for off in vari:
        if faixas and off == faixas[-1][1] + 4:
            faixas[-1][1] = off
        else:
            faixas.append([off, off])
    # valores movidos: pos mudou?
    pos0 = ams[0].get("pos")
    desloc = 0.0
    for a in ams:
        if a.get("pos") and pos0:
            desloc = max(desloc, max(abs(a["pos"][i] - pos0[i]) for i in range(3)))
    res = {"n_amostras": len(ams), "deslocamento_max": round(desloc, 3),
           "offsets_variaveis": len(vari), "faixas": [
               {"ini": hex(a), "fim": hex(b)} for a, b in faixas]}
    # detalha a faixa do controlador +0x148 e do ator relevante
    det = {}
    for off in vari:
        if off < 0x300 or 0x890 <= off < 0xC00 or 0x1630 <= off < 0x164C:
            vals = []
            for b in blobs:
                w = struct.unpack(">I", b[off:off + 4])[0]
                f = struct.unpack(">f", b[off:off + 4])[0]
                vals.append((hex(w), round(f, 3) if abs(f) < 1e30 else None))
            det[hex(off)] = sorted(set(vals))[:8]
    res["valores"] = det
    return res


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, default=None)
    p.add_argument("--segundos", type=float, default=12)
    p.add_argument("--hz", type=float, default=8)
    p.add_argument("--teclas", default=None)
    p.add_argument("--segura", type=float, default=2.0)
    p.add_argument("--saida", type=Path, default=None)
    p.add_argument("--analisar", type=Path, default=None)
    a = p.parse_args(argv)
    if a.analisar:
        dados = json.loads(a.analisar.read_text(encoding="utf-8"))
        print(json.dumps(analisar(dados), ensure_ascii=False, indent=1))
        return 0
    if not a.pid:
        raise SystemExit("--pid obrigatorio")
    s = SessaoLeitura(pid=a.pid)
    out = []
    t0 = time.time()
    try:
        if a.teclas:
            import threading
            def _teclar():
                time.sleep(0.5)
                sys.path.insert(0, str(RAIZ / "02-implementacao" / "C-dolphin" / "automacao"))
                import enviar_teclas_instancia as et
                h = et.acha_janela(a.pid)
                et.focar(h)
                for ch in a.teclas.split(","):
                    et.combo([et.MAPA[ch.strip().upper()]], int(a.segura * 1000))
                    time.sleep(0.3)
            threading.Thread(target=_teclar, daemon=True).start()
        while time.time() - t0 < a.segundos:
            out.append(amostra(s))
            time.sleep(1.0 / a.hz)
    finally:
        s.fechar()
    ts = datetime.now().strftime("%Y%m%d_%H%M%S")
    saida = a.saida or (SAIDA / f"animacao2_{a.pid}_{ts}.json")
    dados = {"pid": a.pid, "quando": ts, "amostras": out}
    saida.write_text(json.dumps(dados, ensure_ascii=False), encoding="utf-8")
    print(json.dumps(analisar(dados), ensure_ascii=False, indent=1))
    print("SALVO", saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
