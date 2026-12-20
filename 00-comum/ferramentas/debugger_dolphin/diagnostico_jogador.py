"""Diagnóstico: identifica dinamicamente qual objeto do pool é o jogador controlado.

Não assume pool[0]. Para cada PID:
  - amostra o stick REAL do canal 0 (KPAD0+0x60/0x64, lido do jogo);
  - amostra todos os slots do pool (ponteiro, vtable, vivo, raiz, +4, +0x84);
  - calcula deslocamento e correlação (Pearson) entre |stick| e deslocamento;
  - elege candidato o slot com maior correlação que também se desloque.

Se não houve stick (ninguém mexeu no controle), o resultado é INCONCLUSIVO.

Uso:
    python diagnostico_jogador.py --pid 22532 --segundos 20
    python diagnostico_jogador.py --pid 22532 --pid 33540 --segundos 20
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
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
from camada_leitura import POOL, SessaoLeitura  # noqa: E402

KPAD0 = 0x803BF6E8
FRAME = 0x80570FF4
CENA = 0x805706E8
MAPA = 0x8049912A
SAIDA = RAIZ / "00-comum" / "evidencias"


def _f32(s, endereco):
    v = s.floats(endereco, 1)
    return float(v[0]) if v else None


def _tri(s, endereco):
    v = s.floats(endereco, 3)
    return [float(x) for x in v] if v else None


def _dist(a, b):
    if not a or not b:
        return 0.0
    return math.sqrt(sum((a[i] - b[i]) ** 2 for i in range(3)))


def _corr(xs, ys):
    n = len(xs)
    if n < 3:
        return 0.0
    mx, my = sum(xs) / n, sum(ys) / n
    sx = math.sqrt(sum((x - mx) ** 2 for x in xs))
    sy = math.sqrt(sum((y - my) ** 2 for y in ys))
    if sx == 0 or sy == 0:
        return 0.0
    return sum((xs[i] - mx) * (ys[i] - my) for i in range(n)) / (sx * sy)


def diagnosticar(pid: int, segundos: float, hz: float) -> dict:
    s = SessaoLeitura(pid=pid)
    amostras = []
    frame_inicio = s.u32(FRAME)
    try:
        fim = time.time() + segundos
        while time.time() < fim:
            stick = (_f32(s, KPAD0 + 0x60) or 0.0, _f32(s, KPAD0 + 0x64) or 0.0)
            linha = {"stick": math.hypot(*stick), "slots": {}}
            for slot in range(33):
                p = s.u32(POOL + slot * 4)
                if not p:
                    continue
                linha["slots"][slot] = {
                    "ptr": p, "vtable": s.u32(p), "vivo": s.u32(p + 0x260),
                    "raiz": s.u32(p + 0x70),
                    "pos": _tri(s, p + 4), "auth": _tri(s, p + 0x84),
                }
            amostras.append(linha)
            time.sleep(1.0 / hz)
        frame_fim = s.u32(FRAME)
        cena = s.u32(CENA)
        mapa = (s.u32(MAPA) or 0) & 0xFF
    finally:
        s.fechar()

    sticks = [a["stick"] for a in amostras]
    candidatos = {}
    for slot in {sl for a in amostras for sl in a["slots"]}:
        series, desloc = [], []
        anterior = None
        for a in amostras:
            item = a["slots"].get(slot)
            pos = item["pos"] if item else None
            series.append(pos)
            desloc.append(_dist(pos, anterior) if pos and anterior else 0.0)
            anterior = pos
        total = sum(desloc)
        item = next((a["slots"][slot] for a in amostras if slot in a["slots"]), {})
        candidatos[str(slot)] = {
            "ptr": f"0x{item.get('ptr', 0):08X}",
            "vtable": f"0x{item.get('vtable', 0):08X}",
            "vivo": item.get("vivo"),
            "raiz": f"0x{item.get('raiz', 0):08X}",
            "deslocamento": round(total, 2),
            "correlacao_stick": round(_corr(sticks, desloc), 3),
            "pos_cache_igual_auth": all(
                a["slots"][slot]["pos"] == a["slots"][slot]["auth"]
                for a in amostras if slot in a["slots"]),
        }

    melhor = max(candidatos.items(), key=lambda kv: kv[1]["correlacao_stick"], default=None)
    houve_stick = max(sticks, default=0) > 0.3
    sessao_valida = {
        "frame_avancando": frame_fim is not None and frame_inicio != frame_fim,
        "stick_variou": houve_stick,
        "cena": cena, "mapa": mapa,
        "frames": [frame_inicio, frame_fim],
    }
    sessao_valida["ok"] = sessao_valida["frame_avancando"] and sessao_valida["stick_variou"]
    if not houve_stick or not melhor:
        jogador = {"status": "INCONCLUSIVO", "motivo": "sem stick ou sem slots"}
    elif melhor[1]["correlacao_stick"] >= 0.5 and melhor[1]["deslocamento"] > 1.0:
        jogador = {"status": "PROVAVEL", "slot": int(melhor[0]), **melhor[1]}
    else:
        jogador = {"status": "INCONCLUSIVO", "motivo": "correlacao baixa",
                   "melhor": {melhor[0]: melhor[1]}}
    # vtable/classe conhecida ou posicao valida NAO identificam jogador: so a
    # correlacao input x deslocamento, com sessao valida, pode dar PROVAVEL.
    if jogador["status"] != "PROVAVEL" and not sessao_valida["ok"]:
        jogador["motivo"] = (jogador.get("motivo", "") +
                             " | sessao invalida: mova o personagem com o jogo em gameplay").strip(" |")
    return {
        "pid": pid, "amostras": len(amostras), "stick_max": round(max(sticks, default=0), 3),
        "sessao_valida": sessao_valida,
        "jogador": jogador,
        "candidatos": dict(sorted(candidatos.items(),
                                  key=lambda kv: -kv[1]["correlacao_stick"])),
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, action="append", required=True)
    p.add_argument("--segundos", type=float, default=20)
    p.add_argument("--hz", type=float, default=10)
    a = p.parse_args(argv)
    saida = {"quando": datetime.now().isoformat(timespec="seconds"),
             "instancias": [diagnosticar(pid, a.segundos, a.hz) for pid in a.pid]}
    for inst in saida["instancias"]:
        j = inst["jogador"]
        print(f"PID {inst['pid']}: {j['status']} "
              f"{('slot ' + str(j['slot'])) if 'slot' in j else j.get('motivo', '')} "
              f"stick_max={inst['stick_max']}", flush=True)
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"diagnostico_jogador_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(saida, ensure_ascii=False, indent=2), encoding="utf-8")
    print("SALVO:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
