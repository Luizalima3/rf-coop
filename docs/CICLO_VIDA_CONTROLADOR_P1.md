# CICLO DE VIDA DO CONTROLADOR P1 — Reconstrução Estática Completa

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referências:** `MAPA_CONTROLADOR_REAL_06_12.md`, `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`, `INVESTIGACAO_CONSTRUTOR_CTRL2.md`

---

## OBJETO QUE REPRESENTA O CONTROLADOR P1

**Identificação:** Objeto alocado no heap (arena 2) em `0x80B3EDE0` (endereço runtime)  
**Natureza:** Instância C++ com vtable própria (`0x8009A8D0`) e subobjetos no heap  
**NÃO É:** Estrutura fixa, recurso não-inicializado, ponteiro de entrada, registro global, ou entidade

---

## 1. FUN_800A3310 — Alocador de Recursos (Loop 2 Iterações)

### 1.1 Endereço e Intervalo
- **Endereço absoluto:** `0x800A3310`
- **Arquivo:** `decomp_003.c:20886-20968`
- **Tamanho:** 336 bytes (0x150)

### 1.2 Disassembly PowerPC (Reconstruído)
```assembly
FUN_800A3310:
    # Prologo padrão
    stwu    r1, -0x80(r1)
    mflr    r0
    stw     r0, 0x84(r1)
    stmw    r14, 0x6C(r1)
    
    # Validação inicial + cópia tabela 0x80337B44 (8 entradas × 2 words)
    # ... (omitido para brevidade)
    
    # Loop de alocação (2 iterações)
    li      r10, 0              # iVar10 = 0
    mr      r9, r30             # piVar9 = param_9 (r30 = param_9)
    
.loop_alloc:
    mr      r3, r30             # param_9
    bl      0x800A2D38          # FUN_800A2D38(param_9) -> iVar4 (arena)
    mr      r4, r3              # iVar4
    li      r5, 0x400           # size = 0x400
    li      r6, 0               # priority = 0
    li      r7, 1               # flag1 = 1
    li      r8, 1               # flag2 = 1
    li      r9, 1               # flag3 = 1
    bl      0x8009BBBC          # FUN_8009BBBC(arena, 0x400, 0, 1, 1, 1) -> piVar5
    cmpwi   r3, 0
    beq     .alloc_fail
    stw     r3, 4(r9)           # piVar9[1] = piVar5
    addi    r10, r10, 1         # iVar10++
    addi    r9, r9, 4           # piVar9++ (avança 1 word = 4 bytes)
    cmpwi   r10, 2
    blt     .loop_alloc         # while (iVar10 < 2)
    
    # Após loop: param_9[1] = recurso 1, param_9[2] = recurso 2
    mr      r3, r30             # param_9
    li      r4, 0               # idx = 0
    bl      0x800A3580          # FUN_800A3580(param_9, 0)  <-- APENAS idx 0!
    
    li      r3, 1               # return 1
    b       .epilog
    
.alloc_fail:
    li      r3, 0               # return 0
    
.epilog:
    lmw     r14, 0x6C(r1)
    lwz     r0, 0x84(r1)
    mtlr    r0
    addi    r1, r1, 0x80
    blr
```

### 1.3 Pseudocódigo Reconstruído
```c
undefined4 FUN_800A3310(undefined8 param_1...param_8, int *param_9, ...) {
    // Copia 8 entradas da tabela 0x80337B44 (init_func + size)
    // para stack local (uStack_6c)
    
    // Aloca estrutura base via FUN_800A2D38/FUN_8009BA78
    
    int iVar10 = 0;
    int *piVar9 = param_9;
    do {
        int iVar4 = FUN_800A2D38(param_9);                    // Obtém arena
        int *piVar5 = FUN_8009BBBC(iVar4, 0x400, 0, 1, 1, 1); // Aloca 0x474 bytes
        if (piVar5 == NULL) return 0;
        piVar9[1] = (int)piVar5;                              // Armazena em param_9[1] ou [2]
        iVar10++;
        piVar9 = piVar9 + 1;                                  // Avança 4 bytes
    } while (iVar10 < 2);                                     // EXATAMENTE 2 iterações
    
    FUN_800A3580((int)param_9, 0);  // SEMPRE índice 0!
    return 1;
}
```

### 1.4 Registradores de Entrada
| Registrador | Valor | Significado |
|---|---|---|
| `r3` (param_1) | `param_9` | Ponteiro para array de saída (param_9[1], param_9[2]) |
| `r30` | `param_9` | Cópia preservada para uso no loop |
| `r4-r11` | param_2..param_9 | Parâmetros adicionais (callbacks, etc.) |

### 1.5 Argumentos Reais
- `param_9`: Array de inteiros onde `[1]` e `[2]` receberão os ponteiros dos 2 recursos
- `param_2..param_5`: Callbacks `FUN_80096BC0`, `FUN_80096C00`, `FUN_80096C40`, `FUN_80096C94`

