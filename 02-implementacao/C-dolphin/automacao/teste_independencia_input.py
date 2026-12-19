"""Prova instrumentada de independência de input entre duas instâncias.

Registra, por amostra: frame, stick de cada instância (KPAD0+0x60/0x64) e
posição de cada slot do pool. As amostras são classificadas em:

  - EXCLUSIVO_A: stick só em A -> A deve se deslocar; B não.
  - EXCLUSIVO_B: stick só em B -> B deve se deslocar; A não.
  - SOBREPOSICAO: stick nas duas (ex.: tecla presa ao trocar de janela).

Resultado por instância:
  PASS              janela exclusiva com movimento próprio >> o da outra;
  PASS_SOBREPOSICAO sem janela exclusiva, mas na sobreposição só ela se moveu;
  FAIL              janela exclusiva em que a outra também se moveu;
  SEM_DADOS         sem amostras suficientes.

O movimento é do usuário (teclado/controle real). O script só mede.

Uso:
    python teste_independencia_input.py --pid-a 25756 --pid-b 33540 --segundos 180
"""
from __future__ import annotations

import argparse
import json
import math
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
from camada_leitura import POOL, SessaoLeitura  # noqa: E402

KPAD0 = 0x803BF6E8
FRAME = 0x80570FF4
SAIDA = RAIZ / "00-comum" / "evidencias"
LIMIAR_STICK = 0.3
LIMIAR_MOVIMENTO = 0.02
RAZAO_MINIMA = 5.0
AMOSTRAS_MINIMAS = 5


def _pos_slots(s):
    """{slot: (x,y,z)} dos slots com ponteiro valido."""
    out = {}
    for slot in range(33):
        p = s.u32(POOL + slot * 4)
        if not p:
            continue
        v = s.floats(p + 4, 3)
        if v:
            out[slot] = tuple(float(x) for x in v)
    return out


def _dist(a, b):
    if a is None or b is None:
        return 0.0
    return math.sqrt(sum((a[i] - b[i]) ** 2 for i in range(3)))


def coletar(pid_a: int, pid_b: int, segundos: float, hz: float) -> dict:
    sa, sb = SessaoLeitura(pid=pid_a), SessaoLeitura(pid=pid_b)
    amostras = []
    try:
        frame_a0, frame_b0 = sa.u32(FRAME), sb.u32(FRAME)
        fim = time.time() + segundos
        while time.time() < fim:
            va = sa.floats(KPAD0 + 0x60, 2) or [0.0, 0.0]
            vb = sb.floats(KPAD0 + 0x60, 2) or [0.0, 0.0]
            amostras.append({
                "t": round(time.time(), 3),
                "stick_a": math.hypot(*va),
                "stick_b": math.hypot(*vb),
                "pos_a": _pos_slots(sa),
                "pos_b": _pos_slots(sb),
            })
            time.sleep(1.0 / hz)
        frame_a1, frame_b1 = sa.u32(FRAME), sb.u32(FRAME)
    finally:
        sa.fechar()
        sb.fechar()
    return {"amostras": amostras,
            "frames": {"a": [frame_a0, frame_a1], "b": [frame_b0, frame_b1]}}


def analisar(dados: dict, pid_a: int, pid_b: int, slot_a: int = 0,
             slot_b: int = 0, slot_puppet: int = 5) -> dict:
    amostras = dados["amostras"]
    for amostra in amostras:
        for chave in ("pos_a", "pos_b"):
            if amostra.get(chave):
                amostra[chave] = {int(k): v for k, v in amostra[chave].items()}
    janelas = {k: {"n": 0, "moveram_a": 0.0, "moveram_b": 0.0}
               for k in ("EXCLUSIVO_A", "EXCLUSIVO_B", "SOBREPOSICAO")}
    for i in range(1, len(amostras)):
        a0, a1 = amostras[i - 1], amostras[i]
        sa = a1["stick_a"] > LIMIAR_STICK
        sb = a1["stick_b"] > LIMIAR_STICK
        classe = ("SOBREPOSICAO" if sa and sb else "EXCLUSIVO_A" if sa
                  else "EXCLUSIVO_B" if sb else None)
        if not classe:
            continue
        janelas[classe]["moveram_a"] += _dist(a0["pos_a"].get(slot_a), a1["pos_a"].get(slot_a))
        janelas[classe]["moveram_b"] += _dist(a0["pos_b"].get(slot_b), a1["pos_b"].get(slot_b))
        janelas[classe].setdefault("puppet_a", 0.0)
        janelas[classe].setdefault("puppet_b", 0.0)
        janelas[classe]["puppet_a"] += _dist(a0["pos_a"].get(slot_puppet),
                                            a1["pos_a"].get(slot_puppet))
        janelas[classe]["puppet_b"] += _dist(a0["pos_b"].get(slot_puppet),
                                            a1["pos_b"].get(slot_puppet))
        janelas[classe]["n"] += 1

    res = {"pid_a": pid_a, "pid_b": pid_b, "slot_a": slot_a, "slot_b": slot_b,
           "frames": dados["frames"],
           "instancias_vivas": (dados["frames"]["a"][1] != dados["frames"]["a"][0]
                                and dados["frames"]["b"][1] != dados["frames"]["b"][0]),
           "janelas": {k: {kk: round(vv, 2) for kk, vv in v.items()}
                       for k, v in janelas.items()}}

    def _razao_ok(j: dict, propria: str, outra: str) -> bool:
        return j[propria] > LIMIAR_MOVIMENTO and j[propria] > RAZAO_MINIMA * max(
            j[outra], LIMIAR_MOVIMENTO)

    def _resultado(janela: str, sobreposicao: bool, propria: str, outra: str) -> str:
        j = janelas[janela]
        if j["n"] < AMOSTRAS_MINIMAS:
            return "SEM_DADOS"
        if _razao_ok(j, propria, outra):
            return "PASS_SOBREPOSICAO" if sobreposicao else "PASS"
        return "FAIL"

    for rotulo, exclusiva, propria, outra in (
            ("resultado_a", "EXCLUSIVO_A", "moveram_a", "moveram_b"),
            ("resultado_b", "EXCLUSIVO_B", "moveram_b", "moveram_a")):
        r = _resultado(exclusiva, False, propria, outra)
        if r == "SEM_DADOS":
            r = _resultado("SOBREPOSICAO", True, propria, outra)
        res[rotulo] = r
    return res


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid-a", type=int, required=True)
    p.add_argument("--pid-b", type=int, required=True)
    p.add_argument("--segundos", type=float, default=180)
    p.add_argument("--hz", type=float, default=10)
    p.add_argument("--slot-a", type=int, default=0)
    p.add_argument("--slot-b", type=int, default=0)
    a = p.parse_args(argv)
    dados = coletar(a.pid_a, a.pid_b, a.segundos, a.hz)
    res = analisar(dados, a.pid_a, a.pid_b, a.slot_a, a.slot_b)
    SAIDA.mkdir(parents=True, exist_ok=True)
    marca = datetime.now().strftime("%Y%m%d_%H%M%S")
    caminho = SAIDA / f"independencia_input_{marca}.json"
    caminho.write_text(json.dumps(res, ensure_ascii=False, indent=2), encoding="utf-8")
    bruto = SAIDA / f"independencia_input_{marca}_bruto.json"
    bruto.write_text(json.dumps(dados), encoding="utf-8")
    print(json.dumps(res, ensure_ascii=False, indent=2))
    print("SALVO:", caminho)
    print("BRUTO:", bruto)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
