# Segunda etapa — listas de atualização e instalação de `obj+0x70`

Janela B, **somente análise estática** (Ghidra MCP). Nenhum Dolphin, jogo, GDB,
watchpoint ou script de memória. Projeto Ghidra compartilhado não alterado.

Classificações usadas: **CONFIRMADO PELO ASSEMBLY**, **CONFIRMADO PELA
DECOMPILAÇÃO**, **HIPÓTESE**, **NÃO IDENTIFICADO**.

---

## 1. Diagrama das listas de atualização

**CONFIRMADO PELA DECOMPILAÇÃO** (`FUN_8005A814`, `FUN_8005A4F0`,
`FUN_8007B03C`, `FUN_8007AFF0`, `FUN_8007B09C`, `FUN_8007AFCC`,
`FUN_8007AE84`):

```
Cabeçalho de lista (7 palavras):
  [0] = head   [1] = tail   [2] = contador   [3] = free-list   [4] = callback/cleanup
Nó (12 bytes):
  +0 = próximo   +4 = anterior   +8 = objeto (ator/entidade)

FUN_80071230 (init)
 ├─ FUN_8007AE84(&DAT_8046ACFC) ... (&DAT_8046B7E4) etc.  → zera cabeçalhos
 └─ FUN_800716F4 → 33 construtores → pool 0x804863D8

FUN_80077E38 (registro das listas; 0 chamadores estáticos)
 ├─ FUN_8007AE0C(&DAT_8046ADEC) + FUN_802551B8(..., FUN_8006F390, ...)
 ├─ FUN_8007AE0C(&DAT_8046B7E4) + FUN_802551B8(..., FUN_800783B8, ...)
 ├─ FUN_8007AE0C(&DAT_8046AD74) + FUN_802551B8(..., FUN_80078300, ...)
 └─ FUN_8007AE0C(&DAT_8046ADC4) + FUN_802551B8(..., FUN_8007835C, ...)

Atualização por máscara (FUN_8005A814):
 bit 0x01 → pool[0]                  → virtual +0x10
 bit 0x02 → DAT_8046B7E4             → objeto+0x9C < 0 → virtual +0x10
           + DAT_80571140 (ator global do jogador) → virtual +0x10
 bit 0x04 → DAT_8046AD74             → +0x9C < 0 e virtual +0x140 == 0 → +0x10
 bit 0x10 → DAT_8046ADC4             → objeto+0x7C != 0 → virtual +0x10
 bit 0x20 → DAT_8046ADEC             → objeto+0x74 < 0 → virtual +0x10
Outras listas: DAT_8046AD24 (bit 0x1000/6), DAT_8046D874 (bit 0x2000),
DAT_8046AE40, DAT_80486DA8, DAT_80475E24.
```

`FUN_8005A814` tem **um único chamador**, `FUN_8005DF48`, que repassa
`*(param_1+0x14)`; este tem 11 chamadores (`FUN_8005CC54`, `FUN_8005DF7C`,
`FUN_8005E340`, `FUN_8005E7B0`, `FUN_8005E970`, `FUN_8005EB60`,
`FUN_8005EDC0`, `FUN_8005F3A4`, `FUN_8005F748`, `FUN_8005FB58`,
`FUN_800600F8`) — **CONFIRMADO PELA DECOMPILAÇÃO**.

## 2. Inserção e remoção

