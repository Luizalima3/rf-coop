# Auditoria de segurança do segundo Player Object (fase 5)

**Data:** 14/12/2026 (revisão da fase 6 sobre a auditoria da fase 5)
**HEAD analisado:** `40ff9d22d61a4b361a93817ee66bf4bbb99babbd` (`main`, fase 6)
**Commit que registra estas alterações:** `9cef200300e38cbf398817212ad4d4ec261a3c8d` (`fase t`)
**HEAD corrente do repositório:** `bdc1842390c32496a0625056b15d1edeb49da471` (`fase 7`)
**Natureza:** análise estática (decompilação Ghidra, assembly, `symbols.txt`).
Nenhum spawn, escrita de RAM, hook, patch, Dolphin ou commit.
**Legenda:** **C** = CONFIRMADO · **FE** = FORTE EVIDÊNCIA · **H** = HIPÓTESE ·
**P** = PENDENTE · **R** = REFUTADO.

**Fontes:** `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`,
`REVISAO_DESENHO_CICLO_VIDA_P2.md`, `PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md`,
`AUDITORIA_MESTRE_CONTINUIDADE_RF_COOP.md`, `decomp_*.c`,
`config/symbols.txt`, `build/asm/`.

> **Nada aqui aprova a POC.** O segundo Player Object continua sem validação
> funcional; a assinatura não foi medida em runtime.

---

## 1. Resumo executivo

**Pergunta:** a segunda instância pode ser criada, registrada, atualizada e
destruída sem comprometer P1?

| Etapa | Resposta estática | Base |
|---|---|---|
| Criar pela fábrica | **FE** (com índice válido) | alocação por instância; limites de array descobertos |
| Registrar na lista | **C** (mecânica da lista) / **P** (efeitos completos) | `FUN_8007B03C`; registro manual evita `FUN_80075094` |
| Atualizar | **P** | gate `+0x9C` bit 31 e escopo do global |
| Destruir sem afetar P1 | **R/P** sem correção | `FUN_800B29B0` zera `DAT_80571140` incondicionalmente |
| Coexistir funcionalmente | **P** | depende de runtime |

**Achados novos desta rodada:**

1. `DAT_8049E2E0` e `DAT_8049E470` têm **0x190 bytes cada** (`symbols.txt`), ou
   seja **100 u32**. A fábrica aceita índice até `0x99` (153): índices
   `100..153` escrevem **fora** dos arrays (no array seguinte e adiante). **C.**
2. O índice de P2 não pode ser escolhido por faixa numérica: a fábrica aceita até
   `0x99`, os contadores só `0..99` e a associação com a tabela de 70 registros de
   input **não foi provada**. O índice `0` é o único que produz a classe
   `0x80366250`; o `1` produz a subclasse `0x8035B878`. **C** para os limites;
   escolha do índice **P**.
3. `FUN_800AFB38` só escreve globais nos **contadores indexados**; o resto é
   por instância (`piVar1`). `FUN_800AF074` e `FUN_8014BE08` também operam na
   instância, mas usam o heap global e tabelas de callbacks compartilhadas.
4. O caminho `m0C/m10` do Player alcança a tabela de ações global por
   `+0x154/+0x178 → FUN_800B3CE4 → FUN_800B31DC → FUN_8016D614/D4D0`.
   **A tabela de ações NÃO está provada segura.**
5. O teardown chama `FUN_8006D7CC(pool[0])`, que leva a `FUN_800C4F2C`, que
   **lê `DAT_80571140`** antes de zerá-lo. A correção de identidade precisa
   considerar esse caminho, não só a linha `DAT_80571140 = 0`.

---

## 2. Tamanho real dos arrays e índice válido

### 2.1 Evidência de tamanho (C)

`config/symbols.txt`:

```
lbl_8049E2E0 = .bss:0x8049E2E0; // type:object size:0x190
lbl_8049E470 = .bss:0x8049E470; // type:object size:0x190
lbl_8049E600 = .bss:0x8049E600; // type:object size:0x10
```

O construtor acessa como inteiro de 4 bytes (`decomp_004.c:10068-10070`):

```c
iVar9 = piVar1[0x54];
iVar2 = (&DAT_8049e2e0)[iVar9];
*(int *)(&DAT_8049e470 + iVar9 * 4) = *(int *)(&DAT_8049e470 + iVar9 * 4) + 1;
(&DAT_8049e2e0)[iVar9] = iVar2 + 1;
```

