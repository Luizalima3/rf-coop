#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Conducao continua do puppet pela cave de entrada de FUN_800625B8 (T92).

A cada chamada do integrador com o ator == pool[5]:
  1. sincroniza o auxiliar (posicao/yaw do puppet);
  2. chama FUN_80068044 SOMENTE sobre o auxiliar, com o vetor em AUX+0x100;
  3. grava delta = candidata - posicao em puppet+0x90;
  4. retorna ao corpo original (que consome o delta com colisao).
Outros atores: a cave so desvia e volta (registradores restaurados).

Uso:
  python instalar_conducao_puppet.py --pid 10832 --verify
  python instalar_conducao_puppet.py --pid 10832 --apply
  python instalar_conducao_puppet.py --pid 10832 --rollback <backup.json>

LEMBRETE: apos --apply, limpar a icache do JIT (Debug -> JIT -> Clear Cache).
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

from conexao_segura import conectar  # noqa: E402

POOL5 = 0x804863EC
ENTRY = 0x800625B8
ENTRY_ORIG = 0x9421FFA0          # stwu r1, -96(r1)
VOLTA = 0x800625BC
CALC = 0x80068044
CAVE = 0x80800400  # arena fora do buffer do painel do menu (EV-32)
CAVE_TAM = 0x200
AUX = 0x80800000
AUX_TAM = 0x300
VT_PC00N = 0x80363E80
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"


class Abortado(RuntimeError):
    pass


def montar_cave() -> bytes:
    return _montar(None)[0]


def montar_exterior(npc, raiz):
    """Só modo delta. Reutiliza o bloco de cálculo inativo e AUX+4 como contador."""
    return _montar((npc, raiz))


