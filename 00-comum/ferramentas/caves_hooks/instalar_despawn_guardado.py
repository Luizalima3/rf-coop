#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Instala a estrategia D da T59: despawn do slot 5 sem liberar recursos.

Patch (2 words de .text, caves em 0x8040D000):
  0x80073440: bl FUN_80057C10 -> b CAVE1   (L1+L2 modo 1; cave pula se slot 5)
  0x8007345C: bl FUN_80058F78 -> b CAVE2   (L3 modo 1; cave pula se slot 5)
Efeito: o despawn nativo do slot 5 deixa de liberar L1/L2/L3 (vazamento de
+1/ciclo); os recursos do Player NUNCA sao tocados. Outros slots: identico.

SEGURANCA:
  - --verify e leitura pura (SessaoLeitura); --apply usa DME por PID exato;
  - --apply exige --confirm DESPAWN_GUARDADO e --savestate existente;
  - avalia as guardas de `core/seguranca_slot5.py` com os dados vivos e
    REGISTRA o resultado no backup (o estado pre-patch e perigoso por
    construcao: modo 1 sobre recursos compartilhados);
  - backup JSON (regioes + sha256) antes de escrever; reversao automatica em
    falha; --rollback exige que a memoria corrente seja exatamente o escrito;
  - o patch so entra em vigor apos limpeza da icache do JIT (menu
    Debug -> JIT -> Clear Cache) - sem isso o bloco antigo continua em cache.

Uso:
  python instalar_despawn_guardado.py --pid 10832 --verify
  python instalar_despawn_guardado.py --pid 10832 --apply --confirm DESPAWN_GUARDADO \
      --savestate <arquivo.sav>
  python instalar_despawn_guardado.py --pid 10832 --rollback <backup.json>
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from conexao_segura import conectar, validar_instancia  # noqa: E402
from camada_leitura import SessaoLeitura  # noqa: E402
import ownership_slot5 as OWN  # noqa: E402
import seguranca_slot5 as G  # noqa: E402

CAVE = 0x8040D000
CAVE_TAM = 0x80
CAVE1, CAVE2 = 0x8040D000, 0x8040D040
SITES = (
    {"endereco": 0x80073440, "original": 0x4BFE47D1, "cave": CAVE1,
     "bin": "despawn_guardado_1.bin"},
    {"endereco": 0x8007345C, "original": 0x4BFE5B1D, "cave": CAVE2,
     "bin": "despawn_guardado_2.bin"},
)
POOL = 0x804863D8
SLOT_PUPPET, SLOT_JOGADOR = 5, 0
DEF_TABELA = 0x803369D8
CLASSE_SLOT5 = 0x1B
TAM_DEF = 0x18
TABELA_L12 = 0x803509A0
GESTOR_L1 = 0x80469958
GESTOR_L3 = 0x8046A200
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"
BINS = EVID


class Abortado(RuntimeError):
    pass


def u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def codificar_branch(origem, destino, link):
    return 0x48000000 | (1 if link else 0) | ((destino - origem) & 0x03FFFFFC)


def _ids_guardados(d, ator):
    """Ids L1/L2/L3 guardados no ator: PALAVRAS u32 em +0xA4/+0xA8/+0xFC (T60/T75).

    A decompilacao grava piVar5[0x29]/[0x2A]/[0x3F] (32 bits). Ler 1 byte
    devolveria 0 para um id 2 em big-endian.
    """
    return (u32(d, ator + 0xA4), u32(d, ator + 0xA8), u32(d, ator + 0xFC))


def avaliar_guardas(d) -> dict:
    """Le os dados vivos e roda as guardas; NAO escreve nada.

    L1 vem da LISTA LIGADA e L2 de 0x80469958+id*0xC (contador em +0x20 para o
    id 0 = 0x80469978) - nao do endereco fixo antigo que somava 0x20 duas vezes.
    """
    idx = u32(d, DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x08)
    l3 = u32(d, DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x0C)
    v = u32(d, TABELA_L12 + idx * 4)
    ids_def = G.ids_do_def(idx, l3, {idx: (v >> 16, v & 0xFFFF)})
    p5 = u32(d, POOL + SLOT_PUPPET * 4)
    p0 = u32(d, POOL + SLOT_JOGADOR * 4)
    ids_puppet = _ids_guardados(d, p5) if p5 else (0, 0, 0)
    ids_player = _ids_guardados(d, p0) if p0 else (0, 0, 0)
    snap = OWN.preflight(OWN.SessaoBytes(d), ids=ids_def)
    contadores = snap["contadores"]
    handles = snap["handles"]
    vivo = bool(p5) and u32(d, p5 + 0x260) == 1
    identidade_ok = ids_def == ids_puppet == ids_player
    aquisicao_comprovada = bool(vivo and ids_puppet == ids_def)
    motivos = OWN.avaliar_guardas(
        handles=handles, contadores_antes=contadores, contadores_depois=contadores,
        identidade_ok=identidade_ok, aquisicao_comprovada=aquisicao_comprovada,
        evento_concorrente=False)
    motivos.extend(snap["motivos_leitura"])
    titulares = [G.Titular("player", ids_player), G.Titular("puppet", ids_puppet)]
    r = G.avaliar_despawn(ids_def=ids_def, ids_puppet=ids_puppet,
                          contadores={k: (v or 0) for k, v in contadores.items()},
                          titulares=titulares, ids_player=ids_player,
                          modo=G.MODO_FORCADO)
    return {"ids_def": ids_def, "ids_puppet": ids_puppet, "ids_player": ids_player,
            "recursos": snap, "contadores": contadores, "handles": handles,
            "permitido": not motivos, "motivos": motivos, "guarda": r,
            "nota": "L1 pela lista; L2 em base+id*0xC (id 0: contador 0x80469978)"}