Conclusão: **u32[100]** cada, `0x190 = 100 * 4`. **C.**

### 2.2 Limite da fábrica (C)

`FUN_800EB4F0` aceita `param_1 < 0x9A` (`REVISAO_DESENHO_CICLO_VIDA_P2.md` §2.1).
`0x9A = 154 > 100`: os índices `100..153` são aceitos pela fábrica e
**corrompem** `DAT_8049E470` (para E2E0) e `0x8049E600+` (para E470). **C.**

### 2.3 Limite do registro de input (C)

A tabela de registro de input tem 70 entradas (`0..0x45`), documentada em
`AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md` e
`REVISAO_DESENHO_CICLO_VIDA_P2.md` §2.1.

### 2.4 Índice de P2 (CORRIGIDO na fase 6)

| Restrição | Faixa / estado |
|---|---|
| Fábrica: `switchdataD_80357308` (154 posições, 129 não nulas) | índices com entrada não nula; zeros em `67, 82-88, 99, 100-106, 140-143, 145-148, 153` |
| `DAT_8049E2E0`/`DAT_8049E470` (u32[100]) | `0..99` → 91 índices válidos da fábrica |
| Tabela de 70 registros de input | **a associação com `+0x54` NÃO foi provada** (ver §2.5); se valesse, `0..0x45` → 69 índices |
| P1 já ocupa | `0` |
| **Índices dentro dos limites da fábrica e dos contadores** | **`1..99`** com entrada de switch não nula. **Isto NÃO é uma faixa válida para P2**: são apenas índices que não saem dos arrays; a maioria cria classes com tamanho/vtable diferentes do Player |

**Não existe escolha única demonstrada estaticamente.** O índice `1` é o único
candidato não nulo que compartilha a classe-base do Player (mesmo inicializador e
tamanho `0x16A8`), mas sua vtable final é `0x8035B878`, não `0x80366250`.
A ocupação efetiva das entradas é estado de runtime (P).

O mapeamento completo dos 154 casos (índice, alvo do switch, tamanho,
inicializador, vtable) está em
`00-comum/evidencias/fabrica_player_154_casos.json`.

### 2.5 Fábrica `FUN_800EB4F0`: classes por índice

`FUN_800EB4F0` valida `param_1 < 0x9A` **e** `switchdataD_80357308[param_1] != 0`
(`decomp_006.c:11053`). A tabela de saltos tem 154 posições de 4 bytes
(`lbl_80357308`, `symbols.txt`, `0x268` bytes), com 129 alvos não nulos.

| Índice | Inicializador | Tamanho | Vtable final | Compatibilidade com o Player |
|---|---|---|---|---|
| `0` | `FUN_8014FB80` | `0x16A8` | **`0x80366250`** | **classe original** |
| `1` | `FUN_8014FB80` | `0x16A8` | `0x8035B878` (override) | mesmo layout/base; 3 slots diferentes (`+0x08`, `+0x1B4`, `+0x1F4`) |
| `63` | `FUN_80166518` | `0x16A8` | definida por `FUN_80166518` | tamanho igual; layout **não provado** |
| `64` | `FUN_80166518` | `0x16A8` | `0x80358140` (override) | tamanho igual; 5 slots diferentes; layout **não provado** |
| `98`, `128`, `130` | mesmo alvo de `64` | `0x16A8` | `0x80358140` | `128`/`130` estão fora de `DAT_8049E2E0` (>=100) |
| demais válidos | vários (`FUN_80150c38`, `FUN_80151170`, ...) | `0x1690`..`0x1A84` | várias | **não** compatíveis por tamanho |

Pontos confirmados:

- `FUN_8014FB80` grava `*param_1 = &DAT_80366250` (`decomp_011.c:1458-1470`);
  `FUN_8007E210` grava `param_1[0x54] = param_2` e chama `+0xC0`
  (`decomp_002.c:19152-19161`).
- A vtable `0x80366250` e as alternativas têm `0x1F8` bytes (`symbols.txt`).
- `0x8035B878` difere de `0x80366250` em apenas 3 slots:
  `+0x08` (`0x800E41CC → 0x800EB900`), `+0x1B4` (`0x80150124 → 0x800EB8EC`) e
  `+0x1F4` (`0x8014FD18 → 0x800EB8F4`).
