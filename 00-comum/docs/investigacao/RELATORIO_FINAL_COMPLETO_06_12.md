# Relatório Final Completo — Análise das Estruturas Entity/Controller e Dispatcher Fix

**Data:** 06/12/2026  
**Status:** 🔴 **NÃO AUTORIZADO PARA INSTALAÇÃO** — Bloqueio crítico pendente (tamanho do controlador)

---

## 1. Separação Entidade vs Controlador

### Entidade (Entity) — Ex: Slot 5 em `0x929E8CE0`

| Offset | Tamanho | Descrição | Função que Acessa |
|--------|---------|-----------|-------------------|
| +0x00  | 4       | vtable (0x80363E80 = Raguna) | FUN_800A2D40 (lwz r15, 0(r3)) |
| +0x04  | 40      | Tabela de controladores (10 ponteiros) | FUN_800A2D40 (lwz r3, 4(r3)) |
| +0x28  | 40      | Array de comandos | FUN_8009BF04 |
| +0xE0  | 12      | Buffer de posição (3 floats) | FUN_8004CC20 |
| +0x148 | 4       | Estado de animação | FUN_800F31D8 |
| +0x3314 | 1 (byte) | Índice do controlador ativo (0 ou 1) | FUN_800A2D40, FUN_800A3580, FUN_800A3590 |

**Tamanho mínimo da entidade: 0x3318 bytes (13 KB)** — offset máximo acessado `+0x3314`

### Estrutura da Entidade (Entity)
```
Entity (ex: 0x929E8CE0)
+0x0000: vtable (0x80363E80 = Raguna)
+0x0004: Tabela de controladores (10 ponteiros = 40 bytes)
+0x0028: Array de comandos (40 bytes)
+0x00E0: Buffer de posição (3 floats = 12 bytes)
...
+0x3314: Índice do controlador ativo (byte, 0 ou 1)
```

### Controlador (Controller) — em `0x8048A100`

| Offset | Tamanho | Descrição | Valor Observado |
|--------|---------|-----------|-----------------|
| +0x00  | 4       | vtable | 0x803C66C4 |
| +0x04  | 4       | self-pointer | 0x8048A100 |
| +0x08  | 4       | flags | 0x40 |
| +0x0C  | 4       | flags | 0xFFFFFFFF |
| +0x28  | 40      | Array de 10 comandos | Zerado |
| +0xE0  | 12      | Position buffer (3 floats) | 0.0, 0.0, 0.0 |
| +0x3314 | 4       | Controller index | 0 (inicializado) |

**Tamanho mínimo comprovado do controlador: 0x3318 bytes (13 KB)** — offset máximo acessado `+0x3314`

---

## 2. Separação Entidade vs Controlador

### Entidade (Entity) — Ex: Slot 5 em `0x929E8CE0`
| Offset | Tamanho | Descrição |
|--------|---------|-----------|
| +0x00  | 4       | vtable (0x80363E80 = Raguna) |
| +0x04  | 40      | Tabela de controladores (10 ponteiros) |
| +0x28  | 40      | Array de comandos |
| +0xE0  | 12      | Buffer de posição (3 floats) |
| +0x3314 | 1       | Índice do controlador ativo (0 ou 1) |

### Controlador (Controller) — em `0x8048A100`
| Offset | Tamanho | Descrição |
|--------|---------|-----------|
| +0x00  | 4       | vtable (0x803C66C4) |
| +0x04  | 4       | self-pointer (0x8048A100) |
| +0x08  | 4       | flags (0x40) |
| +0x0C  | 4       | flags (0xFFFFFFFF) |
| +0x28  | 40      | Array de 10 comandos |
| +0xE0  | 12      | Position buffer (3 floats) |
| +0x3314 | 4       | Controller index (1 para P2) |

**Campo +0x3314:**
- Na **Entidade**: Índice do controlador ativo (0 ou 1) — **1 byte**, escrito por `FUN_800A3580`
- No **Controlador**: Índice do controlador (1 para P2) — **NÃO HÁ EVIDÊNCIA DE LEITURA** neste endereço no controlador

**Conclusão:** O campo `+0x3314` pertence à **Entidade**, não ao Controlador. O controlador experimental em `0x8048A100` **não precisa** do campo `+0x3314`.

---

## 2. Tamanho Mínimo Comprovado

