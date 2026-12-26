# Relatório de Renderização — Segundo Raguna

**Data:** 02/12/2026 (atualizado 05/12/2026) · **Modo:** somente leitura · branch `main`.

> **RESULTADO 05/12 (Fase 1 executada):** o container nativo do slot 5
> **TEM** listas próprias (camada 0 com 6 entradas) e callback `0x8007C164`
> — dados 1-4 e 6 do experimento mínimo CONFIRMADOS. O Raguna 2 foi criado
> por `FUN_800A4260` via hook, está registrado na lista de atores e a
> posição do pool move suas matrizes. MAS **não renderiza**.
> Ver `SESSAO_05_12_SPAWN_SLOT5.md` e `PROXIMA_ACAO_RENDERIZACAO.md`.
> O dado 5 (entrada do pool com passo `0x8C`) segue pendente — e agora é
> a hipótese principal do bloqueio (atualização de esqueleto).

---

## 1. O que é `FUN_800317E0` (CONFIRMADO — assembly)

Desmontado de `text1.bin` em `0x800317E0`:

```asm
0x800317F0: mr   r27, r3          # r27 = raiz (container)
0x800317F4: mr   r28, r4          # r28 = &estrutura {count(+0), array(+4)}
0x800317F8: lwz  r5, 0x50(r3)     # nó interno da raiz
0x800317FC: lwz  r0, 0x18(r5)
0x80031800: cmpwi r0, 0
0x80031804: bne  0x80031894      # se != 0, encerra
...
0x80031814: lwz  r3, 4(r28)      # array de ponteiros
0x80031818: lwzx r29, r3, r31    # entidade = array[i]
0x8003181C: lhz  r0, 0x34(r29)   # flags da entidade
0x80031820: andi. r0, r0, 0x3010
0x80031824: cmpwi r0, 0x3010
0x80031828: beq  0x80031834      # se passa no filtro
...
0x80031834: bl   0x800450e8      # verificação adicional de visibilidade
...
0x80031840: lhz  r0, 0x34(r29)
0x80031844: rlwinm. r0,r0,0,0x1e,0x1e
0x80031860: cmpwi r0, 0
0x80031864: beq  0x80031880      # se não deve desenhar, pula
0x80031868: lwz  r12, 0x5c(r29)  # callback de desenho
0x8003186C: mr   r3, r27         # r3 = raiz
0x80031870: mr   r4, r29         # r4 = entidade
0x80031874: mtctr r12
0x80031878: bctrl                # <-- DESENHO EFETIVO
0x80031880: addi r31, r31, 4     # próxima entrada
0x80031888: lwz  r0, 0(r28)      # count
0x8003188C: cmplw r30, r0
0x80031890: blt  0x80031814
```

**Conclusão:** `FUN_800317E0(raiz, &lista)` **percorre** uma lista de entidades e **chama o callback de desenho** de cada uma. Não cria, não registra, não aloca. É um **despachante de desenho**.

### Assinatura e registradores
| Item | Valor |
|---|---|
| r3 (entrada) | raiz da árvore de cena (= container em `ator+0x70`) |
| r4 (entrada) | `&lista`, com `count` em `+0` e `array` em `+4` |
| r27 | raiz preservada (passada como r3 ao callback) |
| r28 | ponteiro da lista |
| r29 | entidade atual |
| r12/CTR | callback de desenho (`entidade+0x5C`) |
| retorno | nenhum valor útil (void) |

---

## 2. `FUN_800318A8` — chamador imediato (CONFIRMADO)

```asm
0x800318C0: mr   r30, r3         # raiz
0x800318C4: bl   0x8007b194      # ATUALIZA estado de renderização do nó
0x800318D0: lwz  r0, 0x78(r30)   # camada 0: count
0x800318D4: addi r4, r30, 0x78   # &camada 0
0x800318F4: bl   0x800317e0      # despacha camada 0
0x80031900: lwz  r0, 0x80(r30)   # camada 1
0x80031930: lwz  r0, 0x88(r30)   # camada 2
```

`FUN_800318A8(raiz, máscara)` seleciona camadas por bits de `r4` e chama `FUN_800317E0`. **Chama `FUN_8007B194` antes de despachar** — esse detalhe é decisivo (ver §5).

Documentado em `LOG.md` que 15 chamadores passam `*(obj+0x70)` — o mesmo campo onde o container é gravado.

---

## 3. Caminho do container até a renderização

```
ator lógico (pool[i])
   └─ +0x70 = container visual  [0x800623B4: stw r3,0x70(r31)]
        └─ é a RAIZ da árvore de cena
             ├─ +0x78 = lista camada 0  {count, array de ponteiros}
             ├─ +0x80 = lista camada 1
             ├─ +0x88 = lista camada 2
             └─ +0x50 = nó interno (flag +0x18)
                  │
FUN_800318A8(raiz, máscara)
   ├─ FUN_8007B194(raiz) → FUN_80040144 → globals DAT_803be670...
   └─ FUN_800317E0(raiz, &lista)
        └─ bctrl em 0x80031878 → callback entidade+0x5C
             └─ FUN_8007C164 (Raguna)
                  └─ 0x8007C1E4: bl FUN_8003A22C  → desenho real do modelo
```

