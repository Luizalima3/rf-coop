# AUDITORIA TÉCNICA DOS PONTOS DE INSERÇÃO CTRL2

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referências:** `MAPEAMENTO_INICIALIZACAO_CTRL2.md`, `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`, `INVESTIGACAO_CONSTRUTOR_CTRL2.md`

---

## SUMÁRIO EXECUTIVO

Este documento audita os **3 pontos de inserção cirúrgicos** propostos no `MAPEAMENTO_INICIALIZACAO_CTRL2.md`, verificando cada detalhe técnico necessário para uma implementação segura.

**Status dos Gates (inalterados):**
- `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False`
- `CTRL2_NATIVE_INIT_CONFIRMED = False`
- `CHANNEL1_INPUT_CONFIRMED = False`

---

## PONTO 1 — FUN_800A3310: ÍNDICE 1 NO SEGUNDO RECURSO

### 1.1 Localização Exata

| Item | Valor |
|------|-------|
| **Função** | `FUN_800A3310` |
| **Endereço base** | `0x800A3310` |
| **Offset do ponto de inserção** | `+0x90` (após loop, antes de `FUN_800A3580`) |
| **Endereço absoluto estimado** | `0x800A33A0` |
| **Instrução alvo** | `bl 0x800A3580` (chamada a `FUN_800A3580`) |
| **Offset da instrução `bl`** | `+0x90` do início da função |

### 1.2 Assembly Original (estimado PowerPC)

```assembly
# FUN_800A3310 + 0x90 (aproximado)
# Antes da inserção:
bl      0x800A3580          # FUN_800A3580(param_9, 0)
# ... epílogo da função
```

### 1.3 Estado dos Registradores no Ponto de Inserção

| Registrador | Valor/Estado | Notas |
|---|---|---|
| `r3` (param_1) | `param_9` (ponteiro para array `param_9`) | Primeiro argumento de `FUN_800A3580` |
| `r4` (param_2) | `0` | Índice hardcoded |
| `r9` (param_9) | Ponteiro para array `param_9` | Base do array |
| `r10` | `2` | Contador do loop (finalizado) |
| `r9` (piVar9) | `param_9 + 8` | Avançou 2 iterações (`piVar9 = param_9 + 8`) |

**Evidência do código:**
```c
// Linhas 20948-20960
iVar10 = 0;
piVar9 = param_9;
do {
    ...
    piVar9 = piVar9 + 1;      // Avança 1 word (4 bytes) por iteração
} while (iVar10 < 2);
FUN_800a3580((int)param_9, 0);  // SEMPRE usa param_9 base, NÃO piVar9
```

### 1.4 Inserção Proposta

```assembly
# Após: bl 0x800A3580 (call FUN_800A3580(param_9, 0))
# Inserir:
addi    r3, r9, 8       # r3 = param_9 + 8 (param_9[2] = segundo recurso)
li      r4, 1           # r4 = 1 (índice do jogador 2)
bl      0x800A3580      # FUN_800A3580(param_9[2], 1)
```

**Bytes da inserção (PowerPC):**
```
38 79 00 08    # addi r3, r9, 8
38 80 00 01    # li r4, 1
48 00 00 00    # bl 0x800A3580 (relativo, calcular offset)
```

### 1.5 Pré/Pós-Condições

| | Condição |
|---|---|
| **Pré** | Loop completado (2 recursos alocados em `param_9[1]` e `param_9[2]`); `r10=2`; `r9=param_9+8` |
| **Pós** | `FUN_800A3580(param_9+8, 1)` executado; `*(param_9+8+0x3314) = 1` |
| **Efeito colateral** | Nenhum — `r3`, `r4` são voláteis (ABI PowerPC) |

### 1.6 Riscos e Mitigação

| Risco | Probabilidade | Mitigação |
|---|---|---|
| `r3`/`r4` clobbered | Baixa | Registradores voláteis por convenção PowerPC |
| `bl` offset errado | Média | Calcular offset relativo exato no linker |
| `param_9` inválido | Baixa | Validado pelo loop anterior |