- `0x80358140` difere em 5 slots (`+0x08`, `+0x74`, `+0x1B4`, `+0x1EC`, `+0x1F4`).

**`+0x54` indexa a tabela de 70 registros de input?** Não há evidência. Os usos
comprovados são `DAT_8049E2E0`/`DAT_8049E470` (u32[100]) em
`FUN_800AFB38` e `DAT_8048645C` (u8[172]) em `FUN_8007DF64`. A tabela de
`0x1A40` bytes (`0x8049C500`) é salva/restaurada em bloco por
`FUN_800C841C/83DC` (`decomp_005.c:3012-3028`), sem indexação por `+0x54`.
A associação anterior era **presumida** (P/R).

**Conclusão da fase 6:** nenhum índice diferente de `0` produz a classe
`0x80366250`. O índice `1` produz uma subclasse de mesmo tamanho/layout com 3
métodos diferentes. Não é possível escolher um índice de P2 apenas com as
evidências atuais; a ocupação das entradas e o comportamento da subclasse exigem
runtime.

### 2.6 Diferenças de vtable entre os candidatos

#### `0x8035B878` (índice 1) × `0x80366250` (índice 0)

| Slot | Player `0x80366250` | Índice 1 `0x8035B878` | O que é |
|---|---|---|---|
| `+0x08` | `0x800E41CC` | `0x800EB900` | destrutor |
| `+0x1B4` | `0x80150124` | `0x800EB8EC` | getter de ID (retorna `0x55`/`0x56`) |
| `+0x1F4` | `0x8014FD18` | `0x800EB8F4` | getter de ponteiro estático |

- **`+0x08` (destruição):** os dois destrutores têm o mesmo corpo decompilado.
  O diff de instruções mostra uma única diferença: um `beq` morto em
  `0x800EB924` que testa o mesmo `cr0` já consumido em `0x800EB920`. Ambos
  chamam `FUN_800AF8A0` e devolvem o bloco ao heap. **Diferença no-op
  semântico (FE).**
- **`+0x1B4`:** `li r3,0x55; blr` × `li r3,0x56; blr`. É um getter de ID (o mesmo
  valor passado em `r5` na construção: `0x55` no índice 0, `0x56` no índice 1).
  O único chamador via vtable é `FUN_801E72C0` (`0x801E7500`), que **ignora o
  retorno**. Não participa de criação, update, render ou destruição. **C.**
- **`+0x1F4`:** no Player retorna `0x803664FC` = string **`"MS00_0_F"`**; no
  índice 1 retorna `0x8036BA70` = **tabela de ponteiros** (não é string).
  `FUN_8014FCBC` (chamador em `0x8014FCD4`) trata o retorno como `char *` e
  passa a `FUN_80031BE0` (busca de filho por nome). No índice 1 esse uso recebe
  uma tabela de ponteiros em vez de um nome. **Incompatibilidade semântica
  (FE)**, não diferença cosmética.

**Conclusão:** o índice 1 tem o mesmo layout, mas **não é substituto do
Player**. A compatibilidade funcional é **P** (runtime), com **FE contrária**.

#### `0x80358140` (índices 64/98/128/130) × `0x80366250`

| Slot | Player | `0x80358140` | Observação |
|---|---|---|---|
| `+0x08` | `0x800E41CC` | `0x800ECC4C` | destrutor equivalente (mesmo corpo, outro endereço) |
| `+0x74` | `0x8014FDD4` | `0x80166648` | update: o do Player trata efeito/entidade; o variante trata estados de ação 7/8 e yaw |
| `+0x1B4` | `0x80150124` | `0x800EB75C` | ID `0x55` → `0x95` |
| `+0x1EC` | `0x8014FC74` | `0x8016660C` | init chamado no construtor; o variante inicializa `+0x1690/+0x169C` |
| `+0x1F4` | `0x8014FD18` | `0x800EB754` | retorna `3` em vez do nome `"MS00_0_F"` |

**Conclusão:** 64/98/128/130 são **outra classe**, com update e init diferentes;
não são candidatos a segundo Player. `128/130` ainda estão fora dos contadores
(índice `>= 100`).

---

## 3. Construtores reabertos

### 3.1 `FUN_800AFB38` (`decomp_004.c:9990-10178`)