| Operação | Função | Evidência |
|---|---|---|
| Inserir nó | `FUN_8007B03C(lista, objeto)` | **CONFIRMADO PELA DECOMPILAÇÃO**: `iVar1 = FUN_8007AEDC(lista, lista[1], 0)`; `*(iVar1+8)=objeto`; liga head/tail; incrementa contador. 44 chamadores. |
| Procurar nó | `FUN_8007B0F4(lista, objeto, início)` | **CONFIRMADO PELA DECOMPILAÇÃO**: percorre `nó = *nó` até `nó[2] == objeto`. 10 chamadores. |
| Remover nó (por ponteiro) | `FUN_8007AFF0(lista, nó)` | **CONFIRMADO PELA DECOMPILAÇÃO**: repara next/prev e chama `FUN_8007AFCC`. 13 chamadores. |
| Remover primeiro | `FUN_8007B09C(lista)` | **CONFIRMADO PELA DECOMPILAÇÃO**: devolve `nó[2]`, desliga head, chama `FUN_8007AFCC`. 16 chamadores. |
| Reciclar nó | `FUN_8007AFCC` | **CONFIRMADO PELA DECOMPILAÇÃO**: `*nó = lista[3]` (free-list), decrementa contador; se chegar a 0 chama `FUN_8007AE84`. |
| Limpar lista | `FUN_8007AE84` / `FUN_8007AE0C` | **CONFIRMADO PELA DECOMPILAÇÃO**: zera `[0..4]` e chama cleanup em `[4]`. 85 chamadores. |

## 3. Relação entre listas e pool

**CONFIRMADO PELA DECOMPILAÇÃO** (`FUN_80072AC4`):

```
FUN_80072AC4(slot=i, ...)                // chamado por FUN_800A4340
 ├─ validaFLAG + modelo via FUN_8007DAE8(i)
 ├─ se pool[i]+0x260 != 0 → lê posição de pool[i]+0x10 e suas sub-posições
 ├─ chama virtual +0x48 em pool[i] com (uVar2, &local_2c, &local_38)
 ├─ puVar3 = FUN_8007B0F4(&DAT_8046B7E4, pool[i], 0)   // já está na lista?
 ├─ se == 0 → FUN_8007B03C(&DAT_8046B7E4, pool[i])     // INSERE o ator do pool
 ├─ FUN_800CF718(pool[i]+0x268) / FUN_800CF688(...)
 ├─ OR em pool[i]+0x9C: 0x08000000 e 0x20000000
 ├─ 10 chamadas ao virtual +0x4C
 └─ (&DAT_804866fc)[i*0xd] = 2   // estado do slot → pronto
```

`FUN_8005A414` copia campos `+0x04..+0x18` de `pool[0]` e dos objetos das
listas `DAT_8046B7E4`/`DAT_8046AD74` para `+0x28..+0x3C` —
**CONFIRMADO PELA DECOMPILAÇÃO**: as listas contêm **os próprios objetos do
pool**, não nós de renderização separados. Por outro lado, `FUN_80031268`
(`0x803502D0`-tree) e `FUN_800317E0` pertencem ao **desenho** (árvore com
`+0x34/+0x38/+0x3C` e flags `0x3010`), não a estas listas de atualização.

**Campo de próximo elemento:** está no **nó** (`+0`/`+4`), não no ator —
**CONFIRMADO PELA DECOMPILAÇÃO** (`FUN_8007B03C`, `FUN_8007AFF0`,
`FUN_8007B09C`). Nenhum campo `next` foi encontrado dentro do objeto do ator
(**NÃO IDENTIFICADO**).

**Lista específica de jogável:** não é uma lista, e sim o ponteiro global
`DAT_80571140`, usado em `FUN_8005A814` (`if (DAT_80571140 != 0 && [0x27]<0)
virtual +0x10`) e alimentado por `FUN_8005A414` a partir de `pool[0]` —
**CONFIRMADO PELA DECOMPILAÇÃO**. Raguna e os NPCs dividem as mesmas listas
genéricas; a distinção está no ponteiro global `DAT_80571140` e no estado.

## 4. Escritores de `obj+0x70`

**CONFIRMADO PELO ASSEMBLY**: `FUN_80061FF8` zera o campo em `0x800620B0`
(`stw r29,0x70(r28)`); `FUN_80064B54` (método `+0x48` da vtable `0x80363E80`)
faz `lwz r5,0x70(r3)` / `lwz r3,0x70(r3)` — **apenas lê**, gravando em
`*(root+0x58)` e em `obj+0x110`.