def _montar(exterior):
    """Monta a cave com encoder manual (o Keystone/PPC daqui quebra em FP).

    Toda palavra e conferida por desmontagem Capstone antes de retornar.
    """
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

    def li(rd, imm):
        return W(0x38000000 | (rd << 21) | (imm & 0xFFFF))

    def beq(off):
        return W((16 << 26) | (12 << 21) | (2 << 16) | (off & 0xFFFC))

    def bne(off):
        return W((16 << 26) | (4 << 21) | (2 << 16) | (off & 0xFFFC))

    def bl(addr, at):
        return W(0x48000001 | ((addr - at) & 0x03FFFFFC))

    def b(addr, at):
        return W(0x48000000 | ((addr - at) & 0x03FFFFFC))

    def lfs(fr, off, ra):
        return W((48 << 26) | (fr << 21) | (ra << 16) | (off & 0xFFFF))

    def stfs(fr, off, ra):
        return W((52 << 26) | (fr << 21) | (ra << 16) | (off & 0xFFFF))

    def stfd(fr, off, ra):
        return W((54 << 26) | (fr << 21) | (ra << 16) | (off & 0xFFFF))

    def lfd(fr, off, ra):
        return W((50 << 26) | (fr << 21) | (ra << 16) | (off & 0xFFFF))

    def fsubs(fd, fa, fb):
        return W((59 << 26) | (fd << 21) | (fa << 16) | (fb << 11) | (20 << 1))

    def mflr(rd):
        return W(0x7C0802A6 | (rd << 21))

    def mtlr(rs):
        return W(0x7C0803A6 | (rs << 21))

    words: list[int] = []

    def emit(w):
        words.append(w)
        return CAVE + 4 * (len(words) - 1)

    emit(stwu(1, -0x120))
    emit(mflr(0))
    emit(stw(0, 0x124, 1))
    for i in range(10):            # r3..r12 em 0x10..
        emit(stw(3 + i, 0x10 + 4 * i, 1))
    for i in range(14):            # f0..f13
        emit(stfd(i, 0x40 + 8 * i, 1))
    # lwz incorpora o deslocamento com sinal e economiza uma palavra.
    emit(lis(4, (POOL5 + 0x8000) >> 16))
    emit(lwz(4, POOL5 & 0xFFFF, 4))
    emit(cmpw(4, 3))
    pos_bne = len(words)
    emit(0)                        # bne fim (preenchido abaixo)
    hi = (AUX >> 16) & 0xFFFF
    lo = AUX & 0xFFFF
    if lo >= 0x8000:
        hi, lo = hi + 1, lo - 0x10000
    emit(lis(9, hi))
    emit(addi(9, 9, lo))
    emit(lwz(4, 0x10C, 9))
    emit(cmpwi(4, 1))
    pos_beq_modo = len(words)
    emit(0)                        # beq delta (preenchido abaixo)
    inicio_calc = len(words)
    for off_p, off_a in ((0x84, 4), (0x88, 8), (0x8C, 0xC)):
        emit(lfs(0, off_p, 3))
        emit(stfs(0, off_a, 9))
    emit(lfs(0, 0x14, 3))
    emit(stfs(0, 0x14, 9))
    emit(mr(3, 9))
    emit(addi(4, 9, 0x100))
    emit(addi(5, 9, 0x110))
    emit(addi(6, 9, 0x11C))
    emit(addi(7, 9, 0x120))
    emit(bl(CALC, CAVE + 4 * len(words)))
    hi = (AUX >> 16) & 0xFFFF
    lo = AUX & 0xFFFF
    if lo >= 0x8000:
        hi, lo = hi + 1, lo - 0x10000
    emit(lis(9, hi))
    emit(addi(9, 9, lo))
    emit(lwz(3, 0x10, 1))
    for comp, offp in enumerate((0x84, 0x88, 0x8C)):
        emit(lfs(0, 0x110 + 4 * comp, 9))
        emit(lfs(1, offp, 3))
        emit(fsubs(0, 0, 1))
        emit(stfs(0, 0x90 + 4 * comp, 3))
    pos_b_fim = len(words)
    emit(0)                        # b fim (preenchido abaixo)
    delta_addr = CAVE + 4 * len(words)
    words[pos_beq_modo] = beq(delta_addr - (CAVE + 4 * pos_beq_modo))
    emit(lwz(4, 0x110, 9))
    emit(cmpwi(4, 0))
    pos_beq_valid = len(words)
    emit(0)                        # beq fim se invalido (preenchido abaixo)
    emit(lwz(4, 0x114, 9))         # sequencia publicada pelo endpoint
    emit(lwz(5, 0x118, 9))         # flag: ja consumimos alguma sequencia?
    emit(cmpwi(5, 0))
    pos_beq_primeira = len(words)
    emit(0)                        # primeira sequencia -> aplicar
    emit(lwz(5, 0x11C, 9))         # ultima sequencia consumida pelo integrador
    emit(cmpw(4, 5))
    pos_beq_duplicada = len(words)
    emit(0)                        # sequencia repetida -> nao reaplicar delta
    aplica_addr = CAVE + 4 * len(words)
    # Snapshot privado do vetor; valida novamente seq+validade antes de tocar no ator.
    for comp in range(3):
        emit(lfs(0, 0x100 + 4 * comp, 9))
        emit(stfs(0, 0xD0 + 4 * comp, 1))
    emit(lwz(5, 0x114, 9))
    emit(cmpw(4, 5))
    pos_bne_seq_snapshot = len(words)
    emit(0)                        # aborta se a mailbox mudou durante o snapshot
    emit(lwz(5, 0x110, 9))
    emit(cmpwi(5, 1))
    pos_bne_valid_snapshot = len(words)
    emit(0)                        # aborta se expirou durante o snapshot
    for comp in range(3):
        emit(lfs(0, 0xD0 + 4 * comp, 1))
        emit(stfs(0, 0x90 + 4 * comp, 3))
    emit(stw(4, 0x11C, 9))         # marcar a sequencia depois dos stores
    emit(li(5, 1))
    emit(stw(5, 0x118, 9))
    emit(lwz(5, 0x120, 9))         # contador observavel de deltas consumidos
    emit(addi(5, 5, 1))
    emit(stw(5, 0x120, 9))
    fim_addr = CAVE + 4 * len(words)
    words[pos_bne] = bne(fim_addr - (CAVE + 4 * pos_bne))
    words[pos_b_fim] = b(fim_addr, CAVE + 4 * pos_b_fim)
    words[pos_beq_valid] = beq(fim_addr - (CAVE + 4 * pos_beq_valid))
    words[pos_beq_primeira] = beq(aplica_addr - (CAVE + 4 * pos_beq_primeira))
    words[pos_beq_duplicada] = beq(fim_addr - (CAVE + 4 * pos_beq_duplicada))
    words[pos_bne_seq_snapshot] = bne(fim_addr - (CAVE + 4 * pos_bne_seq_snapshot))
    words[pos_bne_valid_snapshot] = bne(fim_addr - (CAVE + 4 * pos_bne_valid_snapshot))
    for i in range(14):
        emit(lfd(i, 0x40 + 8 * i, 1))
    for i in range(10):
        emit(lwz(3 + i, 0x10 + 4 * i, 1))
    emit(lwz(0, 0x124, 1))
    emit(mtlr(0))
    emit(addi(1, 1, 0xC0))  # liquido -0x60: simula o stwu original pulado
    emit(b(VOLTA, CAVE + 4 * len(words)))
    destino = None
    if exterior:
        npc, raiz = exterior
        # O caminho não delta sai sem executar este bloco. Só a chamada
        # externa entra no filtro. r0, r11 e CR0 são voláteis na chamada.
        words[inicio_calc] = b(fim_addr, CAVE + 4*inicio_calc)
        destino = CAVE + 4*(inicio_calc+1)
        def constante(reg, valor):
            return [lis(reg, (valor+0x8000) >> 16), addi(reg, reg, valor)]
        filtro = [*constante(11, npc), cmpw(3, 11), None,
                  lis(11, (POOL5+0x8000) >> 16), lwz(0, POOL5, 11), cmpw(3, 0), None,
                  *constante(11, raiz), lwz(0, 0x70, 3), cmpw(0, 11), None,
                  lis(11, hi), lwz(0, 0x10C, 11), cmpwi(0, 1), None,
                  # +110 zera entre publicações. +118 fica ativo do primeiro
                  # consumo até o desarme pausado, mesmo durante contato.
                  lwz(0, 0x118, 11), cmpwi(0, 1), None,
                  lwz(0, 4, 11), 0x30000001,  # addic r0,r0,1
                  stw(0, 4, 11), 0x4E800020, 0x4E800420]  # blr / bctr
        assert lo == 0 and inicio_calc+1+len(filtro) <= pos_b_fim
        for i, op in enumerate(filtro):
            words[inicio_calc+1+i] = bne(4*(len(filtro)-1-i)) if op is None else op
    dados = b"".join(struct.pack(">I", w) for w in words)
    validar_tamanho(dados)
    # autoconferencia obrigatoria
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    ins = list(md.disasm(dados, CAVE))
    assert ins[0].mnemonic == "stwu", ins[0]
    assert ins[1].mnemonic == "mflr", ins[1]
    assert not any(i.mnemonic == "or" for i in ins), "mr quebrado"
    assert ins[1].mnemonic == "mflr", ins[1]
    assert not any(i.mnemonic == "or" for i in ins), "mr quebrado"
    assert exterior or any(i.mnemonic == "bl" and i.op_str == hex(CALC) for i in ins),         [i.op_str for i in ins if i.mnemonic == "bl"]
    assert ins[-1].mnemonic == "b" and ins[-1].op_str == hex(VOLTA), ins[-1]
    return dados, destino


