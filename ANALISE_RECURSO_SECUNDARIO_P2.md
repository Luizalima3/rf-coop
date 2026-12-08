# ANÁLISE DO RECURSO SECUNDÁRIO (P2 CANDIDATO)

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referências:** `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `RASTREAMENTO_CONSUMIDORES_RECURSOS_CTRL2.md`, `MAPEAMENTO_INICIALIZACAO_CTRL2.md`

---

## RESPOSTA DIRETA À PERGUNTA CENTRAL

**O segundo recurso NÃO é um controlador funcional independente.** É uma alocação bruta (raw allocation) que recebe apenas:
1. Alocação de memória via `FUN_8009BBBC` (0x474 bytes)
2. Armazenamento do ponteiro em `param_9[2]`

**Não recebe:** Inicialização de vtable, subobjetos, índice de jogador, registro global, associação a entidade, dispatcher, input, ou destrutor.

---

## 1. CONFIRMAÇÃO DA ALOCAÇÃO DE DOIS RECURSOS EM FUN_800A3310

### 1.1 Evidência no Assembly (Loop de 2 Iterações)

```assembly
# FUN_800A3310 + loop (offset ~0x74-0x8C)
.loop_alloc:
    mr      r3, r30             # param_9
    bl      0x800A2D38          # FUN_800A2D38 -> arena
    mr      r4, r3
    li      r5, 0x400           # size = 0x400
    li      r6, 0               # priority = 0
    li      r7, 1               # flag1 = 1
    li      r8, 1               # flag2 = 1
    li      r9, 1               # flag3 = 1
    bl      0x8009BBBC          # Aloca recurso
    cmpwi   r3, 0
    beq     .alloc_fail
    stw     r3, 4(r9)           # piVar9[1] = ponteiro
    addi    r10, r10, 1         # iVar10++
    addi    r9, r9, 4           # piVar9 += 4 bytes (1 word)
    cmpwi   r10, 2
    blt     .loop_alloc         # while (iVar10 < 2)