**CONFIRMADO PELA DECOMPILAÇÃO**:
- `FUN_80040040` grava `+0x70/+0x74`, mas 9 de seus 12 chamadores também
  chamam `FUN_80031268` (construtor de árvore) → são **nós da árvore**, não
  objetos do pool.
- `FUN_800716F4` e `FUN_80072AC4` chamam o virtual `+0x48` com
  `(objeto, uVar2, &pos, &rot)`; a implementação de `+0x48` em
  `0x80363E80` é `FUN_80064B54`, que **não escreve** `+0x70`.
- Nenhum método das vtables `0x80363E80`, `0x803500D0`, `0x80351608` ou
  `0x80378F60` contém `stw ...,0x70(` (varredura de todos os métodos lidos
  das vtables).
- `FUN_8021976C` (`lwz/addi/stw` em `+0x70`, limite `0x12C`) é contador;
  `FUN_8014834C` grava `+0x70` como parte de bloco de 0x30 bytes;
  `FUN_800D07EC` grava flags/zeros.

**NÃO IDENTIFICADO:** o escritor que coloca `0x92A020C0` em `ator+0x70`.
Hipótese: a raiz é criada por `FUN_80031268`/`FUN_80040040` e associada ao
ator por código de cena/vtable ainda não rastreado. **Não afirmar** que
`FUN_80040040` faz essa associação sem prova de tipo.

## 5. Classificação dos 33 slots

**CONFIRMADO PELO ASSEMBLY** (blocos de `FUN_800716F4` + tabela
`0x803502D0` + vtables):

| Slots | Construtor | Constante do bloco | Vtable | ID 16-bit (`0x803509A0`) |
|---|---|---|---|---|
| 0 | `FUN_80066204` | `0x164C` | `0x803500D0` | 0 |
| 1–13 (inclui 7) | `FUN_8013DB70` → `FUN_800934F4` | `0xB34` | `0x80363E80` | slots 6 e 7 = 3 (pares 1,1 … 6,7) |
| 14–29, 32 | `FUN_800934F4` | `0xB20` | `0x80351608` | 7..15, 16 |
| 30–31 | `FUN_802228B0` → `FUN_800934F4` | `0xB24` | `0x80378F60` | 15 |

**HIPÓTESE:** slots 1–13 são personagens humanos (mesmo construtor, mesma
constante e mesmo ID do Raguna); slots 14–29/32 são outro grupo de entidades;
slots 30–31 são auxiliares/câmera. A janela A identificou o slot 0 como NPC da
vassoura — coerente com o construtor/vtable exclusivos dele. **Classificar
apenas pela vtable é insuficiente**; usei também a constante do bloco, o ID de
modelo e os métodos virtuais.

**NÃO IDENTIFICADO:** slot reservado para segundo jogável; segunda configuração
de jogador escondida em tabela. `0x80492C5E/60/64` são lidos por
`FUN_80071230`/`FUN_800716F4` como parâmetros de spawn, mas não há escritor
estático identificável nem evidência de "jogador 2".

## 6. Caminho do controle até o ator

**CONFIRMADO PELA DECOMPILAÇÃO / ASSEMBLY**:

```
FUN_800A8424  → DAT_805711C8 = 0            (índice do jogador, escrito 1×)
RefreshPlayerInputPointers (0x800A8474)
   ├─ lê DAT_805711C8 (0x800A848C)
   ├─ chama GetPlayerInputStruct (FUN_80043C20) em 0x800A8490
   └─ grava DAT_805711CC (0x800A8494) = ponteiro da struct de input
GetPlayerInputStruct(i) = 0x803BFF2C + i*0x954
FUN_800A86F0  → lê DAT_805711CC e converte analógico em bits direcionais
DAT_80571140 (ponteiro do ator jogador) ← pool[0] via FUN_8005A414
```

