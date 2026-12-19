"""Sincronização contínua da posição do jogador remoto para o puppet (Etapa 5).

Lê a posição do jogador de B (SessaoLeitura, handle próprio por PID) e escreve
na mailbox2 de A (DME) a 20 Hz; o dispatcher instalado no boot aplica nos campos
do ator pool[5].

Uso:
    python sincronizar_puppet.py --pid-a 25688 --pid-b 36504 --segundos 60
    python sincronizar_puppet.py --pid-a 25688 --pid-b 36504 --segundos 60 --offset-x 2

Ao final, a mailbox2 é desativada (enable=0). Nada é gravado no save.
"""
from __future__ import annotations

import argparse
import json
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

import puppet_layout as L  # noqa: E402
from camada_leitura import SessaoLeitura  # noqa: E402
from conexao_segura import conectar  # noqa: E402

SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"


def _u32(d, e):
    return struct.unpack(">I", d.read_bytes(e, 4))[0]


def _f3(d, e):
    return struct.unpack(">fff", d.read_bytes(e, 12))


def posicao_jogador(s) -> tuple[list[float] | None, int, int]:
    """(pos, slot, vtable) do primeiro slot ativo com vtable conhecida.

    NÃO assume pool[0]: varre os 33 slots. A identificação definitiva do
    jogador controlado é feita por diagnostico_jogador.py.
    """
    for slot in range(33):
        ptr = s.u32(L.POOL + slot * 4)
        if not ptr:
            continue
        vt = s.u32(ptr)
        if vt in (0x803500D0, 0x80363E80):
            pos = s.floats(ptr + L.ATOR_POS_AUTH, 3)
            if pos and any(v != 0.0 for v in pos):
                return [float(v) for v in pos], slot, vt
    return None, -1, 0


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid-a", type=int, required=True)
    p.add_argument("--pid-b", type=int, required=True)
    p.add_argument("--segundos", type=float, default=60)
    p.add_argument("--hz", type=float, default=20)
    p.add_argument("--offset-x", type=float, default=0.0)
    p.add_argument("--offset-y", type=float, default=0.0)
    p.add_argument("--offset-z", type=float, default=0.0)
    p.add_argument("--relativo", action="store_true",
                   help="puppet = jogador A + (posicao B - posicao B inicial): "
                        "mantem o puppet no mapa de A e visivel")
    a = p.parse_args(argv)

    sb = SessaoLeitura(pid=a.pid_b)
    sa = SessaoLeitura(pid=a.pid_a)
    da = conectar(a.pid_a)
    try:
        p5 = _u32(da, L.ENDERECO_PUPPET)
        if not p5:
            print("puppet ausente no slot 5; rode spawn_mailbox_slot5.py primeiro")
            return 2
        print(f"A(escrita)={da.get_pid()} puppet={p5:#010x} | B(leitura)={a.pid_b}")
        b0, _, _ = posicao_jogador(sb)
        a0, _, _ = posicao_jogador(sa)
        if a.relativo and (b0 is None or a0 is None):
            print("--relativo exige jogadores legiveis nas duas instancias")
            return 3

        amostras = []
        t0 = time.time()
        ultimo_log = 0.0
        desloc_b = 0.0
        anterior_b = None
        try:
            while time.time() - t0 < a.segundos:
                pos, slot, vt = posicao_jogador(sb)
                if pos:
                    if anterior_b is not None:
                        desloc_b += math.sqrt(sum((pos[i] - anterior_b[i]) ** 2 for i in range(3)))
                    anterior_b = pos
                    if a.relativo:
                        alvo = (a0[0] + (pos[0] - b0[0]) + a.offset_x,
                                a0[1] + (pos[1] - b0[1]) + a.offset_y,
                                a0[2] + (pos[2] - b0[2]) + a.offset_z)
                    else:
                        alvo = (pos[0] + a.offset_x, pos[1] + a.offset_y, pos[2] + a.offset_z)
                    da.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", *alvo))
                    da.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
                agora = time.time()
                if agora - ultimo_log >= 5:
                    linha = {
                        "t": round(agora - t0, 1),
                        "b_slot": slot, "b_vtable": f"0x{vt:08X}",
                        "b_pos": [round(v, 1) for v in pos] if pos else None,
                        "b_desloc_acumulado": round(desloc_b, 1),
                        "a_puppet_mundo": [round(v, 1) for v in _f3(da, p5 + L.ATOR_POS_MUNDO)],
                        "hits": _u32(da, L.endereco_contador(L.CONTADOR_HITS)),
                        "total": _u32(da, L.endereco_contador(L.CONTADOR_TOTAL)),
                    }
                    amostras.append(linha)
                    print(json.dumps(linha, ensure_ascii=False), flush=True)
                    ultimo_log = agora
                time.sleep(1.0 / a.hz)
        finally:
            da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
            print("mailbox2 desativada")
    finally:
        sa.fechar()
        sb.fechar()

    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"sync_puppet_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps({"pid_a": a.pid_a, "pid_b": a.pid_b,
                                   "desloc_b": round(desloc_b, 1),
                                   "amostras": amostras}, ensure_ascii=False, indent=2),
                       encoding="utf-8")
    print("SALVO:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
