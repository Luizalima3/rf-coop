# Auditoria das vtables dos casos 0 e 1 do Player (17/12/2026)

**Fonte reproduzível:** `00-comum/ferramentas/debugger_dolphin/auditar_vtables_p2.py`
**Artefato novo:** `00-comum/evidencias/p2_auditoria/vtables_idx0_idx1_reproduzido.json`
**Artefato anterior:** `vtables_idx0_idx1_20261217_005650.json`
**DOL:** SHA-256 `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`

---

## 1. Captura única (bytes + hashes + estruturas)

| Vtable | Endereço | SHA-256 dos 0x1F8 bytes |
|---|---|---|
| caso 0 | `0x80366250` | `162388979561eee22827fb32a840b72224d96f4814d581d55bd8ff68ec860c75` |
| caso 1 | `0x8035B878` | `db83cdd9bdf0e192a60566ca5ad6938d2771cf1869574bde51433cf94e5b7679` |

**Diferenças (3):** `+0x008`, `+0x1B4`, `+0x1F4`.

### Resolução do +0x1F4 (corrigida)

| Caso | Função | `r3` retornado | Estrutura (40 B) | SHA-256 | String |
|---|---|---|---|---|---|
| 0 | `0x8014FD18` | `0x803664FC` | `0x803664FC` | `dbb1e74d…` | `MS00_0_F` |
| 1 | `0x800EB8F4` | **`0x8035BA70`** | `0x8035BA70` | `c51ce6b9…` | **`MS00_1_F`** |

O assembly `lis r3,0x8036; addi r3,r3,-0x4590` dá `0x8035BA70`. O JSON anterior
registrava `0x8034BA70` (errado em `0x10000`) e por isso exibia texto inválido.
Os hashes do JSON anterior **conferem**; os do relatório anterior
(`46a3b833…`, `0d170ee8…`) **não** conferem com os bytes do DOL.

**Correção principal:** `MS00_1_F` **existe** em `0x8035BA70`. A premissa de
“ausência do recurso” está **REFUTADA** para o caso 1.

## 2. Os 40 bytes e os cinco callbacks

Caso 0 (`0x803664FC`):
```
+0x00 "MS00_0_F"  +0x10 0
+0x14 0x80150198  +0x18 0x800B3C44 (m0C)  +0x1C 0x800B5F28 (m10)
+0x20 0x800B62F8  +0x24 0x800B29B0 (teardown)
```
Caso 1 (`0x8035BA70`):
```
+0x00 "MS00_1_F"  +0x10 0
+0x14 0x00000000  +0x18 0x800ED694  +0x1C 0x800EEEC0
+0x20 0x800AE628  +0x24 0x800EF9B8
```

**Consumidores dos campos:** `FUN_8014FCBC` e `FUN_8014FD24` usam o ponteiro
somente como string (`FUN_80031BE0`). `FUN_801C5998` e `FUN_801C64CC` passam o
ponteiro para `vtable+0x54`, mas **não chamam** `+0x14..+0x24` diretamente.
Nenhum consumidor dos cinco callbacks foi localizado → **P**.

## 3. Índice da fábrica × ID de recurso

- `FUN_800EB4F0` caso 1: `FUN_8007E210(obj, 1, 0x56, ...)`.
- `FUN_8007E210`: `param_1[0x54] = param_2` → `Player+0x54 = 1`.
- `0x56` é **ID de recurso** repassado em outro argumento; `vtable+0x1B4`
  (`FUN_800EB8EC`) retorna `0x56`.
- `FUN_800AFB38`: `idx = piVar1[0x54]`; incrementa `DAT_8049E2E0[1]` e
  `DAT_8049E470[1]`, grava `+0x3C1 = E2E0[1]+1` e `+0x368 = 1`.

**Correção:** os contadores são `[1]`, **não** `[0x56]`. `E2E0` só incrementa
(vazamento conhecido) e é copiado em `+0x3C1`; `E470` incrementa e decrementa
(instâncias ativas). Sem consumidores localizados dos dois arrays e de `+0x3C1`,
**não** se deve chamar a dessincronização de corrupção.

## 4. A busca de MS00_1_F pode fazer a fábrica falhar?

Não demonstrado.
- `FUN_8014FCBC` trata retorno nulo normalmente (`if (iVar3 == 0) uVar2 = 0; else ...`).
- `FUN_8014FDD4` só usa esse valor num bloco condicional e continua até
  `FUN_800B4010`.
- `FUN_8014FD24` retorna zero quando a busca falha.
- Falta provar que essa busca participa da cadeia de inicialização `+0xC4` e que
  seu resultado zero chega ao teste de falha de `FUN_800EB4F0` → **P**.
- Para o caso 1 a questão é moot: `MS00_1_F` existe.

## 5. Destruição sem escrever +0x1A8 diretamente

