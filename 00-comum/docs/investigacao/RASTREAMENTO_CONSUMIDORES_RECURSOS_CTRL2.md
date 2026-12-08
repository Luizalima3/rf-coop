# RASTREAMENTO DOS CONSUMIDORES DOS RECURSOS ALOCADOS POR FUN_800A3310

**Data:** 08/12/2026  
**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referência:** `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `INVESTIGACAO_CONSTRUTOR_CTRL2.md`, `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`

---

## Sumário Executivo

FUN_800A3310 aloca **dois recursos distintos** (loop `iVar10 < 2`), mas **apenas o primeiro** recebe inicialização completa (subobjetos + índice + registro global). O segundo recurso é alocado mas deixado em estado latente.

Este documento rastreia todos os consumidores dos dois recursos, a sequência de inicialização, a existência de estrutura nativa para o segundo controlador e como o canal 1 pode ser integrado sem modificar o caminho global do P1.

---

## 1. Consumidores dos Dois Recursos

### 1.1 Alocação e Armazenamento (FUN_800A3310)

```c
// decomp_003.c:20950-20959
iVar10 = 0;
piVar9 = param_9;
do {
    iVar4 = FUN_800a2d38(param_9);
    piVar5 = FUN_8009bbbc(iVar4, 0x400, 0, '\x01', '\x01', '\x01');
    piVar9[1] = (int)piVar5;      // Armazena ponteiro do recurso
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 1;          // Avança para próximo slot
} while (iVar10 < 2);
```

**Resultado:** Dois ponteiros armazenados em `param_9[1]` e `param_9[2]`.

### 1.2 Consumidores Identificados

| Consumidor | Endereço | Uso do Recurso 1 (`param_9[1]`) | Uso do Recurso 2 (`param_9[2]`) |
|---|---|---|---|
| **FUN_800547e8** (decomp_001.c:10226-10202) | 0x800547E8 | `piVar7[1] = iVar22` (param_9[1]) | `piVar7[2] = iVar23` (param_9[2]) — **AMBOS copiados** |
| **FUN_80111314** (decomp_008.c:6796-6797) | 0x80111314 | `piVar7[1] = piVar5[1]` | `piVar7[2] = piVar5[2]` — **AMBOS copiados** |
| **FUN_80097ea8** (decomp_003.c:12983) | 0x80097EA8 | `puVar4 = param_9[1]` → **inicializado** | **IGNORADO** — não inicializado |
| **FUN_800A3580** (idx setter) | 0x800A3580 | `FUN_800A3580(param_9, 0)` | **NUNCA CHAMADO** para segundo recurso |

**Descoberta crítica:** Ambos os recursos são **copiados** para estruturas de destino (FUN_800547e8, FUN_80111314), mas **apenas o primeiro** recebe:
- Inicialização de subobjetos (`FUN_8009abd8`)
- Registro de índice (`FUN_800A3580(..., 0)`)
- Registro global (`DAT_805711C0`)

---

## 2. Inicialização e Associação às Entidades

### 2.1 Sequência de Inicialização do Primeiro Recurso

```
FUN_800A3310 (loop i=0)
  └─ FUN_8009BBBC → aloca recurso 0
  └─ param_9[1] = ptr_recurso0
  └─ FUN_800A3580(param_9, 0)     → ent+0x3314 = 0
  └─ FUN_80097EA8 → FUN_8009ABD8(rc0, heap1, heap2)  ← subobjetos + vtable
