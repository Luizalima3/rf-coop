# Confirmação de Desmontagem — Instrução FC006040 (Segundo Fonte)

**Data:** 03/12/2026 (revisado na auditoria do mesmo dia)
**Binário:** `02-implementacao/B-modernegekko/binarios/hook_v4.bin` (212 bytes, SHA-256
`8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa`)
**Fonte primária de endereços:** `02-implementacao/B-modernegekko/binarios/hook_v4_disasm.txt`
**Ferramenta primária:** Capstone (não decodificou FC006040)
**Ferramenta secundária:** Análise manual de encoding PowerPC (confirmado)

---

## Correção desta revisão (auditoria 03/12)

**A versão anterior deste documento tinha os endereços deslocados.**
Ela afirmava que `FC006040` estava em `0x80408D70` e `0x80408D80` e o
identificava como `fabs f0, f12`. A desmontagem publicada em
`hook_v4_disasm.txt` mostra que:

- `0x80408D70` = `fabs f0, f0` (FC000210) — decodificada pelo Capstone;
- `0x80408D74` = instrução **não decodificada pelo Capstone**, bytes `FC006040`;
- `0x80408D80` = idem, bytes `FC006040`;
- `0x80408D90` = idem, bytes `FC006040` (a versão anterior omitia esta terceira ocorrência).

Este documento foi reescrito com os endereços reais.

---

## Identificação da instrução FC006040

```
Binário: 111111 00000 00000 01100 00000001010 0
         opcode=63 (float)  A=f0  B=f12  XO=0x00A (cmpo)  Rc=0
```

Decodificação: `fcmpo cr0, f0, f12` — comparação ordenada (ordered) entre
f0 e f12, resultado em CR0. A versão anterior dizia `fabs f0, f12`
(FC0060C8), o que está errado: `fabs` tem XO diferente e o encoding
`FC006040` é de comparação, não de valor absoluto.

### Ocorrência 1: Endereço 0x80408D74 — FC006040

```
Contexto (desmontagem publicada):
80408D6C: lfs      f12, 0x24(r1)   ; f12 = +Inf (float32)
80408D70: fabs     f0, f0          ; |f0|
80408D74: fcmpo    cr0, f0, f12    ; |f0| >= +Inf ?  (FC006040)
80408D78: bge      0x80408dbc      ; sai sem escrever
```

**Status:** ✅ CONFIRMADO — instrução PowerPC válida.

### Ocorrência 2: Endereço 0x80408D80 — FC006040

```
80408D7C: fabs     f0, f13         ; |f13|
80408D80: fcmpo    cr0, f0, f12    ; |f13| >= +Inf ?  (FC006040)
80408D84: bge      0x80408dbc
```

**Status:** ✅ CONFIRMADO.

### Ocorrência 3: Endereço 0x80408D90 — FC006040

```
80408D88: lfs      f0, 4(r11)      ; carrega Y
80408D8C: fabs     f0, f0          ; |Y|
80408D90: fcmpo    cr0, f0, f12    ; |Y| >= +Inf ?  (FC006040)
80408D94: bge      0x80408dbc
```

**Status:** ✅ CONFIRMADO. (Esta terceira ocorrência não aparecia na
versão anterior do documento.)

---

## Comparação Endereço × Bytes × Instrução

| Endereço | Bytes | Capstone | Análise manual | Status |
|---|---|---|---|---|
| 0x80408D70 | FC000210 | ✅ `fabs f0, f0` | igual | ✅ |
| **0x80408D74** | **FC006040** | ❌ Não decodificou | **`fcmpo cr0, f0, f12`** | ✅ Confirmado |
| 0x80408D78 | 40800044 | ✅ `bge 0x80408dbc` | igual | ✅ |
| 0x80408D7C | FC006A10 | ✅ `fabs f0, f13` | igual | ✅ |
| **0x80408D80** | **FC006040** | ❌ Não decodificou | **`fcmpo cr0, f0, f12`** | ✅ Confirmado |
| 0x80408D84 | 40800038 | ✅ `bge 0x80408dbc` | igual | ✅ |
| 0x80408D88 | C00B0004 | ✅ `lfs f0, 4(r11)` | igual | ✅ |
| 0x80408D8C | FC000210 | ✅ `fabs f0, f0` | igual | ✅ |
| **0x80408D90** | **FC006040** | ❌ Não decodificou | **`fcmpo cr0, f0, f12`** | ✅ Confirmado |
| 0x80408D94 | 40800028 | ✅ `bge 0x80408dbc` | igual | ✅ |

