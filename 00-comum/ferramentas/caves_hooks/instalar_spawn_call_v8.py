#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Injeta a cave spawn_call_v8 (T58 §11) e dispara a chamada nativa.

DESENHO (auditado em 22/12/2026 - TAREFA_58...md §12 e docstring do
gerar_spawn_call_v8.py):
  - cave v8 em 0x80409000 (0x50 bytes de backup);
  - mailbox PRIVADA em 0x80409060 (flag + 3 floats), separada da mailbox do
    Gecko (0x80408220), para o roteiro antigo ficar inerte;
  - patch de UMA word em DADOS: entrada +0x0C da vtable do ator
    0x80363E80 (0x80363E8C: FUN_8013DD20 -> 0x80409000). A vtable e lida da
    memoria a cada chamada virtual; NAO depende da icache do JIT (o patch de
    texto em 0x800F35EC ficou inerte e foi revertido).
  - a cave faz cauda para FUN_8013DD20 no caminho comum (preserva r3 e LR).

SEGURANCA:
  - conexao por PID EXATO (core/conexao_segura.py: hook_pid + get_pid);
  - modo padrao = somente leitura (--verify);
  - --apply exige --pid, --savestate existente e --confirm CHAMADA_NATIVA;
  - preflight antes da 1a escrita: entrada de vtable conferida, cave/mailbox
    privadas zeradas, slot 5 livre, frame avancando;
  - backup JSON (PID, regioes, sha256) antes de escrever; verificacao apos
    cada escrita; reversao automatica em falha;
  - --rollback exige que a memoria corrente contenha EXATAMENTE o que foi
    escrito (conflito = aborta, backup preservado);
  - --disparar exige a cave instalada e --confirm DISPARO;
  - --def-pc00n/--restaurar-def trocam o def da classe 0x1B (idx 0x19/L3 0x0C
    -> idx 0/L3 2) com backup proprio; restaurar com ator vivo exige
    --permitir-def-com-ator (T41: restaurar cedo nao e inerte).

Uso:
  python instalar_spawn_call_v8.py --pid 1456 --verify
  python instalar_spawn_call_v8.py --pid 1456 --apply --confirm CHAMADA_NATIVA \
      --savestate <arquivo.sav>
  python instalar_spawn_call_v8.py --pid 1456 --def-pc00n --confirm DEF
  python instalar_spawn_call_v8.py --pid 1456 --disparar --pos X Y Z --confirm DISPARO
  python instalar_spawn_call_v8.py --pid 1456 --rollback <backup.json>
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

# --- layout ---
CAVE = 0x80409000
CAVE_TAM = 0x50
MAILBOX_PRIV = 0x80409060
MAILBOX_PRIV_TAM = 0x10
VTABLE = 0x80363E80
VTABLE_ENTRY = VTABLE + 0x0C
FUN_8013DD20 = 0x8013DD20      # entrada original de +0x0C
FUN_800A4340 = 0x800A4340
HOOK = 0x800F35E8             # informativo (hook do Gecko)
TRAMPOLIM = 0x80408000
POOL = 0x804863D8
ESTADO_BLOCO = 0x804866E4
ESTADO_STRIDE = 0x34
ESTADO_OFF = 0x18
SLOT = 5

CAVE_BIN = RAIZ / "00-comum" / "evidencias" / "controller_v2" / "spawn_call_v8.bin"
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"

# def da classe do slot 5 (T30): idx 0x19/L3 0x0C = PC05N; idx 0/L3 2 = PC00N
DEF_TABELA = 0x803369D8
CLASSE_SLOT5 = 0x1B
TAM_DEF = 0x18
IDX_ADDR = DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x08
L3_ADDR = DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x0C
IDX_ORIGINAL, L3_ORIGINAL = 0x19, 0x0C
IDX_NOVO, L3_NOVO = 0x00, 0x02
ATOR_CLASSE = 0xAC
ATOR_VIVO = 0x260

VERSAO_BACKUP = 1


class Abortado(RuntimeError):
    """Pre-condicao nao satisfeita; nenhuma escrita feita."""


# ---------------------------------------------------------------- utilidades
def u32(d, a: int) -> int:
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def decodificar_branch(word: int, origem: int) -> tuple[str, int]:
    """Retorna (forma, destino) de um branch relativo ou levanta ValueError."""
    if (word >> 26) != 18:
        raise ValueError("0x%08X nao e branch relativo" % word)
    disp = word & 0x03FFFFFC
    if disp & 0x02000000:
        disp -= 0x04000000
    forma = "bl" if word & 1 else "b"
    return forma, (origem + disp) & 0xFFFFFFFF


