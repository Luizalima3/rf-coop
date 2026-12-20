"""Diagnóstico: identifica dinamicamente qual objeto do pool é o jogador controlado.

Não assume pool[0] e não identifica por classe/vtable/posição. Para cada PID:
  - amostra o stick REAL do canal 0 (KPAD0+0x60/0x64, lido do jogo);
  - amostra todos os slots do pool (ponteiro, vtable, vivo +0x260, raiz +0x70,
    estado do bloco de slot em 0x804866E4+slot*0x34+0x18, +4, +0x84);
  - calcula deslocamento e correlação (Pearson) entre |stick| e deslocamento;
  - só promove a PROVAVEL se, ao mesmo tempo: sessão válida (frame avançando e
    stick variou), ponteiro estável, slot ATIVO (estado == 2), raiz visual
    válida, posições finitas, correlação >= 0,5 e deslocamento > 1;
  - rejeita empate entre candidatos.

Nota de campo: `+0x260` ("vivo") é registrado mas NÃO é critério para a classe
`0x803500D0` - ele vale 0 no gameplay normal (fato documentado). O critério de
atividade é o word de estado do bloco do slot.

Sem movimento nos dois processos, o resultado é INCONCLUSIVO.

Uso:
    python diagnostico_jogador.py --pid 22532 --segundos 20
    python diagnostico_jogador.py --pid 22532 --pid 33540 --segundos 20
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
from camada_leitura import MEM1_END, MEM1_START, MEM2_END, MEM2_START, POOL, SessaoLeitura  # noqa: E402

KPAD0 = 0x803BF6E8
FRAME = 0x80570FF4
CENA = 0x805706E8
MAPA = 0x8049912A
BLOCO_ESTADO = 0x804866E4
ESTADO_STRIDE = 0x34
ESTADO_OFF = 0x18
ESTADO_ATIVO = 2
MIN_CORRELACAO = 0.5
MIN_DESLOCAMENTO = 1.0
SAIDA = RAIZ / "00-comum" / "evidencias"


def _f32(s, endereco):
    v = s.floats(endereco, 1)
    return float(v[0]) if v else None


def _tri(s, endereco):
    v = s.floats(endereco, 3)
    return [float(x) for x in v] if v else None


def _plausivel(v) -> bool:
    return (isinstance(v, int) and v % 4 == 0
            and ((MEM1_START <= v < MEM1_END) or (MEM2_START <= v < MEM2_END)))


def _finito(v) -> bool:
    return (isinstance(v, (list, tuple)) and len(v) == 3
            and all(isinstance(x, (int, float)) and math.isfinite(float(x)) for x in v))


def _dist(a, b):
    if not _finito(a) or not _finito(b):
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


def avaliar_candidato(cand: dict, sessao_ok: bool,
                      min_corr: float = MIN_CORRELACAO,
                      min_desloc: float = MIN_DESLOCAMENTO) -> dict:
    """Regra PURA de promoção (testável offline). Devolve status e motivos."""
    motivos = []
    if not sessao_ok:
        motivos.append("sessao_invalida")
    if not cand.get("ptr_estavel"):
        motivos.append("ponteiro_instavel")
    if not cand.get("ativo"):
        motivos.append("slot_inativo")
    if not cand.get("raiz_valida"):
        motivos.append("raiz_invalida")
    if not cand.get("posicoes_validas"):
        motivos.append("posicao_invalida")
    if (cand.get("correlacao_stick") or 0.0) < min_corr:
        motivos.append("correlacao_baixa")
    if (cand.get("deslocamento") or 0.0) <= min_desloc:
        motivos.append("sem_deslocamento")
    status = "PROVAVEL" if not motivos else "INCONCLUSIVO"
    return {"status": status, "motivos": motivos}


def decidir_jogador(avaliados: list[tuple[str, dict]], sessao_ok: bool) -> dict:
    """Regra PURA da decisão final (testável offline): único, empate ou nenhum."""
    if not avaliados:
        return {"status": "INCONCLUSIVO",
                "motivo": "nenhum candidato atende aos criterios",
                "sessao_ok": sessao_ok}
    if len(avaliados) > 1:
        ordenados = sorted(avaliados, key=lambda kv: -kv[1]["correlacao_stick"])
        return {"status": "INCONCLUSIVO", "motivo": "candidatos empatados",
                "slots": [int(k) for k, _ in ordenados[:5]]}
    slot, cand = avaliados[0]
    return {"status": "PROVAVEL", "slot": int(slot), **cand}


def _coletar(s: SessaoLeitura, segundos: float, hz: float) -> list[dict]:
    amostras = []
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
                "estado": s.u32(BLOCO_ESTADO + slot * ESTADO_STRIDE + ESTADO_OFF),
                "pos": _tri(s, p + 4), "auth": _tri(s, p + 0x84),
            }
        amostras.append(linha)
        time.sleep(1.0 / hz)
    return amostras


def diagnosticar(pid: int, segundos: float, hz: float) -> dict:
    s = SessaoLeitura(pid=pid)
    frame_inicio = s.u32(FRAME)
    try:
        amostras = _coletar(s, segundos, hz)
        frame_fim = s.u32(FRAME)
        cena = s.u32(CENA)
        mapa = (s.u32(MAPA) or 0) & 0xFF
    finally:
        s.fechar()

    sticks = [a["stick"] for a in amostras]
    curtos = 0
    for a in amostras:
        for item in a["slots"].values():
            if item["pos"] and item["auth"] and sum(
                    (item["pos"][i] - item["auth"][i]) ** 2 for i in range(3)) > 1e-6:
                curtos += 1
                break
    houve_stick = max(sticks, default=0) > 0.3
    sessao_valida = {
        "frame_avancando": frame_fim is not None and frame_inicio != frame_fim,
        "stick_variou": houve_stick,
        "cena": cena, "mapa": mapa, "frames": [frame_inicio, frame_fim],
    }
    sessao_valida["ok"] = sessao_valida["frame_avancando"] and sessao_valida["stick_variou"]

    candidatos = {}
    for slot in {sl for a in amostras for sl in a["slots"]}:
        itens = [a["slots"][slot] for a in amostras if slot in a["slots"]]
        ponteiros = {i["ptr"] for i in itens}
        series = [i["pos"] for i in itens]
        desloc = 0.0
        anterior = None
        for pos in series:
            desloc += _dist(pos, anterior)
            anterior = pos
        final = itens[-1]
        candidatos[str(slot)] = {
            "ptr": f"0x{final['ptr']:08X}",
            "ptr_estavel": len(ponteiros) == 1,
            "vtable": f"0x{final['vtable']:08X}",
            "vivo_0x260": final["vivo"],
            "raiz": f"0x{final['raiz']:08X}",
            "raiz_valida": _plausivel(final["raiz"]),
            "estado": final["estado"],
            "ativo": final["estado"] == ESTADO_ATIVO,
            "posicoes_validas": all(_finito(p) for p in series),
            "deslocamento": round(desloc, 2),
            "correlacao_stick": round(_corr(sticks, [
                _dist(series[i], series[i - 1]) if i else 0.0
                for i in range(len(series))]), 3),
        }

    avaliados = []
    for slot, cand in candidatos.items():
        veredito = avaliar_candidato(cand, sessao_valida["ok"])
        cand["motivos"] = veredito["motivos"]
        if veredito["status"] == "PROVAVEL":
            avaliados.append((slot, cand))

    jogador = decidir_jogador(avaliados, sessao_valida["ok"])

    # +0x260 e registrado mas nunca e criterio para a classe 0x803500D0
    jogador["nota_vivo_0x260"] = ("registrado; NAO e criterio de identidade para "
                                 "0x803500D0 (0 no gameplay normal)")
    jogador["pos_cache_auth_divergentes"] = curtos
    return {
        "pid": pid, "amostras": len(amostras),
        "stick_max": round(max(sticks, default=0), 3),
        "sessao_valida": sessao_valida, "jogador": jogador,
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
              f"stick_max={inst['stick_max']} sessao_ok={inst['sessao_valida']['ok']}",
              flush=True)
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"diagnostico_jogador_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(saida, ensure_ascii=False, indent=2), encoding="utf-8")
    print("SALVO:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