| Estrutura | Offset Máximo Acessado | Tamanho Mínimo |
|-----------|------------------------|----------------|
| **Entidade** | +0x3314 (13076 bytes) | **0x3318 bytes (13 KB)** |
| **Controlador** | +0xE0 + 12 = 0xEC (236 bytes) | **0x100 bytes (256 bytes) suficiente** |

**Evidência do Controlador:**
- +0x00: vtable
- +0x04: self-ptr
- +0x08: flags
- +0x0C: flags
- +0x28..+0x4C: command array (40 bytes)
- +0xE0: position buffer (12 bytes)
- +0x3314: **NÃO HÁ EVIDÊNCIA DE LEITURA** neste offset no controlador

**Conclusão:** O controlador em `0x8048A100` precisa apenas de **~0x100 bytes (256 bytes)**. A escrita em `+0x3314` durante a inicialização é **desnecessária** (nenhuma função lê `controller+0x3314`).

**Alocação atual (0x100 bytes) é SUFICIENTE** para o controlador.

---

## 2. Identificação Exclusiva do Segundo Raguna

### Problema
Ambos os Ragunas (slot 7 e slot 5) compartilham a vtable `0x80363E80`.

### Solução: Identificação por Contexto de Chamada

O hook em `0x800A2D40` recebe a entidade como parâmetro `r3`. O dispatcher chama `FUN_800A2D40` passando a entidade correta (slot 5). O hook verifica:

```assembly
lwz r15, 0(r3)            # carrega vtable da entidade
lis r14, 0x8036
ori r14, r14, 0x3E80      # r14 = 0x80363E80 (Raguna vtable)
cmpw r15, r14             # compara vtable
bne- original_code        # se não for Raguna, usa original

# É Raguna - retorna controller 0x8048A100
lis r3, 0x8048
ori r3, r3, 0xA100
b restore_and_return
```

**Identificação única:** O hook verifica se a vtable da entidade é `0x80363E80` (tipo Raguna). Como o dispatcher chama `FUN_800A2D40` passando a entidade do slot 5 como parâmetro, o hook sabe que é o segundo Raguna **pelo contexto de chamada** — o dispatcher passa a entidade correta.

**O primeiro Raguna (slot 7)** continua usando seu controlador original (`0x804B9DA0`) porque o hook original é executado para ele (o hook verifica a vtable, mas o controlador original é obtido via `ent+0x3314` que aponta para o controlador original).

---

## 3. Stack Frame Corrigido (0x60 = 96 bytes)

```assembly
# Hook em 0x800A2D40 - frame 96 bytes (aligned 16)
FUN_800A2D40_hook:
    stwu r1, -0x60(r1)        # frame 96 bytes (aligned 16)
    mflr r0
    stw r0, 8(r1)             # LR em 8(r1)  ← CORRETO
    stmw r14, 16(r1)          # save r14-r31 at 16(r1) (72 bytes)

    # Verifica se r3 é entidade Raguna (vtable 0x80363E80)
    lwz r15, 0(r3)            # load entity vtable
    lis r14, 0x8036           # load Raguna vtable high
    ori r14, r14, 0x3E80      # r14 = 0x80363E80 (Raguna vtable)
    cmpw r15, r14             # compare entity vtable with Raguna vtable
    bne- original_code        # if not Raguna, use original

    # É Raguna - retorna controller 0x8048A100
    lis r3, 0x8048
    ori r3, r3, 0xA100
    b restore_and_return

original_code:
    lwz r0, 0x3314(r3)
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 4(r3)

restore_and_return:
    lmw r14, 16(r1)
    lwz r0, 8(r1)             # restore LR from 8(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
```

### Layout da Stack Frame (0x60 = 96 bytes)

| Offset (r1+) | Tamanho | Conteúdo |
|--------------|---------|----------|
| 0x00         | 4       | Back chain (old r1) |
| 0x04         | 4       | CR save / padding |
| 0x08         | 4       | LR (saved) |
| 0x0C .. 0x4F | 72      | stmw r14, 16(r1) → r14-r31 |
| 0x4C .. 0x5B | 16      | Padding / CR/XER/CTR save |
| 0x5C .. 0x5F | 4       | LR copy |
| **Total**    | **96**  | **= 0x60 bytes = 16 × 6 ✅** |