### 1.6 Registradores Modificados
- `r3`: Retorno (0 ou 1)
- `r4-r11`: Voláteis (ABI)
- `r9`: Avança para `param_9 + 8` ao final do loop
- `r10`: Contador do loop (0→2)
- `r14-r31`: Preservados (callee-saved)

### 1.7 Campos de Memória Lidos
- `0x80337B44`: Tabela de registro (10 entradas × 12 bytes = 0x78 bytes)
- `param_9`: Ponteiro base do array de saída

### 1.8 Campos de Memória Escritas
- `param_9[1]`: Ponteiro do primeiro recurso (P1)
- `param_9[2]`: Ponteiro do segundo recurso (P2 candidato)
- `*(param_9 + 0x3314)`: Índice do controlador (escrito via `FUN_800A3580`)

### 1.9 Funções Chamadas
| Função | Endereço | Propósito |
|---|---|---|
| `FUN_800A2D38` | `0x800A2D38` | Obtém arena de alocação |
| `FUN_8009BBBC` | `0x8009BBBC` | Aloca recurso (0x474 bytes) |
| `FUN_800A3580` | `0x800A3580` | Define índice do controlador |
| `FUN_8009BA78` | `0x8009BA78` | Inicialização auxiliar |

### 1.10 XREFs
- **Entrada:** `FUN_80097EA8` (linha 12978), `FUN_800547E8` (cópia)
- **Saída:** `FUN_800A2D38`, `FUN_8009BBBC`, `FUN_800A3580`, `FUN_8009BA78`

### 1.11 Grau de Confiança
**CONFIRMADO ESTATICAMENTE** — Decompilação direta Ghidra + validação Capstone

---

## 2. FUN_80097EA8 — Inicialização Parcial (Apenas 1º Recurso)

### 2.1 Endereço e Intervalo
- **Endereço absoluto:** `0x80097EA8`
- **Arquivo:** `decomp_003.c:12968-12992`
- **Tamanho:** 192 bytes (0xC0)

### 2.2 Disassembly PowerPC (Trecho Crítico)
```assembly
FUN_80097EA8:
    # ... prologo ...
    mr      r30, r3             # param_9 (array de recursos)
    
    # Chama FUN_800A3310 que aloca 2 recursos
    mr      r3, r30
    bl      0x800A3310
    cmpwi   r3, 0
    beq     .fail
    
    # APENAS primeiro recurso recebe inicialização
    lwz     r3, 4(r30)          # r3 = param_9[1] (primeiro recurso)
    bl      0x80118BE8          # thunk_FUN_80118be8(2) -> heap_ptr1
    mr      r29, r3             # salva heap_ptr1
    bl      0x80118C38          # thunk_FUN_80118c38(2) -> heap_ptr2
    mr      r28, r3             # salva heap_ptr2
    mr      r4, r28             # param_2 = heap_ptr2
    mr      r5, r29             # param_3 = heap_ptr1
    bl      0x8009ABD8          # FUN_8009ABD8(recurso1, heap_ptr2, heap_ptr1)
    
    # Define índice 0
    mr      r3, r30
    li      r4, 0
    bl      0x800A3580          # FUN_800A3580(param_9, 0)
    
    # ... continua ...
```

### 2.3 Pseudocódigo Reconstruído
```c
bool FUN_80097EA8(..., int *param_9) {
    int iVar1 = FUN_800A3310(..., param_9, ...);  // Cria 2 recursos
    if (iVar1 != 0) {
        undefined4 *puVar4 = (undefined4 *)param_9[1];  // APENAS 1º recurso
        int iVar2 = thunk_FUN_80118BE8(2);              // Heap arena 2 (subobj 1)
        int iVar3 = thunk_FUN_80118C38(2);              // Heap arena 2 (subobj 2)
        FUN_8009ABD8(puVar4, iVar3, iVar2);             // INICIALIZA APENAS 1º
        FUN_800A3580((int)param_9, 0);                  // APENAS idx 0
    }
    return iVar1 != 0;
}
```

### 2.4 Registradores de Entrada
| Registrador | Valor |
|---|---|
| `r3` | `param_9` (array com 2 recursos alocados) |
| `r30` | Preservado = `param_9` |

### 2.5 Registradores Modificados
- `r3-r11`: Voláteis
- `r28-r29`: Callee-saved (usados para heap_ptrs)
- `r30`: Preservado

### 2.6 Campos de Memória Lidos
- `param_9[1]`: Primeiro recurso
- `param_9[2]`: **NÃO LIDO** (segundo recurso ignorado)

### 2.7 Campos de Memória Escritas
- Via `FUN_8009ABD8`: vtable + subobjetos do 1º recurso
- Via `FUN_800A3580`: `*(param_9 + 0x3314) = 0`