def _branch(origem, destino, link=False):
    return 0x48000000 | (1 if link else 0) | ((destino - origem) & 0x03FFFFFC)


def u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _backup(d, pid, cave, patch):
    def reg(end, tam):
        dados = bytes(d.read_bytes(end, tam))
        return {"endereco": end, "tamanho": tam, "hex": dados.hex(),
                "sha256": hashlib.sha256(dados).hexdigest()}

    return {"versao": 1, "pid": pid, "estrategia": "conducao_aux",
            "timestamp": datetime.now().isoformat(timespec="seconds"),
            "patch": "0x%08X" % patch,
            "regioes": [reg(ENTRY, 4), reg(CAVE, CAVE_TAM), reg(AUX, AUX_TAM)],
            "cave_hex": cave.hex()}


def _gravar(backup) -> Path:
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("backup_conducao_%d_%s.json"
                      % (backup["pid"], datetime.now().strftime("%Y%m%d_%H%M%S")))
    caminho.write_text(json.dumps(backup, indent=2, ensure_ascii=False), encoding="utf-8")
    return caminho


def verificar(d) -> dict:
    atual = u32(d, ENTRY)
    return {"entry_atual": "0x%08X" % atual,
            "entry_original": atual == ENTRY_ORIG,
            "patch_esperado": "0x%08X" % _branch(ENTRY, CAVE),
            "instalada": atual == _branch(ENTRY, CAVE)}


def validar_puppet(d) -> tuple[int, list[str]]:
    """Identidade completa do puppet (T93): ponteiro, vtable, classe, raiz,
    vivo, estado do bloco e ids. Lista vazia = apto."""
    p5 = u32(d, POOL5)
    if not p5:
        return 0, ["slot 5 sem ponteiro"]
    m: list[str] = []
    if u32(d, p5) != VT_PC00N:
        m.append("vtable 0x%08X != PC00N 0x%08X" % (u32(d, p5), VT_PC00N))
    if u32(d, p5 + 0x260) != 1:
        m.append("puppet nao vivo (+0x260=%r)" % (u32(d, p5 + 0x260),))
    if not u32(d, p5 + 0x70):
        m.append("sem raiz visual")
    if u32(d, p5 + 0xAC) != 0x1B:
        m.append("classe 0x%X != 0x1B" % u32(d, p5 + 0xAC))
    estado = u32(d, 0x804866E4 + 5 * 0x34 + 0x18)
    if estado != 2:
        m.append("estado do bloco %r != 2" % (estado,))
    ids = (u32(d, p5 + 0xA4), u32(d, p5 + 0xA8), u32(d, p5 + 0xFC))
    if ids != (0, 0, 2):
        m.append("ids %r != (0, 0, 2)" % (ids,))
    return p5, m