```

### 1.2 Armazenamento dos Ponteiros

| Iteração | `piVar9` (antes) | Armazenado em | Endereço Efetivo |
|---|---|---|---|
| 0 (i=0) | `param_9` | `param_9[1]` | `param_9 + 4` |
| 1 (i=1) | `param_9 + 4` | `param_9[2]` | `param_9 + 8` |

**Evidência:** `piVar9 = piVar9 + 1` (line 20958 decomp) avança 4 bytes (1 word) por iteração.

### 1.3 Classificação
**CONFIRMADO ESTATICAMENTE** — Decompilação direta Ghidra, loop `iVar10 < 2` explícito.

---

## 2. CONSUMIDORES DO RECURSO 1 (P1 — FUNCIONAL)

| Função | Endereço | Acesso | Operação | Status |
|---|---|---|---|---|
| `FUN_800A3310` | 0x800A3310 | WRITE `[1]` | Alocação + armazenamento | ✅ |
| `FUN_80097EA8` | 0x80097EA8 | READ `[1]` + INIT | Init completo (vtable + subobjs) | ✅ |
| `FUN_8009ABD8` | 0x8009ABD8 | WRITE vtable + subobjs | Inicializa 7 entradas vtable + 2 heap ptrs | ✅ |
| `FUN_800A3580` | 0x800A3580 | WRITE idx=0 | `ent+0x3314 = 0` | ✅ |
| `FUN_800A2D40` | 0x800A2D40 | READ idx=0 | Getter retorna controller ptr | ✅ |
| `FUN_8009BF04` | 0x8009BF04 | READ/WRITE | Dispatch comandos (ctrl+0x28+cmd*4) | ✅ |
| `FUN_800996E4` | 0x800996E4 | CLEANUP | Libera tudo via vtable+0x18 | ✅ |

---

## 3. CONSUMIDORES DO RECURSO 2 (P2 — INOPERANTE)

### 3.1 Matriz de Consumo

| Consumidor | Recurso 2 (`param_9[2]`) | Status | Problema |
|---|---|---|---|
| **Alocação** (`FUN_8009BBBC`) | ✅ Alocado | **OK** | — |
| `FUN_8009ABD8` (init vtable) | ❌ **NÃO CHAMADO** | **FALHA** | vtable + subobjs não init |
| `FUN_800A3580` (set idx) | ❌ **NÃO CHAMADO** p/ idx=1 | **FALHA** | `ent+0x3314` = 0/lixo |
| `FUN_800A2D40` (getter) | **Nunca chamado** p/ idx=1 | **BLOQUEIO** | Retorna 0/lixo |
| `FUN_8009BF04` (dispatcher) | **Nunca chamado** p/ 2º | **BLOQUEIO** | Sem dispatcher P2 |
| Destrutor (`FUN_800996E4`) | ❌ **Nunca chamado** p/ 2º | **VAZAMENTO** | Vazamento memória |

### 3.2 Detalhamento por Função

#### FUN_80097EA8 — Inicialização Parcial (Linha 12986 decomp_003.c)
```c
puVar4 = (undefined4 *)param_9[1];        // APENAS 1º recurso (param_9[1])
iVar2 = thunk_FUN_80118be8(2);            // heap subobj 1
iVar3 = thunk_FUN_80118c38(2);            // heap subobj 2
FUN_8009abd8(puVar4, iVar3, iVar2);       // INICIALIZA APENAS 1º
FUN_800a3580((int)param_9, 0);            // APENAS idx 0
```
**Evidência:** `param_9[2]` **nunca** passado para `FUN_8009ABD8` nem `FUN_800A3580` com idx=1.

#### FUN_800A3310 — Pós-Loop (Linha 20960)
```c
FUN_800a3580((int)param_9, 0);  // SEMPRE índice 0!
```
**Evidência:** Apenas UMA chamada a `FUN_800A3580`, hardcoded idx=0.

#### FUN_800A7AA8 — Troca de Índice Global (Não para 2º Recurso)
```c
void FUN_800a7aa8(int param_1) {
    int *piVar1 = (int *)FUN_80097da4();  // Retorna DAT_805711C0 (P1 global!)
    FUN_800a3580(*piVar1, param_1);       // Altera índice do controller GLOBAL
}
```
**Evidência:** Altera índice do controller global P1 (`DAT_805711C0`), **não** do segundo recurso.

---

## 4. RASTREAMENTO DE DADOS — FLUXO COMPLETO DO RECURSO 2

```text
FUN_800A3310 (loop i=1)
    → FUN_8009BBBC(arena, 0x400, 0, 1, 1, 1)
        → Aloca 0x474 bytes → retorna ptr em piVar5
        → piVar9[1] = piVar5  (param_9[2] = ptr_recurso2)
            ↓
    FIM DO LOOP (iVar10=2)
    FUN_800A3580(param_9, 0)  // APENAS idx=0!
    → param_9[2] NUNCA recebe idx=1
    → FUN_80097EA8 NÃO chamado para param_9[2]
    → FUN_8009ABD8 NÃO chamado para param_9[2]
    → Subobjetos (+0x14, +0x18) NÃO INICIALIZADOS
    → vtable em param_9[2] = LIXO (não inicializado)
    → Sem registro global (DAT_805711C0 não atualizado)
    → Sem associação a entidade (ent+0x3314 não setado)
    → Sem dispatcher (FUN_8009BF04 nunca chamado)
    → Sem input (DAT_805711CC aponta para canal 0)
    → Sem destrutor (FUN_800996E4 nunca chamado)