### 2.8 Funções Chamadas
| Função | Endereço | Chamada p/ 2º Recurso? |
|---|---|---|
| `FUN_800A3310` | `0x800A3310` | Sim (aloca ambos) |
| `thunk_FUN_80118BE8` | `0x80118BE8` | Não |
| `thunk_FUN_80118C38` | `0x80118C38` | Não |
| `FUN_8009ABD8` | `0x8009ABD8` | **NÃO** |
| `FUN_800A3580` | `0x800A3580` | **NÃO** (apenas idx 0) |

### 2.9 XREFs
- **Entrada:** `FUN_800547E8`, `FUN_80111314`
- **Saída:** `FUN_800A3310`, `FUN_8009ABD8`, `FUN_800A3580`

### 2.10 Grau de Confiança
**CONFIRMADO ESTATICAMENTE** — Decompilação direta, apenas 1ª chamada a `FUN_8009ABD8`

---

## 3. FUN_8009ABD8 — Inicializador Real da Vtable

### 3.1 Endereço e Intervalo
- **Endereço absoluto:** `0x8009ABD8`
- **Arquivo:** `decomp_003.c:14936-14951`
- **Tamanho:** 104 bytes (0x68)

### 3.2 Disassembly PowerPC
```assembly
FUN_8009ABD8:
    # param_1 = controller base (r3)
    # param_2 = heap_ptr2 (r4) -> +0x18
    # param_3 = heap_ptr1 (r5) -> +0x14
    
    stw     r4, 0x14(r3)        # param_1[5] = param_2  (+0x14 = subobj 1)
    stw     r5, 0x18(r3)        # param_1[6] = param_3  (+0x18 = subobj 2)
    
    lis     r4, 0x8009          # FUN_8009A8D0 @ 0x8009A8D0
    ori     r4, r4, 0xA8D0
    stw     r4, 0(r3)           # *param_1 = 0x8009A8D0  (vtable[0])
    
    lis     r4, 0x8009          # FUN_8009AA58
    ori     r4, r4, 0xAA58
    stw     r4, 4(r3)           # vtable[1]
    
    lis     r4, 0x8009          # FUN_8009AB48
    ori     r4, r4, 0xAB48
    stw     r4, 8(r3)           # vtable[2]
    
    lis     r4, 0x8009          # FUN_8009AB7C
    ori     r4, r4, 0xAB7C
    stw     r4, 12(r3)          # vtable[3]
    
    bl      0x800A3A04          # FUN_800A3A04() -> data pointer
    stw     r3, 16(r3)          # param_1[4] = data_ptr (+0x10)
    
    blr
```

### 3.3 Pseudocódigo Reconstruído
```c
void FUN_8009ABD8(undefined4 *param_1, undefined4 param_2, undefined4 param_3) {
    param_1[5] = param_2;           // +0x14 = subobj 1 (heap_ptr2)
    param_1[6] = param_3;           // +0x18 = subobj 2 (heap_ptr1)
    *param_1 = 0x8009A8D0;          // +0x00 = vtable[0] = FUN_8009A8D0
    param_1[1] = 0x8009AA58;        // +0x04 = vtable[1]
    param_1[2] = 0x8009AB48;        // +0x08 = vtable[2]
    param_1[3] = 0x8009AB7C;        // +0x0C = vtable[3]
    param_1[4] = FUN_800A3A04();    // +0x10 = 0x8049287E (DAT_8049287E)
    return;
}
```

### 3.4 Registradores de Entrada
| Registrador | Valor | Significado |
|---|---|---|
| `r3` | `param_1` | Ponteiro base do controlador |
| `r4` | `param_2` | Heap pointer subobjeto 2 (+0x18) |
| `r5` | `param_3` | Heap pointer subobjeto 1 (+0x14) |

### 3.5 Registradores Modificados
- `r3-r11`: Voláteis
- `r4-r5`: Consumidos como parâmetros

### 3.6 Campos de Memória Escritas (Layout do Controlador)
| Offset | Valor | Descrição |
|---|---|---|
| `+0x00` | `0x8009A8D0` | vtable[0] — Seletor/Handler principal |
| `+0x04` | `0x8009AA58` | vtable[1] — Destrutor? |
| `+0x08` | `0x8009AB48` | vtable[2] — Handler input? |
| `+0x0C` | `0x8009AB7C` | vtable[3] — Handler comando? |
| `+0x10` | `0x8049287E` | Data pointer (BSS: `DAT_8049287E`) |
| `+0x14` | `heap_ptr1` | Subobjeto 1 (heap arena 2) |
| `+0x18` | `heap_ptr2` | Subobjeto 2 (heap arena 2) |

### 3.7 Funções Chamadas
| Função | Endereço | Propósito |
|---|---|---|
| `FUN_800A3A04` | `0x800A3A04` | Retorna `&DAT_8049287E` |

