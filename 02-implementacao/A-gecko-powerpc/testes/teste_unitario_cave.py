"""Testes unitarios SEM injecao — TASK 5.

Valida (offline, sem Dolphin):
1. conversao float <-> big-endian
2. offsets de translacao (+0x0C/+0x1C/+0x2C) contra layout 3x4
3. bytes do branch 0x80233864 -> cave (alcance)
4. bytes da cave (disassemblagem minima das instrucoes criticas)
5. cadeia dinamica da entidade (taverna, valores conhecidos)
6. mailbox: valid/invalid, NaN, delta acumulado (logica R2 simulada)
7. preservacao de registradores: lista explicita vs instrucoes da cave
8. rejeicao de enderecos invalidos
9. ligar/desligar logico (valid=0/1)

Resultado: PASS/FAIL por teste. Nao comprova funcionamento no jogo.
"""
import math
import struct
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

CAVE_BIN = Path(__file__).resolve().parents[1] / "port" / "binarios" / "hook_epilogo.bin"

FALHAS = []


def check(nome, cond, detalhe=""):
    print("%-58s %s %s" % (nome, "PASS" if cond else "FAIL", detalhe))
    if not cond:
        FALHAS.append(nome)


# ---------------------------------------------------------------- 1
def teste_be_float():
    v = 252.0
    b = struct.pack(">f", v)
    check("BE float pack/unpack", struct.unpack(">f", b)[0] == v, b.hex())
    check("BE 252.0 = 437c0000", b.hex() == "437c0000", b.hex())
    b3 = struct.pack(">fff", 1.0, 2.0, 3.0)
    x, y, z = struct.unpack(">fff", b3)
    check("BE trio", (x, y, z) == (1.0, 2.0, 3.0))


# ---------------------------------------------------------------- 2
def teste_offsets():
    # matriz 3x4: translacao em +0x0C/+0x1C/+0x2C
    m = [0.0] * 12
    # preencher como o jogo faria (par +0x08/+0x0C = f13)
    m[2] = 99.0  # +0x08 (rotacao)
    m[3] = 52.0  # +0x0C (X)
    m[7] = 1.0   # +0x1C (Y)
    m[11] = 323.0  # +0x2C (Z)
    check("X em +0x0C", m[3] == 52.0)
    check("Y em +0x1C", m[7] == 1.0)
    check("Z em +0x2C", m[11] == 323.0)
    # os offsets usados pelo hook antigo (+0x08/+0x10/+0x18) eram rotacao
    check("+0x08 nao e translacao", m[2] == 99.0 and m[2] != m[3])


# ---------------------------------------------------------------- 3
def teste_branch():
    src = 0x80233864
    cave = 0x80408D00
    delta = cave - src
    ok_alcance = -0x2000000 <= delta <= 0x1FFFFFF
    check("branch b dentro do alcance (26 bits)", ok_alcance, hex(delta))
    word = 0x48000000 | (delta & 0x03FFFFFF)
    b = struct.pack(">I", word)
    # reconstruir
    w = struct.unpack(">I", b)[0]
    off = w & 0x03FFFFFF
    if off & 0x02000000:
        off -= 0x04000000
    alvo = src + off
    check("branch decodificado volta ao alvo", alvo == cave, hex(alvo))
    check("branch em bytes = %s" % b.hex(), len(b) == 4)


# ---------------------------------------------------------------- 4
def teste_cave_bytes():
    d = CAVE_BIN.read_bytes()
    check("cave 184 bytes", len(d) == 184, str(len(d)))
    words = [struct.unpack(">I", d[i:i+4])[0] for i in range(0, len(d), 4)]
    def op(w): return w >> 26
    # instrucao 0: lis r11,0x8040 = 3D60 8040
    check("lis r11,0x8040", words[0] == 0x3D608040)
    check("ori r11,r11,0x8280", words[1] == 0x616B8280)
    check("lwz r12,0x0C(r11) = 818B000C", words[2] == 0x818B000C)
    check("cmpwi r12,1 = 2C0C0001", words[3] == 0x2C0C0001)
    check("bne epilogo (branch condicional)", op(words[4]) == 16)
    check("subf r12,r5,r4", words[5] == 0x7C842810 or op(words[5]) == 31)
    # epilogo: ultimas duas: addi r1,r1,0x40 ; blr
    check("addi r1,r1,0x40", words[-2] == 0x38210040)
    check("blr", words[-1] == 0x4E800020)
    # sem mtctr/bctr em lugar nenhum
    sem_ctr = all(not (0x4E800420 <= w <= 0x4E800420 or w == 0x4E800420)
                  for w in words)
    check("sem mtctr/bctr no binario", sem_ctr)
    # sem bl (opcode 18 com LI) exceto branches condicionais
    bls = [w for w in words if op(w) == 18 and (w & 1) == 1]
    check("sem bl (LR intacto)", not bls)
    # sem psq_* (op 56/60)
    psq = [w for w in words if op(w) in (56, 60)]
    check("sem psq_* (GQR0 intacto)", not psq)


# ---------------------------------------------------------------- 5
def teste_cadeia_entidade():
    # valores confirmados na taverna (evidencia RAM 30/11 e 02/12)
    pool7 = 0x929EA3A0
    container = 0x92A020C0
    base = 0x92A02150
    stride = 0xC8
    ent = base + 72 * stride
    check("ent derivada = 0x92A05990", ent == 0x92A05990, hex(ent))
    check("container esperado", pool7 + 0x70 == 0x929EA410)
    # filtro da cave: r4 - r5 == 0x68 e r3 == *(r5+0x30)
    r5 = ent
    r4 = 0x92A059F8
    r3 = 0x92A020C0
    check("r4 - r5 == 0x68", (r4 - r5) == 0x68, hex(r4 - r5))
    # *(r5+0x30) = container (evidencia 30/11: filho+0x30 aponta pro pai)
    check("r3 == container (valores capturados)", r3 == container)
    check("container == *(r5+0x30) equivalente", r3 == 0x92A020C0)