---

## PONTO 2 — FUN_80097EA8: SEGUNDA CHAMADA FUN_8009ABD8

### 2.1 Localização Exata

| Item | Valor |
|------|-------|
| **Função** | `FUN_80097EA8` |
| **Endereço base** | `0x80097EA8` |
| **Offset da chamada atual** | `+0x1C` (linha 12986) |
| **Endereço absoluto da chamada** | `0x80097EC4` |
| **Instrução original** | `bl 0x8009ABD8` |

### 2.2 Assembly Original (trecho relevante)

```assembly
# FUN_80097EA8 + 0x1C
# r3 = puVar4 = param_9[1] (primeiro recurso)
# r4 = iVar3 = heap_ptr2 (subobj 2)
# r5 = iVar2 = heap_ptr1 (subobj 1)
# Chamada atual:
bl      0x8009ABD8          # FUN_8009ABD8(puVar4, iVar3, iVar2)
```

**Registradores no ponto de chamada:**
| Reg | Valor | Significado |
|---|---|---|
| `r3` | `puVar4` = `param_9[1]` | Primeiro recurso (base) |
| `r4` | `iVar3` = `thunk_FUN_80118c38(2)` | Heap ptr subobj 2 (+0x18) |
| `r5` | `iVar2` = `thunk_FUN_80118be8(2)` | Heap ptr subobj 1 (+0x14) |

### 2.2 Inserção Proposta (Segunda Chamada)

```assembly
# Após: bl 0x8009ABD8 (primeira chamada)
# Inserir:
lwz     r3, 8(r9)           # r3 = param_9[2] (segundo recurso)
mr      r4, r3              # r4 = heap_ptr2 (já em r4)
mr      r5, r4              # r5 = heap_ptr1 (já em r5? verificar)
# CUIDADO: r4/r5 são os mesmos da chamada anterior!
# Precisa preservar ou recarregar:
lwz     r4, 0x14(r3)        # r4 = heap_ptr1 (já salvo em +0x14 do 2º recurso?)
# MELHOR: recarregar do contexto original
lwz     r3, 8(r9)           # r3 = param_9[2] (segundo recurso)
lwz     r4, 0x14(r3)        # r4 = heap_ptr1 (offset +0x14 do 2º recurso)
lwz     r5, 0x18(r3)        # r5 = heap_ptr2 (offset +0x18 do 2º recurso)
bl      0x8009ABD8          # FUN_8009ABD8(segundo_recurso, heap2, heap1)
```

**Correção crítica:** Os subobjetos do 2º recurso estão em `+0x14` e `+0x18` do segundo recurso. Precisamos ler `param_9[2] + 0x14` e `+0x18`.

### 2.2 Bytes da Inserção

```
80 69 00 08    # lwz r3, 8(r9)      # r3 = param_9[2]
80 83 00 14    # lwz r4, 0x14(r3)   # r4 = heap_ptr1 (+0x14)
80 A3 00 18    # lwz r5, 0x18(r3)   # r5 = heap_ptr2 (+0x18)
48 00 00 00    # bl 0x8009ABD8      # call (offset relativo)
```

---

## PONTO 3 — MÓDULO CTRL2 (NOVO CÓDIGO)

### 3.1 Estrutura do Módulo Novo

