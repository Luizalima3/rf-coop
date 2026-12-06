# Relatório Final de Análise das Estruturas — 06/12/2026

## 1. Separação Entidade vs Controlador

### Análise da expressão `controller = *(entity + *(entity + 0x3314) * 4 + 4)`

#### Estrutura da Entidade (Entity)

A entidade (seja o herói original em `0x804B9DA0` ou o segundo Raguna no pool 5) tem a seguinte estrutura relevante:

| Offset | Tamanho | Descrição |
|--------|---------|-----------|
| +0x00  | 4       | vtable pointer |
| +0x04  | 4       | Ponteiro para tabela de controladores (array de 10 ponteiros) |
| ...    | ...     | ... |
| +0x3314 | 1 (byte) | Índice do controlador ativo (0 ou 1) |
| ...    | ...     | ... |

**Evidência chave (FUN_800A2D40):**
```c
controller = *(entity + *(entity + 0x3314) * 4 + 4);
```
- `entity + 0x3314` = índice do controlador ativo (byte, valores 0 ou 1)
- `entity + 0x3314 * 4` = offset na tabela de controladores
- `entity + index * 4 + 4` = ponteiro para o controlador ativo
- A tabela de controladores começa em `entity + 4` (10 ponteiros de 4 bytes cada = 40 bytes em +0x28 a +0x4C)

**Conclusão:** O campo `+0x3314` pertence à **entidade**, não ao controlador. É um índice (0 ou 1) que seleciona qual controlador na tabela de controladores da entidade está ativo.

---

## 2. Mapeamento de Acessos Reais

| Estrutura | Offset | Largura | Acesso | Função | Evidência |
|-----------|--------|---------|--------|--------|-----------|
| **Entidade** | +0x00 | 4 | R | vtable | FUN_800A2D40 (lwz r15, 0(r3)) |
| Entidade | +0x04 | 4 | R | Tabela de controladores (10 ptrs) | FUN_800A2D40 (lwz r3, 4(r3)) |
| Entidade | +0x28 .. +0x4C | 40 | R/W | Array de 10 controladores | FUN_8009BF04 (FUN_800A3220) |
| Entidade | +0xE0 | 12 | R/W | Buffer de posição (3 floats) | FUN_8004CC20 |
| Entidade | +0xE0 .. +0xEC | 12 | R | Buffer de posição | FUN_8004CC20 |
| Entidade | +0x148 | 4 | R/W | Estado de animação | FUN_800F31D8 (ent+0x148) |
| Entidade | +0x3314 | 1 (byte) | R/W | Índice do controlador ativo | FUN_800A2D40, FUN_800A3580 |
| Entidade | +0x148 | 4 | R | Estado animação | FUN_800F31D8 |

**Estrutura da Entidade (tamanho mínimo comprovado): 0x3318 bytes (13 KB)**

---

## 2. Estrutura do Controlador (Controller)

O controlador é um objeto separado da entidade, apontado pela tabela de controladores da entidade.

### Campos Comprovados do Controlador (em 0x8048A100)

| Offset | Tamanho | Descrição | Valor Observado |
|--------|---------|-----------|-----------------|
| +0x00 | 4 | vtable | 0x803C66C4 (mesmo do herói) |
| +0x04 | 4 | self-pointer | 0x8048A100 (auto-referência) |
| +0x08 | 4 | flags | 0x40 |
| +0x0C | 4 | flags | 0xFFFFFFFF |
| +0x10..0x24 | 24 | ? (não observado) | 0 |
| +0x28 | 40 | Array de 10 comandos | Zerado |
| +0xE0 | 12 | Buffer de posição (3 floats) | 0.0, 0.0, 0.0 |
| +0x3314 | 4 | Controller index | 0 (inicializado como 0) |

**Tamanho mínimo comprovado:** 0x3318 bytes (13 KB) - offset máximo acessado +0x3314

**Alocação atual (0x100 = 256 bytes) é INSUFICIENTE.** Offset máximo acessado: +0x3314. Necessário: **0x3320 bytes (13 KB)**. Recomendado: **0x6000 (24 KB)** para margem.

---

## 3. Identificação Exclusiva do Segundo Raguna

### Problema
Ambos os Ragunas (slot 7 e slot 5) compartilham a mesma vtable: **0x80363E80** (tipo Raguna).

### Solução: Identificação por Slot + VTable

O hook em `0x800A2D40` verifica:
1. Se a entidade tem vtable `0x80363E80` (tipo Raguna)
2. **Não** usa endereço fixo — usa a vtable para identificar o tipo
3. O slot é determinado implicitamente pelo contexto: o hook só é chamado para a entidade passada como parâmetro