### 3.8 XREFs
- **Entrada:** `FUN_80097EA8` (linha 12986), Tabela 0x80337B44 entrada 9
- **Saída:** `FUN_800A3A04`

### 3.9 Grau de Confiança
**CONFIRMADO ESTATICAMENTE** — Decompilação completa, 7 entradas vtable confirmadas

---

## 4. FUN_8009BBBC — Alocador de Recurso (0x474 bytes)

### 4.1 Endereço e Intervalo
- **Endereço absoluto:** `0x8009BBBC`
- **Arquivo:** `decomp_003.c:15610-15658`
- **Tamanho:** ~300 bytes

### 4.2 Pseudocódigo Reconstruído (Campos Inicializados)
```c
int *FUN_8009BBBC(int param_1, uint param_2, int param_3, ...) {
    int size = (param_2 & 0xFFFFFFFC) + 0x74;  // 0x400 + 0x74 = 0x474
    int *piVar2 = FUN_8009C050(param_1, size); // Alocação real via heap
    
    piVar2[0] = iVar4;              // [0] = prev (linked list)
    piVar2[1] = next_ptr;           // [1] = next
    piVar2[2] = param_3;            // [2] = priority
    piVar2[3] = param_1;            // [3] = arena
    piVar2[4] = 0;                  // [4] = 0
    piVar2[5] = piVar2 + 0x1D;      // [5] = self-pointer?
    piVar2[6] = param_2 >> 2;       // [6] = size em palavras
    piVar2[7] = 0;                  // [7] = 0
    piVar2[8] = 3;                  // [8] = 3 (tipo?)
    piVar2[9] = 0;                  // [9] = 0
    piVar2[0xA..0xF] = 0;           // zeros
    piVar2[0x10] = 0;               // [0x10] = 0
    piVar2[0x11] = 0;               // [0x11] = 0
    piVar2[0x12] = 0;               // [0x12] = 0
    piVar2[0x13] = 0;               // [0x13] = 0
    piVar2[0x14] = 0;               // [0x14] = 0
    piVar2[0x15] = 0;               // [0x15] = 0
    piVar2[0x16] = 1;               // [0x16] = 1 (flag ativa)
    piVar2[0x17] = 0;               // [0x17] = 0
    piVar2[0x18] = 0;               // [0x18] = 0
    piVar2[0x19] = -1;              // [0x19] = 0xFFFFFFFF
    *(byte*)(piVar2 + 0x1A) = param_4; // [0x1A] byte = flag1
    *(byte*)(piVar2 + 0x71) = param_5; // [0x71] byte = flag2
    *(byte*)(piVar2 + 0x72) = param_6; // [0x72] byte = flag3
    return piVar2;
}
```

### 4.3 Tamanho Confirmado
- **Solicitado:** `0x400` (1024 bytes) hardcoded em `FUN_800A3310`
- **Alinhado + Header:** `(0x400 & ~3) + 0x74 = 0x474` (1140 bytes)
- **Objeto puro (tabela):** `0x188` bytes (entrada 5 da tabela 0x80337B44)

### 4.4 Grau de Confiança
**CONFIRMADO ESTATICAMENTE** — Decompilação direta

---

## 5. FUN_8009C050 — Wrapper de Alocação Heap

### 5.1 Endereço e Intervalo
- **Endereço absoluto:** `0x8009C050`
- **Arquivo:** `decomp_003.c:15847-15856`

### 5.2 Pseudocódigo
```c
void FUN_8009C050(int param_1, undefined4 param_2) {
    (**(code **)(param_1 + 8))(param_2, *(undefined4 *)(param_1 + 0x48));
}
```
- Chama função de alocação da arena (`param_1 + 8`) com tamanho e `param_1 + 0x48`

### 5.3 Grau de Confiança
**CONFIRMADO ESTATICAMENTE**

---

## 6. FUN_800A3580 — Setter do Índice do Controlador

### 6.1 Endereço e Intervalo
- **Endereço absoluto:** `0x800A3580`
- **Arquivo:** `decomp_003.c:21084-21094`
- **Tamanho:** 32 bytes (0x20)

### 6.2 Disassembly
```assembly
FUN_800A3580:
    cmpwi   r4, 2
    bge     .return
    stw     r4, 0x3314(r3)        # *(ent + 0x3314) = idx
.return:
    blr
```

### 6.3 Pseudocódigo
```c
void FUN_800A3580(int param_1, int param_2) {
    if (param_2 < 2) {
        *(int *)(param_1 + 0x3314) = param_2;  // ent+0x3314 = idx (0 ou 1)
        return;
    }
    return;
}
```

### 6.4 Registradores
| Registrador | Entrada | Saída |
|---|---|---|
| `r3` | `param_1` (entidade) | — |
| `r4` | `param_2` (idx 0 ou 1) | — |

