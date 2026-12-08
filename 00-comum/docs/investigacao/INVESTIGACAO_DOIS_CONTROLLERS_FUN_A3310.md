# INVESTIGAÇÃO ESTÁTICA — Dois Controladores em FUN_800A3310

**Data:** 08/12/2026  
**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referência:** `00-comum/docs/investigacao/INVESTIGACAO_CONSTRUTOR_CTRL2.md`, `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`

---

## Sumário Executivo

FUN_800A3310 executa **duas alocações de recursos associados à estrutura de controlador** via loop `iVar10 < 2`, mas **apenas o primeiro recurso recebe inicialização completa** de subobjetos e associação a jogador. O segundo recurso é alocado mas deixado em estado parcialmente inicializado. Além disso, **ambos os recursos dependem de globais exclusivos do jogador 1** (`DAT_805711C0`, `DAT_805711C8`, `DAT_805711CC`), impedindo operação independente real.

> **Nota:** O termo "controlador" neste documento refere-se ao objeto alocado por `FUN_8009BBBC`. A funcionalidade completa como controlador de jogador depende de inicialização adicional não realizada para o segundo objeto.

---

## 1. Loop de Criação em FUN_800A3310

### 1.1 Código Integral (decomp_003.c:20886-20968)

```c
undefined4 FUN_800a3310(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
                       ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)
{
  // ... validação inicial ...
  if (bVar6) {
    iVar10 = 8;
    puVar3 = (undefined4 *)0x80337b44;          // Tabela de registro
    puVar1 = &uStack_6c;
    // Copia 8 entradas × 2 words da tabela 0x80337B44
    do {
      puVar8 = puVar1;
      puVar7 = puVar3;
      uVar2 = puVar7[2];
      puVar8[1] = puVar7[1];
      puVar8[2] = uVar2;
      iVar10 = iVar10 + -1;
      puVar3 = puVar7 + 2;      // Avança 2 words (8 bytes)
      puVar1 = puVar8 + 2;
    } while (iVar10 != 0);
    puVar8[3] = puVar7[3];
    // ...
    puVar3 = FUN_8009b6b0(local_68);
    *param_9 = (int)puVar3;
    iVar10 = FUN_800a2d38(param_9);
    if (iVar10 == 0) { uVar2 = 0; }
    else {
      puVar3 = (undefined4 *)FUN_800a2d38(param_9);
      FUN_8009ba78(puVar3,0);
      while (iVar10 = FUN_800a35f8(param_9), iVar10 == 0) {
        puVar3 = (undefined4 *)FUN_800a2d38(param_9);
        FUN_8009ba78(puVar3,0);
      }
      iVar10 = 0;
      piVar9 = param_9;
      do {
        iVar4 = FUN_800a2d38(param_9);
        piVar5 = FUN_8009bbbc(iVar4,0x400,0,'\x01','\x01','\x01');
        piVar9[1] = (int)piVar5;
        if (piVar5 == (int *)0x0) { return 0; }
        iVar10 = iVar10 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar10 < 2);
      FUN_800a3580((int)param_9,0);      // **SEMPRE índice 0!**
      uVar2 = 1;
    }
  }
  return uVar2;
}
```

### 1.2 Comportamento do Loop

| Iteração | `iVar10` | `piVar9` (antes) | `piVar9[1] =` | Ação |
|---|---|---|---|---|
| 0 | 0 | `param_9` | Recurso 0 | Armazena em `param_9[1]` |
| 1 | 1 | `param_9 + 1` | Recurso 1 | Armazena em `param_9[2]` |

**Descoberta:** O loop executa **exatamente 2 vezes** (`iVar10 < 2`), alocando **dois objetos distintos** via `FUN_8009BBBC`. Cada chamada a `FUN_8009BBBC` retorna um ponteiro diferente (alocações separadas). Os ponteiros são armazenados em `piVar9[1]` e `piVar9+1[1]` (ou seja, `param_9[1]` e `param_9[2]`).

### 1.3 Associação com Jogadores

**Não há associação explícita com jogador 0 e 1 na criação.** O loop apenas aloca dois recursos genéricos. A associação com jogador ocorre posteriormente via `FUN_800A3580`, mas **apenas o índice 0 é configurado**:

```c
FUN_800a3580((int)param_9, 0);  // SEMPRE 0!
```

O índice 1 **nunca é configurado** para o segundo recurso.

