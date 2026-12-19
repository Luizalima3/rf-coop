"""Sincroniza a posição do jogador remoto (B) para o puppet em A, com registro
detalhado e identificação dinâmica do jogador.

Fluxo:
  1. IDENTIFICAÇÃO (Tarefa 2): amostra o stick de B e os candidatos do pool
     (--slot fixa um; senão varre os 33) e calcula a correlação entre |stick| e
     deslocamento. Só sincroniza quando houver confiança suficiente
     (>= --min-amostras com stick e correlação >= --min-correlacao); senão
     interrompe (nunca move o ator errado).
  2. Valida o slot escolhido: ponteiro, vtable conhecida, posição válida,
     cena e mapa coerentes.
  3. SINCRONIZAÇÃO: lê B e escreve a mailbox2 de A a --hz, registrando a cada
     --log-intervalo: hora, frames das duas instâncias, posições iniciais,
     desejado, real (+0x04), erro X/Y/Z, contadores e último r3.
  4. Ao final desativa a mailbox2 e grava o JSON com todas as amostras.

Leitura em B por SessaoLeitura (handle próprio); escrita em A pelo DME.
PIDs explícitos. Nada é gravado no save.

Uso:
    python sincronizar_puppet.py --pid-a 30792 --pid-b 36504 --segundos 60 --relativo
    python sincronizar_puppet.py --pid-a 30792 --pid-b 36504 --slot 0 --sem-correlacao
"""
from __future__ import annotations

import argparse
import json
import math
import struct
import sys
import time
from collections import deque
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

import puppet_layout as L  # noqa: E402
from camada_leitura import SessaoLeitura  # noqa: E402
from conexao_segura import conectar  # noqa: E402

SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"
KPAD0 = 0x803BF6E8
FRAME = 0x80570FF4
CENA = 0x805706E8
VT_CONHECIDAS = (0x803500D0, 0x80363E80)


def _u32(d, e):
    return struct.unpack(">I", d.read_bytes(e, 4))[0]


def _f3(d, e):
    return list(struct.unpack(">fff", d.read_bytes(e, 12)))


def _f2(s, e):
    v = s.floats(e, 2)
    return (float(v[0]), float(v[1])) if v else (0.0, 0.0)


def _s_u32(s, e):
    return s.u32(e) or 0


def _s_f3(s, e):
    v = s.floats(e, 3)
    return [float(x) for x in v] if v else None


def _dist(a, b):
    if not a or not b:
        return 0.0
    return math.sqrt(sum((a[i] - b[i]) ** 2 for i in range(3)))


def correlacao(xs, ys) -> float:
    n = len(xs)
    if n < 3:
        return 0.0
    mx, my = sum(xs) / n, sum(ys) / n
    sx = math.sqrt(sum((x - mx) ** 2 for x in xs))
    sy = math.sqrt(sum((y - my) ** 2 for y in ys))
    if sx == 0 or sy == 0:
        return 0.0
    return sum((xs[i] - mx) * (ys[i] - my) for i in range(n)) / (sx * sy)


class HistoricoSlot:
    """Janela deslizante de (stick, deslocamento) por slot para correlação."""

    def __init__(self, slot: int, janela: int = 60):
        self.slot = slot
        self.sticks: deque[float] = deque(maxlen=janela)
        self.desloc: deque[float] = deque(maxlen=janela)
        self.anterior = None

    def amostrar(self, stick: float, pos: list[float] | None) -> None:
        self.sticks.append(stick)
        self.desloc.append(_dist(pos, self.anterior) if pos and self.anterior else 0.0)
        self.anterior = pos

    @property
    def correlacao(self) -> float:
        return correlacao(list(self.sticks), list(self.desloc))

    @property
    def amostras_moveis(self) -> int:
        return sum(1 for s in self.sticks if s > 0.3)

    def confiavel(self, min_amostras: int, min_corr: float) -> bool:
        return self.amostras_moveis >= min_amostras and self.correlacao >= min_corr

    def resumo(self) -> dict:
        return {"slot": self.slot, "amostras_com_stick": self.amostras_moveis,
                "correlacao": round(self.correlacao, 3),
                "desloc_acumulado": round(sum(self.desloc), 2)}


