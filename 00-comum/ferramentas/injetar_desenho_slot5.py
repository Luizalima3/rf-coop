"""EXPERIMENTO 9b — bloco PowerPC que chama FUN_80064B98(pool5, camada)
para as 3 camadas (1, 2, 4) por frame, disparando o desenho do Raguna 2.

Descoberta (experimento9_r4_resultado.txt): FUN_80064B98(pool, r4) é
chamada com r4 ∈ {1, 2, 4} (camadas) e r5 = 0x80335CE8 fixo, r6 =
0x803BE478, r7 = 0xFF. Vamos replicar exatamente para o pool5.

Substitui o bloco do Experimento 8 (0x80408100)."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

BLOCO = 0x80408100
CAVE_FIM = 0x804080D0
TABELA = 0x804863D8
FUN_8006454C = 0x8006454C
FUN_80064B98 = 0x80064B98

print("frame:", hex(u(0x80570FF4)))
print("cave fim 0x804080d0:", hex(u(CAVE_FIM)))

code = []
def e(w): code.append(w)

e(0x7C0020A6)     # mfcr r0
e(0x90010044)     # stw r0, 0x44(r1)
e(0x7C0802A6)     # mflr r0
e(0x90010048)     # stw r0, 0x48(r1)
e(0x91810004)     # stw r12, 4(r1)
e(0x91610008)     # stw r11, 8(r1)
e(0x9141000C)     # stw r10, 0xC(r1)
# salvar r5/r6/r7 originais (vão ser sobrescritos)
e(0x90A10010)     # stw r5, 0x10(r1)
e(0x90C10014)     # stw r6, 0x14(r1)
e(0x91010018)     # stw r7, 0x18(r1)

# trampolim do herói: bl FUN_8006454C (r3 já é o do herói)
pos_bl_heroi = len(code)
e(0x48000000)     # (patch depois)

# r10 = pool5 = *(0x804863D8 + 0x14)
e(0x3D808048)     # lis r12, 0x8048
e(0x618C63D8)     # ori r12, r12, 0x63D8
e(0x858C0014)     # lwzu r10, 0x14(r12)
e(0x2C0A0000)     # cmpwi r10, 0
pos_beq_fim = len(code)
e(0x48000000)     # (patch depois)

# chamar FUN_80064B98(pool5, 1) — camada 0
pos_c1 = len(code)
e(0x7C6A1B78)     # mr r3, r10
e(0x38800001)     # li r4, 1
e(0x3CA08033)     # lis r5, 0x8033
e(0x60A55CE8)     # ori r5, r5, 0x5CE8
e(0x3CC0803B)     # lis r6, 0x803B
e(0x60C6E478)     # ori r6, r6, 0xE478
e(0x38E000FF)     # li r7, 0xFF
e(0x3D808006)     # lis r12, 0x8006
e(0x618C4B98)     # ori r12, r12, 0x4B98
e(0x7D8903A6)     # mtctr r12
e(0x4E800421)     # bctrl

# camada 1 (r4=2)
pos_c2 = len(code)
e(0x7C6A1B78)
e(0x38800002)
e(0x3CA08033)
e(0x60A55CE8)
e(0x3CC0803B)
e(0x60C6E478)
e(0x38E000FF)
e(0x3D808006)
e(0x618C4B98)
e(0x7D8903A6)
e(0x4E800421)

# camada 2 (r4=4)
pos_c3 = len(code)
e(0x7C6A1B78)
e(0x38800004)
e(0x3CA08033)
e(0x60A55CE8)
e(0x3CC0803B)
e(0x60C6E478)
e(0x38E000FF)
e(0x3D808006)
e(0x618C4B98)
e(0x7D8903A6)
e(0x4E800421)

# restaurar
pos_rest = len(code)
e(0x81210008)     # lwz r11, 8(r1)
e(0x8141000C)     # lwz r10, 0xC(r1)
e(0x80A10010)     # lwz r5, 0x10(r1)
e(0x80C10014)     # lwz r6, 0x14(r1)
e(0x81010018)     # lwz r7, 0x18(r1)
e(0x81810004)     # lwz r12, 4(r1)
e(0x80010044)     # lwz r0, 0x44(r1)
e(0x7C000120)     # mtcrf 0xFF? (mtcr r0)
e(0x80010048)     # lwz r0, 0x48(r1)
e(0x7C0803A6)     # mtlr r0
e(0x4E800020)     # blr

# patches de branch
# bl herói: de pos_bl_heroi até FUN_8006454C
code[pos_bl_heroi] = 0x48000001 | ((FUN_8006454C - (BLOCO + pos_bl_heroi * 4)) & 0x03FFFFFC)
# beq_fim: salta para pos_rest
code[pos_beq_fim] = 0x41820000 | (((pos_rest - pos_beq_fim) * 4) & 0xFFFC)

raw = b"".join(struct.pack(">I", w) for w in code)
d.write_bytes(BLOCO, raw)
if d.read_bytes(BLOCO, len(raw)) != raw:
    print("FALHA: bloco não persistiu")
    raise SystemExit(1)
print("bloco desenho em %08x (%d bytes) OK" % (BLOCO, len(raw)))
# patch do fim da cave rf_hook (0x804080d0: bl original 0x8006454C ->
# nosso bloco, que faz o bl do herói + desenho do pool5)
delta = (BLOCO - CAVE_FIM) & 0x03FFFFFC
patch = 0x48000001 | delta
d.write_bytes(CAVE_FIM, struct.pack(">I", patch))
print("0x804080d0 patchado: %08x -> %08x" % (u(CAVE_FIM), BLOCO))
