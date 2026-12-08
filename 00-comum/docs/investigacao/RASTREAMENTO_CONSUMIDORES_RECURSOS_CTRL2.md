# RASTREAMENTO DOS CONSUMIDORES DOS RECURSOS ALOCADOS POR FUN_800A3310

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referência:** `AUDITORIA_PONTOS_INSERCAO_CTRL2.md`, `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`

---

## SUMÁRIO EXECUTIVO

Este documento rastreia **todos os consumidores** dos dois recursos alocados por `FUN_800A3310` (loop de 2 iterações), identificando:

1. **Quem consome** cada recurso (P1 e P2)
2. **Como** cada recurso é consumido (leitura/escrita)
6. **Sequência de inicialização** completa
7. **Gaps** que impedem o funcionamento do CTRL2

---

## 1. RECURSOS ALOCADOS POR FUN_800A3310

### 1.1 Alocação em Loop (2 iterações)

```c
// FUN_800A3310 + loop (decomp_003.c:20948-20959)
iVar10 = 0;
piVar9 = param_9;
do {
    iVar4 = FUN_800a2d38(param_9);
    piVar5 = FUN_8009bbbc(iVar4, 0x400, 0, 1, 1, 1);
    piVar9[1] = (int)piVar5;  // Iteração 0: param_9[1] | Iteração 1: param_9[2]
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 1;
} while (iVar10 < 2);
```

**Resultado:** Dois recursos alocados sequencialmente
- `param_9[1]` = Primeiro recurso (P1 / P2 candidato)
- `param_9[2]` = Segundo recurso (candidato a P2)

---

## 2. CONSUMIDORES DOS DOIS RECURSOS

### 2.1 Mapa de Consumidores por Recurso

| Consumidor | Endereço | Recurso 1 (`param_9[1]`) | Recurso 2 (`param_9[2]`) | Tipo de Acesso |
|---|---|---|---|---|
| **FUN_800A3310** (própria fn) | 0x800A3310 | WRITE `[1]` | WRITE `[2]` | WRITE (alocação + armazenamento) |
| **FUN_80097EA8** | 0x80097EA8 | READ `[1]` + INIT | **NÃO ACESSA** `[2]` | READ + INIT (apenas 1º) |
| `FUN_800A3580` (setter idx) | 0x800A3580 | `ent+0x3314=0` | **NÃO CHAMADO** p/ `[2]` | WRITE idx |
| `FUN_8009ABD8` | 0x8009ABD8 | INIT vtable + subobjs | **NÃO CHAMADO** p/ 2º | INIT vtable + subobjs |
| `FUN_800A2D40` (getter) | 0x800A2D40 | READ idx=0 | **NÃO CHAMADO** p/ idx=1 | READ controller ptr |
| `FUN_8009BF04` (dispatcher) | 0x8009BF04 | Consome via mailbox | **NÃO CHAMADO** p/ 2º | Dispatch commands |
| `FUN_800996E4` (destrutor) | 0x800996E4 | Libera subobjs | **NÃO CHAMADO** p/ 2º | Cleanup |

---

## 2.2 Matriz de Consumo por Recurso

| Consumidor | Recurso 1 (`param_9[1]`) | Recurso 2 (`param_9[2]`) | Status |
|---|---|---|---|
| **Alocação** (`FUN_8009BBBC`) | ✅ Alocado | ✅ Alocado | **OK** |
| `FUN_8009ABD8` (init vtable) | ✅ Inicializado | ❌ **NÃO** | **FALHA** |
| `FUN_800A3580` (set idx) | idx=0 ✅ | ❌ **NÃO CHAMADO** | **FALHA** |
| `FUN_800A2D40` (getter) | Lê idx=0 ✅ | **Nunca chamado** p/ idx=1 | **BLOQUEIO** |
| `FUN_8009BF04` (dispatcher) | Processa cmds P1 | **Nunca chamado** p/ 2º | **BLOQUEIO** |
| Destrutor (`FUN_800996E4`) | ✅ Limpa tudo | ❌ **Nunca chamado** p/ 2º | **VAZAMENTO** |

---

## 3. MAPA DE CONSUMO POR FUNÇÃO

