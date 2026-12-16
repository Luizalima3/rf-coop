# Análise de FUN_8008B844

**Data:** 16/12/2026
**Fontes:** `decomp_003.c:3270-3347`, `build/asm/auto_fn_8008B844_text.s`,
`symbols.txt` (`fn_8008B844 = .text:0x8008B844; size:0x19C`), `decomp_001.c:11546-11671`.
**Legenda:** C = confirmado por código/instrução · P = provável · H = hipótese.

---

## 1. Identificação

| Item | Valor | Evidência |
|---|---|---|
| Início | `0x8008B844` | `symbols.txt` |
| Fim | `0x8008B9E0` (tamanho `0x19C`) | `symbols.txt` |
| Prólogo | `_savegpr_24` (`0x80255A00`) | assembly |
| Epílogo | `_restgpr_24` (`0x80255A4C`) | assembly |
| Chamador no DOL | **apenas** `FUN_80056604` (`decomp_001.c:11587`) | varredura do decomp |

## 2. Convenção de chamada e parâmetros

ABI EABI PowerPC: `r3..r6` são argumentos; `r3` é também o retorno.

| Reg | Nome no decomp | Uso comprovado | Confiança |
|---|---|---|---|
| `r3` | base | ponteiro base da tabela de regiões (recebe a cena em `FUN_80056604`) | C |
| `r4` | `pfVar2` | `float *` com a posição consultada (x,y,z) | C |
| `r5` | `param_3` | `uint *` opcional: recebe o índice da região (0–9) | C |
| `r6` | `param_4` | `u32 *` opcional: recebe `+0x3180` da sub-entrada | C |

## 3. Retorno (correção importante)

O decompilador declara `void`, mas o assembly mostra:

```
8008B974  mulli r3, r29, 0x160
8008B97C  add   r3, r25, r3
8008B980  add   r3, r3, r0          ; r0 = subindice*0x20
8008B984  lwz   r0, 0x3180(r3)
8008B988  stw   r0, 0(r28)
8008B990  add   r3, r25, r0
8008B994  addi  r3, r3, 0x3160
8008B998  b     .L_8008B9C0         ; retorno COM r3 = regiao + 0x3160
...
8008B9BC  li    r3, 0               ; caminho SEM correspondência
8008B9C0  ... blr
```

| Condição | `r3` no retorno | Confiança |
|---|---|---|
| encontrou região/sub-entrada | `base + região*0x160 + 0x3160` | **C** |
| não encontrou | `0` | **C** |

Ou seja, **o retorno é um ponteiro para o registro da região**, não `void`. O chamador o lê como `float *` (`pfVar5[3..6]`).

## 4. Estrutura acessada (por região, passo `0x160`)

| Offset | Tamanho | Tipo | Uso no código | Confiança |
|---|---:|---|---|---|
| `+0x315C` | 4 | u32 | flag: só testa a região se != 0 | C |
| `+0x3160` | 0x30 | f32[12] | matriz/transform passada a `FUN_802343A4` | C (uso) |
| `+0x316C` | 4 | f32 | raio máximo da consulta | C |
| `+0x317C` | 4 | u32 | flag da sub-entrada | C |
| `+0x3180` | 4 | u32 | valor copiado para `param_4` | C |
| `+0x3184` | 4 | f32 | limite mínimo X | C (comparação) |
| `+0x318C` | 4 | f32 | limite mínimo Z | C |
| `+0x3190` | 4 | f32 | limite máximo X | C |
| `+0x3198` | 4 | f32 | limite máximo Z | C |

Cada região tem até **10 sub-entradas de 0x20 bytes**; a consulta percorre **10 regiões**.

## 5. Pseudocódigo reconstruído