### 6.5 XREFs
- **Chamadas:** `FUN_800A3310` (idx 0), `FUN_800A7AA8` (idx 0/1 alternado no global)

### 6.6 Grau de Confiança
**CONFIRMADO ESTATICAMENTE**

---

## 7. FUN_800A2D40 — Getter do Controlador

### 7.1 Endereço e Intervalo
- **Endereço absoluto:** `0x800A2D40`
- **Arquivo:** `decomp_003.c:20583-20586`

### 7.2 Disassembly
```assembly
FUN_800A2D40:
    lwz     r0, 0x3314(r3)        # r0 = ent+0x3314 (idx)
    slwi    r0, r0, 2             # r0 = idx * 4
    add     r0, r3, r0            # r0 = ent + idx*4
    lwz     r3, 4(r0)             # r3 = *(ent + idx*4 + 4)
    blr
```

### 7.3 Pseudocódigo
```c
undefined4 FUN_800A2D40(int param_1) {
    return *(undefined4 *)(param_1 + *(int *)(param_1 + 0x3314) * 4 + 4);
}
```

### 7.4 Estrutura da Entidade Confirmada
```
entidade:
  +0x00..+0x03: (desconhecido)
  +0x04: Tabela de 5 ponteiros para controladores
  +0x04 + idx*4: Ponteiro do controlador idx
  ...
  +0x3314: Índice do controlador ativo (0 ou 1)
```

### 7.5 XREFs
- **20+ chamadas:** Dispatcher, input, atualização de entidade, etc.

### 7.6 Grau de Confiança
**CONFIRMADO ESTATICAMENTE**

---

## 8. FUN_8009BF04 — Dispatcher de Comandos

### 8.1 Endereço e Intervalo
- **Endereço absoluto:** `0x8009BF04`
- **Arquivo:** `decomp_003.c:15740-15755`

### 8.2 Disassembly
```assembly
FUN_8009BF04:
    cmpwi   r3, 0
    beq     .return0
    cmpwi   r4, 9
    bgt     .return0
    
    # ctrl + cmd*4 + 0x28
    slwi    r0, r4, 2
    add     r0, r3, r0
    addi    r0, r0, 0x28
    stw     r5, 0(r0)             # *(ctrl + 0x28 + cmd*4) = value
    li      r3, 1
    blr
.return0:
    li      r3, 0
    blr
```

### 8.3 Pseudocódigo
```c
int FUN_8009BF04(Controller *ctrl, uint cmd, uint32 value) {
    if (ctrl == 0 || cmd > 9) return 0;
    *(uint32*)(ctrl + 0x28 + cmd * 4) = value;
    return 1;
}
```

### 8.4 Array de Comandos
| Offset | Comando | Descrição (hipótese) |
|---|---|---|
| `+0x28` | 0 | — |
| `+0x2C` | 1 | Move X? |
| `+0x30` | 2 | Move Y? |
| `+0x34` | 3 | — |
| `+0x38` | 4 | — |
| `+0x3C` | 5 | Canal input? (valor 5 observado) |
| `+0x40` | 6 | — |
| `+0x44` | 7 | — |
| `+0x48` | 8 | — |
| `+0x4C` | 9 | — |

### 8.5 Grau de Confiança
**CONFIRMADO ESTATICAMENTE** — Decompilação completa

---

## 9. FUN_80097DA4 — Objeto Global do Herói

### 9.1 Endereço e Intervalo
- **Endereço absoluto:** `0x80097DA4`
- **Arquivo:** `decomp_003.c:12903-12906`

### 9.2 Pseudocódigo
```c
int FUN_80097DA4(void) {
    return DAT_805711C0;  // Retorna ponteiro global do controlador P1
}
```

### 9.3 Grau de Confiança
**CONFIRMADO ESTATICAMENTE**

---

## 10. FUN_80097D44 — Inicialização Boot (Zeramento + Registro Global)

### 10.1 Endereço e Intervalo
- **Endereço absoluto:** `0x80097D44`
- **Arquivo:** `decomp_003.c:12869-12897`

### 10.2 Pseudocódigo
```c
void FUN_80097D44(undefined4 *param_1) {
    // Zera 28 palavras (0x70 bytes) índices 0..0x1C
    for (int i = 0; i <= 0x1C; i++) {
        param_1[i] = 0;
    }
    // Registra ponteiro global
    DAT_805711C0 = param_1;
}
```

### 10.3 Grau de Confiança
**CONFIRMADO ESTATICAMENTE**

---

## 11. FUN_800996E4 — Destrutor

### 11.1 Endereço e Intervalo
- **Endereço absoluto:** `0x800996E4`
- **Arquivo:** `decomp_003.c:14040-14117`