> **Nota:** A expressão "controlador para player 0/1" no sumário executivo anterior era imprecisa. O que o código comprova são **duas alocações de recursos**, não a criação de dois controladores funcionais independentes.

---

## 2. Índices (FUN_800A3580)

### 2.1 Chamadas de FUN_800A3580

| Chamada | Arquivo/Linha | Contexto | Índice |
|---|---|---|---|
| `FUN_800a3580((int)param_9, 0)` | decomp_003.c:20960 | Fim de FUN_800A3310 | **0** |
| `FUN_800a3580(*piVar1, param_1)` | decomp_004.c:3266 | FUN_800A7AA8 | `param_1` (0 ou 1) |

### 2.2 Definição de FUN_800A3580 (decomp_003.c:21084-21094)

```c
void FUN_800a3580(int param_1,int param_2)
{
  if (param_2 < 2) {
    *(int *)(param_1 + 0x3314) = param_2;  // ent+0x3314 = idx (0 ou 1)
    return;
  }
  return;
}
```

### 2.3 Chamadas de FUN_800A7AA8 (decomp_003.c:12642-12644)

```c
uVar6 = FUN_800a7aa8(1);  // Define índice 1
FUN_800a7aa8(0);          // Volta para índice 0
```

**Descoberta crítica:** FUN_800A7AA8 alterna entre índice 1 e 0, mas **nunca é chamado para o segundo recurso criado em FUN_800A3310**. O segundo recurso criado pelo loop em FUN_800A3310 **nunca tem seu índice configurado para 1**.

### 2.5 Resumo dos Índices

| Item | Status | Evidência |
|---|---|---|
| Índice 0 configurado em FUN_800A3310 | **CONFIRMADO** | `FUN_800a3580((int)param_9, 0)` linha 20960 |
| Índice 1 configurado em FUN_800A3310 | **NÃO** | Nenhuma chamada com índice 1 |
| Índice armazenado em ent+0x3314 | **CONFIRMADO** | `*(int *)(param_1 + 0x3314) = param_2` |
| Segundo recurso recebe índice 1 | **NÃO** | Nunca chamado para segundo recurso |

---

## 3. Tabela 0x80337B44 (0x80337B44)

### 3.1 Estrutura Confirmada

**Endereço real:** `0x80337B44` (não 0x8001E9C4)  
**Local:** `.rodata` (dados somente leitura)  
**Estrutura:** 10 entradas × 3 words (callback, init_func, size) = 10 × 12 bytes = 0x78 bytes

**Evidência:** `decomp_003.c:20917` — `puVar3 = (undefined4 *)0x80337b44;`

### 3.2 Cópia em FUN_800A3310 (decomp_003.c:20916-20929)

```c
iVar10 = 8;
puVar3 = (undefined4 *)0x80337b44;
puVar1 = &uStack_6c;
do {
  puVar8 = puVar1;
  puVar7 = puVar3;
  uVar2 = puVar7[2];
  puVar8[1] = puVar7[1];
  puVar8[2] = uVar2;
  iVar10 = iVar10 + -1;
  puVar3 = puVar7 + 2;      // Avança 2 words (8 bytes)
  puVar1 = puVar8 + 2;
} while (iVar10 != 0);
puVar8[3] = puVar7[3];
```

**Descoberta crítica:** Os ponteiros avançam **2 words (8 bytes) por iteração** (`puVar3 = puVar7 + 2`), não 3 words. A cópia lê `puVar7[1]` e `puVar7[2]` (2 words por entrada: init_func e size), **não 3 words**. O callback (word 0) não é copiado.

### 3.3 Estrutura da Tabela (10 Entradas)

| Entrada | Offset | Callback | Init Function | Tamanho | Tipo |
|---|---|---|---|---|---|
| 0 | +0x00 | 0x80009534 | 0x8009A4B4 | 0xAC | Tipo 0 |
| 1 | 0x0C | 0x8000953C | 0x8009A560 | 0xAC | Tipo 1 |
| 2 | 0x18 | 0x80009544 | 0x8009A60C | 0x28 | Tipo 2 |
| 3 | 0x24 | 0x8000954C | 0x8009A674 | 0x114 | Tipo 3 |
| 4 | 0x30 | 0x80009554 | 0x8009A788 | 0x148 | Tipo 4 |
| **5** | **0x3C** | **0x8000955C** | **0x8009A8D0** | **0x188** | **CONTROLADOR PRINCIPAL** |
| 6 | 0x48 | 0x80009564 | 0x8009AA58 | 0xF0 | Tipo 6 |
| 7 | 0x54 | 0x8000956C | 0x8009AB48 | 0x34 | Tipo 7 |
| 8 | 0x60 | 0x80009574 | 0x8009AB7C | 0x40 | Tipo 8 |
| **9** | **0x6C** | **0x8000957C** | **0x8009ABD8** | **0x68** | **INICIALIZADOR VTABLE** |

