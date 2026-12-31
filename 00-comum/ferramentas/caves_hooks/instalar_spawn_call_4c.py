#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Cave spawn_call_4c: chamada NATIVA FUN_800A4340(slot 5, &pos) ancorada em vtable+0x4C.

POR QUE +0x4C: a cave v8 da T58 ancora em vtable+0x0C (FUN_8013DD20, estado de
interacao/efeito). Em uma cena sem NPCs de vtable 0x80363E80 (so o jogador),
+0x0C NAO e chamado e a mailbox nunca e consumida (observado em 23/12/2026).
A entrada +0x4C (0x80363ECC = FUN_80064B54, avaliacao de esqueleto) foi medida
por frame para todo ator na T58 (482 chamadas em 8 s) e e o ponto usado pela
replicacao de pose.

DESENHO (identico ao v8, so muda o ponto de ancoragem):
  - cave em 0x8040A000 (endereco NOVO; JIT64 cacheia por endereco);
  - mailbox privada em 0x8040A060 (flag + 3 floats);
  - patch de UMA word em DADOS: vtable 0x80363ECC, FUN_80064B54 -> cave;
  - a cave salva r3, checa/limpa a mailbox, chama FUN_800A4340(5,&pos) e faz
    cauda para FUN_80064B54 preservando r3 e LR.

SEGURANCA:
  - conexao por PID EXATO (core/conexao_segura.py);
  - --verify e somente leitura (SessaoLeitura/VM_READ);
  - --apply exige --confirm CHAMADA_NATIVA_4C e --savestate existente;
  - preflight antes da 1a escrita; backup JSON com sha256; verificacao apos
    cada escrita; reversao automatica em falha;
  - --rollback exige a memoria corrente exatamente igual ao escrito.

Uso:
  python instalar_spawn_call_4c.py --pid 22812 --verify
  python instalar_spawn_call_4c.py --pid 22812 --apply --confirm CHAMADA_NATIVA_4C \\
      --savestate <arquivo.sav>
  python instalar_spawn_call_4c.py --pid 22812 --disparar --pos X Y Z --confirm DISPARO
  python instalar_spawn_call_4c.py --pid 22812 --rollback <backup.json>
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
CAVE = 0x8040A000
CAVE_TAM = 0x50
MAILBOX = 0x8040A060
MAILBOX_TAM = 0x10
VTABLE_ENTRY = 0x80363ECC          # vtable 0x80363E80 + 0x4C
FUN_ORIGINAL = 0x80064B54          # FUN_80064B54 (avaliacao de esqueleto)
FUN_800A4340 = 0x800A4340
POOL = 0x804863D8
ESTADO_BLOCO = 0x804866E4
ESTADO_STRIDE = 0x34
ESTADO_OFF = 0x18
ATOR_VIVO = 0x260
SLOT = 5
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"
VERSAO_BACKUP = 1


class Abortado(RuntimeError):
    pass


def u32(d, a: int) -> int:
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def decodificar_branch(word: int, origem: int) -> tuple[str, int]:
    if (word >> 26) != 18:
        raise ValueError("0x%08X nao e branch relativo" % word)
    disp = word & 0x03FFFFFC
    if disp & 0x02000000:
        disp -= 0x04000000
    return ("bl" if word & 1 else "b"), (origem + disp) & 0xFFFFFFFF


def gerar_cave() -> bytes:
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    asm = f"""
    mflr 0
    stwu 1, -32(1)
    stw 0, 36(1)
    stw 3, 20(1)
    lis 9, {MAILBOX >> 16}
    ori 9, 9, {MAILBOX & 0xFFFF}
    lwz 10, 0(9)
    cmpwi 10, 0
    beq fim
    li 10, 0
    stw 10, 0(9)
    li 3, {SLOT}
    addi 4, 9, 4
    bl {FUN_800A4340}
    fim:
    lwz 3, 20(1)
    lwz 0, 36(1)
    mtlr 0
    addi 1, 1, 32
    b {FUN_ORIGINAL}
    """
    enc, _ = ks.asm(asm, CAVE)
    dados = bytes(enc)
    if len(dados) > CAVE_TAM:
        raise Abortado("cave maior que a regiao de backup")
    return dados