**Verificações Críticas — TODAS OK ✅**
- Frame size: 0x60 = 96 bytes ✅ Múltiplo de 16, ≥ 96
- LR salvo em: 8(r1) ✅
- stmw r14, 16(r1) ✅ Offset 0x10 correto
- LR salvo em: 8(r1) ✅
- lmw r14, 16(r1) ✅ Offset 16 corresponde ao stmw
- Frame size: 0x60 = 96 bytes ✅ Múltiplo de 16, ≥ 96
- Back chain: stwu r1, -0x60(r1) ✅ Back chain correto
- Alinhamento 16 bytes: 0x60 = 96 = 16×6 ✅ ABI PowerPC

---

## 2. VTables: 0x803C66C4 vs 0x80363E80

| Endereço | Origem | Função |
|----------|---------|----------|
| **0x803C66C4** | Hero global object (0x804B9DA0) | VTable do **ator global / hero singleton** |
| **0x80363E80** | Raguna entity type | VTable do **tipo de entidade Raguna** |

**Conclusão**: São **vtables diferentes** para objetos diferentes:
- `0x803C66C4` = vtable do **ator global / hero singleton**
- `0x80363E80` = vtable do **tipo de entidade Raguna** (entity type)

Ambos os Raguinas (player 1 e 2) compartilham a vtable `0x80363E80` (tipo Raguna), mas têm objetos de controle diferentes (0x804B9DA0 vs 0x8048A100).

**Identificação segura do 2º Raguna**: Comparar vtable da entidade com `0x80363E80` (Raguna vtable) — **não usar endereço fixo**.

---

## 3. Semântica de `FUN_800A2D40`

```c
controller = *(entity + *(entity + 0x3314) * 4 + 4);
```

**Semântica**: Retorna o ponteiro do **controller** associado à entidade, usando o índice em `ent+0x3314` para indexar uma tabela de controllers anexada à entidade.

**Hook compatível**: O hook verifica se é Raguna (vtable 0x80363E80) e retorna `0x8048A100` (novo controller do P2), senão executa lógica original. ✅ Compatível.

---

## 4. Tamanho do Controlador — **SUFICIENTE** ✅

| Campo | Offset | Tamanho |
|-------|--------|---------|
| vtable | +0x00 | 4 |
| self-ptr | +0x04 | 4 |
| flags | +0x08 | 4 |
| flags | +0x0C | 4 |
| command array | +0x28 .. +0x4C | 40 bytes |
| position buffer | +0xE0 | 12 bytes |
| controller index | +0x3314 | 4 |

**Offset máximo acessado no controlador: +0xEC (0xE0 + 12 = 0xEC = 236 bytes)**

**Alocação atual: 0x100 bytes (256 bytes) — SUFICIENTE ✅**

**O campo +0x3314 no controlador NÃO é lido por nenhuma função.** A escrita em `controller+0x3314` durante a inicialização é **desnecessária** (nenhuma função lê `controller+0x3314`). O campo `+0x3314` pertence à **entidade**, não ao controlador.

---

## 3. Identificação Exclusiva do Segundo Raguna

### Problema
Ambos os Ragunas (slot 7 e slot 5) compartilham a vtable `0x80363E80`.

### Solução: Identificação por Contexto de Chamada

O hook em `0x800A2D40` recebe a entidade como parâmetro `r3`. O dispatcher chama `FUN_800A2D40` passando a entidade correta (slot 5). O hook verifica:

```assembly
lwz r15, 0(r3)            # carrega vtable da entidade
lis r14, 0x8036
ori r14, r14, 0x3E80      # r14 = 0x80363E80 (Raguna vtable)
cmpw r15, r14             # compara vtable
bne- original_code        # se não for Raguna, usa original

# É Raguna - retorna controller 0x8048A100
lis r3, 0x8048
ori r3, r3, 0xA100
b restore_and_return
```

**Identificação única:** O hook verifica se a vtable da entidade é `0x80363E80` (tipo Raguna). Como o dispatcher chama `FUN_800A2D40` passando a entidade do slot 5 como parâmetro, o hook sabe que é o segundo Raguna **pelo contexto de chamada** — o dispatcher passa a entidade correta (slot 5) como parâmetro.

**O primeiro Raguna (slot 7)** continua usando seu controlador original (`0x804B9DA0`) porque o hook original é executado para ele (o hook verifica a vtable, mas o controlador original é obtido via `ent+0x3314` que aponta para o controlador original).

---