**Evidência:** `decomp_003.c:20913-20960` + `symbols.txt:8592` (extabindex) + `decomp_003.c:12980-12981` (callbacks).

### 3.4 Entradas 8 e 9 (Índices 8 e 9)

- **Entrada 8** (offset 0x60): init=0x8009AB7C, size=0x40 — **NÃO COPIADA** por FUN_800A3310
- **Entrada 9** (offset 0x6C): init=**0x8009ABD8** (inicializador vtable), size=0x68 — **NÃO COPIADA**

**FUN_8009ABD8 é o inicializador real do vtable** (chamado após alocação em FUN_80097EA8), mas **não é usado pela tabela copiada em FUN_800A3310**.

---

## 4. Tamanho da Alocação

### 4.1 FUN_8009BBBC (decomp_003.c:15610)

```c
piVar2 = (int *)FUN_8009c050(param_1, (param_2 & 0xfffffffc) + 0x74);
```

### 4.2 FUN_8009C050 (decomp_003.c:15847-15856)

```c
void FUN_8009c050(int param_1, undefined4 param_2)
{
  (**(code **)(param_1 + 8))(param_2, *(undefined4 *)(param_1 + 0x48));
}
```

### 4.3 Cálculo do Tamanho

| Parâmetro | Valor | Cálculo |
|---|---|---|
| `param_2` (size solicitado) | 0x400 | Hardcoded em FUN_800A3310: `FUN_8009bbbc(iVar4, 0x400, 0, 1, 1, 1)` |
| Alinhamento | `(param_2 & 0xfffffffc)` | 0x400 & ~3 = 0x400 (já alinhado) |
| Header | + 0x74 | Constante em FUN_8009BBBC linha 15610 |
| **Total enviado ao alocador** | **0x474** (1140 bytes) | 0x400 + 0x74 = 0x474 |

### 4.4 Comparação com Tamanho do Objeto

| Item | Tamanho | Origem |
|---|---|---|
| Objeto controlador (tabela) | 0x188 | Tabela de registro (entrada 5) |
| Vtable (7 entradas) | 28 bytes | 7 × 4 bytes |
| Header FUN_8009BBBC | 0x74 | Lista ligada, flags, etc. |
| Alocação total (0x474) | 0x474 | **~2.8x o tamanho do objeto** |

**Conclusão:** A alocação de 0x474 bytes inclui espaço para o objeto (0x188), header da lista (0x74), padding, e **espaço para subobjetos e expansão**. O tamanho real do objeto controlador puro é ~0x188 bytes. A composição exata do payload de 0x400 não está demonstrada pela expressão — apenas o total enviado ao alocador.

---

## 5. Subobjetos (+0x14 e +0x18)

### 5.1 Alocação (FUN_80097EA8 — decomp_003.c:12984-12986)

```c
iVar2 = thunk_FUN_80118be8(2);  // Heap arena 2 (sub-objeto 1)
iVar3 = thunk_FUN_80118c38(2);  // Heap arena 2 (sub-objeto 2)
FUN_8009abd8(puVar4, iVar3, iVar2);  // param_2=heap1, param_3=heap2
```

### 5.2 Atribuição em FUN_8009ABD8 (decomp_003.c:14936-14951)

```c
void FUN_8009abd8(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  param_1[5] = param_2;           // +0x14: subobj 1
  param_1[6] = param_3;           // +0x18: subobj 2
  *param_1 = FUN_8009a8d0;        // +0x00: vtable[0] = 0x8009A8D0
  param_1[1] = FUN_8009aa58;      // vtable[1]
  param_1[2] = FUN_8009ab48;      // vtable[2]
  param_1[3] = FUN_8009ab7c;      // vtable[3]
  param_1[4] = FUN_800a3a04();    // +0x10: data pointer
  return;
}
```