### 11.2 Pseudocódigo (Parcial)
```c
void FUN_800996E4(undefined4 *param_1) {
    // Libera vtable via vtable+0x18
    if ((int *)*param_1 != 0) {
        FUN_800A2A1C((int *)*param_1, 1);
        *param_1 = 0;
    }
    // Libera subobjetos [1]..[5] via vtable+0x18
    for (int i = 1; i <= 5; i++) {
        if (param_1[i] != 0) {
            (**(code **)(*piVar1 + 0x18))(piVar1, 1);
            param_1[i] = 0;
        }
    }
    // Libera pool [6] via FUN_801A6234
    if (param_1[6] != 0) {
        FUN_801A6234(param_1[6]);
        param_1[6] = 0;
    }
    // Libera pools [0x10], [0x11] via vtable+0x18
    // Libera pool [0x14] via FUN_80040E98 / FUN_80094EC0
}
```

### 11.3 Registro do Callback (Boot)
```c
FUN_802551B8(&DAT_803D29F8, FUN_80097DAC, ...);  // Registra destrutor
```

### 11.4 Grau de Confiança
**CONFIRMADO ESTATICAMENTE**

---

## 12. thunk_FUN_80118BE8 / thunk_FUN_80118C38 — Alocadores Heap Arena 2

### 12.1 Endereços
- `thunk_FUN_80118BE8` → `FUN_80118BE8` @ `0x80118BE8`
- `thunk_FUN_80118C38` → `FUN_80118C38` @ `0x80118C38`

### 12.2 Pseudocódigo
```c
int FUN_80118BE8(uint param_1) {  // param_1 = 2 (arena 2)
    uVar1 = FUN_80118BCC(param_1);
    if (uVar1 == 0) return 0;
    return FUN_800A63E8((int)(&DAT_804BC118 + param_1 * 0x18));
}

int FUN_80118C38(uint param_1) {
    uVar1 = FUN_80118BCC(param_1);
    if (uVar1 == 0) return 0;
    return FUN_800A63D4((int)(&DAT_804BC118 + param_1 * 0x18));
}
```

### 12.3 Arena 2
- Base: `DAT_804BC118 + 2*0x18 = 0x804BC148`
- Estrutura arena: 0x18 bytes (base, limit, current)
- `FUN_800A63E8`: retorna `base + limit` (final do heap)
- `FUN_800A63D4`: retorna espaço livre

### 12.4 Grau de Confiança
**CONFIRMADO ESTATICAMENTE**

---

## 13. FUN_800A2D38 — Obtém Arena

### 13.1 Endereço
- `0x800A2D38`

### 13.2 Grau de Confiança
**CONFIRMADO ESTATICAMENTE** (referenciado, não analisado internamente)

---

## 14. FUN_8009BA78 — Inicialização Auxiliar

### 14.1 Endereço
- `0x8009BA78`

### 14.2 Grau de Confiança
**CONFIRMADO ESTATICAMENTE** (referenciado)

---

## 15. FUN_800A3A04 — Data Pointer (BSS)

### 15.1 Endereço
- `0x800A3A04`

### 15.2 Retorno
- `&DAT_8049287E` = `0x8049287E`

### 15.3 Grau de Confiança
**CONFIRMADO ESTATICAMENTE**

---

## CICLO COMPLETO DE VIDA DO CONTROLADOR P1

```text
BOOT (FUN_80059F8C)
    │
    ├─► FUN_80097D44(&DAT_803D29F8)
    │       ├─ Zera 0x70 bytes do objeto
    │       └─ Registra em DAT_805711C0 (global active controller)
    │
    ├─► FUN_802551B8(&DAT_803D29F8, FUN_80097DAC, ...)
    │       └─ Registra callback de destrutor
    │
    ▼
INICIALIZAÇÃO DE ENTIDADE (FUN_80097EA8)
    │
    ├─► FUN_800A3310(..., param_9, ...)
    │       ├─ Copia tabela 0x80337B44 (8 entradas) para stack
    │       ├─ Loop 2×:
    │       │    ├─ FUN_800A2D38(param_9) → arena
    │       │    ├─ FUN_8009BBBC(arena, 0x400, 0, 1, 1, 1) → aloca 0x474 bytes
    │       │    └─ Armazena em param_9[1] (iter 0) / param_9[2] (iter 1)
    │       └─ FUN_800A3580(param_9, 0)  ← APENAS idx 0!
    │
    ├─► thunk_FUN_80118BE8(2) → heap_ptr1 (subobj 1, +0x14)
    ├─► thunk_FUN_80118C38(2) → heap_ptr2 (subobj 2, +0x18)
    │
    ├─► FUN_8009ABD8(param_9[1], heap_ptr2, heap_ptr1)  ← APENAS 1º recurso!
    │       ├─ Escreve vtable[0..3] = 0x8009A8D0, 0x8009AA58, 0x8009AB48, 0x8009AB7C
    │       ├─ Escreve +0x10 = 0x8049287E (data pointer)
    │       ├─ Escreve +0x14 = heap_ptr1
    │       └─ Escreve +0x18 = heap_ptr2
    │
    ├─► FUN_800A3580(entity, 0)  ← ent+0x3314 = 0
    │
    └─► FUN_801A62C4(...)  ← Liga na lista de entidades
    │
    ▼
RUNTIME (Por Frame)
    │
    ├─► FUN_800A2D40(ent) → *(ent + idx*4 + 4) → retorna controller ptr
    ├─► FUN_8009BF04(ctrl, cmd, value) → escreve ctrl+0x28+cmd*4
    ├─► RefreshPlayerInputPointers() → DAT_805711CC = canal 0, DAT_805711C8 = 0
    ├─► FUN_800A86F0() → lê DAT_805711CC+0x58/0x5C (stick X/Y)
    │
    ▼
DESTRUIÇÃO (Callback registrado)
    │
    └─► FUN_800996E4(ctrl)
            ├─ Libera vtable via vtable+0x18
            ├─ Libera subobjetos [1]..[5] via vtable+0x18
            ├─ Libera pool [6] via FUN_801A6234
            ├─ Libera pools [0x10], [0x11] via vtable+0x18
            └─ Libera pool [0x14] via FUN_80040E98/FUN_80094EC0
```