### Evidências por etapa
| Etapa | Endereço | Classificação |
|---|---|---|
| `+0x70` recebe container | `0x800623B4` | CONFIRMADO (estático) |
| Container é raiz passada ao despachante | 15 chamadores de `FUN_800318A8` com `*(obj+0x70)` | CONFIRMADO (estático + dinâmico em `LOG.md`) |
| Listas em `+0x78/+0x80/+0x88` | `0x800318D0/31900/31930` | CONFIRMADO (estático) |
| Filtro `0x3010` | `0x8003181C..28` | CONFIRMADO (estático + dinâmico) |
| Callback em `+0x5C` | `0x80031868..78` | CONFIRMADO (estático + dinâmico) |
| `FUN_8007C164` → `FUN_8003A22C` | `0x8007C1E4` | CONFIRMADO (dinâmico em `LOG.md`) |

---

## 4. Evidência dinâmica pré-existente (de `00-comum/historico/LOG.md`, não executada nesta missão)

Experimento anterior com uma **árvore construída manualmente** (`0x8040C000`, filho `0x8040F8D0`):

| Observação | Resultado |
|---|---|
| Breakpoint em `0x80031878` | `r4 = 0x8040F8D0`, `CTR = 0x8007C164` — o segundo **alcança** o `bctrl` |
| Filtro `0x3010` | Ambos passam (`0x3136 & 0x3010 == 0x3010`) |
| Breakpoint na entrada de `FUN_8007C164` | Alternância regular original/segundo; callback executado **completamente** |
| `FUN_8007B7CC` | `r3 = 1` para ambos — desenha |
| Fluxo até `FUN_8003A22C` | CONFIRMADO para ambos |
| **Captura de tela** | **NENHUM segundo corpo visível** |
| Matriz mundo | Original `[1,0,0,52; ...; 0,0,1,323]`; segundo **identidade** |
| Causa provável | `FUN_8007B194` sobrescreve as matrizes do esqueleto; segundo não estava ligado a uma entrada do pool |

**Interpretação honesta:** o caminho de desenho **foi percorrido**, mas o corpo não apareceu. Portanto **não se pode afirmar que o segundo Raguna é funcional**. O bloqueio não é o despachante — é a **atualização da transformação**.

---

## 5. Atualização visual e o elo com o pool (CONFIRMADO em `LOG.md`)

- `FUN_8007B194(raiz)` faz `FUN_80040144(*(no+0x70), *(no+0x74))`, escrevendo globais `DAT_803BE670/674/67C/680/690/691/692/693/696/697` e chamando `FUN_8004004C`.
- `FUN_8008BF14` → `FUN_80089454` percorre entradas com **passo `0x8C`**, contagem em `+0x2288`.
- Cada entrada tem `+0x7A4` = nó passo a `FUN_8007B194`, `+0x7A8` = nó com flag/callback, `+0x7AC` = máscara, `+0x7B0` = limiar float, `+0x7B4` = flag, `+0x7B8` = flags de horário.

**Conclusão:** a atualização do esqueleto **depende de uma entrada do pool**. O mecanismo nativo insere um nó em `0x804B7E4` via `FUN_8007B03C`, mas **não foi comprovado** que isso também cria a entrada com passo `0x8C` usada por `FUN_80089454`. Essa é a lacuna real.

---

## 6. Respostas ao critério de conclusão

| Pergunta | Resposta | Classificação |
|---|---|---|
| 1. Container em `+0x70` é registrado em qual estrutura? | É a **raiz da árvore de cena**, com listas em `+0x78/+0x80/+0x88` | CONFIRMADO |
| 2. Essa estrutura é percorrida pelo sistema de renderização? | Sim, via `FUN_800318A8` → `FUN_800317E0` | CONFIRMADO (estático + dinâmico prévio) |
| 3. Qual função submete o container ao desenho? | `FUN_800317E0`, `bctrl` em `0x80031878` → callback `+0x5C` | CONFIRMADO |
| 4. Dois containers podem ser atualizados e renderizados no mesmo frame? | O despachante alternou entre ambos; **mas a transformação do segundo não foi atualizada** | PARCIAL / PROVÁVEL |
| 5. Dependência exclusiva do jogador principal? | Desenho: **não**. Atualização de esqueleto: **sim** (entrada do pool). Input: **sim** (`0x805711CC`) | CONFIRMADO |
| 6. Menor próximo experimento seguro? | Ler se o container nativo tem listas próprias e se existe entrada de pool apontando para ele | ver `PROXIMA_ACAO_RENDERIZACAO.md` |

---

## 7. Pontos ainda desconhecidos

- Se `FUN_800731EC`/`FUN_8007B03C` criam a entrada com passo `0x8C` em `FUN_80089454`.
- Se o container nativo de um slot secundário recebe listas `+0x78/+0x80/+0x88` válidas.
- Se dois esqueletos podem ser atualizados no mesmo frame sem compartilhar `DAT_803BE670...`.
- Como associar o canal 1 ao segundo ator sem alterar o global `0x805711CC`.
