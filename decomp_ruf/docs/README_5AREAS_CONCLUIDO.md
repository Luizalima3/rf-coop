# Decompilação das 5 áreas críticas — CONCLUÍDO (03/12/2026)

**Data:** 03/12/2026 · **Jogo:** Rune Factory Frontier NTSC-U (RUFEMV rev 0)  
**Status:** ✅ **5 áreas reconstruídas e compiladas com devkitPPC**

---

## Escopo (pedido do usuário)

Não era necessário descompilar 100% do jogo — apenas as 5 áreas responsáveis
por: criação de personagens, gerenciamento de entidades, controle dos
jogadores, atualização de movimento e renderização/animações.

## O que foi entregue

| Área | Arquivo | Funções reconstruídas | Status |
|---|---|---|---|
| 1. Criação | `src/area1_spawn.c` | `actor_spawn`, escolha de slot, construtor | ✅ Compila |
| 2. Entidades | `src/area2_entities.c` | tabela 33 slots, estados, callbacks | ✅ Compila |
| 3. Controle | `src/area3_control.c` | input 4 canais, direção, devType | ✅ Compila |
| 4. Movimento | `src/area4_movement.c` | vetores +0x84/+0x90, posição, máquina de estados | ✅ Compila |
| 5. Renderização | `src/area5_render.c` | callbacks, GX submit, lista de cena | ✅ Compila |
| Integrador | `src/mod_integrado.c` | `ModMain()` 1x/frame via mailbox | ✅ Compila |

**Tipos:** `include/rff_types_completo.h` (estruturas das 5 áreas)  
**Validação:** `validar_compilacao.bat` — 6/6 arquivos compilam com `powerpc-eabi-gcc`

---

## Descobertas importantes desta reconstrução

### 1. A convenção real de `FUN_800A4260`
A desmontagem (não a decompilação do Ghidra) prova:
```
800a426c: cmpwi r4,0x0        ; r4 = &pos
800a4278: or r31,r3,r3        ; r3 = slot
800a42c4: lis r5,-0x7fb7      ; r5 = 0x804890C8 (interno)
800a42d4: bl 0x80072d2c
```
Ou seja: **`FUN_800A4260(r3=slot, r4=&pos)`**, `r5` é definido internamente.
O código compilado gera exatamente `mr r3,r31 / addi r4,r1,8`.

### 2. O thunk enganoso `FUN_802559FC`
Tem **4 bytes** (um `blr`). O Ghidra interpreta seu "retorno uint64" em
`FUN_80072D2C` como se o slot viesse de um retorno, mas na verdade vem de
registrador salvo. Por isso `FUN_80072D2C` **não foi reconstruída em C** —
chamamos a função nativa diretamente. Isso está documentado em `area2_entities.c`.

### 3. O jogador é singleton
`0x804B9DA0` é o único ator da classe do jogador — não há array. Por isso
a via primária é o **spawn nativo por slot** (`FUN_800A4260`), não clonar a struct.

---

## Limite restante (honesto)

As 5 áreas estão reconstruídas **semanticamente** e compilam. O que ainda
falta para o segundo personagem **visível e independente** é o que o
`decomp/README.md` já documentava:

- O container criado pelo spawn precisa virar entidade de desenho na lista de
  `FUN_800317E0` — isso depende de estado interno que o Ghidra não nomeia.
- O erro `Invalid read 0x28 (PC=0x80301b00)` ao spawnar indica um ponteiro
  interno faltando, reconstruível apenas com decomp byte-a-byte.

Ou seja: a reconstrução das 5 áreas está **pronta como base**, mas a
integração final (REGISTER no sistema de desenho do jogador) ainda depende
desse ponteiro interno. Não é questão de "mais um módulo" — é informação
que o binário não revela sem matching com o compilador original.

---

## Arquivos

```
decomp/include/rff_types_completo.h   # tipos das 5 áreas
decomp/src/area1_spawn.c              # criação
decomp/src/area2_entities.c           # entidades
decomp/src/area3_control.c            # controle
decomp/src/area4_movement.c           # movimento
decomp/src/area5_render.c             # renderização/animação
decomp/src/mod_integrado.c            # integrador ModMain()
decomp/validar_compilacao.bat         # valida sintaxe PowerPC
decomp/out_obj/*.o                    # objetos compilados
```

## Estado do ambiente
- Dolphin: foi fechado pelo erro de injeção; ROM e save intactos.
- `Dolphin.ini`: restaurado (`CPUCore = 5`).
- Nenhuma ROM/save modificada, nenhum commit/push.