### 3.1 FUN_800A3310 (Alocador)
```c
// Linhas 20948-20960 (decomp_003.c)
iVar10 = 0;
piVar9 = param_9;
do {
    iVar4 = FUN_800a2d38(param_9);        // Obtém arena
    piVar5 = FUN_8009bbbc(iVar4,0x400,0,1,1,1); // Aloca 0x474 bytes
    piVar9[1] = (int)piVar5;              // Iter 0: param_9[1]
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 1;                  // Avança 1 word (4 bytes)
} while (iVar10 < 2);                     // 2 iterações
// Resultado: param_9[1] = recurso 1, param_9[2] = recurso 2
```

### 3.2 FUN_80097EA8 — Inicialização Parcial
```c
// decomp_003.c:12980-12990
iVar1 = FUN_800a3310(...);  // Cria 2 recursos
if (iVar1 != 0) {
    puVar4 = (undefined4 *)param_9[1];  // APENAS 1º recurso
    iVar2 = thunk_FUN_80118be8(2);      // heap subobj 1
    iVar3 = thunk_FUN_80118c38(2);      // heap ptr subobj 2
    FUN_8009abd8(puVar4, iVar3, iVar2); // INICIALIZA APENAS 1º
    // ...
    FUN_800a3580((int)param_9, 0);      // APENAS idx 0
}
```
**Evidência:** `param_9[2]` **nunca** passado para `FUN_8009ABD8` nem `FUN_800A3580` com idx=1.

---

## 4. CONSUMIDORES ESPECÍFICOS POR RECURSO

### 3.1 Consumidores do Recurso 1 (P1 — FUNCIONAL)

| Função | Endereço | Acesso | Operação | Status |
|---|---|---|---|---|
| `FUN_800A3310` | 0x800A3310 | WRITE `[1]` | Alocação | ✅ |
| `FUN_80097EA8` | 0x80097EA8 | READ `[1]` + INIT | Init completo | ✅ |
| `FUN_8009ABD8` | 0x8009ABD8 | WRITE vtable + subobjs | Init completo | ✅ |
| `FUN_800A3580` | 0x800A3580 | WRITE idx=0 | Set idx=0 | ✅ |
| `FUN_800A2D40` | 0x800A2D40 | READ idx=0 | Get controller | ✅ |
| `FUN_8009BF04` | 0x8009BF04 | READ/WRITE | Dispatch cmds | ✅ |
| `FUN_800996E4` | 0x800996E4 | CLEANUP | Cleanup completo | ✅ |

### 3.2 Consumidores do Recurso 2 (P2 — **INCOMPLETO**)

| Função | Endereço | Acesso | Status | Problema |
|---|---|---|---|---|
| `FUN_800A3310` | 0x800A3310 | WRITE `[2]` | ✅ Alocado | — |
| `FUN_8009ABD8` | 0x8009ABD8 | **NÃO CHAMADO** | ❌ **NÃO INIT** | vtable + subobjs não init |
| `FUN_800A3580` | 0x800A3580 | **NÃO CHAMADO** p/ idx=1 | ❌ **SEM IDX** | ent+0x3314 = 0 |
| `FUN_800A2D40` | 0x800A2D40 | **NÃO CHAMADO** p/ idx=1 | ❌ **GETTER FALHA** | Retorna 0/lixo |
| `FUN_8009BF04` | 0x8009BF04 | **NÃO CHAMADO** p/ P2 | ❌ **SEM CMD** | Sem dispatcher |
| `FUN_800996E4` | 0x800996E4 | **NÃO CHAMADO** p/ 2º | ❌ **LEAK** | Vazamento memória |

---

## 4. RASTREAMENTO DE DADOS (DATA FLOW)