def validar_tamanho(cave):
    if not cave or len(cave) % 4 or len(cave) > CAVE_TAM or (CAVE < AUX + AUX_TAM and AUX < CAVE + len(cave)):
        raise Abortado("tamanho de cave invalido ou sobreposicao com AUX")


def aplicar(d, pid, cave, modo: str = "calc", vec=(0.0, 0.0, 1.0)) -> Path:
    validar_tamanho(cave)
    if u32(d, ENTRY) != ENTRY_ORIG:
        raise Abortado("entry 0x%08X alterado: 0x%08X" % (ENTRY, u32(d, ENTRY)))
    if any(d.read_bytes(CAVE, CAVE_TAM)) and bytes(d.read_bytes(CAVE, len(cave))) != cave:
        raise Abortado("cave ocupada em 0x%08X" % CAVE)
    p5, motivos = validar_puppet(d)
    if motivos:
        raise Abortado("puppet invalido: " + "; ".join(motivos))
    if modo == "delta" and AUX_TAM < 0x124:
        raise Abortado("AUX_TAM nao cobre estado/contador do modo delta")
    aux = bytearray(AUX_TAM)
    struct.pack_into(">I", aux, 0x00, VT_PC00N)
    struct.pack_into(">fff", aux, 0x100, float(vec[0]), float(vec[1]), float(vec[2]))
    struct.pack_into(">I", aux, 0x10C, 1 if modo == "delta" else 0)
    struct.pack_into(">I", aux, 0x110, 0)  # invalido ate a primeira publicacao atomica
    struct.pack_into(">I", aux, 0x114, 0)  # sequencia publicada
    struct.pack_into(">I", aux, 0x118, 0)  # ainda nao ha sequencia consumida
    struct.pack_into(">I", aux, 0x11C, 0)  # ultima sequencia consumida
    struct.pack_into(">I", aux, 0x120, 0)  # contador de deltas consumidos pela cave
    patch = _branch(ENTRY, CAVE)
    backup = _backup(d, pid, cave, patch)
    caminho = _gravar(backup)
    try:
        d.write_bytes(AUX, bytes(aux))
        d.write_bytes(CAVE, cave)
        d.write_bytes(ENTRY, struct.pack(">I", patch))
        if u32(d, ENTRY) != patch:
            raise Abortado("patch nao persistiu")
        if bytes(d.read_bytes(CAVE, len(cave))) != cave:
            raise Abortado("cave nao integro apos escrita")
        if bytes(d.read_bytes(AUX, AUX_TAM)) != bytes(aux):
            raise Abortado("auxiliar nao integro apos escrita")
    except Exception:
        for r in backup["regioes"]:
            d.write_bytes(r["endereco"], bytes.fromhex(r["hex"]))
        raise
    print("cave instalada em 0x%08X; entry 0x%08X -> 0x%08X" % (CAVE, ENTRY, patch))
    print("backup:", caminho)
    print("LEMBRETE: Debug -> JIT -> Clear Cache para ativar")
    return caminho


def reverter(d, backup) -> None:
    if u32(d, ENTRY) != int(backup["patch"], 16):
        raise Abortado("conflito: entry difere do patch")
    for r in backup["regioes"]:
        dados = bytes.fromhex(r["hex"])
        if hashlib.sha256(dados).hexdigest() != r["sha256"]:
            raise Abortado("backup corrompido em 0x%08X" % r["endereco"])
        d.write_bytes(r["endereco"], dados)
    if u32(d, ENTRY) != ENTRY_ORIG:
        raise Abortado("reversao NAO confirmada")
    print("reversao confirmada: entry original restaurada")


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    g = p.add_mutually_exclusive_group(required=True)
    g.add_argument("--verify", action="store_true")
    g.add_argument("--apply", action="store_true")
    g.add_argument("--rollback", type=Path)
    p.add_argument("--modo", choices=("calc", "delta"), default="calc")
    p.add_argument("--vec", type=float, nargs=3, metavar=("X", "Y", "Z"),
                   default=(0.0, 0.0, 1.0))
    a = p.parse_args(argv)
    cave = montar_cave()
    d = conectar(a.pid)
    try:
        if a.apply:
            caminho = aplicar(d, a.pid, cave, modo=a.modo, vec=tuple(a.vec))
            print("aplicado:", caminho)
        elif a.rollback:
            backup = json.loads(a.rollback.read_text(encoding="utf-8"))
            if backup.get("pid") != a.pid:
                print("AVISO: backup de outro boot (PID %r); entry/hash conferidos na reversao" % backup.get("pid"))
            reverter(d, backup)
        else:
            print(json.dumps(verificar(d), indent=1))
    except Abortado as exc:
        print("ABORTADO:", exc)
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