`FUN_800B2508` (vtable `+0x144`), chamada por `FUN_800B29B0`:
```c
param_1[0xAF] = param_2;      /* +0x2BC */
param_1[0x6A] = param_2;      /* +0x1A8 */
FUN_8011940C(param_1 + 0x3C3, ...);
if ((**(code **)(*param_1 + 0x140))(param_1) != 0) { ... }
```
Zerar `+0x1A8` antes do destrutor faz a condição externa de `FUN_800B29B0`
(`+0x140() != 0`) deixar de ser verdadeira e **pula** toda a sequência,
inclusive `FUN_8006D7CC(pool[0])` e a desativação normal. **Não é procedimento
seguro**; o caminho correto precisa ser reconstruído a partir de
`FUN_800B29B0` → `FUN_800B2508(param, 0)` e do consumidor de `+0x140`.

## 6. Estado consolidado

| Frente | Resultado |
|---|---|
| Índice 1: mesmo construtor e tamanho | **C** |
| Três diferenças entre vtables | **C** |
| Integridade dos hashes | **C** (reproduzidos; relatório antigo errado) |
| Endereço da estrutura +0x1F4 | **C** (`0x8035BA70`) |
| `MS00_1_F` existe no DOL | **C** |
| Contadores indexados por `+0x54 = 1` | **C** |
| Contrato dos cinco callbacks | **P** |
| Destruição segura de P2 | **P** |
| Dois corpos controláveis simultaneamente | **P** |

**Veredito: INCONCLUSIVO** mantido. O índice 1 é uma variante de Player com
callbacks de ciclo de vida diferentes (inclusive teardown), mas não há prova de
que seja uma segunda instância jogável com visual próprio e ciclo de vida seguro.
A POC continua bloqueada.

## 7. Próximo passo mínimo

1. Encontrar todos os leitores dos campos `+0x14..+0x24` da estrutura retornada
   por `+0x1F4` (buscar chamadas indiretas após o retorno em todos os 27 dumps).
2. Reconstituir a desativação normal em `FUN_800B29B0` → `FUN_800B2508(param,0)`.
3. Confirmar em runtime o valor de `Player+0x9C` bit 31 nos casos 0 e 1.

---

## 8. Desativação antecipada e destruição (auditoria 17/12)

### 8.1 Mecanismo do `+0x140`

`FUN_8005A80C` (slot `+0x140`), desmontada do DOL:

```asm
8005A80C: lwz r3, 0x1a8(r3)
8005A810: blr
```

Isto é, `+0x140()` retorna **`objeto+0x1A8`**. **C.**

`FUN_800B2508(param, 0)` (slot `+0x144`) grava `+0x1A8 = 0` e `+0x2BC = 0`,
chama `FUN_8011940C` e `FUN_8014C15C`. Depois disso, `+0x140()` retorna **0**.
**C.**

### 8.2 Consequência em FUN_800B29B0

`DAT_80571140` só aparece dentro de `if (vtable_140(param_1) != 0)`, junto de
`FUN_8006D7CC(pool[0])`. Com a desativação antecipada, o bloco é **pulado**.

Verificação de profundidade 1 nos demais calleos de `FUN_800B29B0`
(`FUN_800B2E68`, `FUN_800B3DC0`, `FUN_800B516C`, `FUN_8014C23C`, `FUN_80157E6C`,
`FUN_80157F30`, `FUN_8007E848`, `FUN_800B2AF0`): **nenhum** referencia
`DAT_80571140`, `DAT_804863D8`, a lista de atores ou a de Player Objects.
**C** pela busca textual; chamadas indiretas **P**.

`FUN_8006D7CC → FUN_800C4F2C` acessa o singleton em profundidade 2, mas só é
alcançado **dentro** do bloco pulado. **C.**

### 8.3 Destrutor do caso 1

`FUN_800EB900` (`vtable+0x08` do caso 1) chama `FUN_800AF8A0` (limpeza de
recursos do Player) e devolve o bloco ao heap. Nenhum acesso ao singleton ou às
listas em profundidade 1. **C.** Os refcounts L1/L2/L3 continuam no ledger
conhecido (**P**).

### 8.4 Callbacks da estrutura MS00_1_F

| Campo | Valor | Assembly | Classe |
|---|---|---|---|
| `+0x14` | `0` | ponteiro nulo | C |
| `+0x18` | `0x800ED694` | não auditado em detalhe | P |
| `+0x1C` | `0x800EEEC0` | não auditado em detalhe | P |
| `+0x20` | `0x800AE628` | `blr` (função vazia) | **C** |
| `+0x24` | `0x800EF9B8` | `li r3,0; blr` (retorna 0) | **C** |

### 8.5 Sequência proposta

```
P2->vtable+0x144(P2, 0)      # desativa antes; +0x1A8 = 0
remover P2 de 0x8046AD74     # FUN_8007AFF0 com P2+0x15C
FUN_800B29B0(P2)            # +0x140() == 0 -> pula o bloco do singleton
FUN_800EB900(P2, 1)         # destrutor do caso 1
```