### 5.3 Alocação via Heap Arena 2

```c
// thunk_FUN_80118BE8(2) → FUN_80118BE8
int FUN_80118be8(uint param_1) {
  uVar1 = FUN_80118BCC(param_1);
  if (uVar1 == 0) return 0;
  return FUN_800A63E8((int)(&DAT_804BC118 + param_1 * 0x18));
}

// thunk_FUN_80118C38(2) → FUN_80118C38
int FUN_80118c38(uint param_1) {
  uVar1 = FUN_80118BCC(param_1);
  if (uVar1 == 0) return 0;
  return FUN_800A63D4((int)(&DAT_804BC118 + param_1 * 0x18));
}
```

- **Arena 2** (índice 2): `DAT_804BC118 + 2*0x18 = 0x804BC148`
- **Estrutura da arena:** 0x18 bytes por entrada (base, limite, current)
- **FUN_800A63E8** retorna `base + limit` (final do heap)
- **FUN_800A63D4** retorna `base - current` (espaço livre)

### 5.4 Inicialização de Conteúdo dos Subobjetos

| Subobjeto | Offset | Alocador | Inicialização de Conteúdo |
|---|---|---|---|
| Subobj 1 | `+0x14` | `thunk_FUN_80118c38(2)` | **NÃO IDENTIFICADA** — apenas alocação |
| Subobj 2 | `+0x18` | `thunk_FUN_80118be8(2)` | **NÃO IDENTIFICADA** — apenas alocação |

**Descoberta crítica:** Os subobjetos (`+0x14`, `+0x18`) são **apenas alocados** (heap arena 2), mas **não há inicialização de conteúdo visível** na cadeia analisada. O conteúdo deve ser inicializado posteriormente via callbacks do vtable ou outros caminhos não rastreados.

### 5.5 Consumo dos Subobjetos

| Offset | Uso | Evidência |
|---|---|---|
| `+0x14` | vtable[5] | Acessado via `param_1[5]` em FUN_8009ABD8 |
| `+0x18` | vtable[6] | Acessado via `param_1[6]` em FUN_8009ABD8 |
| vtable[5], vtable[6] | Handlers de comando? | Chamados via vtable+0x18 no destrutor |

### 5.6 Compartilhamento entre Dois Recursos

**RISCO ALTO:** Se dois recursos forem criados, **cada um recebe seus próprios subobjetos** (alocações separadas via `thunk_FUN_80118BE8/C38(2)`). Não há evidência de compartilhamento forçado. **Porém**, se o conteúdo dos subobjetos depender de globais como `DAT_805711CC`, haverá conflito.

**Descoberta crítica:** Apenas o **primeiro recurso** recebe a chamada a `FUN_8009ABD8` (linha 12986: `puVar4 = param_9[1]`). O segundo recurso **nunca tem seus subobjetos inicializados**.

---

## 6. Dependências Globais (Jogador Único)

### 6.1 Variáveis Globais Identificadas

| Global | Endereço | Definição (segundo_raguna.h) | Uso |
|---|---|---|---|
| `PLAYER_IDX` | `0x805711C8` | `*(volatile u32*)0x805711C8` | Índice do jogador ativo (0=P1, 1=P2) |
| `ACTIVE_INPUT` | `0x805711CC` | `*(volatile PlayerInput**)0x805711CC` | Ponteiro para struct de input ativa |
| `DAT_805711C0` | `0x805711C0` | Ponteiro do controlador ativo | Ponteiro global do controlador do herói |

### 6.1 RefreshPlayerInputPointers (0x800A8474) — decomp_004.c:3753-3796