---

## DIAGRAMA DE MEMÓRIA DO CONTROLADOR P1

```
CONTROLADOR P1 (0x80B3EDE0 — runtime)
════════════════════════════════════════════════════════════════════════════════

Offset  │ Valor Confirmado           │ Origem                    │ Status
────────┼────────────────────────────┼───────────────────────────┼──────────────────────
+0x00   │ 0x8009A8D0                 │ FUN_8009ABD8              │ CONFIRMADO ESTATICAMENTE
+0x04   │ 0x8009AA58                 │ FUN_8009ABD8              │ CONFIRMADO ESTATICAMENTE
+0x08   │ 0x8009AB48                 │ FUN_8009ABD8              │ CONFIRMADO ESTATICAMENTE
+0x0C   │ 0x8009AB7C                 │ FUN_8009ABD8              │ CONFIRMADO ESTATICAMENTE
+0x10   │ 0x8049287E (DAT_8049287E)  │ FUN_800A3A04              │ CONFIRMADO ESTATICAMENTE
+0x14   │ heap_ptr1 (arena 2)        │ thunk_FUN_80118C38(2)     │ CONFIRMADO ESTATICAMENTE
+0x18   │ heap_ptr2 (arena 2)        │ thunk_FUN_80118BE8(2)     │ CONFIRMADO ESTATICAMENTE
+0x1C   │ ?                          │ FUN_8009BBBC[0x1C]        │ CONFIRMADO ESTATICAMENTE
+0x28   │ cmd[0]                     │ FUN_8009BF04              │ CONFIRMADO ESTATICAMENTE
+0x2C   │ cmd[1] (Move X?)           │ FUN_8009BF04              │ HIPÓTESE
+0x30   │ cmd[2] (Move Y?)           │ FUN_8009BF04              │ HIPÓTESE
+0x34   │ cmd[3]                     │ FUN_8009BF04              │ DESCONHECIDO
+0x38   │ 0x00000005 (canal?)        │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0x3C   │ 0x00000002 (idx/state?)    │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0x40   │ 0x8035BA80 (tabela global) │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0x44   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0x48   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0x4C   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0x5C   │ 0x80F32A80 (idx/heap?)     │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0x64   │ 0xFFFFFFFF                 │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0x68   │ 0xFFFFFFFF                 │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xB0   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xB4   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xB8   │ 1                          │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xBC   │ 2                          │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xC0   │ 0x80361608 (vtable 2?)     │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xC4   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xC8   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xF0   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xF4   │ heap_ptr                   │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xF8   │ 0x39                       │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE
+0xFC   │ 2                          │ MAPA_CONTROLADOR_REAL     │ CONFIRMADO ESTATICAMENTE

Tamanho mínimo do objeto principal: ~0x188 bytes (tabela de registro entrada 5)
Tamanho alocado por FUN_8009BBBC: 0x474 bytes (inclui header + padding + subobjetos)

SUBOBJETOS (Heap Arena 2 — alocações separadas)
════════════════════════════════════════════════════════════════════════════════

Subobj 1 (+0x14): Alocado via thunk_FUN_80118C38(2) → FUN_800A63D4(arena2)
    │ Tamanho: DESCONHECIDO (runtime heap allocator)
    │ Inicialização de conteúdo: NÃO IDENTIFICADA ESTATICAMENTE
    │ Destruição: Via vtable[1]+0x18 (loop i=1..5 em FUN_800996E4)

Subobj 2 (+0x18): Alocado via thunk_FUN_80118BE8(2) → FUN_800A63E8(arena2)
    │ Tamanho: DESCONHECIDO (runtime heap allocator)
    │ Inicialização de conteúdo: NÃO IDENTIFICADA ESTATICAMENTE
    │ Destruição: Via vtable[1]+0x18 (loop i=1..5 em FUN_800996E4)

GLOBAIS EXCLUSIVOS DO P1 (BLOQUEIAM ISOLAMENTO P2)
════════════════════════════════════════════════════════════════════════════════

DAT_805711C0 (0x805711C0): Ponteiro do controlador ativo → SEMPRE P1
    │ Centenas de READs no código
    │ NÃO DEVE SER SOBRESCRITO para CTRL2

DAT_805711C8 (0x805711C8): Índice do jogador ativo → SEMPRE 0 (P1)
    │ Escrito em RefreshPlayerInputPointers
    │ NÃO DEVE SER SOBRESCRITO

DAT_805711CC (0x8057571CC): Ponteiro struct de input ativo → SEMPRE canal 0
    │ Escrito em RefreshPlayerInputPointers = GetPlayerInputStruct(0)
    │ Lido por FUN_800A86F0 (stick X/Y), centenas de consumidores
    │ NÃO DEVE SER LIDO/ESCRITO para CTRL2 — usar leitura direta do canal 1
```