### 4.1 Fluxo Completo do Recurso 2 (P2)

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
```

### 4.2 Consumidores Órfãos do Recurso 2

| Consumidor Esperado | Status | Impacto |
|---|---|---|
| `FUN_800A3580(rc2, 1)` | **NÃO CHAMADO** | `ent+0x3314` = lixo |
| `FUN_8009ABD8(rc2, h1, h2)` | **NÃO CHAMADO** | vtable + subobjs não init |
| `FUN_800A2D40(ent_p2)` | Retorna lixo/0 | Getter falha |
| `FUN_8009BF04(ctrl2, ...)` | **NÃO CHAMADO** | Sem dispatcher P2 |
| `FUN_800996E4` (destrutor) | **NÃO CHAMADO** | Vazamento memória |

---

## 5. MAPA DE CONSUMO — RESUMO EXECUTIVO

| Recurso | Alocado | Init vtable | Subobjs Init | Idx Set | Dispatcher | Destrutor | Status |
|---|---|---|---|---|---|---|---|
| **Recurso 1 (P1)** | ✅ | ✅ | ✅ | idx=0 ✅ | ✅ Ativo | ✅ | **OK** |
| **Recurso 2 (P2)** | ✅ | ❌ **NÃO** | ❌ **NÃO** | ❌ **NÃO** | ❌ **NÃO** | ❌ **NÃO** | **INOPERANTE** |

---

## 6. CONSUMIDORES DE MAILBOX (Dispatcher)

### 6.1 Mailbox Dispatcher (0x80408260)

| Campo | Offset | Tamanho | Consumidor P1 | Consumidor P2 (proposto) |
|---|---|---|---|---|
| `mailbox[0]` | +0x00 | 4B | Flag (P1 writes, P2 reads) | **CONFLITO** |
| `mailbox[1]` | +0x04 | 4B | `cmd` (P1 writes) | **CONFLITO** |
| `mailbox[2]` | +0x08 | 4B | `arg X` / `x` | **CONFLITO** |
| `mailbox[3]` | +0x08 | 4B | `arg Y` / `y` | **CONFLITO** |
| `mailbox[4]` | +0x10 | 4B | `value` / `result` | **CONFLITO** |

**Conclusão:** Mailbox `0x80408260` **não pode ser compartilhada** sem lock/sequenciamento.

### 6.2 Mailbox Dedicada P2 (Recomendada)
- **Endereço:** `0x80408280` (após `0x80408274`)
- **Tamanho:** 20B (mesmo layout)
- **Isolamento:** Total — sem lock necessário

---

## 5. RESUMO DE CONSUMIDORES POR RECURSO

| Consumidor | Recurso 1 (P1) | Recurso 2 (P2) | Status P2 |
|---|---|---|---|
| **Alocação** | ✅ | ✅ | — |
| Init vtable (`FUN_8009ABD8`) | ✅ | ❌ **FALHA** | **BLOQUEIO** |
| Set index (`FUN_800A3580`) | ✅ idx=0 | ❌ **NÃO CHAMADO** | **BLOQUEIO** |
| Getter (`FUN_800A2D40`) | ✅ | ❌ **NÃO CHAMADO** | **BLOQUEIO** |
| Dispatcher (`FUN_8009BF04`) | Ativo | **NÃO CHAMADO** | **BLOQUEIO** |
| Input canal 1 (`0x803C0880`) | N/A | ❌ **NÃO LIDO** | **BLOQUEIO** |
| Destrutor | ✅ | ❌ **NÃO CHAMADO** | **LEAK** |

---

## CONCLUSÃO DO RASTREAMENTO

| Recurso | Status | Bloqueadores |
|---|---|---|
| **Recurso 1 (P1)** | ✅ **FUNCIONAL** | — |
| **Recurso 2 (P2)** | ❌ **INOPERANTE** | 1. Índice 1 não setado<br>2. `FUN_8009ABD8` não chamado<br>3. Subobjetos não init<br>4. Sem dispatcher<br>4. Sem input canal 1<br>5. Sem destrutor |

**Conclusão:** O segundo recurso é **alocado mas inoperante**. Para ativar CTRL2, são necessários **exatamente 3 patches cirúrgicos** (documentados em `AUDITORIA_PONTOS_INSERCAO_CTRL2.md`) + módulo `ctrl2_module.c`.

---

**Arquivo:** `00-comum/docs/investigacao/RASTREAMENTO_CONSUMIDORES_RECURSOS_CTRL2.md`  
**Data:** 08/12/2026  
**Status:** **CONCLUÍDO** — Pronto para revisão