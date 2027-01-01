#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Instala a estrategia B (T73/T74): despawn do slot 5 em MODO 0.

Patch (2 words de .text; caves geradas por gerar_despawn_modo0.py):
  0x80073440: bl FUN_80057C10 -> b CAVE1 (0x8040D080; L2+L1 em modo 0 se slot 5)
  0x8007345C: bl FUN_80058F78 -> b CAVE2 (0x8040D0C0; L3 em modo 0 se slot 5)
Outros slots: a cave refaz a chamada original em modo 1 (identico ao nativo).

SEGURANCA (as guardas ABORTAM - nao avisam):
  - handles L1/L2 validos, identidade da instancia, aquisicao comprovada,
    contadores estaveis (>= 1, sem aumento/queda durante a captura);
  - L1 lido pela LISTA LIGADA e L2 em 0x80469958+id*0xC (id 0: 0x80469978);
  - --apply exige --confirm DESPAWN_MODO0 e --savestate existente;
  - backup JSON com sha256; reversao automatica em falha; --rollback exige que a
    memoria corrente seja exatamente a escrita;
  - o patch so entra em vigor apos limpar a icache do JIT (Debug -> JIT -> Clear
    Cache).

Uso:
  # baseline ANTES da construcao do puppet (somente leitura)
  python instalar_despawn_modo0.py --pid 10832 --snapshot baseline.json
  # verificacao com 3 leituras reais + prova de aquisicao contra o baseline
  python instalar_despawn_modo0.py --pid 10832 --verify --baseline baseline.json
  python instalar_despawn_modo0.py --pid 10832 --apply --confirm DESPAWN_MODO0 \
      --savestate <arquivo.sav> --baseline baseline.json
  python instalar_despawn_modo0.py --pid 10832 --rollback <backup.json>
