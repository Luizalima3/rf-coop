"""PATCH do trampoline: seta r9 = slot antes de chamar FUN_800A4260.

FUN_800A4260 (decomp) espera: param_1..8 (registradores r3-r10) e
param_9 = slot (9º arg — stack em PPC, mas o decomp mostra que a função
usa param_9 diretamente; na chamada do jogo nativo, r9 contém o slot).

O trampoline compilado passa r3=slot, r4=&pos — e r9 com lixo. O spawn
funcionou na sessão 05/12 quando r9 por acaso era != 0. Este patch
escreve no bloco de chamada: r9 = slot (mr r9, r5) antes do bl.

Patch seguro: substitui as 3 instruções em 0x80408050..0x80408058 por:
  0x80408050: mr r9, r5     (7d254b78)
  0x80408054: mr r3, r5     (7ca32b78)
  0x80408058: bl FUN_800A4260 (recalculado — offset da nova posição)
E move o `addi r4, r1, 0x58` para... o problema: 3 instruções viram 4.
A posição da pos na stack pode ser outra: usamos r4 = r1+0x58 já feito
por `stfs f1/f2/f3` — o r4 precisa ser setado. Reordenando:
  0x80408050: mr r9, r5
  0x80408054: addi r4, r1, 0x58
  0x80408058: bl ...  ← precisa do mr r3 antes!
A sequência mínima é 4 instruções. Usamos o espaço 0x8040805c..0x80408064
(que tem `lmw r14` de restauração? não — 0x5c = b9c1000c = lmw r14,0xC(r1)).
NÃO sobrescrever a restauração.

Alternativa: reescrever o bloco inteiro 0x50-0x58 com branch para um
patch estendido em 0x804080a0 (região livre entre o fim do código C e
os dados), que faz as 4 instruções e volta.

Layout atual da cave:
  0x00-0x58: trampoline (stwu/mflr/mfcr/stmw/mr/bl 8006454c/bl hookC/
             cmp/beq/mr/lis-ori/lfsx3/stfsx3/mr/addi/bl A4260)
  0x5c:      lmw r14 (restauração)  ← NÃO tocar
O patch: 0x50 = b 0x804080a0; em 0x804080a0: mr r9,r5; addi r4,r1,0x58;
bl A4260; b 0x8040805c (voltar p/ restauração).
Espaço 0xa0-0xd0: 0x30 bytes = 12 instruções — cabe.
"""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

CAVE = 0x80408000
A4260 = 0x800A4260

print("frame:", hex(u(0x80570FF4)))
print("0x80408050:", hex(u(CAVE + 0x50)), "(7ca32b78 = mr r3,r5)")
print("0x80408054:", hex(u(CAVE + 0x54)), "(38810058 = addi r4,r1,0x58)")
print("0x80408058:", hex(u(CAVE + 0x58)), "(bl A4260)")
print("0x8040805c:", hex(u(CAVE + 0x5c)), "(lmw r14 — NÃO tocar)")
print("0x804080a0 atual:", hex(u(CAVE + 0xa0)))

def bl(src, dst):
    delta = (dst - src) & 0x03FFFFFC
    return 0x48000001 | delta

def b(src, dst):
    delta = (dst - src) & 0x03FFFFFC
    return 0x48000000 | delta

# patch estendido em 0x804080a0
ext = []
ext.append(0x7D254B78)          # mr r9, r5   (r5 = slot)
ext.append(0x7CA32B78)          # mr r3, r5
ext.append(0x38810058)          # addi r4, r1, 0x58
ext.append(bl(CAVE + 0xa0 + 3 * 4, A4260))  # bl FUN_800A4260
ext.append(b(CAVE + 0xa0 + 4 * 4, CAVE + 0x5c))  # b voltar (0x8040805c)
raw_ext = b"".join(struct.pack(">I", w) for w in ext)
d.write_bytes(CAVE + 0xa0, raw_ext)
if d.read_bytes(CAVE + 0xa0, len(raw_ext)) != raw_ext:
    print("FALHA: patch estendido não persistiu")
    raise SystemExit(1)
print("patch estendido em 0x804080a0 OK (%d bytes)" % len(raw_ext))

# substitui 0x50 por branch para 0x804080a0
d.write_bytes(CAVE + 0x50, struct.pack(">I", b(CAVE + 0x50, CAVE + 0xa0)))
print("0x80408050 -> branch para 0x804080a0:", hex(u(CAVE + 0x50)))
