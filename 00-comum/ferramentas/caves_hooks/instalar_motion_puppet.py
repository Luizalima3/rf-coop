#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Cave de motion do puppet na entrada de FUN_800F33F8 (T114b).

Substitui o indice pedido SOMENTE quando o ator e o slot 5 validado da
sessao e a mailbox AUX+0x124 esta valida; fora disso, pass-through com
registradores restaurados. Mailbox (16 B em AUX+0x124, offsets relativos):
  +0x124 motion i32 | +0x128 seq u32 | +0x12C validade (publicada por ultimo)
  +0x130 limite da tabela (contagem) | +0x134 contador de aplicacoes da cave
  +0x138 ultima sequencia aplicada

Uso:
  python instalar_motion_puppet.py --pid <PID> --verify
  python instalar_motion_puppet.py --pid <PID> --apply [--limite 128]
  python instalar_motion_puppet.py --pid <PID> --rollback <backup.json>

Instalar ANTES do primeiro resume (como a cave de conducao): depois do
resume, limpar o cache JIT em Debug -> JIT -> Clear Cache.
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
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "caves_hooks"))

from conexao_segura import conectar  # noqa: E402
from instalar_conducao_puppet import AUX, AUX_TAM, POOL5, validar_puppet  # noqa: E402

ENTRY = 0x800F33F8
VOLTA = ENTRY + 4
CAVE = 0x80800600          # apos AUX+conducao, fora do buffer do painel (EV-32)
CAVE_TAM = 0x200
MB = 0x124                 # offset da mailbox de motion dentro da AUX
MB_TAM = 0x18
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"


class Abortado(RuntimeError):
    pass


def _hi_lo(addr):
    hi = (addr >> 16) & 0xFFFF
    lo = addr & 0xFFFF
    if lo >= 0x8000:
        hi, lo = hi + 1, lo - 0x10000
    return hi, lo