```

### 2.2 Segundo Recurso — Estado Pós-Alocação

```c
// Apenas isto acontece para o segundo recurso:
piVar5 = FUN_8009bbbc(iVar4, 0x400, 0, 1, 1, 1);  // Aloca
piVar9[1] = (int)piVar5;  // Armazena em param_9[2] (via piVar9+1)
// FIM — NÃO HÁ MAIS INICIALIZAÇÃO
```

**O que NÃO acontece para o segundo recurso:**
- ❌ `FUN_800A3580(param_9+1, 1)` — índice 1 nunca configurado
- ❌ `FUN_8009ABD8(param_9[2], heap1, heap2)` — subobjetos não inicializados
- ❌ Registro em `DAT_805711C0` (apenas primeiro em `DAT_805711C0`)
- ❌ Subobjetos `+0x14/+0x18` não inicializados (apenas alocados)

### 2.2 Associação Entidade ↔ Recurso

| Campo | Offset | Função |
|---|---|---|
| `ent+0x3314` | Índice do controlador (0 ou 1) | `FUN_800A3580` escreve; `FUN_800A2D40` lê |
| `ent+0x04` | Tabela de 5 ponteiros para controladores | `FUN_800A2D40` lê `*(ent + idx*4 + 4)` |
| `ent+0x04` | Ponteiro do controlador 0 | Player 1 |
| `ent+0x08` | Ponteiro do controlador 1 | **NÃO PREENCHIDO** para segundo recurso |

**Fluxo atual:**
```
FUN_800A3310 cria recurso 0 → FUN_800A3580(ent, 0) → ent+0x3314=0
FUN_800A3310 cria recurso 1 → (nada) → ent+0x3314 permanece 0 (ou lixo)
```

---

## 3. Estrutura Nativa para Segundo Controlador

### 3.1 Tabela de Registro 0x80337B44 (10 Entradas)

| Entrada | Offset | Callback | Init Function | Tamanho | Papel |
|---|---|---|---|---|---|
| 0 | +0x00 | 0x80009534 | 0x8009A4B4 | 0xAC | Tipo 0 |
| 1 | 0x0C | 0x8000953C | 0x8009A560 | 0xAC | Tipo 1 |
| 2 | 0x18 | 0x80009544 | 0x8009A60C | 0x28 | Tipo 2 |
| 3 | 0x24 | 0x8000954C | 0x8009A674 | 0x114 | Tipo 3 |
| 4 | 0x30 | 0x80009554 | 0x8009A788 | 0x148 | Tipo 4 |
| **5** | **0x3C** | **0x8000955C** | **0x8009A8D0** | **0x188** | **RECURSO PRINCIPAL (P1)** |
| 6 | 0x48 | 0x80009564 | 0x8009AA58 | 0xF0 | Tipo 6 |
| 7 | 0x54 | 0x8000956C | 0x8009AB48 | 0x34 | Tipo 7 |
| 8 | 0x60 | 0x80009574 | 0x8009AB7C | 0x40 | Tipo 8 |
| **9** | **0x6C** | **0x8000957C** | **0x8009ABD8** | **0x68** | **INICIALIZADOR VTABLE** |

**Evidência:** `decomp_003.c:20917` (`puVar3 = 0x80337b44`), loop copia 8 entradas (0-7), entradas 8 e 9 ignoradas.

**Descoberta crítica:**
- **Entrada 5** (size 0x188): Controlador principal — vtable selector `FUN_8009A8D0`
- **Entrada 9** (size 0x68): `FUN_8009ABD8` = **inicializador real do vtable** (chamado em `FUN_80097EA8` para subobjetos)

**Conclusão:** A tabela suporta nativamente múltiplos tipos de controlador. A entrada 9 (`FUN_8009ABD8`) é o **inicializador real do vtable**, chamado separadamente em `FUN_80097EA8` para configurar subobjetos.

### 3.2 Suporte Nativo a 2 Controladores

**Evidência em FUN_800A3310:**
```c
// Loop cria 2 controladores explicitamente
do {
    piVar5 = FUN_8009bbbc(iVar4, 0x400, 0, 1, 1, 1);
    piVar9[1] = (int)piVar5;
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 1;
} while (iVar10 < 2);  // EXATAMENTE 2 ITERAÇÕES
```

**Evidência em FUN_800a3310 (inicialização de 2 players):**
```c
// decomp_003.c:20949-20960
iVar10 = 0;
piVar9 = param_9;
do {
    iVar4 = FUN_800a2d38(param_9);
    piVar5 = FUN_8009bbbc(iVar4, 0x400, 0, '\x01','\x01','\x01');
    piVar9[1] = (int)piVar5;
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 1;
} while (iVar10 < 2);
FUN_800a3580((int)param_9, 0);  // APENAS índice 0!
```

**Conclusão:** O jogo **prevê nativamente 2 controladores** (loop de 2 iterações, 2 alocações), mas a **inicialização completa só ocorre para o primeiro**.

---

## 4. Integração do Canal 1 sem Modificar Caminho Global do P1

### 4.1 Estado Atual das Globals (Single-Player)

| Global | Endereço | Valor Atual | Uso |
|---|---|---|---|
| `DAT_805711C0` | 0x805711C0 | Ptr controller P1 | `DAT_805711C0 = param_1` (FUN_80097d44) |
| `DAT_805711C8` | 0x805711C8 | Player index = 0 | `DAT_805711C8 = 0` em `RefreshPlayerInputPointers` |
| `DAT_805711CC` | 0x805711CC | Ptr input ativo | `GetPlayerInputStruct(0)` → canal 0 |

### 4.2 Canal 1 Existe mas Não É Consumido

```c
// GetPlayerInputStruct(1) = 0x803C0880 (existe!)
GetPlayerInputStruct(1)  // Retorna 0x803C0880 (canal 1)

// Mas NUNCA lido:
DAT_805711CC = GetPlayerInputStruct(DAT_805711C8);  // Sempre canal 0 (DAT_805711C8=0)
```

**Zero XREFs de leitura** em `0x803C0880` fora da inicialização.

### 4.3 Solução: Integração sem Modificar Globals do P1

#### 4.2.1 Ler Canal 1 Diretamente (Sem Tocar `DAT_805711CC`)

```c
// Em vez de usar DAT_805711CC (que aponta para canal 0):
// Ler diretamente a struct do canal 1:

typedef struct {
    float stickX;      // +0x58
    float stickY;      // +0x5C
    // ... outros campos
} PlayerInput;