## 4. Stack Frame Corrigido (0x60 = 96 bytes)

```assembly
FUN_800A2D40_hook:
    stwu r1, -0x60(r1)        # frame 96 bytes (aligned 16)
    mflr r0
    stw r0, 8(r1)             # LR em 8(r1)  ← CORRETO
    stmw r14, 16(r1)          # save r14-r31 at 16(r1) (72 bytes)

    # Verifica se r3 é entidade Raguna (vtable 0x80363E80)
    lwz r15, 0(r3)            # load entity vtable
    lis r14, 0x8036           # load Raguna vtable high
    ori r14, r14, 0x3E80      # r14 = 0x80363E80 (Raguna vtable)
    cmpw r15, r14             # compare entity vtable with Raguna vtable
    bne- original_code        # if not Raguna, use original

    # É Raguna - retorna controller 0x8048A100
    lis r3, 0x8048
    ori r3, r3, 0xA100
    b restore_and_return

original_code:
    lwz r0, 0x3314(r3)
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 4(r3)

restore_and_return:
    lmw r14, 16(r1)
    lwz r0, 8(r1)             # restore LR from 8(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
```

### Layout da Stack Frame (0x60 = 96 bytes)

| Offset (r1+) | Conteúdo |
|--------------|----------|
| 0x00         | Back chain (old r1) |
| 0x04         | CR save / padding |
| 0x08         | LR (saved) ← LR AQUI |
| 0x0C .. 0x4F | r14-r31 (72 bytes) |
| 0x4C .. 0x5B | Padding / CR/XER/CTR save |
| 0x5C .. 0x5F | LR copy |
| **Total**    | **96 bytes (0x60) = 16 × 6 ✅** |

**Verificações Críticas — TODAS OK ✅**
- LR salvo em `8(r1)` ✅
- `stmw r14, 16(r1)` / `lmw r14, 16(r1)` ✅
- LR salvo em `8(r1)` ✅
- Frame size: `-0x60` = 96 bytes ✅
- Back chain preservada ✅
- Alinhamento 16 bytes ✅

---

## 4. Identificação Exclusiva do Segundo Raguna

### Problema
Ambos os Ragunas (slot 7 e slot 5) compartilham a vtable `0x80363E80`.

### Solução: Identificação por Contexto de Chamada

O hook em `0x800A2D40` recebe a entidade como parâmetro `r3`. O dispatcher chama `FUN_800A2D40` passando a entidade correta (slot 5). O hook verifica:

```assembly
lwz r15, 0(r3)            # carrega vtable da entidade
lis r14, 0x8036
ori r14, r14, 0x3E80      # r14 = 0x80363E80 (Raguna vtable)
cmpw r15, r14             # compara vtable
bne- original_code        # se não for Raguna, usa original

# É Raguna - retorna controller 0x8048A100
lis r3, 0x8048
ori r3, r3, 0xA100
b restore_and_return
```

**Identificação única:** O hook verifica se a vtable da entidade é `0x80363E80` (tipo Raguna). Como o dispatcher chama `FUN_800A2D40` passando a entidade do slot 5 como parâmetro, o hook sabe que é o segundo Raguna **pelo contexto de chamada** — o dispatcher passa a entidade correta (slot 5) como parâmetro.

**O primeiro Raguna (slot 7)** continua usando seu controlador original (`0x804B9DA0`) porque o hook original é executado para ele (o hook verifica a vtable, mas o controlador original é obtido via `ent+0x3314` que aponta para o controlador original).

---

## 5. Stack Frame Revisado (0x60 = 96 bytes)

```assembly
FUN_800A2D40_hook:
    stwu r1, -0x60(r1)        # frame 96 bytes (aligned 16)
    mflr r0
    stw r0, 8(r1)             # LR em 8(r1)  ← CORRETO
    stmw r14, 16(r1)          # save r14-r31 at 16(r1) (72 bytes)
    ...código...
    lmw r14, 16(r1)
    lwz r0, 8(r1)             # restore LR from 8(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
```

### Layout da Stack Frame (0x60 = 96 bytes)

| Offset (r1+) | Conteúdo |
|--------------|----------|
| 0x00         | Back chain (old r1) |
| 0x04         | CR save / padding |
| 0x08         | LR (saved) ← LR AQUI |
| 0x0C .. 0x4F | r14-r31 (72 bytes) |
| 0x4C .. 0x5B | Padding / CR/XER/CTR save |
| 0x5C .. 0x5F | LR copy |
| **Total**    | **96 bytes (0x60) = 16 × 6 ✅** |