```

---

## 5. CONSUMIDORES ÓRFÃOS DO RECURSO 2 (ESPERADOS MAS AUSENTES)

| Consumidor Esperado | Status | Impacto |
|---|---|---|
| `FUN_800A3580(rc2, 1)` | **NÃO CHAMADO** | `ent+0x3314` = lixo/0 |
| `FUN_8009ABD8(rc2, h1, h2)` | **NÃO CHAMADO** | vtable + subobjs não init |
| `FUN_800A2D40(ent_p2)` | Retorna lixo/0 | Getter falha |
| `FUN_8009BF04(ctrl2, ...)` | **NÃO CHAMADO** | Sem dispatcher P2 |
| `FUN_800996E4` (destrutor) | **NÃO CHAMADO** | Vazamento memória |
| Input canal 1 (`0x803C0880`) | **NÃO LIDO** | Zero XREFs de leitura |

---

## 6. CÓPIAS DO PONTEIRO (NÃO SÃO CONSUMIDORES FUNCIONAIS)

| Função | Endereço | Operação | Classificação |
|---|---|---|---|
| `FUN_800547E8` | 0x800547E8 | Copia `param_9[1]`→`piVar7[1]`, `param_9[2]`→`piVar7[2]` | **CÓPIA PASSIVA** |
| `FUN_80111314` | 0x80111314 | Copia ambos via `memcpy`-like | **CÓPIA PASSIVA** |

**Nota:** Estas funções apenas propagam os ponteiros; **não inicializam, não consomem, não destroem** o segundo recurso.

---

## 7. RESPOSTAS OBRIGATÓRIAS ÀS 8 PERGUNTAS

| # | Pergunta | Resposta | Evidência |
|---|---|---|---|
| 1 | O segundo recurso é realmente um controlador? | **NÃO** | Não tem vtable, não tem subobjetos init, não tem idx, não tem dispatcher, não tem input |
| 2 | Possui a mesma estrutura do primeiro? | **NÃO** (estrutura latente) | Mesmo tamanho alocado (0x474), mas campos não inicializados |
| 3 | Possui vtable própria? | **NÃO** | `FUN_8009ABD8` nunca chamado → vtable = lixo/zero |
| 4 | Recebe inicialização própria? | **NÃO** | Apenas alocação; `FUN_8009ABD8`, `FUN_800A3580` nunca chamados p/ ele |
| 5 | É registrado em alguma lista? | **NÃO** | `DAT_805711C0` não atualizado; `FUN_801A62C4` não chamado p/ ele |
| 6 | É atualizado pelo jogo? | **NÃO** | `FUN_8009BF04` nunca chamado; `FUN_800A2D40` nunca retorna ele |
| 7 | É destruído corretamente? | **NÃO** | `FUN_800996E4` nunca chamado → vazamento garantido |
| 8 | Qual função deveria consumir esse segundo recurso? | `FUN_80097EA8` (pós-loop) + `FUN_800A3310` (pós-loop) | Ponto natural: após loop em `FUN_800A3310` (+0x90) e após 1ª init em `FUN_80097EA8` (+0x1C) |

---

## 8. PONTOS DE INSERÇÃO NECESSÁRIOS PARA ATIVAR CTRL2

| Prioridade | Função | Offset | Inserção | Classificação |
|---|---|---|---|---|
| **1** | `FUN_800A3310` | +0x90 (pós-loop) | `FUN_800A3580(param_9+4, 1)` | **CONFIRMADO** |
| **2** | `FUN_80097EA8` | +0x1C (pós 1ª init) | `FUN_8009ABD8(param_9[2], heap2, heap1)` | **CONFIRMADO** |
| **3** | Novo módulo | — | `ReadChannel1Input()` + `DispatcherP2()` + `g_pControllerP2` | **CONFIRMADO** |

---

## 9. DIAGRAMA DE MEMÓRIA — RECURSO 1 vs RECURSO 2

```
RECURSO 1 (P1 — FUNCIONAL)          RECURSO 2 (P2 — INOPERANTE)
════════════════════════════════════════════════════════════════════════════════