#define CHANNEL1_INPUT_PTR  ((PlayerInput*)0x803C0880)

void ReadChannel1Input(float *outX, float *outY) {
    PlayerInput *ch1 = (PlayerInput*)0x803C0880;
    *outX = ch1->stickX;   // +0x58
    *outY = ch1->stickY;   // +0x5C
}
```

#### 4.2.2 Ponteiro Global Dedicao para P2 (Não Sobrescrever `DAT_805711C0`)

```c
// Não tocar em DAT_805711C0 (centenas de leitores P1)
Controller* g_pControllerP2 = NULL;  // Nova global dedicada P2

void InitControllerP2(Entity* entity) {
    // 1. Alocar + inicializar como FUN_80097ea8 faz para P1
    Resource* ctrl2 = AllocController(entity);
    FUN_800A3580(entity, 1);              // Índice 1 na entidade
    FUN_8009ABD8(ctrl2, heap1, heap2);    // Subobjetos + vtable
    // Registrar ponteiro dedicado (NÃO em DAT_805711C0)
    g_pControllerP2 = ctrl2;
}
```

#### 4.2.3 Dispatcher Consome Input P2 Diretamente

```c
void DispatcherP2() {
    float x, y;
    ReadChannel1Input(&x, &y);        // Lê 0x803C0880 diretamente
    if (g_pControllerP2) {
        FUN_8009BF04(g_pControllerP2, CMD_MOVE, x, y);
    }
}
```

#### 4.2.4 Não Tocar em `DAT_805711CC` / `DAT_805711C8` / `DAT_805711C0`

| Global | Ação | Motivo |
|---|---|---|
| `DAT_805711C0` | **NÃO TOCAR** | Centenas de leitores P1 |
| `DAT_805711C8` | **NÃO TOCAR** | `RefreshPlayerInputPointers` força 0 |
| `DAT_805711CC` | **NÃO LER/ESCREVER** | Sempre aponta para canal 0 |
| `0x803C0880` | **LER DIRETO** | Canal 1 nativo (GetPlayerInputStruct(1)) |

---

## 5. Resumo da Arquitetura para CTRL2

### 5.1 O Que Existe (Nativo)

| Componente | Status | Evidência |
|---|---|---|
| Loop de 2 alocações | ✅ | `iVar10 < 2` em FUN_800A3310 |
| Alocação de 2 recursos | ✅ | `param_9[1]` e `param_9[2]` |
| Subobjetos alocados (arena 2) | ✅ | `thunk_FUN_80118be8/c38(2)` |
| Tabela de registro (entrada 9 = FUN_8009ABD8) | ✅ | Size 0x68 = FUN_8009ABD8 |
| Loop para 2 jogadores | ✅ | `iVar10 < 2` em FUN_800A3310 |
| Input canal 1 existe | ✅ | `0x803C0880 = GetPlayerInputStruct(1)` |

### 5.2 O Que FALTA (Bloqueadores CTRL2)

| Item | Status | Ação Necessária |
|---|---|---|
| Índice 1 no 2º recurso | ❌ | Chamar `FUN_800A3580(entity2, 1)` |
| Subobjetos inicializados (2º) | ❌ | Chamar `FUN_8009ABD8(rc2, h1, h2)` |
| Ponteiro global P2 | ❌ | Criar `g_pControllerP2` (não tocar `DAT_805711C0`) |
| Input canal 1 consumido | ❌ | Ler `0x803C0880` diretamente |
| Dispatcher P2 | ❌ | Criar `DispatcherP2()` que usa `g_pControllerP2` |

---

## 6. Plano de Ação Mínimo para CTRL2 Funcional

| Passo | Ação | Local | Risco |
|---|---|---|---|
| 1 | Adicionar `FUN_800A3580(entity2, 1)` após alocação do 2º recurso | FUN_800A3310 (após loop) | Baixo |
| 2 | Chamar `FUN_8009ABD8(rc2, heap1, heap2)` para 2º recurso | FUN_80097EA8 / FUN_800A3310 | Baixo |
| 2 | Criar `g_pControllerP2` global | Novo módulo | Baixo |
| 3 | Implementar `ReadChannel1Input()` lendo `0x803C0880` | Novo módulo | Baixo |
| 4 | Implementar `DispatcherP2()` usando `g_pControllerP2` | Novo módulo | Médio |
| 5 | Testar dispatcher isolado com CTRL2 mockado | Test bench | Médio |

---

## 7. Conclusão

**O jogo possui infraestrutura nativa para 2 controladores** (loop de 2 alocações, tabela com 10 entradas, subobjetos alocados separadamente), mas **a inicialização do segundo é incompleta** e **o sistema de input é hardcoded para P1**.

**Caminho mínimo para CTRL2:** Completar a inicialização do segundo recurso (índice + subobjetos) + ler canal 1 diretamente sem tocar globals do P1.

---

**Arquivo:** `00-comum/docs/investigacao/RASTREAMENTO_CONSUMIDORES_RECURSOS_CTRL2.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**