Classificação: **H** (hipótese arquitetural fundamentada). O que falta provar:
- efeitos de runtime das liberações pós-bloco (`FUN_800B2E68`, `FUN_800B3DC0`,
  `FUN_8007E848`, refcounts L1/L2/L3);
- se algum consumidor ainda usa `+0x24` da estrutura MS00_1_F;
- se o contador `DAT_8049E2E0[1]` fica documentado (vazamento conhecido).

**Isto é mais promissor do que escrever diretamente em `+0x1A8`**, mas não é uma
sequência validada em execução. O veredito do documento permanece
**INCONCLUSIVO**, com a POC bloqueada.

---

## 9. Caminhos indiretos do teardown (auditoria 17/12)

### 9.1 `FUN_800B3DC0` (`decomp_004.c:13355`)

Se `+0xE88` bit 31 estiver setado e `+0xDA4 != 0`:
```c
(*(action->vtable + 0x10))(action, player);
(*(action->vtable + 0x1C))(action, player);
player[0xDAC + action[1]]++;   /* contador por acao */
player[0xDA8] = player[0xDA4];
player[0xEB4] = player[0xCEC];
player[0xDA4] = 0;
```
Os dois callbacks são métodos do **objeto de ação** (tabela global estática) e
recebem o Player. A auditoria das 36 ações já mostrou: 0 escritas diretas no
objeto/globais em profundidade 1; profundidade 2 alcança RNG/contadores em 3
métodos. **Classificação: P** para comprometer P1; os dois métodos específicos
da ação corrente só podem ser identificados em runtime.

### 9.2 `FUN_800B2E68` (`decomp_004.c:12469`)

```c
uVar1 = *(int *)(param_1 + 0xf18);
(*(*(int *)(param_1 + 0xf0c) + 0x40))(param_1 + 0xf0c);
return uVar1;
```
Escritores de `+0xF0C` no DOL:

| Local | Valor |
|---|---|
| `decomp_017.c:647` | `0` |
| `decomp_017.c:650` | `param_1 + 0xF08` (subobjeto embutido) |
| `decomp_003.c:6953` | `puVar4[0x16]` |

O objeto chamado é `*(Player+0xF0C)`; o slot `+0x40` e a propriedade dos recursos
liberados por ele **não estão identificados** → **P**.

### 9.3 `FUN_8007E848` (`decomp_002.c:19391`)

Percorre `+0x324/+0x328`; para cada filho:
`FUN_800A24D4(filho+0x27C)`, `filho->vtable+0x18`, `filho->vtable+0x08(filho,1)`,
zera a entrada. Depois libera o array no heap e zera `+0x324/+0x328`; ao final
`FUN_800A24D4(+0x27C)` e `FUN_80062284`.

O array de filhos é **por instância (C)**. Se os filhos compartilham recursos
L1/L2/L3 com P1 é questão de **refcount** → **P** (ledger).

### 9.4 `FUN_800AF8A0` (ledger de liberação, `decomp_004.c:9891`)

| Recurso | Liberação observada |
|---|---|
| handle de modelo `+0x59A` | `FUN_80058638(&DAT_80469958, ...)` |
| `+0x3CC` | `FUN_800CFCE4(+0x3CC, -1)` |
| `+0x3C3` | `FUN_800CE518(+0x3C3, 0)` |
| `+0x4AC` | `FUN_800DC60C(+0x4AC, -1)` |
| `+0x428` | `FUN_8014BBB0(+0x428, -1)` |
| `+0x36C` | `FUN_80153F04(+0x36C, -1)` |
| `+0x1FC`, `+0x27C`, visual | `FUN_8007DE94(param, 0)` |
| bloco do Player | devolvido ao heap se `param_2 > 0` |

**Lacuna:** as liberações de L1/L2 do personagem (`FUN_80057C10`,
`FUN_80058468`) **não aparecem** nesse corpo. Podem estar dentro de
`FUN_80058638` ou da limpeza visual → **P**.

### 9.5 `Player+0x1604/+0x1608` e a tabela de callbacks adiados

- Únicos escritores no DOL descompilado: `decomp_014.c:1080-81`, com
  `DAT_804890C8/CC` (zero).
- `FUN_800B2AF0` registra `(param_1, param_2)` no primeiro slot livre de 10 de
  `DAT_8049F178`/`DAT_8049F150` (`decomp_004.c:12259-12271`).
- `FUN_800B5BF0` percorre, executa e zera os ponteiros.
- Como `+0x1604/+0x1608` só são zerados no DOL, o caminho tende a não ser
  ativado para instância nova. **Módulos REL não foram analisados** → **P**.

### 9.6 Veredito desta camada

A sequência de desativação/destruição continua **HIPÓTESE** bem fundamentada:
o singleton é contornado sem perder o decremento de `DAT_8049E470[1]`, mas os
três caminhos indiretos (ação, `+0xF0C`, filhos) e o ledger L1/L2/L3 **não estão
fechados**. **POC bloqueada.**