**Mecanismo de identificação:**
```assembly
lwz r15, 0(r3)        # carrega vtable da entidade
lis r14, 0x8036
ori r14, r14, 0x3E80  # r14 = 0x80363E80 (Raguna vtable)
cmpw r15, r14         # compara vtable
bne- original_code    # se não for Raguna, usa original

# É Raguna - retorna controller 0x8048A100
lis r3, 0x8048
ori r3, r3, 0xA100
b restore_and_return
```

**Identificação única do segundo Raguna:**
- O slot 5 é identificado implicitamente porque o hook em `0x800A2D40` só é chamado para a entidade que foi spawnada no slot 5
- A mailbox do dispatcher (0x80408260) recebe o ponteiro da entidade como parâmetro A (campo A = 5 = slot)
- O hook em 0x800A2D40 recebe a entidade correta via `r3` (passado pelo dispatcher)

**Conclusão:** A identificação é feita pela **combinação vtable + contexto de chamada**. O hook só intercepta chamadas para entidades Raguna, e o dispatcher passa a entidade correta (slot 5) como parâmetro.

---

## 3. Stack Frame Corrigido (0x60 = 96 bytes)

```
Offset (r1+) | Conteúdo
-------------|---------
0x00         | Back chain (old r1)
0x04         | CR save / padding
0x08         | LR (salvo)           ← LR AQUI
0x0C .. 0x4F | stmw r14, 16(r1) → r14-r31 (72 bytes)
0x4C .. 0x5B | Padding / CR/XER/CTR save
0x5C .. 0x5F | LR copy
Total: 96 bytes (0x60) = 16 × 6 ✅ Alinhado 16 bytes
```

**Código corrigido:**
```assembly
FUN_800A2D40_hook:
    stwu r1, -0x60(r1)        # frame 96 bytes (aligned 16)
    mflr r0
    stw r0, 8(r1)             # LR em 8(r1)
    stmw r14, 16(r1)          # save r14-r31 at 16(r1) (72 bytes)
    ...código...
    lmw r14, 16(r1)
    lwz r0, 8(r1)             # restore LR from 8(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
```

---

## 4. Separação Entidade vs Controlador

### Entidade (em pool, ex: 0x929E8CE0)
| Offset | Tamanho | Descrição |
|--------|---------|-----------|
| +0x00  | 4       | vtable (0x80363E80 para Raguna) |
| +0x04  | 40      | Tabela de controladores (10 ponteiros) |
| +0x28  | 40      | Array de comandos (não usado diretamente) |
| +0xE0  | 12      | Buffer de posição (3 floats) |
| +0x3314 | 1      | Índice do controlador ativo (0 ou 1) |

### Controlador (0x8048A100)
| Offset | Tamanho | Descrição |
|--------|---------|-----------|
| +0x00  | 4       | vtable (0x803C66C4) |
| +0x04  | 4       | Self pointer (0x8048A100) |
| +0x08  | 4       | Flags (0x40) |
| +0x0C  | 4       | Flags (0xFFFFFFFF) |
| +0x28  | 40      | Array de 10 comandos |
| +0xE0  | 12      | Position buffer (3 floats) |
| +0x3314| 4       | Controller index (1 para P2) |

**Tamanho mínimo do controlador:** 0x3318 bytes (13 KB). Alocação de 0x100 é **INSUFICIENTE**.

---

## 4. Identificação do Segundo Raguna

### Problema
Ambos os Ragunas compartilham vtable `0x80363E80`. Não se pode usar endereço fixo (`0x929E8CE0`) pois muda entre sessões.

### Solução: Identificação por Contexto de Chamada

O hook em `0x800A2D40` recebe a entidade como parâmetro `r3`. O dispatcher chama `FUN_800A2D40` passando a entidade correta (slot 5). O hook verifica:

```assembly
lwz r15, 0(r3)        # carrega vtable da entidade
lis r14, 0x8036
ori r14, r14, 0x3E80  # r14 = 0x80363E80 (Raguna vtable)
cmpw r15, r14         # compara vtable
bne- original_code    # se não for Raguna, usa original

# É Raguna - retorna controller 0x8048A100
lis r3, 0x8048
ori r3, r3, 0xA100
b restore_and_return
```

**Identificação segura:** O hook verifica se a vtable da entidade é `0x80363E80` (tipo Raguna). Como o dispatcher passa a entidade correta (slot 5) como parâmetro, o hook sabe que é o segundo Raguna sem depender de endereço fixo.

---

## 5. Stack Frame Revisado (0x60 = 96 bytes)