def verificar_cave_bin(dados: bytes) -> dict:
    """Autoverificacao offline do binario da cave (sem Dolphin)."""
    if len(dados) == 0 or len(dados) % 4:
        raise Abortado("cave v8 invalida: tamanho %d" % len(dados))
    if len(dados) > CAVE_TAM:
        raise Abortado("cave v8 (%d B) maior que a regiao de backup 0x%X"
                       % (len(dados), CAVE_TAM))
    palavras = list(struct.unpack(">%dI" % (len(dados) // 4), dados))
    bls = []
    for i, w in enumerate(palavras):
        if (w >> 26) == 18:
            forma, destino = decodificar_branch(w, CAVE + i * 4)
            if forma == "bl":
                bls.append((CAVE + i * 4, destino))
    if len(bls) != 1 or bls[0][1] != FUN_800A4340:
        raise Abortado("cave v8 nao tem exatamente um bl para FUN_800A4340: %r" % bls)
    try:
        forma, destino = decodificar_branch(palavras[-1], CAVE + (len(palavras) - 1) * 4)
    except ValueError:
        raise Abortado("ultima instrucao da cave nao e branch")
    if forma != "b" or destino != FUN_8013DD20:
        raise Abortado("ultima instrucao da cave nao e 'b FUN_8013DD20'")
    if palavras[-2] != 0x38210020:  # addi r1,r1,0x20
        raise Abortado("penultima instrucao nao restaura o frame")
    return {"bytes": len(dados), "instrucoes": len(palavras),
            "bl_chamada": "0x%08X" % bls[0][0],
            "alvo_chamada": "0x%08X" % bls[0][1],
            "cauda": "0x%08X" % destino}


def _slot5_livre(d) -> dict:
    p5 = u32(d, POOL + SLOT * 4)
    vivo = u32(d, p5 + ATOR_VIVO) if p5 else None
    estado = u32(d, ESTADO_BLOCO + SLOT * ESTADO_STRIDE + ESTADO_OFF)
    return {"pool5": None if not p5 else "0x%08X" % p5,
            "vivo_mais260": vivo, "estado_bloco": estado,
            "livre": bool((p5 == 0 or vivo == 0) and estado == 0)}


def preflight(d, cave: bytes, exigir_slot_livre: bool = True) -> dict:
    """Valida o estado ANTES de qualquer escrita; Abortado se divergir."""
    info = {"cave": verificar_cave_bin(cave)}
    entrada = u32(d, VTABLE_ENTRY)
    if entrada != FUN_8013DD20:
        raise Abortado("vtable+0x0C = 0x%08X (esperado 0x%08X FUN_8013DD20) - "
                       "outra sessao alterou a vtable?" % (entrada, FUN_8013DD20))
    info["vtable_0C"] = "0x%08X" % entrada

    hook = u32(d, HOOK)
    try:
        forma, destino = decodificar_branch(hook, HOOK)
        info["hook_gecko"] = {"palavra": "0x%08X" % hook, "forma": forma,
                              "destino": "0x%08X" % destino}
    except ValueError:
        info["hook_gecko"] = {"palavra": "0x%08X" % hook, "forma": "nao-branch"}

    regiao = d.read_bytes(CAVE, CAVE_TAM)
    if any(regiao):
        raise Abortado("cave 0x%08X nao esta zerada" % CAVE)
    mb = d.read_bytes(MAILBOX_PRIV, MAILBOX_PRIV_TAM)
    if any(mb):
        raise Abortado("mailbox privada 0x%08X nao esta zerada" % MAILBOX_PRIV)
    info["cave_zerada"] = info["mailbox_zerada"] = True

    s5 = _slot5_livre(d)
    info["slot5"] = s5
    if exigir_slot_livre and not s5["livre"]:
        raise Abortado("slot 5 ocupado: %r" % s5)
    return info


# ---------------------------------------------------------------- backup
def _regiao(d, endereco: int, tamanho: int) -> dict:
    dados = bytes(d.read_bytes(endereco, tamanho))
    return {"endereco": endereco, "tamanho": tamanho, "hex": dados.hex(),
            "sha256": hashlib.sha256(dados).hexdigest()}


def criar_backup(d, pid: int, cave: bytes, savestate: Path | None) -> dict:
    return {
        "versao": VERSAO_BACKUP,
        "pid": pid,
        "timestamp": datetime.now().isoformat(timespec="seconds"),
        "savestate": None if savestate is None else {
            "caminho": str(savestate),
            "tamanho": savestate.stat().st_size,
            "sha256": hashlib.sha256(savestate.read_bytes()).hexdigest()},
        "cave_bin_sha256": hashlib.sha256(cave).hexdigest(),
        "escrito": {"cave": cave.hex(), "vtable_0C": "0x%08X" % CAVE},
        "regioes": [
            _regiao(d, CAVE, CAVE_TAM),
            _regiao(d, MAILBOX_PRIV, MAILBOX_PRIV_TAM),
            _regiao(d, VTABLE_ENTRY, 4),
        ],
    }


def _gravar_backup(backup: dict) -> Path:
    EVID.mkdir(parents=True, exist_ok=True)
    stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
    caminho = EVID / ("backup_spawn_call_v8_%d_%s.json" % (backup["pid"], stamp))
    caminho.write_text(json.dumps(backup, indent=2, ensure_ascii=False), encoding="utf-8")
    return caminho


def _regiao_do_backup(backup: dict, endereco: int) -> dict:
    for r in backup["regioes"]:
        if r["endereco"] == endereco:
            return r
    raise Abortado("backup sem a regiao 0x%08X" % endereco)


# ---------------------------------------------------------------- operacoes
def aplicar(d, pid: int, cave: bytes, savestate: Path) -> Path:
    preflight(d, cave)
    inst = validar_instancia(d, pid)
    if not inst["avancando"]:
        raise Abortado("frame nao avanca em 1 s (dolphin pausado?)")
    backup = criar_backup(d, pid, cave, savestate)
    caminho = _gravar_backup(backup)
    try:
        d.write_bytes(CAVE, cave)
        if bytes(d.read_bytes(CAVE, len(cave))) != cave:
            raise Abortado("cave nao persistiu")
        d.write_bytes(VTABLE_ENTRY, struct.pack(">I", CAVE))
        if u32(d, VTABLE_ENTRY) != CAVE:
            raise Abortado("vtable nao persistiu")
    except Exception:
        d.write_bytes(CAVE, bytes.fromhex(_regiao_do_backup(backup, CAVE)["hex"]))
        d.write_bytes(VTABLE_ENTRY,
                      bytes.fromhex(_regiao_do_backup(backup, VTABLE_ENTRY)["hex"]))
        raise
    print("cave instalada em 0x%08X (%d bytes)" % (CAVE, len(cave)))
    print("vtable 0x%08X: 0x%08X -> 0x%08X" % (VTABLE_ENTRY, FUN_8013DD20, CAVE))
    print("backup:", caminho)
    return caminho


def reverter(d, backup: dict) -> None:
    cave = bytes.fromhex(backup["escrito"]["cave"])
    atual_cave = bytes(d.read_bytes(CAVE, CAVE_TAM))
    if atual_cave[:len(cave)] != cave:
        raise Abortado("conflito: cave 0x%08X difere do que foi escrito; "
                       "backup preservado, nada restaurado" % CAVE)
    if u32(d, VTABLE_ENTRY) != CAVE:
        raise Abortado("conflito: vtable+0x0C = 0x%08X (esperado 0x%08X); "
                       "backup preservado, nada restaurado"
                       % (u32(d, VTABLE_ENTRY), CAVE))
    for endereco in (CAVE, MAILBOX_PRIV, VTABLE_ENTRY):
        r = _regiao_do_backup(backup, endereco)
        dados = bytes.fromhex(r["hex"])
        if hashlib.sha256(dados).hexdigest() != r["sha256"]:
            raise Abortado("backup corrompido na regiao 0x%08X" % endereco)
        d.write_bytes(endereco, dados)
    ok = (bytes(d.read_bytes(CAVE, CAVE_TAM)) ==
          bytes.fromhex(_regiao_do_backup(backup, CAVE)["hex"]) and
          u32(d, VTABLE_ENTRY) == FUN_8013DD20)
    if not ok:
        raise Abortado("reversao NAO confirmada por releitura")
    print("reversao confirmada: cave zerada e vtable+0x0C = 0x%08X" % FUN_8013DD20)


def disparar(d, pos: tuple[float, float, float]) -> None:
    if u32(d, VTABLE_ENTRY) != CAVE:
        raise Abortado("cave v8 nao esta instalada (vtable+0x0C = 0x%08X)"
                       % u32(d, VTABLE_ENTRY))
    if u32(d, MAILBOX_PRIV) != 0:
        raise Abortado("mailbox privada com flag pendente (0x%08X)"
                       % u32(d, MAILBOX_PRIV))
    dados = struct.pack(">Ifff", 1, *pos)
    d.write_bytes(MAILBOX_PRIV, dados)
    if bytes(d.read_bytes(MAILBOX_PRIV, len(dados))) != dados:
        raise Abortado("mailbox privada nao persistiu")
    print("disparo escrito em 0x%08X: %s" % (MAILBOX_PRIV, dados.hex()))


# ---------------------------------------------------------------- def da classe
def _outros_atores_classe(d, classe: int) -> list[int]:
    """Slots (exceto 5) com ator vivo da classe indicada em +0xAC."""
    fora = []
    for slot in range(33):
        if slot == SLOT:
            continue
        p = u32(d, POOL + slot * 4)
        if not p:
            continue
        if u32(d, p + ATOR_VIVO) == 1 and d.read_bytes(p + ATOR_CLASSE, 1)[0] == classe:
            fora.append(slot)
    return fora


def mudar_def_pc00n(d, pid: int) -> Path:
    idx, l3 = u32(d, IDX_ADDR), u32(d, L3_ADDR)
    if (idx, l3) != (IDX_ORIGINAL, L3_ORIGINAL):
        raise Abortado("def 0x1B = idx 0x%X/L3 0x%X (esperado 0x19/0x0C); "
                       "outra sessao pode ter deixado o def alterado" % (idx, l3))
    if not _slot5_livre(d)["livre"]:
        raise Abortado("slot 5 nao esta livre")
    conflito = _outros_atores_classe(d, CLASSE_SLOT5)
    if conflito:
        raise Abortado("outros atores vivos da classe 0x1B nos slots %r" % conflito)
    regiao = _regiao(d, IDX_ADDR, 8)
    backup = {"versao": VERSAO_BACKUP, "pid": pid,
              "timestamp": datetime.now().isoformat(timespec="seconds"),
              "regiao": regiao,
              "escrito": struct.pack(">II", IDX_NOVO, L3_NOVO).hex()}
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("backup_def_1B_%d_%s.json"
                      % (pid, datetime.now().strftime("%Y%m%d_%H%M%S")))
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    d.write_bytes(IDX_ADDR, struct.pack(">II", IDX_NOVO, L3_NOVO))
    if (u32(d, IDX_ADDR), u32(d, L3_ADDR)) != (IDX_NOVO, L3_NOVO):
        d.write_bytes(IDX_ADDR, bytes.fromhex(regiao["hex"]))
        raise Abortado("def nao persistiu; restaurado")
    print("def 0x1B: idx 0x%X->0x%X, L3 0x%X->0x%X; backup: %s"
          % (IDX_ORIGINAL, IDX_NOVO, L3_ORIGINAL, L3_NOVO, caminho))
    return caminho


def restaurar_def(d, backup: dict, permitir_com_ator: bool = False) -> None:
    regiao = backup["regiao"]
    if regiao["endereco"] != IDX_ADDR or regiao["tamanho"] != 8:
        raise Abortado("backup de def incompativel")
    if (u32(d, IDX_ADDR), u32(d, L3_ADDR)) != (IDX_NOVO, L3_NOVO):
        raise Abortado("def atual difere do esperado (idx 0x%X/L3 0x%X)"
                       % (u32(d, IDX_ADDR), u32(d, L3_ADDR)))
    if not permitir_com_ator and not _slot5_livre(d)["livre"]:
        raise Abortado("slot 5 tem ator; T41: restaurar o def com ator vivo NAO "
                       "e inerte (use --permitir-def-com-ator se assumir o risco)")
    dados = bytes.fromhex(regiao["hex"])
    if hashlib.sha256(dados).hexdigest() != regiao["sha256"]:
        raise Abortado("backup de def corrompido")
    d.write_bytes(IDX_ADDR, dados)
    if (u32(d, IDX_ADDR), u32(d, L3_ADDR)) != (IDX_ORIGINAL, L3_ORIGINAL):
        raise Abortado("restauracao do def NAO confirmada")
    print("def 0x1B restaurado: idx 0x%X, L3 0x%X" % (IDX_ORIGINAL, L3_ORIGINAL))


class _LeituraSomente:
    """Adaptador SessaoLeitura (VM_READ apenas) para as funcoes puras."""

    def __init__(self, sessao):
        self.sessao = sessao

    def read_bytes(self, a: int, n: int) -> bytes:
        dados = self.sessao.ler(a, n)
        if dados is None:
            raise OSError("leitura falhou em 0x%08X (%d bytes)" % (a, n))
        return dados


# ---------------------------------------------------------------- CLI
def _conectar(pid: int):
    d = conectar(pid)
    return d


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description="Cave de chamada nativa FUN_800A4340 (T58 §11)")
    p.add_argument("--pid", type=int)
    p.add_argument("--verify", action="store_true", help="somente leitura (padrao)")
    p.add_argument("--apply", action="store_true")
    p.add_argument("--rollback", type=Path, metavar="BACKUP_JSON")
    p.add_argument("--disparar", action="store_true")
    p.add_argument("--pos", nargs=3, type=float, metavar=("X", "Y", "Z"))
    p.add_argument("--def-pc00n", action="store_true",
                   help="troca o def da classe 0x1B para PC00N (idx 0, L3 2)")
    p.add_argument("--restaurar-def", type=Path, metavar="BACKUP_JSON")
    p.add_argument("--permitir-def-com-ator", action="store_true")
    p.add_argument("--savestate", type=Path)
    p.add_argument("--confirm", choices=("CHAMADA_NATIVA", "DISPARO", "DEF"))
    a = p.parse_args(argv)

    if not a.pid:
        print("ERRO: --pid e obrigatorio (duas instancias abertas = ambiguidade)")
        return 2

    if a.def_pc00n:
        if a.confirm != "DEF":
            print("ERRO: --def-pc00n exige --confirm DEF")
            return 2
        d = _conectar(a.pid)
        try:
            mudar_def_pc00n(d, a.pid)
        except Abortado as exc:
            print("ABORTADO:", exc)
            return 1
        return 0

    if a.restaurar_def:
        backup = json.loads(a.restaurar_def.read_text(encoding="utf-8"))
        if backup.get("pid") != a.pid:
            print("ERRO: backup do PID %r, --pid %d" % (backup.get("pid"), a.pid))
            return 2
        d = _conectar(a.pid)
        try:
            restaurar_def(d, backup, a.permitir_def_com_ator)
        except Abortado as exc:
            print("ABORTADO:", exc)
            return 1
        return 0

    if a.apply:
        if a.confirm != "CHAMADA_NATIVA":
            print("ERRO: --apply exige --confirm CHAMADA_NATIVA")
            return 2
        if not a.savestate or not a.savestate.is_file():
            print("ERRO: --apply exige --savestate EXISTENTE (plano §11)")
            return 2
        cave = CAVE_BIN.read_bytes()
        d = _conectar(a.pid)
        try:
            aplicar(d, a.pid, cave, a.savestate)
        except Abortado as exc:
            print("ABORTADO:", exc)
            return 1
        return 0

    if a.rollback:
        backup = json.loads(a.rollback.read_text(encoding="utf-8"))
        if backup.get("pid") != a.pid:
            print("ERRO: backup do PID %r, --pid %d" % (backup.get("pid"), a.pid))
            return 2
        d = _conectar(a.pid)
        try:
            reverter(d, backup)
        except Abortado as exc:
            print("ABORTADO:", exc)
            return 1
        return 0

    if a.disparar:
        if a.confirm != "DISPARO":
            print("ERRO: --disparar exige --confirm DISPARO")
            return 2
        if not a.pos:
            print("ERRO: --disparar exige --pos X Y Z")
            return 2
        d = _conectar(a.pid)
        try:
            disparar(d, tuple(a.pos))
        except Abortado as exc:
            print("ABORTADO:", exc)
            return 1
        return 0

    # --verify (padrao): somente leitura via SessaoLeitura (VM_READ apenas)
    sessao = SessaoLeitura(pid=a.pid)
    try:
        d = _LeituraSomente(sessao)
        cave = CAVE_BIN.read_bytes()
        try:
            info = preflight(d, cave, exigir_slot_livre=False)
        except Abortado as exc:
            print("preflight DIVERGE:", exc)
            return 1
        print("preflight OK (somente leitura)")
        for k, v in info.items():
            print("  %-12s %r" % (k, v))
        print("  vtable+0x0C = 0x%08X" % u32(d, VTABLE_ENTRY))
        print("  mailbox privada:", d.read_bytes(MAILBOX_PRIV, MAILBOX_PRIV_TAM).hex())
    finally:
        sessao.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
