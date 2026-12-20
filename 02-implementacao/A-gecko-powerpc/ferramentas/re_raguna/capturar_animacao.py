"""Captura read-only do controlador de animacao do Raguna (pool[0]+0x148) enquanto
o personagem local se move (Etapa B).

Observa:
  - posicao autoritativa (+0x84) e stick KPAD canal 0 (+0x60/+0x64)
  - campos do controlador embutido em pool[0]+0x148 (vtable 0x803501E8):
    +0x40..+0x6C (matriz), +0x9C/+0xA0/+0xA4/+0xA8, +0x70, +0x7C
  - campos do ator que mudam com a acao: +0x14 (yaw), +0xA4 (estado de acao?),
    +0x1B8, +0x290 (estado de maquina), +0x94..+0x9C
  - anexos +0x163C/+0x1640 (se existirem)

Uso (duas janelas): rode este capturador e, na outra janela, pressione W/A/S/D
no Dolphin do PID indicado (o teclado e por janela).
    python capturar_animacao.py --pid 28160 --segundos 12 --hz 10
    python capturar_animacao.py --pid 28160 --segundos 12 --hz 10 --teclas W --segura 4

Nao escreve em nenhum endereco do jogo.
Saida: 00-comum/evidencias/re_raguna/animacao_<pid>_<ts>.json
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
KPAD0 = 0x803BF6E8
SAIDA = RAIZ / "00-comum" / "evidencias" / "re_raguna"

CAMPOS_148 = [0x40, 0x44, 0x48, 0x4c, 0x50, 0x54, 0x58, 0x5c, 0x60, 0x64, 0x68, 0x6c,
              0x70, 0x7c, 0x80, 0x84, 0x9c, 0xa0, 0xa4, 0xa8, 0xb0, 0xb4, 0xb8, 0xbc]
CAMPOS_ATOR = [0x04, 0x08, 0x0c, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30,
               0x34, 0x38, 0x40, 0x44, 0x48, 0x4c, 0x50, 0x54, 0x58, 0x5c, 0x60,
               0x84, 0x88, 0x8c, 0x90, 0x94, 0x98, 0x9c, 0xa0, 0xa4, 0xa8, 0xac,
               0x1b8, 0x260, 0x268, 0x290, 0x297, 0x299, 0x163c, 0x1640]


def amostra(s) -> dict:
    d = {"t": time.time(), "frame": s.u32(FRAME)}
    k = s.kpad_estado()
    d["stick"] = None if not k else [round(k["stick_x_0x60"], 3), round(k["stick_y_0x64"], 3)]
    p0 = s.u32(POOL)
    d["p0"] = f"0x{p0:08X}" if p0 else None
    if not p0:
        return d
    d["vivo"] = s.u32(p0 + 0x260)
    d["pos"] = [round(v, 3) for v in (s.floats(p0 + 0x84) or [0, 0, 0])]
    d["ator"] = {hex(o): s.u32(p0 + o) for o in CAMPOS_ATOR}
    a = p0 + 0x148
    d["148"] = {hex(o): s.u32(a + o) for o in CAMPOS_148}
    return d


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--segundos", type=float, default=10)
    p.add_argument("--hz", type=float, default=10)
    p.add_argument("--teclas", default=None, help="se dado, envia tecla em paralelo (W/A/S/D)")
    p.add_argument("--segura", type=float, default=2.0)
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)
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
    saida = a.saida or (SAIDA / f"animacao_{a.pid}_{ts}.json")
    saida.write_text(json.dumps({"pid": a.pid, "quando": ts, "amostras": out},
                                ensure_ascii=False), encoding="utf-8")
    # resumo: campos que variaram
    var = {}
    for i, op in enumerate(CAMPOS_148):
        vals = {am["148"].get(hex(op)) for am in out}
        if len(vals) > 1:
            var["148+" + hex(op)] = len(vals)
    for op in CAMPOS_ATOR:
        vals = {am["ator"].get(hex(op)) for am in out}
        if len(vals) > 1:
            var["ator+" + hex(op)] = len(vals)
    print("amostras:", len(out), "campos variaveis:", var)
    print("SALVO", saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