Chamadores de `FUN_80043C20`: 12 sítios; em 8 deles o assembly mostra
`li r3,0x0` antes da chamada (`0x80035C94`, `0x80129834`, `0x800F265C`,
`0x80129B74`, `0x8012A148`, `0x80221418`), um usa `DAT_805711C8`
(`RefreshPlayerInputPointers`) e `FUN_8003C64C` testa `cmplwi r3,1`
(possível número de jogador, porém **HIPÓTESE**). **Nenhum chamador passa
`li r3,0x1`** — **CONFIRMADO PELO ASSEMBLY**.

Leitura de Wiimote/Nunchuk: `FUN_802BA63C` (`KPADReadControllerSamples`,
passo 132) e `FUN_8027A174` (`WPADProbe`) são chamadas por
`ReadAllControllerChannels` uma vez por quadro, gravando 4 estruturas de input
em `0x803BFF2C + i*0x954`. Porém o consumo pelo ator passa pelo **único**
ponteiro `DAT_805711CC` — **CONFIRMADO PELA DECOMPILAÇÃO**.

**Conclusão:** o controle **não** está associado diretamente ao objeto do ator
por campo próprio; o sistema pressupõe **um único jogador**. A leitura de um
segundo controle existe, mas não alimenta um segundo corpo (**CONFIRMADO**).

## 7. O que seria necessário para um segundo Raguna

1. **NÃO IDENTIFICADO / bloqueio 1**: descobrir ou reproduzir a instalação de
   `ator+0x70` (raiz da árvore `0x92A020C0`).
2. **CONFIRMADO PELA DECOMPILAÇÃO**: inserir o novo objeto em
   `DAT_8046B7E4` via `FUN_8007B03C` (padrão de `FUN_80072AC4`).
3. **CONFIRMADO PELA DECOMPILAÇÃO**: criar/associar os 12 callbacks em
   `+0x26C` (`FUN_80255624`) e o estado `+0x254`.
4. **CONFIRMADO PELA DECOMPILAÇÃO**: criar a árvore de desenho
   (`FUN_80031268`/`FUN_80040040`) e garantir `FUN_80031520` com `r4` próprio.
5. **CONFIRMADO PELA DECOMPILAÇÃO**: inicializar animação (`+0x290`,
   `FUN_800C134C`/`FUN_801A9808`) e visibilidade (`+0x34` bit `0x10`).
6. **HIPÓTESE / bloqueio 2**: não existe associação de controle por ator;
   seria preciso um segundo `DAT_805711CC`-equivalente e um segundo
   `DAT_80571140`.
7. **NÃO IDENTIFICADO**: slot realmente livre — a escolha é fixa pela tabela;
   slot 8 é apenas candidato.

## 8. Experimentos dinâmicos para a Janela A (não executados aqui)

1. Watchpoint de escrita em `0x804B9F10` (ator BSS `+0x70`) e em
   `0x929EA410` (ator MEM2 `+0x70`) durante troca de mapa — identificar o PC.
2. Breakpoint em `FUN_8007B03C` (`0x8007B03C`) com `r3 = &DAT_8046B7E4`:
   confirmar que o objeto inserido (`r4`) é o ponteiro do pool.
3. Comparar, no GDB, os conteúdos de `0x8046ADEC/6B7E4/6AD74/6ADC4`: nós com
   `[0]=next`, `[4]=prev`, `[8]=objeto` e objetos iguais a entradas do pool.
4. Verificar se `FUN_80064B54` (`+0x48`) é chamado com `r3 = 0x929EA3A0` e se
   algum outro método grava `+0x70`.
5. Testar `FUN_800A4260(8, float3)` e medir se o slot 8 recebe vtable
   `0x80363E80`, entra em `DAT_8046B7E4` e passa a ter animação própria.
6. Procurar uma segunda struct de input em `0x803C0880` (`GetPlayerInputStruct(1)`)
   sendo consumida por algo diferente de `DAT_805711CC`.
7. Confirmar se existe "jogador 2" em `FUN_8003C64C` (`cmplwi r3,1`).