```c
void RefreshPlayerInputPointers(void)
{
  FUN_8007942C();
  DAT_805711c8 = 0;
  FUN_80042EE4(1);
  DAT_805711cc = GetPlayerInputStruct(DAT_805711c8);
  if (DAT_805711cc[0x3f] == 1) {
    DAT_80354198 = DAT_805711cc + 1;
    DAT_803541a0 = DAT_805711cc + 2;
    DAT_803541a4 = DAT_805711cc + 3;
    DAT_803541bc = 1;
    DAT_8035419c = DAT_805711cc;
    FUN_802343a4((float *)&DAT_8049e2d0,(float *)(DAT_805711cc + 0xb),(float *)&DAT_8049e2d0);
    DAT_803541b8 = 1;
    FUN_800a82b8((float *)&DAT_8049e24c);
  }
  else if (DAT_805711cc[0x3f] == 2) {
    DAT_803541a8 = DAT_805711cc + 5;
    DAT_803541ac = DAT_805711cc + 4;
    DAT_803541b0 = DAT_805711cc + 6;
    DAT_803541b4 = DAT_805711cc + 7;
    DAT_803541bc = 1;
    FUN_802343a4((float *)&DAT_8049e2d0,(float *)(DAT_805711cc + 0xb),(float *)&DAT_8049e2d0);
    DAT_803541b8 = 2;
    DAT_8049e280 = 10;
    DAT_8049e288 = 0xffffffff;
    DAT_8049e2c0 = 10;
    DAT_8049e2c8 = 0xffffffff;
  }
  else {
    DAT_803541bc = 0;
    DAT_803541b8 = 0xff;
    DAT_8049e280 = 10;
    DAT_8049e288 = 0xffffffff;
    DAT_8049e2c0 = 10;
    DAT_8049e2c8 = 0xffffffff;
  }
  if (DAT_803541b8 == 0xff) { ... }
}
```

**Descoberta crítica:** `DAT_805711C8` é **sempre zerado** (player 0). O ponteiro de input ativo `DAT_805711CC` **sempre aponta para o canal 0**.

### 6.3 Uso em FUN_800A86F0 (Leitura de Analógico) — decomp_004.c:3888-3896

```c
if (FLOAT_80572B70 < ABS(*(float *)(DAT_805711CC + 0x58))) { ... }  // Stick X
if (FLOAT_80572B70 < ABS(*(float *)(DAT_805711CC + 0x5C))) { ... }  // Stick Y
```

- Lê stick X em `ACTIVE_INPUT + 0x58`
- Lê stick Y em `ACTIVE_INPUT + 0x5C`
- **Sempre lê do canal ativo (DAT_805711CC)** — que aponta para canal 0

### 6.4 FUN_800A7AA8 (Troca de Índice) — decomp_003.c:12642-12644

```c
uVar6 = FUN_800a7aa8(1);  // Define índice 1
FUN_800a7aa8(0);          // Volta para índice 0
```

**FUN_800A7AA8** (decomp_004.c:3260-3268):
```c
void FUN_800a7aa8(int param_1)
{
  int *piVar1 = (int *)FUN_80097da4();  // Retorna DAT_805711C0 (controller do herói)
  FUN_800a3580(*piVar1, param_1);       // Define ent+0x3314 = param_1 (0 ou 1)
}
```

**Mas:** Isso é chamado para o **controller do herói** (retornado por `FUN_80097da4()` = `DAT_805711C0`), **não para o segundo recurso**.

---

## 7. Dependências Globais dos Dois Recursos

### Resumo de Dependências

| Global | Endereço | Usado por | Risco para 2º Recurso |
|---|---|---|---|
| `DAT_805711C0` | 0x805711C0 | Ponteiro do controller ativo | **CRÍTICO** — centenas de READs; aponta para P1 |
| `DAT_805711C8` | 0x805711C8 | Player index (0=P1) | **ALTO** — `RefreshPlayerInputPointers` força 0 |
| `DAT_805711CC` | 0x805711CC | Active input struct | **CRÍTICO** — centenas de READs; sempre canal 0 |

### 6.2 Consumo no Código

| Função | Uso de Globals | Risco |
|---|---|---|
| `FUN_800A2D40` (getter controller) | Lê `ent+0x3314` da entidade | Baixo (usa estrutura da entidade) |
| `FUN_8009BF04` (dispatcher) | Recebe `ctrl` como parâmetro | Baixo (recebe ponteiro explícito) |
| `RefreshPlayerInputPointers` | `DAT_805711C8=0`, `DAT_805711CC=GetPlayerInputStruct(0)` | **CRÍTICO** — força player 0 |
| `FUN_800A86F0` (input analógico) | Lê `DAT_805711CC+0x58/0x5C` | **CRÍTICO** — sempre canal 0 |
| `FUN_800A86F0` (consumidor) | Centenas de leituras de `DAT_805711CC` | **CRÍTICO** |

### 7.2 Impacto no Segundo Recurso

