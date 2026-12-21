# ABI de FUN_800A4260 — CONFIRMADA (disassembly completo)

> **CORRECAO (Tarefa 34, 21/12/2026) - a interpretacao "estado 2 destroi" esta REFUTADA:**
> `FUN_800A4500` (`0x800A4500`-`0x800A456C`) e um **getter**: apenas le `pool[slot]`
> (com caso especial do slot 0) e o retorna; nao ha nenhum `stw` no corpo. Portanto,
> no estado 2, `FUN_800A4260` **retorna o ponteiro do ator**, nao o destroi.
> A destruicao real do ator ocorre no **despawn** `FUN_80073390`
> (destrutor virtual `+0x18`, liberacao L1/L3 modo 1, remocao da lista e
> `FUN_80073544` -> estado 0). Ver `TAREFA_34_CICLO_VIDA_SLOT5.md` §4.
> O restante deste documento permanece valido como disassembly.

**STATUS: APROVADO** — disassembly completo do text1.bin, decodificação
instrução a instrução com Capstone.

---

## 1. ABI REAL de FUN_800A4260

```
FUN_800A4260(r3 = SLOT, r4 = &pos (12 bytes: 3 floats), r5 = callback 0x804990C8)
```

O `r5` é passado pelo chamador nativo 0x80212A74 (`mr r4, r30` antes do `bl`)
e o decomp mostra `lis r5, -0x7fb7; addi r5, r5, -0x6f38` = `0x804990C8` —
ou seja, **o wrapper recalcula o callback internamente** (o r5 do chamador
não é o callback, é outro parâmetro).

## 2. Fluxo completo (disassembly real)

```asm
0x800a4260: stwu      r1, -0x20(r1)     ; frame 32 B
0x800a4264: mflr      r0
0x800a4268: lfs       f0, -0x7368(r2)   ; f0 = 0.0
0x800a426c: cmpwi     r4, 0             ; pos == NULL?
0x800a4270: stw       r0, 0x24(r1)      ; salva LR
0x800a4274: stw       r31, 0x1c(r1)     ; salva r31
0x800a4278: mr        r31, r3           ; r31 = SLOT!
0x800a427c-84: stfs f0 → 8/0xC/10(r1)  ; pos local = (0,0,0)
0x800a4288: beq       0x800a42a4        ; pos NULL → mantém zeros
0x800a428c-A0: lfs f0, 0/4/8(r4); stfs → 8/C/10(r1)  ; copia pos
0x800a42a4: cmpwi     r3, 0             ; slot == 0?
0x800a42a8: bne       0x800a42b4
0x800a42ac: li        r3, 0             ; slot 0 → falha
0x800a42b0: b         0x800a432c
0x800a42b4: mr        r3, r31           ; r3 = slot
0x800a42b8: bl        0x800731a8        ; FUN_800731A8(slot): estado == 0?
0x800a42bc: cmpwi     r3, 0
0x800a42c0: beq       0x800a42f4        ; estado != 0 → pula
0x800a42c4: lis       r5, -0x7fb7       ; r5 = 0x8049
0x800a42c8: mr        r3, r31           ; r3 = slot
0x800a42cc: addi      r4, r1, 8         ; r4 = &pos local
0x800a42d0: addi      r5, r5, -0x6f38   ; r5 = 0x804990C8 (callback)
0x800a42d4: bl        0x80072d2c        ; FUN_80072D2C(slot, &pos, callback)
0x800a42d8: cmpwi     r31, 0xb          ; slot == 11?
0x800a42dc: bne       0x800a42ec
0x800a42e0-e8: li r3, 0x18; li r4, 0; bl 0x800a4260  ; recursivo slot 24
0x800a42ec: li        r3, 0             ; retorna 0
0x800a42f4: mr        r3, r31
0x800a42f8: bl        0x80073184        ; estado == 1?
0x800a42fc-04: cmpwi 0; beq 0x800a430c; li r3, 0; b 0x800a432c
0x800a430c: mr        r3, r31
0x800a4310: bl        0x800731c8        ; estado == 2?
0x800a4314-18: cmpwi 0; beq 0x800a4328
0x800a431c-20: mr r3, r31; bl 0x800a4500  ; destrói
0x800a4324: b         0x800a432c
0x800a4328: li        r3, 0
0x800a432c-3C: restaura e retorna
```

## 3. Correção da cave spawn (v9 → v11)

A cave spawn_v9 usava `r3 = &pos, r4 = callback` — **ERRADO**. A cave
correta (v11) é:

```
r3 = 5 (slot)
r4 = &pos (3 floats no frame)
r5 = 0x804990C8 (callback)
bl FUN_800A4260
```

O wrapper faz TODO o resto (lê o estado, chama FUN_80072D2C com os
args corretos, trata slot 11/24).

## 4. Correção da documentação do bloco de estado

A fórmula `0x804866FC + slot*0x34` para o **word de estado** e
`0x804866E4 + slot*0x34` para o **bloco base** são **CORRETAS e
equivalentes**:

```
bloco:    0x804866E4 + 5*0x34 = 0x804867E8
word:     0x804866FC + 5*0x34 = 0x80486800  (= bloco + 0x18 ✓)
```

Ambas apontam para o mesmo bloco. A confusão anterior (que dizia que a
fórmula antiga lia o slot errado) estava errada — a fórmula estava
correta o tempo todo.

## 5. Correção do LOG (seção 24/27)

As entradas 24 e 27 do LOG.md afirmavam que a fórmula anterior estava
"4 bytes deslocada" — **INCORRETO**. A fórmula estava certa; o problema
era a ABI da cave spawn (r3=&pos em vez de r3=slot).