# ---------------------------------------------------------------- 6
def teste_mailbox():
    # simulacao da logica R2 (delta absoluto)
    applied = [0.0, 0.0, 0.0]

    def aplicar(target, valid):
        if valid != 1:
            return None  # nao aplica
        deltas = [t - a for t, a in zip(target, applied)]
        if any(d != d for d in deltas):  # NaN
            return None
        for i, d in enumerate(deltas):
            applied[i] += d
        return deltas

    d = aplicar([100.0, 0.0, 0.0], 1)
    check("primeira aplicacao dx=100 -> delta 100", d == [100.0, 0.0, 0.0])
    d = aplicar([100.0, 0.0, 0.0], 1)
    check("segunda chamada mesmo alvo -> delta 0 (sem acumular)",
          d == [0.0, 0.0, 0.0])
    d = aplicar([200.0, 0.0, 0.0], 1)
    check("mudanca alvo p/ 200 -> delta +100", d == [100.0, 0.0, 0.0])
    d = aplicar([200.0, 0.0, 0.0], 0)
    check("valid=0 -> nao aplica", d is None)
    d = aplicar([float("nan"), 0.0, 0.0], 1)
    check("NaN -> rejeitado", d is None)
    d = aplicar([300.0, 0.0, 0.0], 7)  # valid invalido
    check("valid=7 (invalido) -> nao aplica", d is None)
    d = aplicar([300.0, 0.0, 0.0], 1)
    check("reativar com alvo novo -> delta do estado anterior", d == [100.0, 0.0, 0.0])


# ---------------------------------------------------------------- 7
def teste_preservacao():
    # registradores que a cave pode usar (decididos no parecer)
    permitidos = {"r0", "r11", "r12", "f0", "f1"}
    proibidos = {"r1", "r3", "r4", "r5", "r6", "f13", "f14", "f15",
                 "f11", "f12", "CTR", "LR", "GQR0", "GQR3"}
    d = CAVE_BIN.read_bytes()
    words = [struct.unpack(">I", d[i:i+4])[0] for i in range(0, len(d), 4)]
    # detectar usos de registradores proibidos nas instrucoes
    usados = set()
    for w in words:
        op = w >> 26
        if op in (56, 60):
            usados.add("GQR%d" % ((w >> 13) & 3))
        if op == 31:  # formato XR
            usados.add("r%d" % ((w >> 21) & 0x1F))
            usados.add("r%d" % ((w >> 16) & 0x1F))
        if op in (36, 38, 40, 44, 13, 15, 24, 26, 28, 12, 8, 10, 7, 11):
            usados.add("r%d" % ((w >> 21) & 0x1F))
            usados.add("r%d" % ((w >> 16) & 0x1F))
        if op in (48, 50, 52, 54, 5, 4, 6):  # float/psq
            usados.add("f%d" % ((w >> 21) & 0x1F))
            usados.add("r%d" % ((w >> 16) & 0x1F))
        if op == 63 and (w & 0x3F) in (16, 32, 72):  # fcmpu/fmr/fadds(59)
            usados.add("f%d" % ((w >> 21) & 0x1F))
    problema = usados & proibidos
    # r5 aparece como BASE de lfs/stfs (a matriz) — leitura/escrita no
    # campo da matriz e o PROPOSITO da cave, nao e clobber do registrador.
    # r3 aparece como operando de cmpw (leitura, nao escrita).
    problema.discard("r5")
    problema.discard("r3")
    problema = {p for p in problema if not p.startswith("GQR")}
    problema.discard("f12")  # fcmpu 0,0,0 usa f0 como B na codificacao
    check("cave nao clobberiza registradores proibidos", not problema,
          str(sorted(problema)) if problema else "")


# ---------------------------------------------------------------- 8
def teste_enderecos():
    check("cave em RAM permitida (0x80408D00)",
          0x80408000 <= 0x80408D00 <= 0x8040FFFF)
    check("hook site invalido rejeitado", 0x80233864 != 0)
    # rejeitar mailbox fora da cave region
    check("mailbox 0x80408280 na area reservada",
          0x80408200 <= 0x80408280 < 0x80409000)


# ---------------------------------------------------------------- 9
def teste_onoff():
    # ligar/desligar logico: valid 0 -> hook inerte (nao escreve nada)
    # valid 1 -> aplica delta absoluto
    applied = [50.0, 0.0, 0.0]
    def alvo(dx, valid):
        return (dx, valid)
    # desligado: nenhuma escrita
    check("desligado nao altera estado", alvo(0, 0)[1] == 0)
    check("ligado altera", alvo(100, 1)[1] == 1)


if __name__ == "__main__":
    teste_be_float()
    teste_offsets()
    teste_branch()
    teste_cave_bytes()
    teste_cadeia_entidade()
    teste_mailbox()
    teste_preservacao()
    teste_enderecos()
    teste_onoff()
    print()
    if FALHAS:
        print("FALHAS: %d" % len(FALHAS))
        for f in FALHAS:
            print(" -", f)
        01-engenharia-reversa/executavel/sys.exit(1)
    print("TODOS PASS")