def montar_cave(imm_prologo: int) -> bytes:
    """imm_prologo = campo de deslocamento (16 bits) do stwu original."""
    def W(x):
        return x & 0xFFFFFFFF

    def stwu(a, imm):
        return W(0x94210000 | (a << 16) | (imm & 0xFFFF))

    def stw(rs, off, ra):
        return W(0x90000000 | (rs << 21) | (ra << 16) | (off & 0xFFFF))

    def lwz(rd, off, ra):
        return W(0x80000000 | (rd << 21) | (ra << 16) | (off & 0xFFFF))

    def addi(rd, ra, imm):
        return W(0x38000000 | (rd << 21) | (ra << 16) | (imm & 0xFFFF))

    def lis(rd, imm):
        return W(0x3C000000 | (rd << 21) | (imm & 0xFFFF))

    def mr(rd, rs):
        return W((31 << 26) | (rs << 21) | (rd << 16) | (rs << 11) | (444 << 1))

    def cmpw(ra, rb):
        return W((31 << 26) | (ra << 16) | (rb << 11))

    def cmpwi(ra, imm):
        return W((11 << 26) | (ra << 16) | (imm & 0xFFFF))

    def bcond(bo, bi, off):
        # BI mora nos bits 16+ (CR0: LT=0, GT=1, EQ=2); conferido via Capstone.
        return W((16 << 26) | (bo << 21) | (bi << 16) | (off & 0xFFFC))

    def beq(off):
        return bcond(12, 2, off)

    def bne(off):
        return bcond(4, 2, off)

    def blt(off):
        return bcond(12, 0, off)

    def bge(off):
        return bcond(4, 0, off)

    def b(addr, at):
        return W(0x48000000 | ((addr - at) & 0x03FFFFFC))

    words: list[int] = []

    def emit(w):
        words.append(w)
        return CAVE + 4 * (len(words) - 1)

    def addr():
        return CAVE + 4 * len(words)

    emit(stwu(1, -0x30))
    emit(stw(4, 0x10, 1))
    emit(stw(5, 0x14, 1))
    emit(stw(9, 0x18, 1))
    hi, lo = _hi_lo(POOL5)
    emit(lis(4, hi))
    emit(lwz(4, lo, 4))            # r4 = pool[5] (ator do puppet nesta sessao)
    emit(cmpw(4, 3))
    pos_bne_slot = len(words); emit(0)       # nao e o slot 5 -> pass
    hi, lo = _hi_lo(AUX)
    emit(lis(9, hi))
    emit(addi(9, 9, lo))
    emit(lwz(4, MB + 0x08, 9))     # validade
    emit(cmpwi(4, 1))
    pos_bne_val = len(words); emit(0)
    emit(lwz(5, MB + 0x00, 9))     # motion comandado
    emit(cmpwi(5, 0))
    pos_blt_neg = len(words); emit(0)        # motion < 0 -> pass
    emit(lwz(4, MB + 0x0C, 9))     # limite (contagem da tabela do destino)
    emit(cmpw(5, 4))
    pos_bge_lim = len(words); emit(0)        # motion >= limite -> pass
    emit(mr(4, 5))                 # APLICA: indice pedido = motion da mailbox
    emit(lwz(5, MB + 0x10, 9))     # contador de aplicacoes
    emit(addi(5, 5, 1))
    emit(stw(5, MB + 0x10, 9))
    emit(lwz(5, MB + 0x04, 9))     # ultima sequencia aplicada
    emit(stw(5, MB + 0x14, 9))
    pos_b_aplic = len(words); emit(0)        # -> aplicado (sem restaurar r4)
    pass_addr = addr()
    emit(lwz(4, 0x10, 1))          # pass-through: restaura o indice original
    aplic_addr = addr()
    emit(lwz(5, 0x14, 1))
    emit(lwz(9, 0x18, 1))
    # Liquido do frame = stwu original: cave reservou -0x30, entao o addi
    # final soma (disp_original + 0x30) para o corpo continuar no frame dele.
    disp = imm_prologo - 0x10000 if imm_prologo >= 0x8000 else imm_prologo
    emit(addi(1, 1, disp + 0x30))
    emit(b(VOLTA, addr()))
    words[pos_bne_slot] = bne(pass_addr - (CAVE + 4 * pos_bne_slot))
    words[pos_bne_val] = bne(pass_addr - (CAVE + 4 * pos_bne_val))
    words[pos_blt_neg] = blt(pass_addr - (CAVE + 4 * pos_blt_neg))
    words[pos_bge_lim] = bge(pass_addr - (CAVE + 4 * pos_bge_lim))
    words[pos_b_aplic] = b(aplic_addr, CAVE + 4 * pos_b_aplic)
    dados = b"".join(struct.pack(">I", w) for w in words)
    assert len(dados) <= CAVE_TAM, f"cave de motion excede {CAVE_TAM:#x}"
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    ins = list(md.disasm(dados, CAVE))
    assert ins[0].mnemonic == "stwu", ins[0]
    assert any(i.mnemonic == "blt" for i in ins), [i.mnemonic for i in ins]
    assert any(i.mnemonic == "bge" for i in ins), [i.mnemonic for i in ins]
    assert ins[-1].mnemonic == "b" and ins[-1].op_str == hex(VOLTA), ins[-1]
    return dados


def _branch(origem, destino):
    return 0x48000000 | ((destino - origem) & 0x03FFFFFC)


def u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _backup(d, pid, cave, patch):
    def reg(end, tam):
        dados = bytes(d.read_bytes(end, tam))
        return {"endereco": end, "tamanho": tam, "hex": dados.hex(),
                "sha256": hashlib.sha256(dados).hexdigest()}
    return {"versao": 1, "pid": pid, "estrategia": "motion_slot5",
            "timestamp": datetime.now().isoformat(timespec="seconds"),
            "patch": "0x%08X" % patch,
            "regioes": [reg(ENTRY, 4), reg(CAVE, CAVE_TAM), reg(AUX, AUX_TAM)],
            "cave_hex": cave.hex()}