- Recebe o Player em `piVar1` (r3).
- Adquire L2 (`FUN_80058314`), L1 (`FUN_80057FD8`), handle de modelo
  (`FUN_8005854C` → `piVar1[0x59A]`), chama o construtor visual
  (`FUN_8007E160` → `FUN_800622F8`), `FUN_8014BE08()`, inicializa movimento,
  ação e animação.
- **Escritas globais diretas:** somente `DAT_8049E2E0[idx]++` e
  `DAT_8049E470[idx]++` (`:10068-10070`). O restante é `piVar1[...]`.
- `+0x9C`: `piVar1[0x27] = (piVar1[0x27] & 0xEFFFFFFF) | 0x08000000`
  (`:10115`) — limpa bit 28, seta bit 27, **preserva bit 31**.
- **C** para as escritas literais; efeitos indiretos das chamadas de recursos
  são compartilhados (refcount) e entram no ledger.

### 3.2 `FUN_800AF074` (`decomp_004.c:9495+`)

- Inicializa a instância `puVar8` (vtable `0x803542AC`, sub-vtables, campos
  `+0xD6..+0x360`).
- Chama `FUN_80153DF4(puVar8+0xDB, puVar8)` e
  `FUN_8014B9D4(puVar8+0x10A, puVar8)`.
- **Nenhuma escrita global direta localizada.** **C** para o corpo lido.

### 3.3 `FUN_8014BE08` (`decomp_010.c:12761-12850`)

- Recebe o objeto em `iVar1` (via `_savegpr_26`).
- `uVar3 = FUN_80149D64(...)`; grava `iVar1+0xC` e `iVar1+8`.
- Aloca `uVar3*0xF0 + 0x10` bytes pelo heap global (`FUN_800545E4` →
  `FUN_80040CD8/FUN_80094E80/FUN_80040DB8`).
- Registra callbacks `FUN_8014BCAC`/`FUN_8014BC28` (`FUN_80255794`) e
  `FUN_80255464(..., FUN_8014C024, FUN_8014BCAC, 0xF0, uVar3)`.
- **Escritas globais:** alocação no heap (compartilhado) e tabela de callbacks;
  os campos gravados são da instância. **C** para o corpo; liberação do bloco é
  feita por `FUN_8014BBB0` no teardown (`FE`).

**Conclusão:** os construtores são de instância. O que é compartilhado são
**heap, recursos L1/L2/L3 e tabelas de callback**, cobertos pelo ledger.

---

## 4. Efeitos indiretos dos métodos do Player

### 4.1 `FUN_800B3C44` (`decomp_004.c:13289-13300`)

```c
uVar1 = FUN_800B3C0C(param_9);
FUN_800B38AC(uVar1, ..., param_9);
FUN_8007E314(param_9);
(**(code **)(*param_9 + 0x1E4))(param_9);
```

- Opera em `param_9` (objeto recebido). **C.**
- `FUN_8007E314` chama slots `+0x154`, `+0x158`, `+0x170`, `+0x17C`, `+0x178`,
  `+0x140`, `+0x15C`, `+0x140` e `FUN_800625B8`. **C** (chamadas).
- `+0x154 = FUN_800B3E64` e `+0x178 = FUN_800B2638` chamam `FUN_800B3CE4` →
  `FUN_800B31DC` → `FUN_8016D614/D4D0(&DAT_805711D4, Player, ação)`.
  **C** para a cadeia; profundidade restante **P**.

### 4.2 `FUN_800B5F28` (`decomp_004.c:14833-15072`)

- Opera em `param_1`; monta matriz, chama `FUN_8007E64C` (filhos `+0x324`) e
  `FUN_800AE9B4`, grava o nó `+0x1668` (`FUN_800315C0`).
- Filhos criados na construção: vtable `0x80373FAC`, `+0x10 = FUN_801D0488`,
  que recursa em `FUN_8007E64C` sem tocar os 3 globais diretamente em 1 nível.
  **C** para o caminho dos filhos de construção; filhos adicionados em runtime
  **P**.

### 4.3 `FUN_800B29B0` (`decomp_004.c:12207-12246`)

| Linha | Fato | Classificação |
|---|---|---|
| `12213` | `vtable+0x140()` → `+0x1A8` | C |
| `12215` | `vtable+0x144(param,0)` | C |
| `12217` | `FUN_8006D7CC(pool[0])` se `pool[0] != 0` | C |
| `12219` | **`DAT_80571140 = 0`** incondicional | C |
| `12225-30` | libera 7 subobjetos `+0x593` (`FUN_80157E6C`) | C |
| `12231` | alterna bit em `+0x3A2` | C |
| `12232` | `FUN_800B3DC0` | C |
| `12239` | **`DAT_8049E470[idx]--`** | C |
| `12241-44` | libera `+0x59B` (`FUN_80157F30`) | C |

O caminho `FUN_8006D7CC(pool[0])` pode chegar a `FUN_800C4F2C(pool[0])`, que
**lê `DAT_80571140`** durante o teardown (`REVISAO_DESENHO_CICLO_VIDA_P2.md`
§2.5). **C** para a leitura; a correção de identidade precisa cobrir isso.

---

## 5. Caminhos que leem `DAT_80571140` diretamente × por argumento

Da matriz de 34 acessos (`AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`
§8) e do fechamento das fases:

| Categoria | Funções | Evidência |
|---|---|---|
| **Global direto** (update/fase) | `FUN_8005A4F0`, `FUN_8005A814`, `FUN_800C0B1C` | C |
| **Global direto** (setters/script/UI) | `FUN_8005CC54`, `FUN_800C0A3C`, `FUN_800C4F2C`, `FUN_801173D4`, `FUN_801E7CB8`, `FUN_80175468`, `FUN_80175A0C`, `FUN_801B37C0`, `FUN_801CA480`, `FUN_801D7CE4`, `FUN_801E7008`, `FUN_801E7E04`, `FUN_800AE1E4`, `FUN_800B8524`, `FUN_800BB0CC`, `FUN_800BB2B4`, `FUN_800C57A4`, `FUN_800D1F6C` | C |
| **Montaria** | `FUN_800C5518` (anexa `pool[0]+0xE0 = player`) | C |
| **UI somente leitura** | `FUN_80208164` … `FUN_80208D84` (12 funções) | C |
| **Por argumento** | `FUN_800B3C44`, `FUN_800B4428`, `FUN_800B5F28`, `FUN_800B29B0` (exceto o global em `12219` e o caminho `pool[0]`), `FUN_800B00C0` | C |

`FUN_800B00C0` recebe o Player por argumento, mas o chamador `FUN_800C0B1C`
passa `DAT_80571140`. **C.**

---

## 6. Correção de identidade no teardown (especificação, NÃO implementada)

### 6.1 Correção mínima

Em `FUN_800B29B0` (`decomp_004.c:12219`), substituir:

```c
DAT_80571140 = 0;
```

por:

```c
if (DAT_80571140 == (int)param_1) {
    DAT_80571140 = 0;
}
```

Com uma instância o comportamento é idêntico; com duas, destruir P2 não apaga P1.

### 6.2 Cobertura do caminho indireto

Antes de `FUN_8006D7CC(pool[0])`, o valor de `DAT_80571140` precisa ser
`param_1` (a instância que está sendo destruída), senão `FUN_800C4F2C` lê o
objeto errado. Especificação:

```c
int salvo = DAT_80571140;
DAT_80571140 = (int)param_1;     // escopo explícito do caminho de teardown
FUN_8006D7CC(pool[0]);
DAT_80571140 = salvo;            // restaurar P1
```

Essa parte é **FE** (a leitura existe; o valor exato lido em runtime é P).

### 6.3 Simetria de contador (correção separada)

`DAT_8049E2E0[idx]` nunca é decrementado. Correção proposta, separada e a
validar:

```c
if (0 <= param_1[0x368] && param_1[0x368] < 100) {
    DAT_8049E2E0[param_1[0x368]]--;
}
```

### 6.4 Recursos

Manter modo 0 (refcount) na liberação quando outro usuário existir. Modo 1 do
despawn continua **proibido** como rollback.

---

## 7. Ledger de recursos (L1/L2/L3/contadores)

