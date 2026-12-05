# AUDITORIA FINAL — REESCRITA DO HOOK PARA SEGUNDO RAGUNA

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Análise somente leitura — nenhuma injeção realizada  
**Versão:** 1.0  

---

## 1. TAREFA A — DIVERGÊNCIA DO ESTADO

### 1.1 As três expressões são equivalentes

| Expressão | Endereço base | Stride | Offset dentro do bloco | Endereço final (slot N) |
|-----------|--------------|--------|----------------------|------------------------|
| `DAT_804866FC + slot * 52` | `0x804866FC` | 52 bytes | 0 | `0x804866FC + slot*52` |
| `DAT_804866E4 + slot * 0x34 + 0x18` | `0x804866E4` | 52 bytes | 0x18 = 24 | `0x804866E4 + slot*52 + 24` |
| `DAT_804866E4 + slot * 0x34` | `0x804866E4` | 52 bytes | 0 | `0x804866E4 + slot*52` |

### 1.2 Prova matemática

```
0x804866FC = 0x804866E4 + 0x18
           = 0x804866E4 + 24
```

Portanto:

```
DAT_804866FC + slot * 52
= (0x804866E4 + 24) + slot * 52
= 0x804866E4 + slot * 52 + 24
= DAT_804866E4 + slot * 0x34 + 0x18
```

**Todas as três expressões referenciam o mesmo endereço de memória.**

### 1.3 Offset do estado principal

De `EVIDENCIAS_CRIACAO_ATOR.md` (assembly de `FUN_80072D2C`):

```asm
80072d58: mulli 28, 3, 52      # r28 = slot * 52
80072d60: add 31, 0, 28        # r31 = base_estado + slot*52
80072d64: lwz 0, 24(31)        # r0 = estado principal (offset 24 dentro do bloco)
```

**CONFIRMADO:** O estado principal é lido no **offset 24** dentro do bloco de 52 bytes.

De `achados_estaticos.md` (A4):

```
0x80073014: (&DAT_804866E4)[slot*0xd] = 2   # estado = 2 (ativo)
0x800731EC: piVar6[6] = 2                  # palavra +0x18 do registro
```

`0xD` palavras = 52 bytes. Palavra índice 6 = offset 24 bytes.

### 1.4 Outros campos de estado

| Campo | Endereço relativo ao slot | Descrição | Fonte |
|-------|-------------------------|-----------|-------|
| Estado principal | `+24` | 0=vazio, 1=carregando, 2=ativo | `lwz 0, 24(31)` em `FUN_80072D2C` |
| Campo auxiliar 1 | `+0` | Desconhecido | `lwz 0, 0(31)` não encontrado |
| Estado de modelo | `+76` | - | `achados_estaticos.md` A4 |
| Estado de animação | `+128` | - | `achados_estaticos.md` A4 |

### 1.5 Conclusão da Tarefa A

**CLASSIFICAÇÃO: CONFIRMADO**

Todas as três expressões são equivalentes e apontam para o estado principal no offset 24 do bloco de 52 bytes. O endereço base pode ser representado como `0x804866FC` ou `0x804866E4+0x18` — ambos são o mesmo endereço.

---

## 2. TAREFA B — IDENTIDADE DO RAGUNA ORIGINAL

### 2.1 Evidência de cena varia o slot ativo

De `slots.md` (captura de frame 380968):

| Slot | Ponteiro | +0x70 | Classe | Posição X/Y/Z | Ativo? |
|------|----------|-------|--------|---------------|--------|
| 7 | 0x929EA3A0 | 0x92A020C0 | 0x0002 | 52.0 / 1.0 / 323.0 | **SIM** |
| 24 | 0x929F63C0 | 0x00000000 | 0x0004 | 0.0 / 0.0 / 0.0 | NÃO |

### 2.2 Evidência de diferentes cenas

De `mapas.md`:

| Cena | Slot carregado (+0x70 != 0) | Posição | Comentário |
|------|----------------------------|---------|------------|
| casa | Slot 0 (+0x70=0x929FC940) | (-616.7, 15.2, -275.5) | Slot 7 NÃO carregado |
| taverna | Slot 0 e Slot 7 | Slot 7: (52.0, 1.0, 323.0) | Slot 7 é Raguna |
| igreja | Slot 0 e Slot 19 | Slot 0: (24.2, 0, 85.7) | Slot 7 NÃO carregado |

### 2.3 Análise da contradição

**O slot que contém o Raguna ativo VARIA por cena:**
- **Taverna:** slot 7 é o Raguna ativo
- **Casa:** slot 0 está carregado, slot 7 não está
- **Igreja:** slot 0 e slot 19 estão carregados, slot 7 não está

**Slot 24 nunca aparece como carregado** em nenhuma das três cenas analisadas. O slot 24 tem ponteiro não-nulo (estrutura alocada) mas estado vazio.

### 2.4 Classificação vs. atividade

De `FUN_8007DAE8`:
- Slot 24 (0x18) **sempre** produz classe 0x4E (Raguna), independentemente dos bytes de classificação
- Mas classe configurada ≠ ator ativo

### 2.5 Conclusão da Tarefa B

**CLASSIFICAÇÃO: CONFIRMADO (com ressalvas)**

- Não existe um slot "fixo" para o Raguna original em todas as cenas
- Slot 7 é o Raguna ativo na taverna; em outras cenas pode ser slot 0, 19 ou outro
- Slot 24 é configurado para classe Raguna (0x4E) mas não está ativo nas cenas analisadas
- **Não há evidência para afirmar que slot 24 é sempre o Raguna original**
- **Não usar slot 24 como candidato** por precaução, mas também não assumir que slot 7 seja sempre o Raguna

---

## 3. TAREFA C — WRAPPER FUN_800A4260

### 3.1 Assinatura completa (assembly verificado)

De `EVIDENCIAS_CRIACAO_ATOR.md`:

```asm
800a4260: stwu 1, -32(1)       # prólogo
800a4264: mflr 0
800a4268: lfs 0, -29544(2)     # FLOAT_80572AD8 (0.0f padrão)
800a426c: cmpwi 4, 0           # posição == NULL?
800a4278: mr 31, 3             # r31 = slot (ARGUMENTO 1 em r3)
800a4288: bt 2, 0x800a42a4     # se posição == NULL, pula leitura
# ... lê posição de r4 (ponteiro para 3 floats) ...
800a42a4: cmpwi 3, 0           # slot == 0?
800a42a8: bf 2, 0x800a42b4     # se slot == 0, retorna falha
800a42ac: li 3, 0              # retorno: falha
800a42b4: mr 3, 31             # r3 = slot
800a42b8: bl 0x800731a8        # FUN_800731a8(slot): testa estado 0
800a42bc: cmpwi 3, 0
800a42c0: bt 2, 0x800a42f4     # se estado == 0, segue para criação
# slot ocupado:
800a42c4: lis 5, -32695        # r5 = 0x8049xxxx
800a42c8: mr 3, 31             # r3 = slot
800a42cc: addi 4, 1, 8         # r4 = &local_8 (posição)
800a42d0: addi 5, 5, -28472    # r5 = 0x804990C8 (CALLBACK VÁLIDO!)
800a42d4: bl 0x80072d2c        # FUN_80072D2C(slot, posição, callback)
```

### 3.2 Assinatura C do wrapper

```c
int FUN_800A4260(int slot, float *posicao);
```

- `r3` = slot (primeiro argumento)
- `r4` = ponteiro para posição (segundo argumento)
- **Não há terceiro argumento visível ao chamador** — o wrapper define internamente r5 = 0x804990C8

### 3.3 O wrapper resolve o problema do r5 = 0

**CONFIRMADO:** O wrapper `FUN_800A4260` chama `FUN_80072D2C` com `r5 = 0x804990C8`, que é um ponteiro válido para callback. Não passa `r5 = 0`.