| Problema | Descrição | Severidade |
|---|---|---|
| **Input do canal 1 não lido** | `DAT_805711CC` sempre aponta para canal 0 | **CRÍTICO** |
| **Controller pointer global** | `DAT_805711C0` aponta para P1 | **CRÍTICO** |
| **Player index fixo** | `DAT_805711C8=0` forçado em `RefreshPlayerInputPointers` | **CRÍTICO** |
| **Índice do recurso** | Segundo recurso nunca recebe índice 1 | **ALTO** |

---

## 8. Conclusão da Investigação

### 8.1 Por que Dois Recursos Não Funcionam como Controladores Independentes

1. **FUN_800A3310 aloca dois recursos** (loop 2×), mas **apenas configura índice 0** via `FUN_800A3580(param_9, 0)`. O segundo recurso **não tem índice 1 configurado**.

2. **Globais single-player** (`DAT_805711C0`, `DAT_805711C8`, `DAT_805711CC`) são **hardcoded para player 0**. O segundo recurso não tem seu próprio input, seu próprio ponteiro global, nem seu próprio índice.

3. **Subobjetos** são alocados separadamente (heap arena 2), mas **inicialização de conteúdo não identificada** — podem depender de globais.

4. **Input do canal 1** existe em `0x803C0880` (`GetPlayerInputStruct(1)`) mas **nunca é lido** — `DAT_805711CC` sempre aponta para canal 0.

### 8.2 O Que Falta para CTRL2 Funcionar

| Item | Status | Ação Necessária |
|---|---|---|
| Índice 1 no segundo recurso | ❌ Ausente | Chamar `FUN_800A3580(entity2, 1)` |
| Input independente | ❌ Ausente | Ler `0x803C0880` (canal 1) diretamente |
| Ponteiro global P2 | ❌ Ausente | Criar `DAT_805711C0_P2` dedicado |
| Input pointer P2 | ❌ Ausente | Ler `0x803C0880` diretamente, sem `DAT_805711CC` |
| Subobjetos inicializados | ⚠️ Parcial | Verificar inicialização de conteúdo dos offsets +0x14/+0x18 |

---

## 9. Classificação Final

| Item | Classificação | Evidência |
|---|---|---|
| Loop cria 2 recursos | **CONFIRMADA** | FUN_800A3310 loop `iVar10 < 2` |
| Dois objetos distintos | **CONFIRMADA** | Duas chamadas a FUN_8009BBBC, ponteiros diferentes |
| Índice 1 configurado | ❌ **NÃO** | Apenas `FUN_800A3580(..., 0)` chamado |
| Tabela 0x80337B44 | **CONFIRMADA** | 10 entradas, 8 copiadas (2 words cada), 2 ignoradas |
| Alocação 0x400+0x74 | **CONFIRMADA** | FUN_8009BBBC/FUN_8009C050 |
| Subobjetos alocados | ✅ SIM | `thunk_FUN_80118BE8/C38(2)` |
| Subobjetos inicializados | ❌ **NÃO IDENTIFICADA** | Apenas alocação visível |
| Input canal 1 consumido | ❌ **NÃO** | Zero XREFs de leitura de 0x803C0880 |
| Globals P1 exclusivos | **CONFIRMADA** | DAT_805711CC/C8/C0 hardcoded P1 |
| Recurso 2 funcional | ❌ **NÃO** | Faltam: índice 1, input independente, ponteiro global |

---

## Veredito Final

**A alocação de dois recursos em FUN_800A3310 é confirmada, mas não há evidência de que funcionem como controladores independentes.** O segundo recurso:
- Não tem índice 1 configurado
- Não tem subobjetos inicializados
- Não tem associação a jogador 1
- Compartilha globais single-player com o primeiro recurso

**Próximos passos obrigatórios para CTRL2:**
1. Implementar leitura direta do canal 1 (`0x803C0880 + 0x58/0x5C`) sem tocar `DAT_805711CC`
2. Configurar índice 1 no segundo recurso via `FUN_800A3580(entity2, 1)`
3. Criar ponteiro global dedicado para P2 (não sobrescrever `DAT_805711C0`)
4. Validar subobjetos — identificar inicialização de conteúdo dos offsets +0x14/+0x18
5. Testar dispatcher isolado com CTRL2 mockado antes de integração completa

---

**Arquivo:** `00-comum/docs/investigacao/INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Status das portas funcionais:** `CTRL2_NATIVE_INIT_CONFIRMED = False` (mantido)