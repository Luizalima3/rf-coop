# Contexto do chamador nativo de FUN_800A4260 — 06/12/2026

**STATUS: APROVADO** — análise do assembly nativo em `0x80212a8c`.

---

## 1. Fluxo nativo de criação de ator (função 0x80212a60)

```asm
0x80212a8c: mr  r30, r5       ; r30 = callback (5º arg do chamador da 0x80212a60)
0x80212a90: stw r29, 0x14(r1) ; salva r29
0x80212a94: mr  r29, r4       ; r29 = pos (4º arg)
0x80212a98: stw r28, 0x10(r1) ; salva r28
0x80212a9c: mr  r28, r3       ; r28 = ? (3º arg — provável "flag de reset")
0x80212aa0: bl  0x8021288c    ; valida slot (FUN_800A4260 exige r3 != 0)
0x80212aa4: cmpwi r3, 0
0x80212aa8: beq  0x80212abc   ; slot livre → continua
0x80212aac: li  r0, 1         ; slot ocupado
0x80212ab0: li  r3, 0
0x80212ab4: stb r0, 0(r31)    ; escreve resultado (byte)
0x80212ab8: b   0x80212b3c    ; sai
0x80212abc: li  r0, 0         ; slot livre
0x80212ac0: mr  r3, r29       ; r3 = pos!
0x80212ac4: stb r0, 0(r31)    ; resultado = 0 (sucesso)
0x80212ac8: mr  r4, r30       ; r4 = callback!
0x80212acc: bl  0x800a4260    ; FUN_800A4260(pos, callback)
```

## 2. ABI CORRETA de FUN_800A4260 — CONFIRMADA

```asm
FUN_800A4260(r3 = &pos, r4 = callback)
```

**NÃO é `FUN_800A4260(slot, pos)`!** O decompilado mostrava
`param_9 = slot` porque o decompilado considerava 10 args — mas a ABI
real é **2 args**: `r3 = &pos`, `r4 = callback`. O `slot` não é
passado — o wrapper lê o slot da própria estrutura de contexto
(`r23-r31` herdados do chamador da 0x80212a60).

## 3. Implicação para o spawn via hook

O wrapper `FUN_800A4260(&pos, callback)` usa `r23-r31` herdados:
`r30 = bloco de estado`, `r31 = slot`. O hook C (hook_frame_entry)
executa no contexto de `FUN_800F35D4(ator)` — os `r23-r31` são os do
**herói**, não os da criação.

**Chamar `FUN_800A4260(pos, callback)` do hook C usando `r3/r4`
corretos falha porque o wrapper lê o `slot` de `r31`** — que no
contexto do hook é lixo (não o slot 5).

**Solução:** a cave de spawn deve configurar **`r30 = bloco de estado
do slot 5` e `r31 = 5`** ANTES de chamar `FUN_800A4260(&pos, callback)`
— replicando o contexto da 0x80212a60.

## 4. Cave spawn_v9 (ABI confirmada + contexto)

```
r3 = &pos (3 floats no frame)
r4 = 0x804990C8 (callback)
r30 = 0x804866E4 + 5*0x34  (bloco de estado do slot 5)
r31 = 5                    (slot)
bl FUN_800A4260
```