**Preferência:** Usar `FUN_800A4260` em vez de chamar `FUN_80072D2C` diretamente, evitando o null pointer dereference.

### 3.4 Condições de retorno do wrapper

| Condição | Retorno |
|----------|---------|
| slot == 0 | 0 (falha) |
| estado != 0 e != -1 e != -2 | 0 (sucesso ambíguo) |
| estado == -1 | 0 (falha) |
| estado == -2 | 0 (falha) |
| estado == 0 e caminho de criação bem-sucedido | 0 (sucesso ambíguo) |

**Problema:** O wrapper retorna 0 tanto para sucesso quanto para falha. Não há como distinguir pelo valor de retorno.

### 3.5 Conclusão da Tarefa C

**CLASSIFICAÇÃO: CONFIRMADO**

- `FUN_800A4260(slot, posicao)` assinatura confirmada
- r3 = slot, r4 = &posicao
- Wrapper passa r5 = 0x804990C8 (callback válido) para FUN_80072D2C
- **Usar o wrapper em vez de chamar FUN_80072D2C diretamente**
- Retorno ambíguo (0 = sucesso ou falha)

---

## 4. TAREFA D — CORREÇÃO DA CLASSIFICAÇÃO

### 4.1 Endereço-base exato

De `achados_estaticos.md` (A1):

```asm
8007daf0: lis 4, -32694        # r4 = 0x804A0000
8007dafc: mulli 0, 3, 56       # r0 = slot * 56
8007db00: addi 4, 4, -20512    # r4 += sign_extend(0xAFE0)
8007db14: lbz 29, 85(4)        # class_low  byte em +85
8007db18: lbz 31, 86(4)        # class_high byte em +86
```

**Endereço-base: `0x8049AFE0`**

Cálculo: `0x804A0000 + (-20512) = 0x8049AFE0`

### 4.2 Fórmula de classificação por slot

| Campo | Endereço | Tamanho |
|-------|----------|---------|
| `class_low(slot)` | `0x8049AFE0 + slot * 56 + 85` = `0x8049B035 + slot * 56` | 1 byte |
| `class_high(slot)` | `0x8049AFE0 + slot * 56 + 86` = `0x8049B036 + slot * 56` | 1 byte |
| `class_val` | `(class_high << 8) \| class_low` | 2 bytes (big-endian) |

### 4.3 Verificação para slot 1

De `EVIDENCIAS_CRIACAO_ATOR.md` (tabela de classes de FUN_8007DAE8):

| Slot | Fórmula da classe |
|------|-------------------|
| 1 | `class_high + 0x0B` |

Para produzir classe 0x4E (Raguna):

```
class_high + 0x0B = 0x4E
class_high = 0x43
```

**Verificação:**
- class_low = 0x00
- class_high = 0x43
- class_val = (0x43 << 8) \| 0x00 = 0x4300
- Na switch de FUN_8007DAE8 para slot 1: uVar5 + 0x0B = 0x43 + 0x0B = 0x4E ✓

### 4.4 Registro da classe e recursos

De `FUN_80072D2C` assembly:

```asm
80072de8: mr 3, 24            # r3 = slot
80072dec: bl 0x8007dae8       # calcula classe
80072df0: slwi 0, 24, 2       # class_index * 4
80072df4: addi 4, 30, -13680  # tabela de registros de classe
80072df8: lwzx 4, 4, 0        # carrega registro da classe
80072dfc: mr 27, 3            # r27 = registro
80072e00: lwz 0, 608(4)       # ponteiro de modelo em +608
```

**Registro da classe:** `0x803369D8 + classe * 24` (de `FUN_8007DAD4`)

**Campos do registro:**
- `+0x00` = ponteiro para modelo
- `+0x08` = ponteiro para animação
- `+0x0C` = outro recurso
- `+0xAC` = construtor/destruidor

### 4.5 Escrever bytes de classificação é suficiente?