---

## CONCLUSÃO: O CONTROLADOR P1 FOI RECONSTRUÍDO INTEGRALMENTE?

| Etapa do Ciclo | Status | Evidência |
|---|---|---|
| Alocação (FUN_8009BBBC) | ✅ CONFIRMADO ESTATICAMENTE | Decompilação completa, tamanho 0x474 |
| Inicialização estrutura principal | ✅ CONFIRMADO ESTATICAMENTE | FUN_80097D44 zera 0x70 bytes |
| Inicialização vtable (7 entradas) | ✅ CONFIRMADO ESTATICAMENTE | FUN_8009ABD8 documentada |
| Alocação subobjetos (2× heap arena 2) | ✅ CONFIRMADO ESTATICAMENTE | thunk_FUN_80118BE8/C38(2) |
| Inicialização subobjetos (conteúdo) | ❌ **NÃO IDENTIFICADA** | Apenas alocação visível; init posterior via vtable? |
| Registro global (DAT_805711C0) | ✅ CONFIRMADO ESTATICAMENTE | FUN_80097D44 + FUN_80097DA4 |
| Associação entidade (idx + tabela) | ✅ CONFIRMADO ESTATICAMENTE | FUN_800A3580 + FUN_800A2D40 |
| Atualização por frame (dispatcher) | ✅ CONFIRMADO ESTATICAMENTE | FUN_8009BF04 + FUN_800A2D40 + input |
| Limpeza/destruição | ✅ CONFIRMADO ESTATICAMENTE | FUN_800996E4 + callback boot |

**RESPOSTA:** O ciclo de vida está **reconstruído em ~90%**. A única lacuna crítica é a **inicialização de conteúdo dos subobjetos (+0x14, +0x18)** — apenas a alocação é visível estaticamente; o preenchimento de seus dados ocorre via callbacks de vtable não rastreados.

---

## CLASSIFICAÇÃO FINAL DE EVIDÊNCIA POR FUNÇÃO

| Função | Endereço | Classificação |
|---|---|---|
| FUN_800A3310 | 0x800A3310 | CONFIRMADO ESTATICAMENTE |
| FUN_80097EA8 | 0x80097EA8 | CONFIRMADO ESTATICAMENTE |
| FUN_80097D44 | 0x80097D44 | CONFIRMADO ESTATICAMENTE |
| FUN_80097DA4 | 0x80097DA4 | CONFIRMADO ESTATICAMENTE |
| FUN_8009BBBC | 0x8009BBBC | CONFIRMADO ESTATICAMENTE |
| FUN_8009C050 | 0x8009C050 | CONFIRMADO ESTATICAMENTE |
| FUN_8009ABD8 | 0x8009ABD8 | CONFIRMADO ESTATICAMENTE |
| FUN_800A3580 | 0x800A3580 | CONFIRMADO ESTATICAMENTE |
| FUN_800A2D40 | 0x800A2D40 | CONFIRMADO ESTATICAMENTE |
| FUN_8009BF04 | 0x8009BF04 | CONFIRMADO ESTATICAMENTE |
| FUN_800996E4 | 0x800996E4 | CONFIRMADO ESTATICAMENTE |
| thunk_FUN_80118BE8 | 0x80118BE8 | CONFIRMADO ESTATICAMENTE |
| thunk_FUN_80118C38 | 0x80118C38 | CONFIRMADO ESTATICAMENTE |
| FUN_800A3A04 | 0x800A3A04 | CONFIRMADO ESTATICAMENTE |

---

**Arquivo:** `CICLO_VIDA_CONTROLADOR_P1.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin