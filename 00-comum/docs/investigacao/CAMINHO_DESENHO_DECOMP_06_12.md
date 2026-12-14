# Caminho de desenho do personagem — análise decomp_ruf (06/12/2026)

> **CORREÇÃO 13/12/2026:** `FUN_80255A04` é `_savegpr_25` (spill de r25-r31), não
> getter da raiz da cena; `FUN_8007B1A8` é despachante de desenho, não callback de
> animação; `FUN_8007B16C` seta/limpa o bit **0x10**, não 0x1000. Ver
> `REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md`. O texto abaixo é histórico.

**Status:** CONFIRMADO ESTATICAMENTE via `decomp_ruf/functions/`.
**Objetivo:** esclarecer H1 vs H2 do bloqueio de render do Raguna 2 (slot 5),
documentado em `SESSAO_05_12_SPAWN_SLOT5.md`.
**Regras:** nenhum fato aqui inventado — cada item tem o arquivo decomp correspondente.

---

## 1. Cadeia de desenho (de cima para baixo)

```
FUN_800318A8 (despachante de cena, 0x800318A8)
  └─ loop de camadas da raiz (r3)
      └─ FUN_800317E0(param_1, param_2)         [800317e0]
          para cada item da lista de camada (passo 4):
            filtro *(ushort*)(ent+0x34) & 0x3010 == 0x3010
            AND ( FUN_800450e8() == 0  OR  *(ushort*)(ent+0x34) & 0x2 )
            então: **(code **)(ent+0x5c)(param_1, ent)   ← bctrl em 0x80031878
                    + FUN_80040278()
          → o callback +0x5c é o CAMPO DA ENTIDADE (não da raiz)
          → FUN_8007C218 (0x8007c218) é a função que RETORNA esse ponteiro
            - se ent+0x38 == 0 → NULL
            - se *(ushort*)(ent+0x34) & 0x100 == 0 → FUN_8007bf90 (projeção simples)
            - senão → FUN_8007C164 (Raguna, com esqueleto)
```

### 1.1 Filtro de visibilidade (`FUN_80031774`, 0x80031774)

```c
if ((*(ushort*)(ent+0x34) & 0x3010) == 0x3010) {
    if (FUN_800450e8() == 0)       return 1;   // sem limite de distância
    if ((*(ushort*)(ent+0x34) & 2) == 0) return 0;  // "não desenhar" flag
    return 1;
}
return 0;
```

- **Bit 0x1000** de `ent+0x34` é SETADO por `FUN_8007b16c(ent, 1)` e LIMPO por
  `FUN_8007b16c(ent, 0)` no fim do frame — é o bit de "visível neste frame".
- **Bit 0x2000** de `ent+0x34` é outro gate (matriz de esqueleto pronta).
- **Bit 0x0002** = "cull off" (desenhar mesmo longe).
- `FUN_800450e8()` retorna `DAT_803c1c90` (limite global de desenho).

### 1.2 Callback do Raguna (`FUN_8007C164`, 0x8007c164)

```c
iVar4 = *(int*)(*(int*)(ent+0x38) + 0x1c);   // struct de desenho
if (DAT_805706f8 == 0 || FUN_8007b7cc(camera, iVar4)) {   // frustum cull (8 cantos × 3 planos)
    puVar2 = FUN_800309c8();    // ponteiros de vértices A
    puVar3 = FUN_800309d4();    // ponteiros de vértices B
    FUN_80031620(camera, ent, iVar4);   // matrizes de ossos
    if (*(int*)(ent+0x44)) FUN_8003dd7c(&LAB_800dadd0, *(int*)(ent+0x44));  // textura/material
    FUN_8003a22c(iVar4, puVar2, puVar3);    // GX FIFO stream de vértices
    if (*(int*)(ent+0x44)) { FUN_80040128(); FUN_8003dd7c(0,0); }
}
```

- **Entidade**: `+0x38` = ponteiro para struct de material/mesh; `+0x1c` dessa
  struct = struct de desenho (passa por `FUN_8007b7cc`, `FUN_80031620`,
  `FUN_8003a22c`).
- **`ent+0x44`** = material extra (opcional).
- **`ent+0x34`** = flags de visibilidade/draw.
- **`ent+0x5c`** = vtable de desenho da entidade.
- **`ent+0x50`** = matriz de transformação do objeto (passa para
  `FUN_8007bca8`/`FUN_8007bb88`/`FUN_8007b894`/`FUN_8007b9fc`/`FUN_8007be18`
  conforme `ent+0x37` = tipo de cull de matriz).
- **`ent+0x54`** = matriz alternativa usada quando `ent+0x40 == 0`.
- **`ent+0x40`** = pai (struct com `+0x20 → +0x40` é outra matriz).
- **`ent+0x37`** = byte que escolhe o caminho de matriz (0..5).

### 1.3 Matrizes de ossos (`FUN_80031620`, 0x80031620)

```c
for (i = 0; i < *(ushort*)(mesh+0x1e); i++) {
    idx = *(ushort*)(*(int*)(mesh+0x20) + i*2);
    iVar1 = *(int*)(param_1+0x38) + *(int*)(param_1+0x3c) * idx;
    // se mesh+0x28 == 0: usa DAT_8039de80 + idx*0xC (matriz identidade+offset)
    // senão: usa *(float**)(iVar1+0x50)  (matriz de bone real)
    FUN_802337a0(pfVar2, *(float**)(iVar1+0x50), pfVar6);
    FUN_802337a0(pfVar6, *(float**)(*(int*)(iVar1+0x3c)+0x70), pfVar6);
    FUN_80233964(pfVar6, &DAT_803a0e80 + idx*0xC);
}
FUN_8004cc20(0, *(float**)(param_2+0x50));   // aplicar matriz no GX
```

- **`mesh+0x1e`** = nº de ossos (u16)
- **`mesh+0x20`** = lista de índices de bone (u16, stride 2)
- **`mesh+0x28`** = modo (0 = bone fixo via `DAT_8039de80`, != 0 = bone dinâmico)
- **`param_1+0x38` / `+0x3c`** = base + stride da tabela de bones
- **`DAT_8039de80`** = scratch de matrizes de bone (stride 0x0C = 12 bytes)
- **`DAT_803a0e80`** = tabela estática de matrizes de bone
- **`*(float**)(iVar1+0x50)`** = matriz de bone no frame atual
- **`*(float**)(*(int*)(iVar1+0x3c)+0x70)`** = matriz global da cena
- **`FUN_802337a0`** = multiplicação de matriz 4×4 (ou 3×4)
- **`FUN_80233964`** = soma de matrizes / inversa parcial

### 1.4 Streaming de vértices (`FUN_8003a22c`, 0x8003a22c)

Usa `FUN_8024f870` (reset do estado de transformação do GX)
e `FUN_8024f27c` (setup de matriz/registro do GX — switch de 0x19 casos).
Em `FUN_802544a0` faz dump de 6 matrizes no FIFO `0xCC008000`
(`0x10 | param_2<<2 | 0xB0000` = comando `B` do GX). `FUN_802544f0` é o par
(BT/MT) da mesma sequência.

### 1.5 Frustum cull (`FUN_8007b7cc` / `FUN_8007b204` / `FUN_8007b504`)

- 8 cantos do bounding box (stride 3 floats), 3 planos de câmera (posição
  `+0x98/+0xa0` da struct de câmera = offsets 0x9C/0xA0 do plano, lidos
  como float).
- `FUN_8007b204` = câmera ortográfica (usa `*(float*)(param_3+0xe4)` e
  `+0xe0`), `FUN_8007b504` = câmera perspectiva (usa `FLOAT_8057283c/2838/2840`).
- Retorna 1 se ao menos 1 canto está dentro dos 3 planos — só então
  `FUN_8007c164` desenha.

---

## 2. Atualização de esqueleto (`FUN_80089454`, 0x80089454) — caminho H2

```c
iVar3 = <raiz da cena> (retornado por FUN_80255a04, em r11/offset −0x1c)
for (iVar7 = 0; iVar7 < *(int*)(iVar3 + 0x2288); iVar7++) {
    iVar4 = iVar3 + iVar6;
    if (((((uint)uVar11 & *(uint*)(iVar4+0x7ac)) != 0) &&
        (*(int*)(iVar4+0x7b4) != 0) &&
        (dVar10 < (double)*(float*)(iVar4+0x7b0))) {
        FUN_8007b16c(*(int*)(iVar4+0x7a8), 1);       // seta bit 0x1000 da entidade
        FUN_8007b194(*(int*)(iVar3+iVar6+0x7a4));    // FUN_80040144(raiz+0x70, raiz+0x74)
        ...
        if (bVar1) FUN_8007b1a8(*(undefined4*)(iVar3+iVar6+0x7a4),
                                *(int*)(iVar3+iVar6+0x7a8));  // callback de ANIMAÇÃO
        thunk_FUN_800401d0();
        FUN_8007b16c(*(int*)(iVar4+0x7a8), 0);       // limpa bit 0x1000
    }
    iVar6 += 0x8C;
}
```

### Campos do pool de cena (stride 0x8C) usados aqui

| Offset | Uso |
|---|---|
| `+0x7a8` | entidade de desenho (passa para `FUN_8007b16c` = seta/limpa bit `0x1000`) |
| `+0x7a4` | objeto de cena (passa para `FUN_8007b194` → `FUN_80040144(ptr+0x70, ptr+0x74)`) |
| `+0x7ac` | máscara de bits de câmera/luz (AND com `uVar11` de `FUN_80255a04`) |
| `+0x7b0` | distância/z-order (float, comparado com `FLOAT_80572908`) |
| `+0x7b4` | ativo (int != 0) |
| `+0x7b8` | bits de filtro por hora do dia (`0x3800/0x800/0x1000`) |

### O que isso significa para o Raguna 2

**Para o Raguna 2 ser desenhado, precisa existir uma entrada no pool de
cena com stride 0x8C em que:**
- `+0x7a8` aponte para `0x92A0B318` (a entidade de desenho do slot 5)
- `+0x7a4` aponte para um objeto de cena com `+0x70/+0x74` (o transform próprio)
- `+0x7b4 != 0` e `+0x7b0 > FLOAT_80572908`
- `+0x7ac & mascara_de_camera != 0`

O loop é percorrido `*(int*)(raiz_global + 0x2288)` vezes (contador em
`0x91db3ce0 + 0x2288` quando `0x91db3ce0` é a raiz global).

**Se o Raguna 2 não tem essa entrada:** o bit `0x1000` de `0x92A0B318+0x34`
nunca é setado → `FUN_80031774` retorna 0 → `FUN_800317E0` pula o callback →
**nada é desenhado**, mesmo que a raiz `0x92A07FC0` esteja ligada à árvore.

---

## 3. Caminho de UPDATE (por contraste)

A atualização do herói/NPC é por outro caminho: `FUN_800F35D4(pool[x])` →
`FUN_8006454C` → ... → laço de update com bctrl em `0x8005a8e4` visitando
só `pool[0]` (pool de slots de personagem). É **independente** do caminho
de desenho acima.

---

## 4. Roteiro do Experimento 1 (atualizado com a análise)

O script `02-implementacao/C-dolphin/automacao/gdb_experimento1_h1h2.py`
quebra no bctrl `0x80031878` e amostra r3/r4/CTR.

**Pré-requisitos (caminhos atuais, 06/12):** perfil do Dolphin em
`02-implementacao/C-dolphin/perfis/dolphin1`, savestate
`StateSaves/RUFEMV.s05`, ROM `E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz`.
Boot: `02-implementacao/C-dolphin/automacao/iniciar_sessao_slot5.ps1`.

**Teste mais barato (sem GDB):**
`00-comum/ferramentas/testar_gate_desenho_slot5.py` com o core pausado —
lê `0x92A0B318+0x34` e varre o pool de cena.

**Adicionar aos testes (com core pausado, `dolphin_memory_engine`):**

1. Ler `*(ushort*)(0x92A0B318 + 0x34)` → se `& 0x3010 != 0x3010`, o
   bloqueio é H2 (não há entrada no pool de cena). Confirmar lendo
   `*(int*)(0x91db3ce0 + 0x2288)` e varrendo o pool de cena (stride
   `0x8C`) por alguma entrada com `+0x7a8 == 0x92A0B318`.
2. Ler `*(int*)(0x91db3ce0 + 0x2288)` = contagem de objetos de cena.
3. Se existir entrada no pool de cena para o Raguna 2, ler
   `+0x7a4/+0x7a8/+0x7ac/+0x7b0/+0x7b4/+0x7b8` e comparar com a entrada
   correspondente do Raguna original.

**Decisão final do H1/H2**:

- `0x92A0B318+0x34 & 0x3010 == 0x3010` ANTES do frame → H1 (despacho
  nunca visita). A raiz não está ligada à árvore global.
- `0x92A0B318+0x34 & 0x1000 == 0` no momento do breakpoint → H2 (a
  entrada no pool de cena está ausente ou zerada).

---

## 5. Arquivos decomp consultados

| Endereço | Função | Arquivo |
|---|---|---|
| `0x80031774` | filtro de visibilidade | `functions/80031774_FUN_80031774.c` |
| `0x800317e0` | despachante de camada | `functions/800317e0_FUN_800317e0.c` |
| `0x800450e8` | limite de desenho | `functions/800450e8_FUN_800450e8.c` |
| `0x8007b12c` | flags de desenho global | `functions/8007b12c_FUN_8007b12c.c` |
| `0x8007b13c` | seta callback `+0x58` | `functions/8007b13c_FUN_8007b13c.c` |
| `0x8007b16c` | seta/limpa bit 0x1000 | `functions/8007b16c_FUN_8007b16c.c` |
| `0x8007b194` | wrapper de `FUN_80040144` | `functions/8007b194_FUN_8007b194.c` |
| `0x8007b1a8` | callback de animação | `functions/8007b1a8_FUN_8007b1a8.c` |
| `0x8007b204` | frustum cull orto | `functions/8007b204_FUN_8007b204.c` |
| `0x8007b504` | frustum cull persp | `functions/8007b504_FUN_8007b504.c` |
| `0x8007b7cc` | frustum cull de mesh | `functions/8007b7cc_FUN_8007b7cc.c` |
| `0x8007bf90` | callback proj. simples | `functions/8007bf90_FUN_8007bf90.c` |
| `0x8007c164` | callback Raguna (draw) | `functions/8007c164_FUN_8007c164.c` |
| `0x8007c218` | escolha de callback | `functions/8007c218_FUN_8007c218.c` |
| `0x80089454` | atualização de esqueleto | `functions/80089454_FUN_80089454.c` |
| `0x80031620` | matrizes de bones | `functions/80031620_FUN_80031620.c` |
| `0x8003a22c` | streaming GX FIFO | `functions/8003a22c_FUN_8003a22c.c` |
| `0x8024f870` | reset de estado GX | `functions/8024f870_FUN_8024f870.c` |
| `0x8024f27c` | setup de registro GX | `functions/8024f27c_FUN_8024f27c.c` |
| `0x802544a0` | dump de matrizes no FIFO | `functions/802544a0_FUN_802544a0.c` |
| `0x80255a04` | carrega regs preservados | `functions/80255a04_FUN_80255a04.c` |
| `0x80074e90` | consulta `tabela[slot]+0x260` | `functions/80074e90_FUN_80074e90.c` |
| `0x800a4500` | obtém entidade por slot | `functions/800a4500_FUN_800a4500.c` |
| `0x80072d2c` | spawn do slot de personagem | `functions/80072d2c_FUN_80072d2c.c` |
| `0x800f2b5c` | registro de ator | `functions/800f2b5c_FUN_800f2b5c.c` |

---

## 6. Conclusão honesta

- **Cadeia de desenho mapeada por completo** (desde `FUN_800318A8` até o
  FIFO do GX), com filtros e gates bem definidos.
- **O caminho do H2 está esclarecido**: a entrada de pool `0x8C` em
  `FUN_80089454` é que seta o bit `0x1000` da entidade, que é
  **condição necessária** para o despachante `FUN_800317E0` chamar
  `FUN_8007C164`. Sem ela, o Raguna 2 não é desenhado.
- **O Experimento 1 permanece necessário** para decidir entre
  "despachante nunca visita a raiz" (H1) e "entidade sem bit de
  visibilidade" (H2). Com a análise estática, H2 passa a ser a
  hipótese **primária** — o gate de `0x3010` é verificável diretamente
  na RAM e é o caminho mais barato.
- Nada disso é fato dinâmico até rodar o experimento no Dolphin.