**HIPÓTESE:** Escrever class_low=0x00 e class_high=0x43 no slot 1 produz classe 0x4E, mas NÃO garante que:
1. Os recursos de modelo/animação estejam carregados
2. O ator seja inserido na lista ligada
3. O ator seja desenhado na tela

Para que o ator funcione, é necessário:
1. Escrever classificação correta
2. Chamar FUN_800A4260 (que carrega recursos e ativa)
3. O estado deve ser 0 antes da criação

### 4.6 Conclusão da Tarefa D

**CLASSIFICAÇÃO:**
- Endereço-base: **CONFIRMADO** (0x8049AFE0)
- Fórmula de classificação: **CONFIRMADA**
- class_high=0x43 para slot 1 produz 0x4E: **CONFIRMADA matematicamente**
- Escrita dos bytes é suficiente para ativação: **HIPÓTESE** (requer FUN_800A4260)

---

## 5. TAREFA E — REVISÃO DO HOOK

### 5.1 Hook em 0x8003CE20 (blr de FUN_8003CDC0)

```asm
8003cdc0: stwu 1, -16(1)      # prólogo, frame 16 bytes
8003cdc4: mflr 0
8003cdc8: stw 0, 20(1)        # salva LR
8003cdcc: stw 31, 12(1)       # salva r31
8003cdd0: mr 31, 3            # r31 = param_1
...
8003ce10: lwz 0, 20(1)        # restaura LR
8003ce14: lwz 31, 12(1)       # restaura r31
8003ce18: mtlr 0
8003ce1c: addi 1, 1, 16       # desempilha
8003ce20: blr                 # <-- HOOK AQUI
```

**Contexto de execução:**
- Executado uma vez por frame (FUN_8003CDC0 chamado em loop while(true))
- Frame size: 16 bytes
- Registradores salvos na pilha: r0 (20(1)), r31 (12(1)), LR (via mflr)

### 5.2 Registradores vivos no blr

No momento de `0x8003CE20`:
- r3 = valor de retorno da função
- r31 = restaurado da pilha
- r0 = restaurado da pilha (LR)
- r4-r30 = indefinidos (dependem das chamadas internas)
- FPU registradores = indefinidos

### 5.3 Problemas com hook no blr de 0x8003CE20

| Problema | Descrição | Severidade |
|----------|-----------|------------|
| Substituição de blr | O blr original retorna para o chamador de FUN_8003CDC0. Substituir por branch para cave quebra o fluxo | CRÍTICO |
| LR não preservado | Após executar cave, blr retorna para CTR, não para chamador original | CRÍTICO |
| Registradores não preservados | Cave não salva r3-r12, CTR | CRÍTICO |
| Reentrância | Executado a cada frame, chama FUN_80072D2C que carrega recursos | ALTO |
| Stall de frame | Carregamento de recursos pode travar o frame | ALTO |

### 5.4 Hook alternativo: 0x800F35E8

De `02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s`:

```asm
# Hook at 0x800F35E8 replaces the BL to FUN_8006454C.
# The wrapper calls the original updater first, then overrides Raguna's
# freshly computed position before returning to 0x800F35EC.
```

**Vantagens:**
- Executado apenas quando uma entidade específica está sendo atualizada
- Não substitui um blr (substitui um BL que já tem LR configurado)
- Retorno explícito para `0x800F35EC`

**Desvantagens:**
- Mais específico (ligado a uma entidade particular)
- Pode não ser chamado em todas as cenas

### 5.5 Conclusão da Tarefa E

**CLASSIFICAÇÃO:**
- Hook em 0x8003CE20: **NÃO ADEQUADO** em sua forma atual (substitui blr sem salvar LR)
- Hook em 0x800F35E8: **PROVÁVEL** como alternativa mais segura
- Nenhum hook deve ser implementado sem salvamento adequado de registradores

---

## 6. TAREFA F — CORREÇÃO DO spawn_hook.c

### 6.1 Problema na assinatura atual

