"""Sincroniza a posição do jogador remoto para o puppet local, com registro
detalhado e identificação dinâmica nas DUAS instâncias.

Fluxo:
  1. IDENTIFICAÇÃO (Tarefa 2): para A e para B, amostra o stick e os candidatos
     do pool e mede a correlação |stick| x deslocamento. Exige confiança mínima
     e rejeita empate entre candidatos; senão aborta (nunca move o ator errado).
  2. VALIDAÇÃO do slot escolhido nas duas instâncias: ponteiro, vtable
     conhecida, posição válida, cena/mapa; +0x260 é registrado mas NÃO é
     critério para 0x803500D0 (documentado: 0 no gameplay normal).
  3. SINCRONIZAÇÃO: lê B e escreve a mailbox2 de A a --hz. Cada leitura de
     estado é coerente por frame (frame antes/depois); amostra incoerente não é
     escrita na mailbox. Registra a cada --log-intervalo: hora, frames,
     posições iniciais, desejado, real, erro X/Y/Z, contadores, último r3.
  4. Ao final desativa a mailbox2 e grava o JSON.

Leitura por SessaoLeitura (handle próprio por PID); escrita em A pelo DME.
PIDs explícitos. Nada é gravado no save.

Uso:
    python sincronizar_puppet.py --pid-a 30792 --pid-b 36504 --segundos 60 --relativo
    python sincronizar_puppet.py --pid-a 30792 --pid-b 36504 --slot-b 0 --sem-correlacao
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
MAPA = 0x8049912A
VT_CONHECIDAS = (0x803500D0, 0x80363E80)
EMPATE = 0.05


class IdentificacaoErro(Exception):
    """Identificação do jogador sem confiança suficiente."""


def _u32(d, e):
    return struct.unpack(">I", d.read_bytes(e, 4))[0]


def _f3(d, e):
    return list(struct.unpack(">fff", d.read_bytes(e, 12)))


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


def ler_coerente(sessao, leitura, tentativas: int = 3) -> tuple[object, dict]:
    """Executa `leitura()` entre duas leituras do frame counter.

    Se o frame mudou durante a leitura, a amostra pode estar rasgada; tenta de
    novo. Devolve (dados, meta) com meta coerente=True/False e os frames.
    """
    meta = {"coerente": False, "frame_inicio": None, "frame_fim": None,
            "tentativas": 0}
    dados = None
    for n in range(1, tentativas + 1):
        f1 = sessao.u32(FRAME)
        dados = leitura()
        f2 = sessao.u32(FRAME)
        meta.update({"frame_inicio": f1, "frame_fim": f2, "tentativas": n})
        if f1 is not None and f1 == f2:
            meta["coerente"] = True
            return dados, meta
    return dados, meta


class LeitorDME:
    """Adapta o módulo DME (read_bytes) à interface u32 usada por ler_coerente."""

    def __init__(self, d):
        self.d = d

    def u32(self, endereco: int) -> int:
        return struct.unpack(">I", self.d.read_bytes(endereco, 4))[0]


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
    """Valida ponteiro, vtable, posição, cena/mapa e registra o estado de vida."""
    ptr = s.u32(L.POOL + slot * 4) or 0
    if not ptr:
        return False, {"slot": slot, "motivo": "slot vazio"}
    vtable = s.u32(ptr) or 0
    pos = s.floats(ptr + L.ATOR_POS_AUTH, 3)
    ptr_ok = 0x80000000 <= ptr < 0x94000000
    info = {"slot": slot, "ptr": f"0x{ptr:08X}", "ptr_plausivel": ptr_ok,
            "vtable": f"0x{vtable:08X}",
            "vivo_0x260": s.u32(ptr + L.ATOR_VIVO),
            "pos_auth": [round(float(v), 1) for v in pos] if pos else None,
            "cena": s.u32(CENA), "mapa": (s.u32(MAPA) or 0) & 0xFF}
    if not ptr_ok:
        return False, {**info, "motivo": "ponteiro fora de MEM1/MEM2"}
    if vtable not in VT_CONHECIDAS:
        return False, {**info, "motivo": "vtable desconhecida"}
    if not pos or all(v == 0.0 for v in pos):
        return False, {**info, "motivo": "posicao invalida"}
    # +0x260 NAO e criterio para 0x803500D0 (0 no gameplay normal, documentado)
    return True, info


def identificar_jogador(s, slot_fixo, min_amostras, min_corr, timeout, hz) -> tuple[int, dict]:
    """Identifica o jogador controlado por correlação stick x deslocamento.

    Rejeita: ausência de movimento, baixa correlação e empate entre candidatos.
    """
    candidatos = [slot_fixo] if slot_fixo is not None else list(range(33))
    historicos = {slot: HistoricoSlot(slot) for slot in candidatos}
    t0 = time.time()
    while time.time() - t0 < timeout:
        stick = math.hypot(*(s.floats(KPAD0 + 0x60, 2) or [0.0, 0.0]))
        for slot, hist in historicos.items():
            ptr = s.u32(L.POOL + slot * 4) or 0
            pos = s.floats(ptr + L.ATOR_POS_AUTH, 3) if ptr else None
            hist.amostrar(stick, [float(v) for v in pos] if pos else None)
        confiaveis = [h for h in historicos.values() if h.confiavel(min_amostras, min_corr)]
        if len(confiaveis) >= 2:
            ordenados = sorted(confiaveis, key=lambda h: -h.correlacao)
            if ordenados[0].correlacao - ordenados[1].correlacao < EMPATE:
                raise IdentificacaoErro(
                    f"candidatos empatados: {ordenados[0].resumo()} e {ordenados[1].resumo()}")
        if confiaveis:
            melhor = max(confiaveis, key=lambda h: h.correlacao)
            return melhor.slot, melhor.resumo()
        time.sleep(1.0 / hz)
    top = sorted((h.resumo() for h in historicos.values()), key=lambda r: -r["correlacao"])[:3]
    raise IdentificacaoErro(f"sem confianca em {timeout}s: {top}")


def resolver_jogador(s, rotulo: str, slot_fixo, sem_correlacao: bool,
                     min_amostras: int, min_corr: float, timeout: float) -> tuple[int, dict]:
    """Identifica (ou aceita slot explícito) e valida o jogador de uma instância."""
    if sem_correlacao:
        if slot_fixo is None:
            raise IdentificacaoErro(f"--sem-correlacao exige --slot para {rotulo}")
        info_id = {"modo": "slot explicito sem correlacao"}
        slot = slot_fixo
    else:
        print(f"identificando o jogador de {rotulo} (mova o personagem)...", flush=True)
        slot, info_id = identificar_jogador(s, slot_fixo, min_amostras, min_corr, timeout, 10)
    ok, val = validar_slot(s, slot)
    if not ok:
        raise IdentificacaoErro(f"{rotulo}: {val}")
    return slot, {**info_id, **val}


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
    p.add_argument("--slot-a", type=int, default=None)
    p.add_argument("--slot-b", type=int, default=None)
    p.add_argument("--min-amostras", type=int, default=10)
    p.add_argument("--min-correlacao", type=float, default=0.5)
    p.add_argument("--timeout-id", type=float, default=60)
    p.add_argument("--sem-correlacao", action="store_true",
                   help="pula a identificacao (exige --slot-a/--slot-b)")
    a = p.parse_args(argv)

    sa = SessaoLeitura(pid=a.pid_a)
    sb = SessaoLeitura(pid=a.pid_b)
    da = conectar(a.pid_a)
    try:
        p5 = _u32(da, L.ENDERECO_PUPPET)
        if not p5:
            print("puppet ausente no slot 5; rode spawn_mailbox_slot5.py primeiro")
            return 2
        print(f"A={da.get_pid()} (puppet {p5:#010x}) | B={a.pid_b}")
        try:
            slot_a, id_a = resolver_jogador(sa, "A", a.slot_a, a.sem_correlacao,
                                            a.min_amostras, a.min_correlacao, a.timeout_id)
            slot_b, id_b = resolver_jogador(sb, "B", a.slot_b, a.sem_correlacao,
                                            a.min_amostras, a.min_correlacao, a.timeout_id)
        except IdentificacaoErro as e:
            print("ABORTADO:", e)
            return 3
        print("jogador de A:", json.dumps(id_a, ensure_ascii=False))
        print("jogador de B:", json.dumps(id_b, ensure_ascii=False))

        ptr_b = lambda: sb.u32(L.POOL + slot_b * 4) or 0  # noqa: E731
        ler_b = lambda: sb.floats(ptr_b() + L.ATOR_POS_AUTH, 3) if ptr_b() else None  # noqa: E731
        b0, meta0 = ler_coerente(sb, ler_b)
        b0 = [float(v) for v in b0] if b0 else None
        a0_raw, meta_a0 = ler_coerente(
            sa, lambda: sa.floats((sa.u32(L.POOL + slot_a * 4) or 0) + L.ATOR_POS_AUTH, 3))
        a0 = [float(v) for v in a0_raw] if a0_raw else None
        if a.relativo and (b0 is None or a0 is None):
            print("--relativo exige jogadores legiveis nas duas instancias")
            return 4
        if not meta0["coerente"] or not meta_a0["coerente"]:
            print("ABORTADO: leitura inicial incoerente entre frames",
                  meta0, meta_a0)
            return 5

        amostras = []
        t0 = time.time()
        ultimo_log = 0.0
        while time.time() - t0 < a.segundos:
            pos_raw, meta_b = ler_coerente(sb, ler_b)
            pos = [float(v) for v in pos_raw] if pos_raw else None
            if pos and meta_b["coerente"]:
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
                real_raw, meta_real = ler_coerente(LeitorDME(da),
                                                   lambda: _f3(da, p5 + L.ATOR_POS_MUNDO))
                real = real_raw
                erro = ([round(real[i] - alvo[i], 3) for i in range(3)]
                        if pos and meta_b["coerente"] else None)
                amostras.append({
                    "hora": datetime.now().isoformat(timespec="milliseconds"),
                    "t": round(agora - t0, 3),
                    "pid_a": a.pid_a, "pid_b": a.pid_b,
                    "frame_a": meta_real["frame_inicio"], "frame_b": meta_b["frame_inicio"],
                    "leitura_b_coerente": meta_b["coerente"],
                    "leitura_real_coerente": meta_real["coerente"],
                    "b_slot": slot_b, "b_vtable": id_b["vtable"],
                    "a_slot": slot_a, "a_vtable": id_a["vtable"],
                    "b_pos": [round(v, 2) for v in pos] if pos else None,
                    "a_jogador_pos": [round(v, 2) for v in a0] if a0 else None,
                    "a_jogador_pos_atual": [round(v, 2) for v in
                                            (sa.floats((sa.u32(L.POOL + slot_a * 4) or 0)
                                                       + L.ATOR_POS_AUTH, 3) or [])] or None,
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
                      f"erro={s['erro']} coer={s['leitura_b_coerente']} hits={s['hits']}",
                      flush=True)
                ultimo_log = agora
            time.sleep(1.0 / a.hz)
    finally:
        da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
        print("mailbox2 desativada")
        sa.fechar()
        sb.fechar()

    erros = [m["dist_erro"] for m in amostras[1:] if m["dist_erro"] is not None]
    incoerentes = sum(1 for m in amostras if not m["leitura_b_coerente"])
    resumo = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "pid_a": a.pid_a, "pid_b": a.pid_b, "slot_a": slot_a, "slot_b": slot_b,
        "amostras": len(amostras), "amostras_b_incoerentes": incoerentes,
        "erro_medio_acompanhamento": round(sum(erros) / len(erros), 4) if erros else None,
        "erro_max_acompanhamento": round(max(erros), 3) if erros else None,
        "hits_inicio": amostras[0]["hits"] if amostras else None,
        "hits_fim": amostras[-1]["hits"] if amostras else None,
    }
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"sync_puppet_{a.pid_a}_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps({"resumo": resumo, "amostras": amostras},
                                  ensure_ascii=False, indent=1), encoding="utf-8")
    print(json.dumps(resumo, ensure_ascii=False, indent=2))
    print("SALVO:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