def _regiao(d, end, tam):
    dados = bytes(d.read_bytes(end, tam))
    return {"endereco": end, "tamanho": tam, "hex": dados.hex(),
            "sha256": hashlib.sha256(dados).hexdigest()}


def preflight(d, caves: dict[int, bytes]) -> dict:
    for s in SITES:
        atual = u32(d, s["endereco"])
        if atual != s["original"]:
            raise Abortado("0x%08X = 0x%08X (esperado 0x%08X)"
                           % (s["endereco"], atual, s["original"]))
    regiao = d.read_bytes(CAVE, CAVE_TAM)
    if any(regiao):
        raise Abortado("cave 0x%08X nao esta zerada" % CAVE)
    for end, dados in caves.items():
        off = end - CAVE
        if regiao[off:off + len(dados)] != b"\x00" * len(dados):
            raise Abortado("conflito de cave em 0x%08X" % end)
    return {"sites": ["0x%08X" % s["endereco"] for s in SITES], "cave_zerada": True}


def _gravar_backup(backup) -> Path:
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("backup_despawn_guardado_%d_%s.json"
                      % (backup["pid"], datetime.now().strftime("%Y%m%d_%H%M%S")))
    caminho.write_text(json.dumps(backup, indent=2, ensure_ascii=False), encoding="utf-8")
    return caminho


def aplicar(d, pid, caves, savestate: Path) -> Path:
    preflight(d, caves)
    if not validar_instancia(d, pid)["avancando"]:
        raise Abortado("frame nao avanca")
    guarda = avaliar_guardas(d)
    if not guarda["permitido"]:
        raise Abortado("guardas de ownership: " + "; ".join(guarda["motivos"]))
    escrito = {}
    for s in SITES:
        escrito[str(s["endereco"])] = codificar_branch(s["endereco"], s["cave"], link=False)
    backup = {"versao": 1, "pid": pid,
              "timestamp": datetime.now().isoformat(timespec="seconds"),
              "savestate": {"caminho": str(savestate),
                            "sha256": hashlib.sha256(savestate.read_bytes()).hexdigest()},
              "caves": {str(end): dados.hex() for end, dados in caves.items()},
              "escrito": {k: "0x%08X" % v for k, v in escrito.items()},
              "guarda": guarda,
              "regioes": [_regiao(d, CAVE, CAVE_TAM)] +
                         [_regiao(d, s["endereco"], 4) for s in SITES]}
    caminho = _gravar_backup(backup)
    if not guarda["guarda"]["permitido"]:
        print("AVISO da guarda (estado atual):", guarda["guarda"]["riscos"])
    try:
        d.write_bytes(CAVE, d.read_bytes(CAVE, CAVE_TAM))  # noop: mantem ordem
        for end, dados in caves.items():
            d.write_bytes(end, dados)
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

    def read_bytes(self, a, n):
        dados = self.sessao.ler(a, n)
        if dados is None:
            raise OSError("leitura falhou em 0x%08X" % a)
        return dados


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--verify", action="store_true")
    p.add_argument("--apply", action="store_true")
    p.add_argument("--rollback", type=Path)
    p.add_argument("--savestate", type=Path)
    p.add_argument("--confirm", choices=("DESPAWN_GUARDADO",))
    a = p.parse_args(argv)

    if a.apply:
        if a.confirm != "DESPAWN_GUARDADO":
            print("ERRO: --apply exige --confirm DESPAWN_GUARDADO")
            return 2
        if not a.savestate or not a.savestate.is_file():
            print("ERRO: --apply exige --savestate EXISTENTE")
            return 2
        caves = {CAVE1: (BINS / "despawn_guardado_1.bin").read_bytes(),
                 CAVE2: (BINS / "despawn_guardado_2.bin").read_bytes()}
        d = conectar(a.pid)
        try:
            aplicar(d, a.pid, caves, a.savestate)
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
        caves = {CAVE1: (BINS / "despawn_guardado_1.bin").read_bytes(),
                 CAVE2: (BINS / "despawn_guardado_2.bin").read_bytes()}
        try:
            info = preflight(d, caves)
        except Abortado as exc:
            print("preflight DIVERGE:", exc)
            return 1
        print("preflight OK (somente leitura):", info)
        g = avaliar_guardas(d)
        print("guarda:", json.dumps(g, ensure_ascii=False))
    finally:
        sessao.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