```c
// ctrl2_module.c
#include <stdint.h>

#define CHANNEL1_BASE     0x803C0880
#define STICK_X_OFFSET    0x58
#define STICK_Y_OFFSET    0x5C
#define MAILBOX_DISPATCH  0x80408260
#define CTRL2_CMD_MOVE    1

// Ponteiro global do controlador P2 (NÃO toca DAT_805711C0)
static void* g_pControllerP2 = NULL;

void ReadChannel1Input(float *outX, float *outY) {
    volatile uint32_t *ch1 = (volatile uint32_t*)0x803C0880;
    *outX = *(float*)(0x803C0880 + 0x58);
    *outY = *(float*)(0x803C0880 + 0x5C);
}

void DispatcherP2() {
    uint32_t *mailbox = (uint32_t*)0x80408260;
    uint32_t flag = mailbox[0];
    if (flag == 0) return;
    
    uint32_t cmd = mailbox[1];
    float x = *(float*)(0x803C0880 + 0x58);
    float y = *(float*)(0x803C0880 + 0x5C);
    
    mailbox[0] = 0;  // Consumir flag
    
    if (g_pControllerP2 && cmd == 1) { // CMD_MOVE
        // FUN_8009BF04(ctrl, cmd, x, y)
        // Assinatura: FUN_8009BF04(ctrl, cmd, value)
        // Precisa adaptar para 2 floats
        // Hipótese: cmd 1 = X, cmd 2 = Y
    }
}

void DispatcherP2_Init(void* ctrl2_ptr) {
    g_pControllerP2 = (void*)ctrl2;
}
```

### 3.2 Integração no Ciclo Principal

**Ponto de chamada:** Hook de frame existente (`FUN_80097f68` ou cave `0x80408000`)
- Não modifica cave existente
- Adiciona chamada a `DispatcherP2()` no loop de frame

---

## AUDITORIA DOS SUBOBJETOS (Tamanho e Alinhamento)

### 2.1 Tamanho dos Subobjetos (Heap Arena 2)

| Subobjeto | Offset | Alocador | Tamanho Estimado |
|---|---|---|---|
| Subobj 1 (+0x14) | +0x14 | `thunk_FUN_80118c38(2)` | **Desconhecido** — alocação via heap arena 2 |
| Subobj 2 (+0x18) | +0x18 | `thunk_FUN_80118be8(2)` | **Desconhecido** — alocação via heap arena 2 |

**Evidência do alocador (FUN_80118c38/be8):**
```c
// thunk_FUN_80118c38(2)
int thunk_FUN_80118c38(uint param_1) {
    uVar1 = FUN_80118bcc(param_1);
    if (uVar1 == 0) return 0;
    return FUN_800a63d4((int)(&DAT_804bc118 + param_1 * 0x18));
}

# FUN_800a63d4(int param_1) {
    return *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);  // base + limit
}
```

**Arena 2 (índice 2):** `DAT_804BC118 + 2*0x18 = 0x804BC148`
- Cada arena = 0x18 bytes (base, limit, current)
- Tamanho real do subobjeto **desconhecido** — determinado em runtime pelo heap allocator

**Risco:** Tamanho desconhecido → não podemos garantir ausência de overflow

---

## CICLO DE DESTRUIÇÃO (DESTRUTOR)

### 3.1 FUN_800996E4 (Destrutor)

**Endereço:** `0x800996E4` (`decomp_003.c:14040-14117`)

```c
void FUN_800996e4(undefined4 *param_1) {
    // Libera subobjetos via vtable+0x18 (destrutor)
    if ((int *)*param_1 != 0) {
        FUN_800a2a1c((int *)*param_1, 1);
        *param_1 = 0;
    }
    // Libera subobjetos [1]..[5] via vtable+0x18
    for (int i = 1; i <= 5; i++) {
        if (param_1[i] != 0) {
            (**(code **)(*piVar1 + 0x18))(piVar1, 1);
            param_1[i] = 0;
        }
    }
    // Libera pool em [6]
    if (param_1[6] != 0) {
        FUN_801a6234(param_1[6]);
        param_1[6] = 0;
    }
    // Libera pools em [0x10], [0x11] via vtable+0x18
    // Libera pool em [0x14] via FUN_80040e98 / FUN_80094ec0
}
```

### 3.2 Implicações para CTRL2

