"""Diagnóstico somente leitura do dispatcher/puppet, por PID, por amostra.

Registra: frame counter; instrução atual em 0x800F35E8; cave e dispatcher;
pool[5] (ponteiro, vtable, vivo, raiz, bloco de estado); +0xE0; posições
+0x04..+0x0C, +0x84..+0x8C e translação da matriz (+0x4C/5C/6C); mailbox2;
hits/total/último r3. Marca quais campos mudaram desde a amostra anterior.

Uso:
    python diagnosticar_dispatcher.py --pid 28160 --pid 15340 --segundos 20
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))

import puppet_layout as L  # noqa: E402
from camada_leitura import SessaoLeitura  # noqa: E402

FRAME = 0x80570FF4
SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"


def _f3(s, a):
    v = s.floats(a, 3)
    return [round(float(x), 2) for x in v] if v else None


def amostra(s, pid: int) -> dict:
    p5 = s.u32(L.ENDERECO_PUPPET) or 0
    cena = s.u32(0x805706E8)
    mapa = (s.u32(0x8049912A) or 0) & 0xFF
    p0 = s.u32(L.POOL) or 0
    local = s.floats(p0 + L.ATOR_POS_AUTH, 3) if p0 else None
    return {
        "hora": datetime.now().isoformat(timespec="milliseconds"),
        "pid": pid,
        "frame": s.u32(FRAME),
        "cena": cena,
        "mapa": mapa,
        "jogador_local": {
            "ptr": f"0x{p0:08X}",
            "pos_auth": [round(float(v), 2) for v in local] if local else None,
        },
        "instrucao_hook_800F35E8": f"0x{s.u32(L.HOOK):08X}",
        "cave_80408000": f"0x{s.u32(L.CAVE):08X}",
        "dispatcher_80408140": f"0x{s.u32(L.DISPATCHER):08X}",
        "pool5": f"0x{p5:08X}",
        "vtable": f"0x{s.u32(p5):08X}" if p5 else None,
        "vivo": s.u32(p5 + L.ATOR_VIVO) if p5 else None,
        "raiz": f"0x{s.u32(p5 + L.ATOR_RAIZ):08X}" if p5 else None,
        "estado_bloco": s.u32(L.ATOR_ESTADO_BLOCO + L.SLOT_PUPPET * L.ATOR_ESTADO_STRIDE
                             + L.ATOR_ESTADO_OFF),
        "mais_E0": f"0x{s.u32(p5 + 0xE0):08X}" if p5 else None,
        "pos_04": _f3(s, p5 + L.ATOR_POS_MUNDO) if p5 else None,
        "pos_84": _f3(s, p5 + L.ATOR_POS_AUTH) if p5 else None,
        "matriz_4C_5C_6C": [_f3(s, p5 + 0x4C)[0], _f3(s, p5 + 0x5C)[0],
                           _f3(s, p5 + 0x6C)[0]] if p5 else None,
        "mailbox2_enable": s.u32(L.MAILBOX2),
        "mailbox2_xyz": _f3(s, L.MAILBOX2 + L.MAILBOX2_XYZ),
        "hits": s.u32(L.endereco_contador(L.CONTADOR_HITS)),
        "total": s.u32(L.endereco_contador(L.CONTADOR_TOTAL)),
        "ultimo_r3": f"0x{s.u32(L.endereco_contador(L.CONTADOR_ULTIMO_R3)):08X}",
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, action="append", required=True)
    p.add_argument("--segundos", type=float, default=20)
    p.add_argument("--hz", type=float, default=5)
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    sessoes = {pid: SessaoLeitura(pid=pid) for pid in a.pid}
    registros = {pid: [] for pid in a.pid}
    anteriores = {pid: None for pid in a.pid}
    t0 = time.time()
    try:
        while time.time() - t0 < a.segundos:
            for pid, s in sessoes.items():
                atual = amostra(s, pid)
                if anteriores[pid]:
                    mudou = [k for k in atual
                             if k not in ("hora", "pid") and atual[k] != anteriores[pid].get(k)]
                    atual["mudou"] = mudou
                anteriores[pid] = atual
                registros[pid].append(atual)
            time.sleep(1.0 / a.hz)
    finally:
        for s in sessoes.values():
            s.fechar()

    for pid, lista in registros.items():
        final = lista[-1] if lista else {}
        print(json.dumps({"pid": pid, "amostras": len(lista),
                          "final": {k: final.get(k) for k in
                                    ("frame", "pool5", "vtable", "vivo", "raiz",
                                     "hits", "total", "ultimo_r3", "mailbox2_enable")}},
                         ensure_ascii=False), flush=True)
    destino = a.saida or (SAIDA / f"diagnostico_dispatcher_{datetime.now():%Y%m%d_%H%M%S}.json")
    destino.parent.mkdir(parents=True, exist_ok=True)
    destino.write_text(json.dumps(registros, ensure_ascii=False, indent=1), encoding="utf-8")
    print("SALVO:", destino)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