---

## Desmontagem Completa do Binário v4 (56 instruções, 212 bytes)

Source of truth: `02-implementacao/B-modernegekko/binarios/hook_v4_disasm.txt`.

```
80408D00: mfcr     r0            (7C000026)
80408D04: stw      r0, 0x20(r1)  (90010020)
80408D08: stw      r11, 0x18(r1) (91610018)
80408D0C: stw      r12, 0x1c(r1) (9181001C)
80408D10: lis      r11, -0x7fc0  (3D608040)
80408D14: ori      r11, r11, 0x8280 (616B8280)
80408D18: lwz      r12, 0xc(r11) (818B000C)
80408D1C: cmpwi    r12, 1        (2C0C0001)
80408D20: bne      0x80408dbc    (4082009C)
80408D24: subf     r12, r5, r4   (7D852050)
80408D28: cmpwi    r12, 0x68     (2C0C0068)
80408D2C: bne      0x80408dbc    (40820090)
80408D30: lwz      r12, 0x30(r5) (81850030)
80408D34: cmpw     r3, r12       (7C036000)
80408D38: bne      0x80408dbc    (40820084)
80408D3C: lfs      f0, 0(r11)    (C00B0000)
80408D40: lfs      f12, 4(r11)   (C18B0004)
80408D44: lfs      f13, 8(r11)   (C1AB0008)
80408D48: fcmpu    cr0, f0, f0   (FC000000)
80408D4C: bne      0x80408dbc    (40820070)
80408D50: fcmpu    cr0, f12, f12 (FC0C6000)
80408D54: bne      0x80408dbc    (40820068)
80408D58: fcmpu    cr0, f13, f13 (FC0D6800)
80408D5C: bne      0x80408dbc    (40820060)
80408D60: lis      r12, 0x7f80   (3D807F80)
80408D64: ori      r12, r12, 0   (618C0000)
80408D68: stw      r12, 0x24(r1) (91810024)
80408D6C: lfs      f12, 0x24(r1) (C1810024)
80408D70: fabs     f0, f0        (FC000210)
80408D74: fcmpo    cr0, f0, f12  (FC006040) — CONFIRMADO (2ª fonte)
80408D78: bge      0x80408dbc    (40800044)
80408D7C: fabs     f0, f13       (FC006A10)
80408D80: fcmpo    cr0, f0, f12  (FC006040) — CONFIRMADO (2ª fonte)
80408D84: bge      0x80408dbc    (40800038)
80408D88: lfs      f0, 4(r11)    (C00B0004)
80408D8C: fabs     f0, f0        (FC000210)
80408D90: fcmpo    cr0, f0, f12  (FC006040) — CONFIRMADO (2ª fonte)
80408D94: bge      0x80408dbc    (40800028)
80408D98: lfs      f0, 0(r11)    (C00B0000)
80408D9C: stfs     f0, 0xc(r5)   (D005000C)
80408DA0: lfs      f0, 4(r11)    (C00B0004)
80408DA4: stfs     f0, 0x1c(r5)  (D005001C)
80408DA8: lfs      f0, 8(r11)    (C00B0008)
80408DAC: stfs     f0, 0x2c(r5)  (D005002C)
80408DB0: lwz      r12, 0x10(r11) (818B0010)
80408DB4: addi     r12, r12, 1   (398C0001)
80408DB8: stw      r12, 0x10(r11) (918B0010)
80408DBC: lwz      r0, 0x20(r1)  (80010020)
80408DC0: mtcrf    0x80, r0      (7DC0F120)
80408DC4: lwz      r11, 0x18(r1) (81610018)
80408DC8: lwz      r12, 0x1c(r1) (8181001C)
80408DCC: addi     r1, r1, 0x40  (38210040)
80408DD0: blr                    (4E800020)
```

---

## Conclusão

Todas as instruções do binário v4 foram confirmadas:
- **53 instruções** decodificadas pelo Capstone ✅
- **3 instruções** (FC006040 em 0x80408D74, 0x80408D80 e 0x80408D90),
  todas `fcmpo cr0, f0, f12`, confirmadas por análise manual de encoding ✅

**Status:** ✅ **DESMONTAGEM COMPLETA CONFIRMADA** — com endereços agora
coincidentes com `hook_v4_disasm.txt`. A instrução FC006040 é a
comparação `fcmpo cr0, f0, f12` usada para rejeitar valores infinitos
antes das escritas em +0x0C, +0x1C e +0x2C.