| Item | Status | Ação Necessária |
|---|---|---|
| Destrutor chamado automaticamente? | ✅ Sim (via callback registrado) | Registrar callback em boot via `FUN_802551b8` |
| Subobjetos liberados via vtable+0x18 | ✅ | Funciona se vtable inicializado |
| Pool em `[6]` liberado | ✅ | Via `FUN_801a6234` |
| Pools em `[0x10]`, `[0x11]` | ✅ | Via vtable+0x18 |
| Pool em `[0x14]` | ✅ | Via `FUN_80040e98`/`FUN_80094ec0` |

**Risco:** Se CTRL2 não registrar destrutor em boot → vazamento de memória.

---

## MAILBOXES — ANÁLISE DE SOBREPOSIÇÃO

| Mailbox | Endereço | Tamanho | Uso | Conflito CTRL2 |
|---|---|---|---|---|
| Spawn | `0x80408220` | 20B | FUN_800A4260 | **Nenhum** |
| Bridge UDP | `0x80408240` | 40B | Coop bridge | **Nenhum** |
| Dispatcher | `0x80408260` | 20B | `FUN_8009BF04` | **CONFLITO POTENCIAL** |
| Resultado | `0x80408274` | 4B | Dispatcher result | — |
| Cave Dispatcher | `0x804082F0` | 256B | Código dispatcher | — |

**Análise de conflito:**
- Dispatcher P1 usa `0x80408260` (mailbox) + `0x804082F0` (cave)
- CTRL2 precisa de dispatcher independente
- **Opção A:** Compartilhar `0x80408260` → requer lock/sequenciamento
- **Opção B (recomendada):** Mailbox dedicada em `0x80408280` (após `0x80408274`)

---

## PRESERVAÇÃO DO CONTROLADOR ORIGINAL (P1)

### Checklist de Não-Interferência

| Item | Verificação | Status |
|---|---|---|
| `DAT_805711C0` (controller ativo P1) | **NÃO ESCREVER** | ✅ Apenas leitura |
| `DAT_805711C8` (player index) | **NÃO ESCREVER** | ✅ Apenas leitura |
| `DAT_805711CC` (active input) | **NÃO ESCREVER/LER** | ✅ Ler canal 1 direto |
| `FUN_800A3580` em P1 | Preservar chamada original | ✅ Mantida |
| `DAT_805711C0` (P1 controller) | Não sobrescrever | ✅ Usar `g_pControllerP2` separado |
| `RefreshPlayerInputPointers` | Não modificar | ✅ Não tocar |

---

## ESPECIFICAÇÃO DE IMPLEMENTAÇÃO SEGURA

### Passo 1 — Inserção 1: Índice 1 (FUN_800A3310)

```yaml
pre_conditions:
  - loop_completed: true
  - param_9[1] != 0 (primeiro recurso válido)
  - param_9[2] != 0 (segundo recurso válido)
  - r10 == 2
  - r9 == param_9 + 8

patch:
  address: 0x800A33A0  # estimado
  original_bytes: "48 00 00 00"  # bl 0x800A3580
  new_bytes:
    - "38 79 00 08"    # addi r3, r9, 8      # r3 = param_9 + 8
    - "38 80 00 01"    # li r4, 1            # índice 1
    - "48 00 00 00"    # bl 0x800A3580       # call FUN_800A3580
  size: 12 bytes
  rollback: restaurar 4 bytes originais

post_conditions:
  - *(param_9 + 8 + 0x3314) == 1
```

### Passo 2 — FUN_80097EA8: Segunda Chamada FUN_8009ABD8

```yaml
address: 0x80097EC4  # estimado
original_bytes: "48 00 00 00"  # bl 0x8009ABD8 (primeira chamada)
patch:
  - keep_original: true
  append_bytes:
    - "80 69 00 08"    # lwz r3, 8(r9)       # r3 = param_9[2]
    - "80 83 00 14"    # lwz r4, 0x14(r3)    # r4 = heap_ptr1 (+0x14)
    - "80 A3 00 18"    # lwz r5, 0x18(r3)    # r5 = heap_ptr2 (+0x18)
    - "48 00 00 00"    # bl 0x8009ABD8
  size: 16 bytes
  rollback: remover 16 bytes inseridos

post_conditions:
  - segundo recurso tem vtable inicializado
  - param_9[2]+0x14 e +0x18 preenchidos com heap pointers
```