def verificar_cave(dados: bytes) -> dict:
    palavras = list(struct.unpack(">%dI" % (len(dados) // 4), dados))
    bls = []
    for i, w in enumerate(palavras):
        if (w >> 26) == 18 and (w & 1):
            forma, destino = decodificar_branch(w, CAVE + i * 4)
            bls.append((CAVE + i * 4, destino))
    if [b[1] for b in bls] != [FUN_800A4340]:
        raise Abortado("cave nao tem exatamente um bl para FUN_800A4340: %r" % bls)
    forma, destino = decodificar_branch(palavras[-1], CAVE + (len(palavras) - 1) * 4)
    if forma != "b" or destino != FUN_ORIGINAL:
        raise Abortado("ultima instrucao da cave nao e 'b FUN_80064B54'")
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


def preflight(d, cave: bytes) -> dict:
    info = {"cave": verificar_cave(cave)}
    entrada = u32(d, VTABLE_ENTRY)
    if entrada != FUN_ORIGINAL:
        raise Abortado("vtable+0x4C = 0x%08X (esperado 0x%08X FUN_80064B54) - "
                       "outra sessao alterou a vtable?" % (entrada, FUN_ORIGINAL))
    info["vtable_4C"] = "0x%08X" % entrada
    if any(d.read_bytes(CAVE, CAVE_TAM)):
        raise Abortado("cave 0x%08X nao esta zerada" % CAVE)
    if any(d.read_bytes(MAILBOX, MAILBOX_TAM)):
        raise Abortado("mailbox 0x%08X nao esta zerada" % MAILBOX)
    info["cave_zerada"] = info["mailbox_zerada"] = True
    s5 = _slot5_livre(d)
    info["slot5"] = s5
    if not s5["livre"]:
        raise Abortado("slot 5 ocupado: %r" % s5)
    return info


def _regiao(d, endereco: int, tamanho: int) -> dict:
    dados = bytes(d.read_bytes(endereco, tamanho))
    return {"endereco": endereco, "tamanho": tamanho, "hex": dados.hex(),
            "sha256": hashlib.sha256(dados).hexdigest()}


def _gravar_backup(backup: dict) -> Path:
    EVID.mkdir(parents=True, exist_ok=True)
    stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
    caminho = EVID / ("backup_spawn_call_4c_%d_%s.json" % (backup["pid"], stamp))
    caminho.write_text(json.dumps(backup, indent=2, ensure_ascii=False), encoding="utf-8")
    return caminho


def _regiao_do_backup(backup: dict, endereco: int) -> dict:
    for r in backup["regioes"]:
        if r["endereco"] == endereco:
            return r
    raise Abortado("backup sem a regiao 0x%08X" % endereco)


def aplicar(d, pid: int, cave: bytes, savestate: Path, *, pausar=None) -> Path:
    preflight(d, cave)
    if not validar_instancia(d, pid)["avancando"]:
        raise Abortado("frame nao avanca em 1 s (dolphin pausado?)")
    if pausar is not None:
        pausar()
        preflight(d, cave)
    backup = {"versao": VERSAO_BACKUP, "pid": pid,
              "timestamp": datetime.now().isoformat(timespec="seconds"),
              "savestate": {"caminho": str(savestate),
                            "tamanho": savestate.stat().st_size,
                            "sha256": hashlib.sha256(savestate.read_bytes()).hexdigest()},
              "escrito": {"cave": cave.hex(), "vtable_4C": "0x%08X" % CAVE},
              "regioes": [_regiao(d, CAVE, CAVE_TAM),
                          _regiao(d, MAILBOX, MAILBOX_TAM),
                          _regiao(d, VTABLE_ENTRY, 4)]}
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
    print("vtable 0x%08X: 0x%08X -> 0x%08X" % (VTABLE_ENTRY, FUN_ORIGINAL, CAVE))
    print("backup:", caminho)
    return caminho


def reverter(d, backup: dict) -> None:
    cave = bytes.fromhex(backup["escrito"]["cave"])
    if bytes(d.read_bytes(CAVE, CAVE_TAM))[:len(cave)] != cave:
        raise Abortado("conflito: cave 0x%08X difere do que foi escrito; "
                       "backup preservado, nada restaurado" % CAVE)
    if u32(d, VTABLE_ENTRY) != CAVE:
        raise Abortado("conflito: vtable+0x4C = 0x%08X (esperado 0x%08X); "
                       "backup preservado, nada restaurado"
                       % (u32(d, VTABLE_ENTRY), CAVE))
    for endereco in (CAVE, MAILBOX, VTABLE_ENTRY):
        r = _regiao_do_backup(backup, endereco)
        dados = bytes.fromhex(r["hex"])
        if hashlib.sha256(dados).hexdigest() != r["sha256"]:
            raise Abortado("backup corrompido na regiao 0x%08X" % endereco)
        d.write_bytes(endereco, dados)
    if (bytes(d.read_bytes(CAVE, CAVE_TAM)) !=
            bytes.fromhex(_regiao_do_backup(backup, CAVE)["hex"]) or
            u32(d, VTABLE_ENTRY) != FUN_ORIGINAL):
        raise Abortado("reversao NAO confirmada por releitura")
    print("reversao confirmada: cave zerada e vtable+0x4C = 0x%08X" % FUN_ORIGINAL)


def disparar(d, pos: tuple[float, float, float]) -> None:
    if u32(d, VTABLE_ENTRY) != CAVE:
        raise Abortado("cave 4c nao esta instalada (vtable+0x4C = 0x%08X)"
                       % u32(d, VTABLE_ENTRY))
    if u32(d, MAILBOX) != 0:
        raise Abortado("mailbox com flag pendente (0x%08X)" % u32(d, MAILBOX))
    dados = struct.pack(">Ifff", 1, *pos)
    d.write_bytes(MAILBOX, dados)
    if bytes(d.read_bytes(MAILBOX, len(dados))) != dados:
        raise Abortado("mailbox nao persistiu")
    print("disparo escrito em 0x%08X: %s" % (MAILBOX, dados.hex()))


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
    p.add_argument("--disparar", action="store_true")
    p.add_argument("--pos", nargs=3, type=float, metavar=("X", "Y", "Z"))
    p.add_argument("--confirm", choices=("CHAMADA_NATIVA_4C", "DISPARO"))
    a = p.parse_args(argv)

    cave = gerar_cave()

    if a.apply:
        if a.confirm != "CHAMADA_NATIVA_4C":
            print("ERRO: --apply exige --confirm CHAMADA_NATIVA_4C")
            return 2
        if not a.savestate or not a.savestate.is_file():
            print("ERRO: --apply exige --savestate EXISTENTE")
            return 2
        d = conectar(a.pid)
        try:
            aplicar(d, a.pid, cave, a.savestate)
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

    if a.disparar:
        if a.confirm != "DISPARO" or not a.pos:
            print("ERRO: --disparar exige --pos X Y Z e --confirm DISPARO")
            return 2
        d = conectar(a.pid)
        try:
            disparar(d, tuple(a.pos))
        except Abortado as exc:
            print("ABORTADO:", exc)
            return 1
        return 0

    sessao = SessaoLeitura(pid=a.pid)
    try:
        info = preflight(_LeituraSomente(sessao), cave)
    except Abortado as exc:
        print("preflight DIVERGE:", exc)
        return 1
    finally:
        sessao.fechar()
    print("preflight OK (somente leitura)")
    for chave, valor in info.items():
        print("  %-13s %s" % (chave, valor))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