```c
// ATUAL (ERRADO):
typedef void (*fn10)(unsigned, unsigned, unsigned, unsigned, unsigned,
                     int slot, float *pos, unsigned, unsigned, unsigned);
// slot em r8 (6º argumento), pos em r7 (7º argumento)

// POWERPC ABI:
// r3 = arg1, r4 = arg2, r5 = arg3, r6 = arg4,
// r7 = arg5, r8 = arg6, r9 = arg7, r10 = arg8
```

**FUN_800A4260 espera:** r3 = slot, r4 = &posicao

**O código atual coloca:** slot em r8, pos em r7 — **ERRADO**

### 6.2 Correção

Usar `FUN_800A4260` diretamente com:
- r3 = slot
- r4 = &posicao

O wrapper internamente chama `FUN_80072D2C(slot, posição, callback)` com r5 = 0x804990C8 válido.

---

## 7. CONCLUSÕES CLASSIFICADAS

| Conclusão | Classificação | Evidência |
|-----------|--------------|-----------|
| 3 expressões de estado são equivalentes | CONFIRMADO | 0x804866FC = 0x804866E4 + 0x18 |
| Estado principal no offset 24 do bloco de 52 | CONFIRMADO | `lwz 0, 24(31)` em `80072d64` |
| Endereço-base classificação = 0x8049AFE0 | CONFIRMADO | `lis 4,-32694` + `addi 4,4,-20512` |
| class_low = 0x8049B035 + slot*56 | CONFIRMADO | base + 85 = 0x8049B035 |
| class_high = 0x8049B036 + slot*56 | CONFIRMADO | base + 86 = 0x8049B036 |
| Slot 24 sempre classe 0x4E | CONFIRMADO | Switch case `0x18: uVar4 = 0x4e` |
| Slot do Raguna varia por cena | CONFIRMADO | slots.md + mapas.md (taverna=7, casa=0, igreja=0/19) |
| Slot 24 NÃO ativo em cena alguma analisada | CONFIRMADO | slots.md: ptr não-nulo, +0x70=0 |
| FUN_800A4260(slot, posicao) assinatura | CONFIRMADO | Assembly em 800a4260 |
| Wrapper passa r5=0x804990C8 (não zero) | CONFIRMADO | `addi 5, 5, -28472` em `800a42d0` |
| r5 = 0 causa null pointer dereference | CONFIRMADO | `lfs 0, 0(26)` em `80072e7c` |
| spawn_hook.c assinatura ERRADA (slot em r8) | CONFIRMADO | Análise da ABI PowerPC |
| Hook em 0x8003CE20 substitui blr sem salvar LR | CONFIRMADO | `4e 80 00 20` no disassembly |
| Hook em 0x800F35E8 como alternativa | PROVÁVEL | 02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s já existe |
| class_high=0x43 para slot 1 produz 0x4E | CONFIRMADO | Switch slot 1: uVar5 + 0x0B |

---

## 8. INFORMAÇÕES AINDA DESCONHECIDAS

| Item | Classificação | Por que é desconhecido |
|------|--------------|----------------------|
| Quem escreve +0x70 do objeto do ator | DESCONHECIDO | Sem xref estático (endereço de heap) |
| Resource IDs exatos para classe 0x4E | DESCONHECIDO | Não rastreados completamente |
| Se escrita de classificação sozinha ativa o ator | HIPÓTESE | Requer FUN_800A4260 para carregar recursos |
| Qual slot usar em cena específica | DESCONHECIDO | Varia por cena (taverna=7, casa=0, igreja=0/19) |
| Hook alternativo mais seguro que 0x8003CE20 | PROVÁVEL | 0x800F35E8 existe mas não testado para spawn |

---

## 9. PRÓXIMO PASSO AUTORIZADO

Após revisão estática deste documento, preparar:

1. `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado.s` — código PowerPC corrigido
2. `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado.c` — versão C equivalente
3. Testes estáticos
4. `00-comum/docs/REVISAO_PRE_INJECAO.md` — checklist de segurança

**NENHUMA INJEÇÃO será realizada sem autorização explícita em missão futura.**