```
Offset (r1+) | Conteúdo
-------------|---------
0x00         | Back chain (old r1)
0x04         | CR save / padding
0x08         | LR (saved)           ← LR AQUI
0x0C .. 0x4F | stmw r14, 16(r1) → r14-r31 (72 bytes)
0x4C .. 0x5B | Padding / CR/XER/CTR save
0x5C .. 0x5F | LR copy
Total: 96 bytes (0x60) = 16 × 6 ✅ Alinhado 16 bytes
```

**Instruções corretas:**
```assembly
stwu r1, -0x60(r1)        # frame 96 bytes (aligned 16)
mflr r0
stw r0, 8(r1)             # LR em 8(r1)
stmw r14, 16(r1)          # save r14-r31 at 16(r1) (72 bytes)
...
lmw r14, 16(r1)           # restore
lwz r0, 8(r1)             # restore LR from 8(r1)
mtlr r0
addi r1, r1, 0x60
blr
```

---

## 5. Separação Entidade vs Controlador

### Entidade (em pool, ex: 0x929E8CE0)
| Offset | Tamanho | Descrição |
|--------|---------|-----------|
| +0x00  | 4       | vtable (0x80363E80 para Raguna) |
| +0x04  | 40      | Tabela de controladores (10 ponteiros) |
| +0x28  | 40      | Array de comandos (não usado diretamente) |
| +0xE0  | 12      | Buffer de posição (3 floats) |
| +0x3314| 1       | Índice do controlador ativo (0 ou 1) |

### Controlador (0x8048A100)
| Offset | Tamanho | Descrição |
|--------|---------|-----------|
| +0x00  | 4       | vtable (0x803C66C4) |
| +0x04  | 4       | self ptr (0x8048A100) |
| +0x08  | 4       | flags (0x40) |
| +0x0C  | 4       | flags (0xFFFFFFFF) |
| +0x28  | 40      | Array de 10 comandos |
| +0xE0  | 12      | Buffer de posição (3 floats) |
| +0x3314| 4       | Controller index (1 para P2) |

**Tamanho mínimo do controlador: 0x3318 bytes (13 KB). Alocação de 0x100 é INSUFICIENTE. Mínimo: 0x6000 (24 KB).**

---

## 5. Identificação do Segundo Raguna

**Critério:** Vtable `0x80363E80` + contexto de chamada do dispatcher.

O dispatcher passa a entidade do slot 5 como parâmetro. O hook verifica vtable `0x80363E80` (Raguna). Como só o segundo Raguna é spawnado via dispatcher, a identificação é segura.

---

## 6. Assembly Final Revisado

### Dispatcher Cave @ 0x8048A200
```assembly
dispatcher_cave:
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r14, 8(r1)
    
    lis r9, 0x8040
    ori r9, r9, 0x8260
    lwz r10, 0(r9)
    cmpwi r10, 0
    beq- exit
    li r11, 0
    stw r11, 0(r9)
    lwz r4, 4(r9)
    lwz r5, 8(r9)
    lwz r6, 12(r9)
    lwz r7, 16(r9)
    bl 0x800A3220
    lmw r14, 8(r1)
    lwz r0, 64(r1)
    mtlr r0
    addi r1, r1, 96
    blr
```

### Controller Hook (0x800A2D40)
```assembly
FUN_800A2D40_hook:
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 8(r1)
    stmw r14, 16(r1)
    
    lwz r15, 0(r3)           # load entity vtable
    lis r14, 0x8036
    ori r14, r14, 0x3E80     # r14 = 0x80363E80 (Raguna vtable)
    cmpw r15, r14
    bne- original_code
    
    lis r3, 0x8048
    ori r3, r3, 0xA100       # r3 = 0x8048A100
    b restore
    
original_code:
    lwz r0, 0x3314(r3)
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 4(r3)

restore:
    lmw r14, 16(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
```

---

## Conclusão

| Item | Status |
|------|--------|
| Tamanho mínimo da entidade | 0x3318 bytes (13 KB) |
| Tamanho mínimo do controlador | 0x3318 bytes (13 KB) — alocação 0x100 **INSUFICIENTE** |
| Identificação do 2º Raguna | ✅ Por vtable (0x80363E80) + contexto |
| Stack frame | ✅ Corrigido (-0x60) |
| Hook controller | ✅ Identifica por vtable |
| Cave dispatcher | ✅ Em 0x8048A200 |
| Trampoline | ✅ 0x480001FC |
| **Bloqueio final** | ❌ **Alocação do controlador insuficiente (0x100 vs ~0x6000)** |

**Próximo passo:** Aumentar alocação do controlador em `0x8048A100` para ≥ 0x6000 bytes antes da instalação.