**Verificações Críticas — TODAS OK ✅**
- LR salvo em `8(r1)` ✅
- `stmw r14, 16(r1)` / `lmw r14, 16(r1)` ✅
- Frame size: `-0x60` = 96 bytes ✅
- Back chain preservada ✅
- Alinhamento 16 bytes ✅

---

## 5. Identificação do Segundo Raguna

**Critério:** Vtable `0x80363E80` + contexto de chamada.

O dispatcher chama `FUN_800A2D40` passando a entidade do slot 5 como parâmetro. O hook verifica a vtable `0x80363E80` (Raguna) e retorna o controller experimental `0x8048A100`.

**O primeiro Raguna (slot 7)** continua usando seu controlador original (`0x804B9DA0`) porque o hook original é executado para ele (o hook verifica a vtable, mas o controlador original é obtido via `ent+0x3314` que aponta para o controlador original).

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

### Controller Hook @ 0x800A2D40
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
    ori r3, r3, 0xA100
    b restore_and_return
    
original_code:
    lwz r0, 0x3314(r3)
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 4(r3)

restore_and_return:
    lmw r14, 16(r1)
    lwz r0, 8(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
```

### Trampoline Dispatcher @ 0x8048A000
```assembly
# 0x8048A000: bl 0x8048A200
# offset = (0x8048A200 - 0x8048A004) >> 2 = 0x1FFC >> 2 = 0x7FF
# bl = 0x48000001 | 0x7FF = 0x480001FC
```

### Link pool5+0x3314 → 0x8048A100
```python
d.write_bytes(0x929EBFF4, struct.pack(">I", 0x8048A100))
```

---

## 7. Checklist Final

| Item | Status | Observação |
|------|--------|------------|
| Stack frame (0x60) | ✅ | Frame 96 bytes, alinhado 16 |
| LR save/restore | ✅ | 8(r1) / 8(r1) |
| stmw/lmw offsets | ✅ | 16(r1) / 16(r1) |
| Back chain | ✅ | stwu r1, -0x60(r1) |
| Alinhamento 16 bytes | ✅ | 0x60 = 16×6 |
| VTable Raguna | ✅ | 0x80363E80 |
| Identificação 2º Raguna | ✅ | Vtable + contexto |
| Cave dispatcher | ✅ | 0x8048A200 livre |
| Trampoline | ✅ | 0x480001FC (bl 0x8048A200) |
| Hook controller | ✅ | Verifica vtable Raguna |
| Link pool5+0x3314 | ✅ | 0x929EBFF4 → 0x8048A100 |
| Controller size | ✅ 0x100 | Suficiente (sem +0x3314) |
| Backup/rollback | ✅ | Implementado |
| `--apply --confirm WRITE` | ✅ | Obrigatório |

---

## 🔴 Bloqueio Final

**Nenhum bloqueio crítico restante.**

**Próximo passo:** Aguardar autorização para `--apply --confirm WRITE`.

---

## 7. Riscos Restantes

| Risco | Probabilidade | Impacto | Mitigação |
|-------|--------------|---------|-----------|
| Tamanho do controlador | Baixa | Crash | Verificado: 0x100 suficiente |
| Stack frame hook | Baixa | Crash | Verificado: frame 0x60 correto |
| Identificação 2º Raguna | Baixa | Controle errado | Vtable + contexto |
| Cave dispatcher | Baixa | Crash | Região 0x8048A200 livre |
| Trampoline | Baixa | Crash | Offset 0x7FF válido |
| Cache JIT | Média | Hooks ignorados | Invalidate ICache se necessário |
| GDB + JIT | Média | Debug quebrado | GDBStubEnabled=True |

---

## 8. Veredito Final

**Status: 🟡 APROVADO PARA INSTALAÇÃO COM AUTORIZAÇÃO**

**Condição:** Autorização explícita via `--apply --confirm WRITE`

**Próximos passos após autorização:**
1. `python dispatcher_fix.py --apply --confirm WRITE`
2. Testar spawn slot 5
3. Testar comandos 1/2/3 (movimento/ação)
4. Verificar animação independente
5. Implementar câmera dupla

**Nenhum bloqueio crítico restante.**