| # | Recurso | Aquisição | Liberação conhecida | Status da liberação |
|---|---|---|---|---|
| 1 | L2 do personagem | `FUN_80058314` | `FUN_80058468` | FE (modo 0) |
| 2 | L1 do personagem | `FUN_80057FD8` | `FUN_80057C10` | FE |
| 3 | Handle de modelo `+0x59A` | `FUN_8005854C` | `FUN_80058638` | C |
| 4 | L1/L2/L3 visuais | `FUN_800622F8` (`+0x48`) | callbacks / `FUN_8007DE94` | P (rastreamento completo) |
| 5 | Subobjeto `+0x36C` | `FUN_80153DF4` | `FUN_80153F04` | C |
| 6 | Subobjeto `+0x428` | `FUN_8014B9D4` | `FUN_8014BBB0` | C |
| 7 | Subobjeto `+0x1FC` | `FUN_800949D0` | `FUN_800949E4` via `FUN_8007DE94` | C |
| 8 | Subobjeto `+0x27C` | `FUN_800A2270` | `FUN_800A228C` via `FUN_8007DE94` | C |
| 9 | Subsistema `+0x428` | `FUN_8014BE08` | `FUN_8014BBB0` (`FUN_8014C23C`) | C |
| 10 | Efeito `+0x59B` | `FUN_800D7768` | `FUN_80157F30` | C |
| 11 | Contador `DAT_8049E470[idx]` | construtor `++` | teardown `--` | C |
| 12 | Contador `DAT_8049E2E0[idx]` | construtor `++` | **nenhuma** | C (vazamento) |
| 13 | Nó da lista `+0x15C` | `FUN_8007B03C` | `FUN_8007AFF0` | C |

O ledger serve para detectar falhas; **não substitui savestate** como rollback
integral.

---

## 8. Tabela de ações global: por que não é segura por omissão

- 36 ações, 76 métodos únicos (`AUDITORIA_MESTRE_CONTINUIDADE_RF_COOP.md`;
  `AUDITORIA_RECURSIVA_CALLBACKS_ACOES_P2.md`).
- 0 escritas diretas no objeto de ação ou nos 3 globais **em profundidade 1**.
- 65 `bctrl` na vtable do Player (24 métodos), 2 na vtable da ação, 1 não
  resolvido (`0x8016B994`).
- Profundidade 2: 3 métodos alcançam globais de RNG/contador; 25 acessos não
  resolvidos.
- `+0x154/+0x178 → FUN_800B3CE4 → FUN_800B31DC → FUN_8016D614/D4D0` troca a ação
  corrente do Player no contexto da tabela global. **C** para a cadeia.

**Classificação: H/P.** Não declarar a tabela compartilhável só porque não há
escrita direta no objeto. O contexto `DAT_805711D4+0x128` precisa ser isolado ou
escopado, ou os objetos de ação duplicados por jogador.

---

## 9. Desenho proposto de registro/update/teardown

```
CRIAÇÃO
  idx = 1..0x45 (validar ocupacao em runtime)
  salvar DAT_80571140, DAT_805711C8, DAT_805711CC, manager+0x3314
  p2 = FUN_800EB4F0(caso do idx)          # NAO chamar FUN_80075094
  FUN_8007B03C(&0x8046AD74, p2)
  p2+0x15C = no registrado
  restaurar DAT_80571140 = p1

UPDATE (por frame)
  salvar DAT_80571140 / contexto da tabela de acoes
  DAT_80571140 = p2
  p2->m0C(p2)   # FUN_800B3C44
  p2->m10(p2)   # FUN_800B5F28
  restaurar contexto e DAT_80571140 = p1

TEARDOWN
  FUN_80074C4C(p2) com a correcao de identidade ativa
  verificar E2E0/E470, refcounts e lista
  se qualquer invariante falhar -> savestate
```

**Invariantes após teardown:** `DAT_80571140 == P1`; contagem da lista igual à
inicial; `DAT_8049E470` igual ou maior (nunca negativo); `DAT_8049E2E0`
documentado (vazamento conhecido); recursos L1/L2/L3 nunca menores que o
inicial; P1 jogável e com posição/vtable/ação inalteradas.

---

## 10. Riscos que só o Dolphin decide

1. Valor real do bit 31 de `Player+0x9C` (gate de update).
2. Ocupação real do índice escolhido (`1..0x45`) na tabela de 70 registros e
   nos contadores.
3. Coexistência funcional de dois Players (update, render, câmera).
4. Estado interno dos objetos de ação (H/P).
5. Refcounts L1/L2/L3 antes/depois da criação e do teardown.
6. Inscrição e desenho efetivo do nó do segundo Player.
7. Transição de área com dois Players.
8. Associação Player ↔ ator (V1).

---

## 11. Classificação consolidada

| ID | Afirmação | Classificação |
|---|---|---|
| A1 | `DAT_8049E2E0` e `DAT_8049E470` são u32[100] (0x190 cada) | **C** |
| A2 | Índices `100..153` da fábrica saem dos arrays | **C** |
| A3 | Faixa válida de índice para P2: `1..99` com entrada de switch não nula (`1..0x45` só se a associação de input for provada) | **C** (limites); índice exato **P** |
| A4 | `FUN_800AFB38` só escreve globais nos contadores | **C** |
| A5 | `FUN_800AF074` inicializa a instância | **C** |
| A6 | `FUN_8014BE08` usa heap/tabela de callbacks global | **C** |
| A7 | `FUN_800B3C44`/`FUN_800B5F28` operam no argumento | **C** |
| A8 | `m0C/m10` alcançam a tabela de ações global | **C** (cadeia); profundidade **P** |
| A9 | `FUN_800B29B0` zera `DAT_80571140` sem identidade | **C** |
| A10 | `FUN_800C4F2C` lê o global durante o teardown | **C** |
| A11 | `DAT_8049E2E0` não é decrementado | **C** |
| A12 | Tabela de ações é segura para dois Players | **H/P** (não provado) |
| A13 | Duas instâncias coexistem funcionalmente | **P** |
| A14 | Registrar manualmente (`FUN_8007B03C` + `+0x15C`) é suficiente | **FE** (mecânica) / **P** (efeitos) |
| A15 | Teardown corrigido por identidade preserva P1 | **FE** (a especificação); runtime **P** |
| A16 | Índice 1 pode substituir diretamente o Player | **R** (slot `+0x1F4` devolve tabela de ponteiros, não o nome `"MS00_0_F"`); comportamento final **P** |

**Veredito:** criação e registro têm base estática; update e teardown seguro
continuam **PENDENTES**. **POC não aprovada.**

---

## 12. Fase 8/9 (14/12/2026) — rollback compensatório

- A **fase 8** (HEAD `60306be8`) implementou o **rollback compensatório** em
  `spawn_mailbox_slot5.py`: se uma gravação falha, as duas regiões originais são
  restauradas a partir do mesmo snapshot.
- A **fase 9** (esta rodada) endureceu o mecanismo: retentativa por região,
  arquivo `*_recuperacao.json` com endereço, região, bytes, erro e backup
  relacionado; se o arquivo não puder ser gravado, os bytes originais vão na
  mensagem de erro; validação estrita do backup antes de restaurar.
- **Testes locais:** `112 passed` na suíte offline (55 de
  `test_spawn_mailbox_slot5.py`). O projeto **não tem CI configurado**; nenhum
  workflow confirma esses números.
- **Não houve execução no Dolphin.** **V1, V2 e V3 continuam PENDENTES.**
- **A fábrica ainda não demonstrou alternativa segura para P2** (§2.5–2.6).
- **POC continua NÃO APROVADA.**
- HEADs preservados: `40ff9d22` (fase 6, analisado), `9cef2003` (registro da fase
  6), `bdc18423` (fase 7), `60306be8` (fase 8), `eb48680c` (fase 9),
  `39e22b9c` (fase 10), `5e35a0eb` (fase 11, atual). A análise
  deste documento foi feita sobre `40ff9d22`; ela não foi refeita no HEAD atual.

---

## 13. Fase 10 (14/12/2026) — canonicalidade e rollback localizado

- A validação do backup passou a exigir a **forma canônica exata** (endereço
  `0x` + 8 hex maiúsculos, stride `0x38`, hex minúsculo) e valida estrutura,
  tipos, tamanhos e SHA-256.
- O rollback passou a ser **localizado** (campo de classe do slot + mailbox),
  com detecção de conflito: não sobrescreve alteração externa; registra bytes
  originais/atuais/esperados em `*_recuperacao.json`.
- É **rollback compensatório**, não transação atômica.
- Testes offline locais: `138 passed` (o projeto **não tem CI**).
- Nenhuma execução no Dolphin nesta rodada; V1/V2/V3 continuam **PENDENTES**.
- **POC continua NÃO APROVADA.**
- Relatório completo: `FASE_10_AUDITORIA_COMPLETA.md`.