"""
from __future__ import annotations

import argparse
import hashlib
import json
import secrets
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from conexao_segura import conectar, validar_instancia  # noqa: E402
from camada_leitura import SessaoLeitura  # noqa: E402
import ownership_slot5 as OWN  # noqa: E402
import seguranca_slot5 as G  # noqa: E402

CAVE = 0x8040D080
CAVE_TAM = 0x60
CAVE1, CAVE2 = 0x8040D080, 0x8040D0C0
SITES = (
    {"endereco": 0x80073440, "original": 0x4BFE47D1, "cave": CAVE1,
     "bin": "despawn_modo0_1.bin"},
    {"endereco": 0x8007345C, "original": 0x4BFE5B1D, "cave": CAVE2,
     "bin": "despawn_modo0_2.bin"},
)
ALVO1, VOLTA1 = 0x80057C10, 0x80073444
ALVO2, VOLTA2 = 0x80058F78, 0x80073460
POOL = 0x804863D8
SLOT_PUPPET, SLOT_JOGADOR = 5, 0
DEF_TABELA = 0x803369D8
CLASSE_SLOT5 = 0x1B
TAM_DEF = 0x18
TABELA_L12 = 0x803509A0
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"
BINS = EVID


class Abortado(RuntimeError):
    pass


def u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def codificar_branch(origem, destino, link):
    return 0x48000000 | (1 if link else 0) | ((destino - origem) & 0x03FFFFFC)


from contextlib import contextmanager


@contextmanager
def reserva_rota_r(d, pid, fim_item, log):
    """Escopo do processo filho exclusivo de um Dolphin. Todas as guardas
    e a reversão devem usar o mesmo par de endereços que o instalador."""
    global CAVE, CAVE1, CAVE2, SITES
    base = 0x80800A00
    if (d.get_pid() != pid or CAVE != 0x8040D080 or fim_item != base
            or d.read_bytes(base, CAVE_TAM) != bytes(CAVE_TAM)):
        raise Abortado("reserva de saída R indisponível")
    anterior = CAVE, CAVE1, CAVE2, SITES
    try:
        CAVE = CAVE1 = base
        CAVE2 = base + 0x40
        SITES = tuple(dict(s, cave=a) for s, a in zip(SITES, (CAVE1, CAVE2)))
        log("reserva_saida_r", pid=pid, base=base, tamanho=CAVE_TAM)
        yield
    finally:
        CAVE, CAVE1, CAVE2, SITES = anterior


def carregar_caves() -> dict[int, bytes]:
    """O destino dos branches depende da base. Sempre montar nos enderecos atuais."""
    from gerar_despawn_modo0 import cave
    return {base: b"".join(struct.pack(">I", w) for w in cave(base, alvo, volta))
            for base, alvo, volta in ((CAVE1, ALVO1, VOLTA1), (CAVE2, ALVO2, VOLTA2))}


def ids_do_def(d) -> tuple[int, int, int]:
    """Ids (L1, L2, L3) que o def da classe do slot 5 pede."""
    idx = u32(d, DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x08)
    l3 = u32(d, DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x0C)
    v = u32(d, TABELA_L12 + idx * 4)
    return G.ids_do_def(idx, l3, {idx: (v >> 16, v & 0xFFFF)})


ESTADO_SLOT5 = 0x804866FC + SLOT_PUPPET * 0x34


def leitor_sessao(d):
    """Identifica uma sequência de observações da mesma conexão."""
    sessao = secrets.token_hex(16)
    pid = d.get_pid()

    def ler():
        if d.get_pid() != pid:
            raise Abortado("PID mudou durante a coleta")
        return ler_estado(d, sessao=sessao)
    return ler


def ler_estado(d, *, sessao=None) -> dict:
    """Uma leitura completa: frame, identidades (u32) e recursos canonicos."""
    pid = d.get_pid()
    estado = u32(d, ESTADO_SLOT5)
    snap = OWN.ler_snapshot(OWN.SessaoBytes(d), ids_def=ids_do_def(d),
                             slot_puppet=SLOT_PUPPET, slot_player=SLOT_JOGADOR)
    if u32(d, ESTADO_SLOT5) != estado or d.get_pid() != pid:
        raise Abortado("PID ou estado do slot mudou durante a leitura")
    return dict(snap, pid=pid, sessao=sessao, estado_slot=estado)


def capturar_leituras(d, n: int = 3, intervalo: float = 0.2) -> list[dict]:
    """N leituras reais separadas no tempo (para provar estabilidade)."""
    leituras = []
    ler = leitor_sessao(d)
    for i in range(n):
        leituras.append(ler())
        if i + 1 < n:
            time.sleep(intervalo)
    return leituras


def avaliar_guardas(d, *, leituras: list[dict] | None = None,
                    baseline: dict | None = None, vtable_esperada=None) -> dict:
    """Le/avalia as guardas estritas; NAO escreve nada.

    Sem `leituras`, faz UMA leitura (a estabilidade sera bloqueada: exige 2+).
    `baseline` e um snapshot ANTERIOR (ex.: antes da construcao do puppet).
    """
    if leituras is None:
        leituras = [leitor_sessao(d)()]
    if not leituras:
        raise Abortado("sem leituras do slot 5")
    atual = leituras[-1]
    motivos = OWN.avaliar_guardas_estrito(
        leituras, baseline=baseline, vtable_esperada=vtable_esperada)

    pid = d.get_pid()
    sessao = leituras[0].get("sessao")
    for leitura in leituras:
        if leitura.get("pid") != pid or type(leitura.get("pid")) is not int:
            motivos.append("PID ausente ou divergente")
        if not isinstance(sessao, str) or not sessao.strip() or leitura.get("sessao") != sessao:
            motivos.append("sessao ausente ou divergente")
        if type(leitura.get("estado_slot")) is not int or leitura["estado_slot"] != 2:
            motivos.append("slot 5 sem estado ativo observado")

    puppet, player = atual["puppet"], atual["player"]
    ids_puppet = tuple(puppet.get("ids") or ())
    ids_player = tuple(player.get("ids") or ())
    vivo = puppet.get("flag_260") == 1
    seg = {"permitido": False, "riscos": ["puppet sem ids L1/L2/L3 legiveis"],
           "avisos": [], "modo": G.MODO_CONTADO}
    if len(ids_puppet) == len(OWN.RECURSOS):
        titulares = [G.Titular("player", ids_player),
                     G.Titular("puppet", ids_puppet)]
        # Prova causal de aquisicao (T75): delta exato +1 por recurso contra o
        # baseline. Sem ela a guarda recusa o modo 0 (contador global nao basta).
        prova = baseline is not None and not OWN.avaliar_aquisicao(baseline, atual)
        seg = G.avaliar_despawn(
            ids_def=atual["ids_def"], ids_puppet=ids_puppet,
            contadores=atual["contadores"],
            pid=atual.get("pid"), sessao=atual.get("sessao"),
            pid_esperado=pid, sessao_esperada=sessao, estado_slot=atual.get("estado_slot"),
            prova_aquisicao={"contadores_baseline": dict(baseline["contadores"]),
                             "baseline_pid": baseline.get("pid"),
                             "baseline_quadro": baseline.get("frame")} if prova else None,
            titulares=titulares, ids_player=ids_player, modo=G.MODO_CONTADO,
            aquisicao_comprovada=prova, vivo=vivo, quadro=atual.get("frame"),
            handles=atual.get("handles"))
    if seg["permitido"] is not True:
        motivos.extend(seg.get("motivos") or seg.get("riscos") or ["guarda central recusou"])
    return {"ids_def": atual["ids_def"], "ids_puppet": ids_puppet,
            "ids_player": ids_player, "vivo": vivo,
            "recursos": atual["recursos"], "contadores": atual["contadores"],
            "handles": atual["handles"], "leituras": len(leituras),
            "baseline": bool(baseline), "permitido": seg["permitido"] is True and not motivos,
            "motivos": OWN._sem_repeticao(motivos), "guarda": seg,
            "snapshot": atual}


def _regiao(d, end, tam):
    dados = bytes(d.read_bytes(end, tam))
    return {"endereco": end, "tamanho": tam, "hex": dados.hex(),
            "sha256": hashlib.sha256(dados).hexdigest()}


def preflight(d, caves: dict[int, bytes]) -> dict:
    if caves != carregar_caves():
        raise Abortado("codigo ou base das caves divergente")
    for s in SITES:
        atual = u32(d, s["endereco"])
        if atual != s["original"]:
            raise Abortado("0x%08X = 0x%08X (esperado 0x%08X)"
                           % (s["endereco"], atual, s["original"]))
    regiao = bytes(d.read_bytes(CAVE, CAVE_TAM))
    if any(regiao):
        raise Abortado("cave 0x%08X nao esta zerada" % CAVE)
    for end, dados in caves.items():
        off = end - CAVE
        if regiao[off:off + len(dados)] != b"\x00" * len(dados):
            raise Abortado("conflito de cave em 0x%08X" % end)
    return {"sites": ["0x%08X" % s["endereco"] for s in SITES], "cave_zerada": True}


def _gravar_backup(backup) -> Path:
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("backup_despawn_modo0_%d_%s.json"
                      % (backup["pid"], datetime.now().strftime("%Y%m%d_%H%M%S")))
    caminho.write_text(json.dumps(backup, indent=2, ensure_ascii=False), encoding="utf-8")
    return caminho


def aplicar(d, pid, caves, savestate: Path, *, baseline: dict | None = None,
            leituras: list[dict] | None = None, intervalo: float = 0.2,
            pausar_antes_de_instalar=None) -> Path:
    preflight(d, caves)
    if not validar_instancia(d, pid)["avancando"]:
        raise Abortado("frame nao avanca")
    if baseline is None:
        raise Abortado("baseline de aquisicao ausente (--baseline)")
    guarda = avaliar_guardas(
        d, leituras=capturar_leituras(d, 3, intervalo) if leituras is None else leituras, baseline=baseline)
    if not guarda["permitido"]:
        raise Abortado("guardas: " + "; ".join(guarda["motivos"]))
    if guarda["snapshot"]["pid"] != pid:
        raise Abortado("PID da coleta diverge do solicitado")
    if pausar_antes_de_instalar is not None:
        pausar_antes_de_instalar()
        preflight(d, caves)
    # link=True mantem o valor publicado na T73 (0x48399C41/0x48399C65). A cave
    # refaz a chamada com `bl` proprio e retorna com `b`, entao o bit de link do
    # site externo e irrelevante na execucao - mas o valor fica identico ao doc.
    escrito = {str(s["endereco"]): codificar_branch(s["endereco"], s["cave"], link=True)
               for s in SITES}
    backup = {"versao": 1, "estrategia": "B", "pid": pid,
              "timestamp": datetime.now().isoformat(timespec="seconds"),
              "savestate": {"caminho": str(savestate),
                            "sha256": hashlib.sha256(savestate.read_bytes()).hexdigest()},
              "caves": {str(end): dados.hex() for end, dados in caves.items()},
              "escrito": {k: "0x%08X" % v for k, v in escrito.items()},
              "guarda": guarda,
              "contadores_baseline": dict(baseline["contadores"]),
              "baseline_procedencia": {"pid": baseline.get("pid"), "quadro": baseline.get("frame")},
              "regioes": [_regiao(d, CAVE, CAVE_TAM)] +
                         [_regiao(d, s["endereco"], 4) for s in SITES]}
    caminho = _gravar_backup(backup)
    # O hash do save e a persistencia do backup podem levar varios quadros.
    # Recusar antes do bloco de rollback: ainda nao houve escrita no jogo.
    final = ler_estado(d)
    campos = ("estado_slot", "puppet", "player", "ids_def", "contadores", "handles")
    if final["pid"] != pid or any(final[k] != guarda["snapshot"][k] for k in campos):
        raise Abortado("PID, identidade ou recursos mudaram apos a coleta")
    try:
        for end, dados in caves.items():
            d.write_bytes(end, dados)
        for end, dados in caves.items():
            if bytes(d.read_bytes(end, len(dados))) != dados:
                raise Abortado("cave divergente apos escrita em 0x%08X" % end)
        for s in SITES:
            d.write_bytes(s["endereco"], struct.pack(">I", escrito[str(s["endereco"])]))
        for s in SITES:
            if u32(d, s["endereco"]) != escrito[str(s["endereco"])]:
                raise Abortado("patch 0x%08X nao persistiu" % s["endereco"])
    except Exception:
        for r in backup["regioes"]:
            d.write_bytes(r["endereco"], bytes.fromhex(r["hex"]))
        raise
    print("caves instaladas em 0x%08X/0x%08X" % (CAVE1, CAVE2))
    for s in SITES:
        print("  patch 0x%08X: 0x%08X -> 0x%08X"
              % (s["endereco"], s["original"], escrito[str(s["endereco"])]))
    print("backup:", caminho)
    print("LEMBRETE: limpar a icache do JIT (Debug -> JIT -> Clear Cache) para ativar")
    return caminho


def reverter(d, backup) -> None:
    for end_txt, novo in backup["escrito"].items():
        end = int(end_txt)
        if u32(d, end) != int(novo, 16):
            raise Abortado("conflito: 0x%08X = 0x%08X (esperado %s)"
                           % (end, u32(d, end), novo))
    atual = bytes(d.read_bytes(CAVE, CAVE_TAM))
    for end_txt, dados_hex in backup["caves"].items():
        off = int(end_txt) - CAVE
        if atual[off:off + len(bytes.fromhex(dados_hex))] != bytes.fromhex(dados_hex):
            raise Abortado("conflito: cave 0x%s difere do escrito" % end_txt)
    for r in backup["regioes"]:
        dados = bytes.fromhex(r["hex"])
        if hashlib.sha256(dados).hexdigest() != r["sha256"]:
            raise Abortado("backup corrompido em 0x%08X" % r["endereco"])
        d.write_bytes(r["endereco"], dados)
    for s in SITES:
        if u32(d, s["endereco"]) != s["original"]:
            raise Abortado("reversao NAO confirmada em 0x%08X" % s["endereco"])
    print("reversao confirmada: sites originais e cave zerada")


class _LeituraSomente:
    def __init__(self, sessao):
        self.sessao = sessao

    def get_pid(self):
        return self.sessao.pid

    def read_bytes(self, a, n):
        dados = self.sessao.ler(a, n)
        if dados is None:
            raise OSError("leitura falhou em 0x%08X" % a)
        return dados


def carregar_baseline(caminho: Path) -> dict:
    """Le o baseline aceitando o arquivo do --snapshot (snapshot aninhado) ou o snapshot puro."""
    dados = json.loads(caminho.read_text(encoding="utf-8"))
    if isinstance(dados, dict) and isinstance(dados.get("snapshot"), dict):
        return dados["snapshot"]
    return dados


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--verify", action="store_true")
    p.add_argument("--apply", action="store_true")
    p.add_argument("--rollback", type=Path)
    p.add_argument("--savestate", type=Path)
    p.add_argument("--baseline", type=Path,
                   help="snapshot ANTERIOR da aquisicao (obrigatorio para --apply)")
    p.add_argument("--snapshot", type=Path,
                   help="grava o estado atual estavel como baseline (somente leitura)")
    p.add_argument("--confirm", choices=("DESPAWN_MODO0",))
    a = p.parse_args(argv)

    baseline = None
    if a.baseline:
        if not a.baseline.is_file():
            print("ERRO: baseline inexistente:", a.baseline)
            return 2
        baseline = carregar_baseline(a.baseline)

    if a.apply:
        if a.confirm != "DESPAWN_MODO0":
            print("ERRO: --apply exige --confirm DESPAWN_MODO0")
            return 2
        if not a.savestate or not a.savestate.is_file():
            print("ERRO: --apply exige --savestate EXISTENTE")
            return 2
        if baseline is None:
            print("ERRO: --apply exige --baseline (prova de aquisicao)")
            return 2
        caves = carregar_caves()
        d = conectar(a.pid)
        try:
            aplicar(d, a.pid, caves, a.savestate, baseline=baseline)
        except Abortado as exc:
            print("ABORTADO:", exc)
            return 1
        return 0

    if a.rollback:
        backup = json.loads(a.rollback.read_text(encoding="utf-8"))
        if backup.get("pid") != a.pid:
            print("ERRO: backup do PID %r" % backup.get("pid"))
            return 2
        d = conectar(a.pid)
        try:
            reverter(d, backup)
        except Abortado as exc:
            print("ABORTADO:", exc)
            return 1
        return 0

    sessao = SessaoLeitura(pid=a.pid)
    try:
        d = _LeituraSomente(sessao)
        caves = carregar_caves()
        try:
            info = preflight(d, caves)
        except Abortado as exc:
            print("preflight DIVERGE:", exc)
            return 1
        print("preflight OK (somente leitura):", info)
        leituras = capturar_leituras(d, 3)
        if a.snapshot:
            instavel = OWN.avaliar_estabilidade(leituras)
            if instavel:
                print("SEM SNAPSHOT (instavel):", "; ".join(instavel))
                return 1
            a.snapshot.parent.mkdir(parents=True, exist_ok=True)
            a.snapshot.write_text(json.dumps(
                {"versao": 1, "pid": a.pid,
                 "timestamp": datetime.now().isoformat(timespec="seconds"),
                 "snapshot": leituras[-1], "leituras": leituras},
                indent=2, ensure_ascii=False), encoding="utf-8")
            print("snapshot salvo em", a.snapshot)
            return 0
        g = avaliar_guardas(d, leituras=leituras, baseline=baseline)
        print("guardas:", json.dumps(
            {k: g[k] for k in ("ids_def", "ids_puppet", "ids_player", "vivo",
                              "contadores", "handles", "leituras", "baseline",
                              "permitido", "motivos")},
            ensure_ascii=False))
    finally:
        sessao.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