```c
float *FUN_8008B844(void *base, float *pos, u32 *out_regiao, u32 *out_valor)
{
    const float margem = FLOAT_80572908;          /* 0.0 */
    float local[3];
    for (u32 regiao = 0; regiao < 10; regiao++) {
        u8 *r = (u8 *)base + regiao * 0x160;
        if (*(u32 *)(r + 0x315C) == 0)
            continue;
        local[0] = pos[0]; local[1] = pos[1]; local[2] = pos[2];
        FUN_802343A4(local, (float *)(r + 0x3160), local);   /* transforma posicao */
        local[1] = margem;
        if (FUN_80234440(local) >= *(float *)(r + 0x316C))
            continue;                                         /* fora do raio */
        for (u32 k = 0; k < 10; k++) {
            u8 *s = r + k * 0x20;
            if (*(u32 *)(s + 0x317C) == 0)
                continue;
            if (pos[0] >= *(float *)(s + 0x3184) - margem &&
                pos[0] <= *(float *)(s + 0x3190) + margem &&
                pos[2] >= *(float *)(s + 0x318C) - margem &&
                pos[2] <= *(float *)(s + 0x3198) + margem) {
                if (out_regiao) *out_regiao = regiao;
                if (out_valor)  *out_valor  = *(u32 *)(s + 0x3180);
                return (float *)(r + 0x3160);
            }
        }
    }
    return 0;
}
```

## 6. Fluxograma

```
posicao -> para regiao 0..9:
             flag +0x315C? --nao--> proxima
             transforma posicao pela matriz +0x3160
             |pos| < raio +0x316C? --nao--> proxima
             para sub 0..9:
                flag +0x317C? --nao--> proxima sub
                pos dentro da caixa +0x3184..+0x3198 (margem 0)?
                   --sim--> *param_3 = regiao; *param_4 = +0x3180
                            retorna regiao+0x3160
          retorna 0
```

## 7. Hipóteses

| # | Afirmação | Classe | Base |
|---|---|---|---|
| 1 | Consulta espacial por regiões com transformação, raio e caixas | **C** | código e assembly |
| 2 | Retorna ponteiro da região encontrada (ou nulo) | **C** | assembly |
| 3 | É usada pela câmera com a posição de `pool[0]` | **C** | único chamador `FUN_80056604` |
| 4 | Regiões representam áreas do mapa (zonas de câmera/colisão) | **P** | matriz + raio + caixas por região |
| 5 | `+0x3180` é um id ou ponteiro de nó consumido adiante | **H** | só é copiado para `param_4`; o chamador não o usa neste caminho |
| 6 | O retorno identifica o personagem controlado | **H (não sustentada)** | retorna região de mapa, não ator |

## 8. O que isso muda

`FUN_8008B844` **não é um seletor de personagem**: é uma consulta de região espacial. Quando ela encontra correspondência, a câmera usa a matriz/parâmetros da região (`pfVar5[3..6]`), não um Player Object. Portanto a pergunta “qual objeto a câmera utiliza quando há correspondência?” tem resposta **C**: a região de mapa retornada por `FUN_8008B844`, enquanto a posição consultada vem de `pool[0]` via `FUN_800555B4`.

A identidade de `pool[0]` como Player Object continua **não provada**.

---

## 9. FASE 2 — chamadores e grafo

Varredura completa de `FUN_8008b844(` nos 27 arquivos `decomp_*.c`: **um único
chamador** (`decomp_001.c:11587`), dentro de `FUN_80056604`.

```
FUN_80056604(param_1 = objeto de câmera, base 0x803D18C8)
  ├─ (*(pool[0]->vtable + 0x28))() = FUN_800555B4   -> posição (delega a +0xE0 se != 0)
  ├─ FUN_8008B844(cena_atual, pos_pool0, &local_44, &local_48)
  │     └─ retorna regiao+0x3160 (ou NULL)
  ├─ se retorno != NULL e +0x224 != 0:
  │     usa pfVar5[3..6] (raio e parâmetros da região) para interpolar a câmera
  │     grava camera+0x228/+0x22C/+0x230/+0x234/+0x238
  ├─ FUN_80055B70 / FUN_800560D4 -> grava camera+0x1A8/+0x19C
  └─ (outros ramos por *(camera+0x194))
FUN_80055E28 <- chamado por FUN_80056604; escreve camera+0x1F0 (= 0x803D1AB8)
```

**Quem registra/seleciona o objeto consultado:** `camera+0x1B4` recebe
`DAT_804863D8` (= `pool[0]`) em `decomp_001.c:10776`. O `pool[0]` é registrado
pelo sistema de atores do jogo (ver `CAMINHO_NATIVO_CRIACAO_ATOR.md`).

**Caminho até o objeto retornado:** `pool[0]` (posição) → `FUN_8008B844` →
registro de região da cena (`cena+0x3160+idx*0x160`). Não há ator nesse retorno.