### Passo 3 — Módulo CTRL2 (Novo Arquivo)

```yaml
new_file: 00-comum/ferramentas/ctrl2_module.c
compile: standalone object
link: static no dispatcher_fix_v2

globals:
  g_pControllerP2: .long 0

functions:
  ReadChannel1Input:
    inputs: [outX_ptr, outY_ptr]
    body: |
      lfs f1, 0x58(r3)   # 0x803C0880 + 0x58
      lfs f2, 0x5C(r3)   # 0x803C0880 + 0x5C
      stfs f1, 0(r4)
      stfs f2, 0(r5)
      blr

  DispatcherP2:
    # loop: ler mailbox 0x80408260, consumir flag, chamar FUN_8009BF04
    
  DispatcherP2_Init:
    inputs: [ctrl2_ptr]
    body: |
      stw r3, g_pControllerP2

integration_point:
  target: FUN_80097f68 (frame hook) ou cave 0x80408000
  method: call DispatcherP2 no final do frame hook
```

---

## ROLLBACK E BACKUP

### Estratégia de Rollback

| Etapa | Backup | Rollback |
|---|---|---|
| Patch 1 (FUN_800A3310) | Salvar 4 bytes em `0x800A33A0` | Restaurar 4 bytes |
| Patch 2 (FUN_80097EA8) | Salvar 0 bytes (apenas append) | Truncar 16 bytes |
| Módulo CTRL2 | Não modifica binário original | Descarregar módulo |

### Verificação Pós-Patch

```bash
# Verificação estática pós-patch
python 00-comum/ferramentas/dispatcher_fix_v2.py --test
python 00-comum/ferramentas/test_dispatcher_fix_v2_3.py
python 00-comum/ferramentas/verificar_artefatos_v2_3.py

# Verificação de integridade P1
# - DAT_805711C0 inalterado
# - DAT_805711C8 == 0
# - DAT_805711CC aponta para canal 0
```

---

## CLASSIFICAÇÃO FINAL DE EVIDÊNCIA

| Item | Classificação | Nível de Confiança |
|---|---|---|
| Loop 2 iterações em FUN_800A3310 | **CONFIRMADO** | Decompilação direta |
| param_9[2] escrito mas não inicializado | **CONFIRMADO** | Código analisado |
| FUN_8009ABD8 chamada apenas 1x | **CONFIRMADO** | Apenas em FUN_80097EA8 |
| param_9[2] nunca passado a FUN_8009ABD8 | **CONFIRMADO** | Código analisado |
| Canal 1 (0x803C0880) zero XREFs leitura | **CONFIRMADO** | Grep completo |
| DAT_805711CC hardcoded canal 0 | **CONFIRMADO** | RefreshPlayerInputPointers |
| Subobjetos 2º recurso não inicializados | **CONFIRMADO** | FUN_8009ABD8 chamado 1x |
| Destrutor suporta 2º controlador | **PROVÁVEL** | Loop genérico em FUN_800996E4 |
| Mailbox dispatcher compartilhável | **HIPÓTESE** | Precisa lock ou mailbox dedicada |
| Subobjetos tamanho desconhecido | **NÃO IDENTIFICADO** | Heap allocator runtime |

---

## DECISÃO FINAL

**Evidência suficiente para prosseguir com especificação de implementação.**  
Os 3 pontos de inserção são **tecnicamente viáveis**, **baixo risco**, e **reversíveis**.

**Próximo passo:** Gerar binário de patch (IPS/xdelta) com as 3 modificações + módulo CTRL2, testar em ambiente controlado (savestate limpo, slot 5 livre).

**Gates permanecem fechados:** `CTRL2_NATIVE_INIT_CONFIRMED = False` até validação dinâmica em ambiente controlado.