def _gravar(backup) -> Path:
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("backup_motion_%d_%s.json"
                      % (backup["pid"], datetime.now().strftime("%Y%m%d_%H%M%S")))
    caminho.write_text(json.dumps(backup, indent=2, ensure_ascii=False), encoding="utf-8")
    return caminho


def verificar(d) -> dict:
    atual = u32(d, ENTRY)
    return {"entry_atual": "0x%08X" % atual,
            "branch_para_cave": atual == _branch(ENTRY, CAVE)}


def aplicar(d, pid, limite: int = 128) -> Path:
    if limite <= 0:
        raise Abortado("limite invalido")
    entry_word = u32(d, ENTRY)
    if entry_word & 0xFFFF0000 != 0x94210000:
        raise Abortado("entry nao e stwu r1 esperado: 0x%08X" % entry_word)
    imm = entry_word & 0xFFFF
    cave = montar_cave(imm)
    if any(d.read_bytes(CAVE, CAVE_TAM)) and bytes(d.read_bytes(CAVE, len(cave))) != cave:
        raise Abortado("cave ocupada em 0x%08X" % CAVE)
    _, motivos = validar_puppet(d)
    if motivos:
        raise Abortado("puppet invalido: " + "; ".join(motivos))
    patch = _branch(ENTRY, CAVE)
    backup = _backup(d, pid, cave, patch)
    caminho = _gravar(backup)
    try:
        d.write_bytes(CAVE, cave)
        mb = bytearray(d.read_bytes(AUX + MB, MB_TAM))
        struct.pack_into(">i", mb, 0x00, -1)       # motion ausente ate o driver publicar
        struct.pack_into(">I", mb, 0x04, 0)        # seq
        struct.pack_into(">I", mb, 0x08, 0)        # validade desligada
        struct.pack_into(">I", mb, 0x0C, limite)   # contagem validada da tabela
        struct.pack_into(">I", mb, 0x10, 0)        # contador
        struct.pack_into(">I", mb, 0x14, 0)        # ultima seq aplicada
        d.write_bytes(AUX + MB, bytes(mb))
        d.write_bytes(ENTRY, struct.pack(">I", patch))
        if u32(d, ENTRY) != patch or bytes(d.read_bytes(CAVE, len(cave))) != cave:
            raise Abortado("verificacao pos-escrita falhou")
    except Exception:
        rollback(d, caminho)
        raise
    print("cave de motion instalada; backup:", caminho)
    print("AVISO: se o jogo ja estava rodando, limpe o JIT (Debug -> JIT -> Clear Cache).")
    return caminho


def rollback(d, caminho) -> None:
    backup = json.loads(Path(caminho).read_text(encoding="utf-8"))
    for regiao in backup["regioes"]:
        d.write_bytes(regiao["endereco"], bytes.fromhex(regiao["hex"]))
    if u32(d, ENTRY) != struct.unpack(">I", bytes.fromhex(backup["regioes"][0]["hex"]))[0]:
        raise Abortado("rollback nao conferiu o entry")


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--pid", type=int, required=True)
    g = p.add_mutually_exclusive_group(required=True)
    g.add_argument("--verify", action="store_true")
    g.add_argument("--apply", action="store_true")
    g.add_argument("--rollback", type=Path)
    p.add_argument("--limite", type=int, default=128)
    a = p.parse_args()
    d = conectar(a.pid)
    try:
        if a.verify:
            print(json.dumps(verificar(d), indent=2))
        elif a.apply:
            aplicar(d, a.pid, limite=a.limite)
        else:
            rollback(d, a.rollback)
            print("rollback de motion aplicado:", a.rollback)
    finally:
        d.un_hook()


if __name__ == "__main__":
    main()