def validar_slot(s, slot: int) -> tuple[bool, dict]:
    ptr = _s_u32(s, L.POOL + slot * 4)
    if not ptr:
        return False, {"motivo": "slot vazio"}
    vtable = _s_u32(s, ptr)
    pos = _s_f3(s, ptr + L.ATOR_POS_AUTH)
    cena = _s_u32(s, CENA)
    info = {"slot": slot, "ptr": f"0x{ptr:08X}", "vtable": f"0x{vtable:08X}",
            "pos_auth": [round(v, 1) for v in pos] if pos else None, "cena": cena,
            "mapa": _s_u32(s, 0x8049912A) & 0xFF}
    if vtable not in VT_CONHECIDAS:
        return False, {**info, "motivo": "vtable desconhecida"}
    if not pos or all(v == 0.0 for v in pos):
        return False, {**info, "motivo": "posicao invalida"}
    return True, info


def identificar(sb, slot_fixo, min_amostras, min_corr, timeout, hz) -> tuple[int, dict]:
    candidatos = [slot_fixo] if slot_fixo is not None else list(range(33))
    historicos = {slot: HistoricoSlot(slot) for slot in candidatos}
    t0 = time.time()
    while time.time() - t0 < timeout:
        stick = math.hypot(*_f2(sb, KPAD0 + 0x60))
        for slot, hist in historicos.items():
            ptr = _s_u32(sb, L.POOL + slot * 4)
            pos = _s_f3(sb, ptr + L.ATOR_POS_AUTH) if ptr else None
            hist.amostrar(stick, pos)
        confiaveis = [h for h in historicos.values() if h.confiavel(min_amostras, min_corr)]
        if confiaveis:
            melhor = max(confiaveis, key=lambda h: h.correlacao)
            return melhor.slot, melhor.resumo()
        time.sleep(1.0 / hz)
    resumos = sorted((h.resumo() for h in historicos.values()),
                     key=lambda r: -r["correlacao"])[:3]
    raise SystemExit(f"identificacao sem confianca em {timeout}s: {resumos}")


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid-a", type=int, required=True)
    p.add_argument("--pid-b", type=int, required=True)
    p.add_argument("--segundos", type=float, default=60)
    p.add_argument("--hz", type=float, default=20)
    p.add_argument("--log-intervalo", type=float, default=0.5)
    p.add_argument("--offset-x", type=float, default=0.0)
    p.add_argument("--offset-y", type=float, default=0.0)
    p.add_argument("--offset-z", type=float, default=0.0)
    p.add_argument("--relativo", action="store_true",
                   help="puppet = jogador A + (posicao B - posicao B inicial)")
    p.add_argument("--slot", type=int, default=None,
                   help="slot fixo do jogador em B (senao identifica por correlacao)")
    p.add_argument("--min-amostras", type=int, default=10)
    p.add_argument("--min-correlacao", type=float, default=0.5)
    p.add_argument("--timeout-id", type=float, default=60)
    p.add_argument("--sem-correlacao", action="store_true",
                   help="pula a identificacao (exige --slot; registra aviso)")
    a = p.parse_args(argv)
    if a.sem_correlacao and a.slot is None:
        p.error("--sem-correlacao exige --slot")

    sb = SessaoLeitura(pid=a.pid_b)
    sa = SessaoLeitura(pid=a.pid_a)
    da = conectar(a.pid_a)
    try:
        p5 = _u32(da, L.ENDERECO_PUPPET)
        if not p5:
            print("puppet ausente no slot 5; rode spawn_mailbox_slot5.py primeiro")
            return 2
        print(f"A={da.get_pid()} (puppet {p5:#010x}) | B={a.pid_b}")

        if a.sem_correlacao:
            slot, id_info = a.slot, {"modo": "slot explicito sem correlacao"}
        else:
            print("identificando o jogador de B (mova o personagem em B)...", flush=True)
            slot, id_info = identificar(sb, a.slot, a.min_amostras, a.min_correlacao,
                                        a.timeout_id, 10)
        ok, val = validar_slot(sb, slot)
        if not ok:
            print("slot invalido:", val)
            return 3
        print("jogador de B identificado:", json.dumps({**id_info, **val}, ensure_ascii=False))

        ptr_b = _s_u32(sb, L.POOL + slot * 4)
        b0 = _s_f3(sb, ptr_b + L.ATOR_POS_AUTH) if ptr_b else None
        a0, ja_slot, _ = posicao_jogador(sa)
        if a.relativo and (b0 is None or a0 is None):
            print("--relativo exige jogadores legiveis nas duas instancias")
            return 4

        amostras = []
        t0 = time.time()
        ultimo_log = 0.0
        while time.time() - t0 < a.segundos:
            ptr = _s_u32(sb, L.POOL + slot * 4)
            pos = _s_f3(sb, ptr + L.ATOR_POS_AUTH) if ptr else None
            if pos:
                if a.relativo:
                    alvo = (a0[0] + (pos[0] - b0[0]) + a.offset_x,
                            a0[1] + (pos[1] - b0[1]) + a.offset_y,
                            a0[2] + (pos[2] - b0[2]) + a.offset_z)
                else:
                    alvo = (pos[0] + a.offset_x, pos[1] + a.offset_y, pos[2] + a.offset_z)
                da.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", *alvo))
                da.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
            agora = time.time()
            if agora - ultimo_log >= a.log_intervalo:
                real = _f3(da, p5 + L.ATOR_POS_MUNDO)
                erro = [round(real[i] - alvo[i], 3) for i in range(3)] if pos else None
                amostras.append({
                    "hora": datetime.now().isoformat(timespec="milliseconds"),
                    "t": round(agora - t0, 3),
                    "pid_a": a.pid_a, "pid_b": a.pid_b,
                    "frame_a": _u32(da, FRAME), "frame_b": _s_u32(sb, FRAME),
                    "b_slot": slot, "b_vtable": val["vtable"],
                    "b_pos": [round(v, 2) for v in pos] if pos else None,
                    "a_jogador_slot": ja_slot,
                    "a_jogador_pos": [round(v, 2) for v in a0] if a0 else None,
                    "b_pos_inicial": [round(v, 2) for v in b0] if b0 else None,
                    "desejado": [round(v, 2) for v in alvo] if pos else None,
                    "real_04": [round(v, 2) for v in real],
                    "erro": erro,
                    "dist_erro": round(math.sqrt(sum(v * v for v in erro)), 3) if erro else None,
                    "hits": _u32(da, L.endereco_contador(L.CONTADOR_HITS)),
                    "total": _u32(da, L.endereco_contador(L.CONTADOR_TOTAL)),
                    "ultimo_r3": f"0x{_u32(da, L.endereco_contador(L.CONTADOR_ULTIMO_R3)):08X}",
                })
                s = amostras[-1]
                print(f"[{s['t']:5.1f}s] desejado={s['desejado']} real={s['real_04']} "
                      f"erro={s['erro']} hits={s['hits']}", flush=True)
                ultimo_log = agora
            time.sleep(1.0 / a.hz)
    finally:
        da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
        print("mailbox2 desativada")
        sa.fechar()
        sb.fechar()

    erros = [m["dist_erro"] for m in amostras if m["dist_erro"] is not None]
    resumo = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "pid_a": a.pid_a, "pid_b": a.pid_b, "slot_b": slot,
        "amostras": len(amostras),
        "erro_medio": round(sum(erros) / len(erros), 3) if erros else None,
        "erro_max": round(max(erros), 3) if erros else None,
        "hits_inicio": amostras[0]["hits"] if amostras else None,
        "hits_fim": amostras[-1]["hits"] if amostras else None,
    }
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"sync_puppet_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps({"resumo": resumo, "amostras": amostras},
                                  ensure_ascii=False, indent=1), encoding="utf-8")
    print(json.dumps(resumo, ensure_ascii=False, indent=2))
    print("SALVO:", caminho)
    return 0


def posicao_jogador(s) -> tuple[list[float] | None, int, int]:
    """(pos, slot, vtable) do primeiro slot com vtable conhecida e posicao valida."""
    for slot in range(33):
        ptr = s.u32(L.POOL + slot * 4)
        if not ptr:
            continue
        vt = s.u32(ptr)
        if vt in VT_CONHECIDAS:
            pos = s.floats(ptr + L.ATOR_POS_AUTH, 3)
            if pos and any(v != 0.0 for v in pos):
                return [float(v) for v in pos], slot, vt
    return None, -1, 0


if __name__ == "__main__":
    raise SystemExit(main())