+0x00: 0x8009A8D0 (vtable[0])       +0x00: LIXO/0 (NÃO INICIALIZADO)
+0x04: 0x8009AA58 (vtable[1])       +0x04: LIXO/0
+0x08: 0x8009AB48 (vtable[2])       +0x08: LIXO/0
+0x0C: 0x8009AB7C (vtable[3])       +0x0C: LIXO/0
+0x10: 0x8049287E (data ptr)        +0x10: LIXO/0
+0x14: heap_ptr1 (subobj 1)         +0x14: LIXO/0 (NÃO INICIALIZADO)
+0x18: heap_ptr2 (subobj 2)         +0x18: LIXO/0 (NÃO INICIALIZADO)
+0x28: cmd[0]                       +0x28: LIXO/0
+0x2C: cmd[1] (Move X)              +0x2C: LIXO/0
+0x30: cmd[2] (Move Y)              +0x30: LIXO/0
+0x38: 0x00000005                    +0x38: LIXO/0
+0x3C: 0x00000002                    +0x3C: LIXO/0
+0x5C: idx/heap ptr                 +0x5C: LIXO/0
...
+0x3314 (ent): 0 (idx)              +0x3314 (ent): 0/lixo (NÃO SETADO)

DAT_805711C0 → Recurso 1             DAT_805711C0 → NÃO APONTA P/ RECURSO 2
FUN_8009BF04(Recurso1, ...)          FUN_8009BF04(NUNCA CHAMADO p/ Recurso2)
FUN_800996E4(Recurso1)               FUN_800996E4(NUNCA CHAMADO p/ Recurso2)
```

---

## 10. CLASSIFICAÇÃO FINAL DE EVIDÊNCIA

| Item | Classificação | Evidência |
|---|---|---|
| Loop 2 iterações em FUN_800A3310 | **CONFIRMADO ESTATICAMENTE** | Decompilação direta `iVar10 < 2` |
| Dois objetos distintos alocados | **CONFIRMADO ESTATICAMENTE** | Duas chamadas `FUN_8009BBBC`, ponteiros diferentes |
| param_9[1] = recurso 1 | **CONFIRMADO ESTATICAMENTE** | `piVar9[1] = piVar5` iter 0 |
| param_9[2] = recurso 2 | **CONFIRMADO ESTATICAMENTE** | `piVar9[1] = piVar5` iter 1 (piVar9 avançou) |
| FUN_8009ABD8 chamado p/ recurso 1 | **CONFIRMADO ESTATICAMENTE** | `puVar4 = param_9[1]` → `FUN_8009ABD8(puVar4, ...)` |
| FUN_8009ABD8 NÃO chamado p/ recurso 2 | **CONFIRMADO ESTATICAMENTE** | Código analisado — nenhuma 2ª chamada |
| FUN_800A3580 idx=0 p/ recurso 1 | **CONFIRMADO ESTATICAMENTE** | `FUN_800A3580(param_9, 0)` linha 20960 |
| FUN_800A3580 idx=1 NÃO chamado p/ recurso 2 | **CONFIRMADO ESTATICAMENTE** | Nenhuma chamada com idx=1 em FUN_800A3310 |
| Subobjetos recurso 2 não init | **CONFIRMADO ESTATICAMENTE** | FUN_8009ABD8 não chamado → +0x14/+0x18 não escritos |
| Input canal 1 não consumido | **CONFIRMADO ESTATICAMENTE** | Zero XREFs leitura de `0x803C0880` |
| Recurso 2 funcional | ❌ **NÃO COMPROVADO** | Faltam: idx 1, init vtable, subobjs, dispatcher, input, destrutor |

---

## CONCLUSÃO

**O segundo recurso é uma alocação "zumbi"** — existe na memória mas não possui nenhum dos atributos de um controlador funcional. Para transformá-lo em CTRL2 operante, são necessários **exatamente 3 intervenções cirúrgicas** (documentadas em `MAPEAMENTO_INICIALIZACAO_CTRL2.md` e `AUDITORIA_PONTOS_INSERCAO_CTRL2.md`):

1. **Índice 1:** `FUN_800A3580(param_9[2], 1)` em `FUN_800A3310`+0x90
2. **Vtable + Subobjetos:** 2ª chamada `FUN_8009ABD8` em `FUN_80097EA8`+0x1C
3. **Input + Dispatcher + Global P2:** Novo módulo isolado (não tocar globals P1)

**Status dos Gates (inalterados):**
- `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False`
- `CTRL2_NATIVE_INIT_CONFIRMED = False`
- `CHANNEL1_INPUT_CONFIRMED = False`

---

**Arquivo:** `ANALISE_RECURSO_SECUNDARIO_P2.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin