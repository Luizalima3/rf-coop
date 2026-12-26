# INVESTIGAÇÃO — FUN_80074EB8, ITERAÇÃO DE ATORES E DISPATCHER POR FRAME

**Data:** 12/12/2026 · **Tipo:** Estática (decompilação) · **Somente leitura**

---

## 1. Resumo executivo

`FUN_80074EB8` é uma rotina de **processamento de atores marcados**: percorre a lista de
atores (`0x8046B7E4`) e uma segunda lista (`0x8046AD74`) e, para cada ator com o bit 31 do
word `+0x9C` setado, chama os métodos virtuais `+0x54`, `+0x0C` e `+0x10`. Ela **não remove**
nós da lista e **não** chama o método `+0x98`. Seu caller imediato é `FUN_80074FD4`, que
executa os mesmos três métodos sobre `pool[0]` antes. O dispatcher por frame do `+0x98`
continua **NÃO LOCALIZADO**.

## 2. Estado anterior da investigação

- `FUN_80074EB8` já havia sido citada como "pista parcial" na auditoria do caminho nativo
  (`AUDITORIA_CAMINHO_NATIVO_CRIACAO_ATORES.md` §4), mas **não analisada por completo**.
- Lista de atores, `FUN_800731EC`, `FUN_800A4260`, `FUN_800A4490` e modos de liberação já
  estavam documentados (`CONHECIMENTO_TECNICO_CONSOLIDADO.md` §§3-8).

## 3. Análise completa de FUN_80074EB8

- **Endereço:** `0x80074EB8`, tamanho `284` B (`0x11C`, `index.tsv:1210`); fim em
  `0x80074FD4`.
- **Arquivo/linhas:** `decomp_002.c:12494-12528`.
- **Assinatura:** `void FUN_80074eb8(void)` — sem parâmetros, sem retorno.
- **Estrutura percorrida:** duas listas ligadas:
  1. `DAT_8046B7E4` (lista global de atores);
  2. `DAT_8046AD74` (segunda lista, ainda não identificada).
- **Laço:** para cada nó: `ator = no[2]` (campo `+0x8`); `no = no[0]` (next).
- **Condição:** `ator[0x27] < 0` → word em `+0x9C` com bit 31 (`0x80000000`) setado.
  O significado funcional do bit 31 **não foi comprovado** (o finalize seta bits 27 e 29;
  bit 31 vem de outra rotina não identificada).
- **Ações quando a condição é verdadeira (nesta ordem):**
  1. `vtable+0x54(FLOAT_8057272c, ator, ator[0x40], 1, 1)` — chamada com argumentos float;
  2. `vtable+0x0C(ator)`;
  3. `vtable+0x10(ator)`.
- **Efeitos colaterais:** apenas os métodos virtuais; a função **não** altera a lista
  (nenhuma chamada a `FUN_8007AFF0`/`FUN_8007AFCC` no corpo) e **não** devolve valor.
- **Ponteiros nulos:** o laço termina quando `no == 0`; não trata `ator == 0`
  (leria `0+0x9C`).
- **Classificação da função:** rotina de gerenciamento/limpeza de atores marcados
  (**PROVÁVEL**); **não é** o dispatcher geral de update (**CONFIRMADO** pela ausência de `+0x98`).

## 4. Chamadores

| Chamador | Chamada | Contexto | Classificação |
|---|---|---|---|
| `FUN_80074FD4` | `decomp_002.c:12551` | executa os mesmos 3 métodos sobre `pool[0]` com toggle do bit 30 de `+0x9C`, depois chama `FUN_80074EB8` | CONFIRMADO |
| Função de setup de cena/ambiente (nome não resolvido nesta rodada) | `decomp_002.c:12964` | final de uma rotina que mexe em `DAT_80571188/118C`, `FUN_800771d8`, `FUN_80097798`, `FUN_801cadb0` | CONFIRMADO (chamada); contexto PROVÁVEL |

Nenhum chamador indireto foi verificado. Frequência por frame: **NÃO COMPROVADA** (os dois
chamadores parecem de transição/setup, não de loop).

## 5. Condições de execução

Executa quando é chamada; internamente só age sobre atores com `+0x9C & 0x80000000 != 0`.

## 6. Métodos virtuais +0x54, +0x0C, +0x10

| Offset | Vtable | Função | Comportamento comprovado | Classificação |
|---|---|---|---|---|
| `+0x54` | `0x80363E80` (Raguna) | `FUN_8013DF88` | chamada com `(float, ator, ator[0x40], 1, 1)` | chamada CONFIRMADA; semântica NÃO COMPROVADA (HIPÓTESE: ocultar/efeito de saída) |
| `+0x0C` | `0x80363E80` | `FUN_8013DD20` | chamada com o ator | NÃO COMPROVADO |
| `+0x10` | `0x80363E80` | `FUN_800938DC` | chamada com o ator | NÃO COMPROVADO |
| `+0x54` | `0x803500D0` (slot 0) | `FUN_80062998`* | não analisada | NÃO COMPROVADO |
| `+0x0C` | `0x803500D0` | `FUN_80067984` | não analisada | NÃO COMPROVADO |
| `+0x10` | `0x803500D0` | `FUN_80067CF0` | não analisada | NÃO COMPROVADO |
| `+0x0C/+0x10` | `0x803542AC` (família AFB38) | `FUN_800B3C44` / `FUN_800B5F28` | não analisadas | NÃO COMPROVADO |

\* valor lido no dump da vtable nesta sessão; conferir com o relatório A7 antes de citar como exato.

Não generalizei o comportamento de uma implementação para todas as classes.

## 7. Relação com +0x98

**Nenhuma.** `FUN_80074EB8` não carrega nem chama `+0x98`. O resultado negativo anterior é
preservado: varredura de 12/12 por `lwz rX,0x98(rY)` → `bctrl` no `.text` do DOL: 0 ocorrências.
Busca ampliada (outros registradores/offset calculado/wrappers): **não concluída nesta rodada**
(contexto de sessão esgotado) → dispatcher continua **NÃO LOCALIZADO**.

## 8. Relação com desenho e atualização

- Iteração da lista: CONFIRMADO que `FUN_80074EB8` itera a lista de atores.
- Atualização lógica por frame: NÃO COMPROVADO para esta função.
- Atualização de animação: NÃO COMPROVADO.
- Desenho: NÃO COMPROVADO (não foi encontrada ligação com `FUN_800318A8 → GX`).
- Limpeza: PROVÁVEL (chama métodos de saída sobre atores marcados).

## 9. Relação com criação e destruição

- Opera sobre os mesmos objetos registrados por `FUN_8007B03C` na lista `0x8046B7E4`
  (**CONFIRMADO** estruturalmente: a mesma lista).
- Não chama `FUN_80073390`, `FUN_800A4490` nem as funções de remoção de nó
  (**CONFIRMADO** por ausência no corpo).
- O que acontece com a iteração quando um ator é removido/reconstruído durante os métodos
  chamados: **NÃO COMPROVADO** (os métodos não foram analisados a fundo).

## 10. Relação com a lista de atores

Usa a lista `0x8046B7E4` como fonte (CONFIRMADO) e uma segunda lista `0x8046AD74`
(não identificada; INACESSÍVEL nesta rodada).

## 11. Evidências relativas a slots e controles

Nenhuma nova. A pendência ator-slot-controle (`0x805711C0`, `+0x3314`, `ctrl[0/1]`)
**continua aberta**.

## 12. Resultados negativos

- `FUN_80074EB8` **não** é o dispatcher de update (não chama `+0x98`).
- **Não remove** atores da lista.
- Padrão `lwz +0x98 → bctrl` continua com 0 ocorrências no DOL.
- Nenhuma associação nova entre lista de atores e cadeia de desenho.

## 13. Conclusões classificadas

| Conclusão | Classificação |
|---|---|
| `FUN_80074EB8` percorre `0x8046B7E4` e `0x8046AD74` processando atores com bit 31 em `+0x9C` | CONFIRMADO |
| Chama os métodos `+0x54/+0x0C/+0x10` nessa ordem | CONFIRMADO |
| Chamado por `FUN_80074FD4` e pela rotina de setup em `decomp_002.c:12964` | CONFIRMADO |
| É o dispatcher por frame | CONTRADITO |
| É rotina de limpeza/gerenciamento de atores marcados | PROVÁVEL |
| Os métodos `+0x54/+0x0C/+0x10` fazem atualização/desenho/limpeza | NÃO COMPROVADO |
| Bit 31 de `+0x9C` significa "pendente de remoção" | NÃO COMPROVADO |

## 14. Pendências

1. Dispatcher por frame do `+0x98` (busca ampliada pendente).
2. Semântica dos métodos `+0x54/+0x0C/+0x10` e do bit 31 de `+0x9C`.
3. Identidade da segunda lista `0x8046AD74`.
4. Associação ator-slot-controle.
5. Entrada do ator na cadeia de desenho.

## 15. Próxima investigação recomendada

Analisar `FUN_80074FD4` e identificá-la (é chamada em contexto de cena), depois buscar quem seta o
bit 31 de `+0x9C` (grep por `0x80000000` com `+0x9C` no decomp) — isso revela o gatilho real
da rotina de limpeza e possivelmente o caminho de remoção seguro.

---

# ADENDO 12/12/2026 — Lista 0x8046AD74

- **Estrutura:** header no mesmo formato da lista de atores (`0x2C` B), gerenciado pelas mesmas
  funções: `FUN_8007AE84` (init/teardown), `FUN_8007B03C` (inserção), `FUN_8007AFF0` (remoção),
  `FUN_8007B0F4` (busca).
- **Registradores (inserções) localizados:** `decomp_008.c:918`, `:945`, `:11801`;
  `decomp_012.c:11723`; `decomp_003.c:11364`; `decomp_011.c:6253`; `decomp_016.c:3610`;
  `decomp_002.c:12656`. **As classes dos objetos inseridos não foram determinadas nesta rodada.**
- **Listas irmãs:** `0x8046AD24` e `0x8046AD4C` (inserção em `decomp_002.c:12231`; busca/remoção
  em `:9534` e `:9610-9614`).
- **Registro de destruição:** em `decomp_002.c:14460-14465` as três listas são registradas via
  `FUN_802551b8(lista, callback, contexto)` com `FUN_800782a4`/`FUN_80078300`. Esses callbacks
  são **destrutores de lista** (`FUN_8007ae30(lista,0)` + liberação), **NÃO** dispatchers por
  frame (CONFIRMADO pela leitura de `decomp_002.c:14550-14572`).
- **Consequência:** a lista secundária é outro gerenciador de entidades do mesmo padrão de
  lista, com ciclo de vida próprio (registro/insert/remove/destruição); ela não revelou o
  dispatcher do `+0x98` (pendência mantida).

---

# ADENDO 12/12/2026 — Item 2 (PARCIAL): métodos virtuais

> **Estado:** PARCIAL. `FUN_8013DF88` analisada em parte; `FUN_8013DD20` e `FUN_800938DC`
> localizadas mas NÃO analisadas. Item NÃO concluído.

## FUN_8013DF88 (`decomp_010.c:2093+`, `+0x54` da vtable Raguna)

- Assinatura `void FUN_8013df88(param_1, param_2, param_3, param_4)`; usa `FUN_80255a08()`
  (helper EABI de salvar registradores) → `piVar1 = r4` (objeto), `uVar5 = r3`.
- `uVar6 = piVar1[0x97]` (offset `+0x25C`; já documentado como `def[class]+4`/subclasse).
- Se `DAT_8049912a == uVar6 && DAT_8049912e != 0x21`:
  - `FUN_800ed518(...)`; se o byte baixo == `0xD`:
    - `piVar3 = FUN_800A4340(DAT_8049912e, 0)` → **spawna um ator**;
    - `piVar3[0x27] |= 0x24000000` → seta **bits 26 e 29** de `+0x9C`;
    - chama `+0x54(float, piVar3, 0, 1, 0)`;
    - `piVar3[0x2c8] = piVar1` (vincula ao objeto);
    - `FUN_800f33f8(...)`.
  - senão: se o objeto de `FUN_800a4500(DAT_8049912e)` tem `+0xB20 == piVar1`:
    limpa `0x24000000` e zera `+0xB20`.
- Se `piVar1[0x97] == 0xB`: trata o slot `0xB` (vassoura), podendo chamar `+0x54` no ator `0x18`.

**Conclusão parcial (CONFIRMADO pelo código lido):**
- `FUN_8013DF88` **não é destruidor**: ela spawna, vincula (`+0x2C8`, `+0xB20`) e alterna
  flags de `+0x9C`.
- Ela manipula os **bits 26 e 29** (`0x24000000`), **não** os bits 30/31.
- Papel preciso (troca de personagem acompanhante? transformação?) permanece NÃO COMPROVADO.

## FUN_8013DD20 (`decomp_010.c:2006`) e FUN_800938DC (`decomp_003.c:9215`)

- **NÃO ANALISADAS nesta rodada** (limite de contexto da sessão). Nenhuma conclusão é emitida.
- Referências de endereço preservadas para a próxima sessão: `+0x0C = FUN_8013DD20`,
  `+0x10 = FUN_800938DC` na vtable `0x80363E80`.

---

# ADENDO 2 (continuação) — FUN_8013DD20 e FUN_800938DC

## FUN_8013DD20 (`+0x0C`; `decomp_010.c:2008-2089`) — CONFIRMADO (código)

- Só age se `param_1[0x2C8] != 0` — o vínculo criado por `FUN_8013DF88`.
- Máquina de estados em `[0x2CB]`:
  - estado 1: decrementa timer `[0x2CC]` por `FLOAT_8057441C`; se cruzou o limiar
    `FLOAT_80574418`, mundo não está no modo 2 e `FUN_8014d9a4(0x36) != 0`:
    estado=2; `FUN_8010a6f4` → `[0x2C9]`; se `-1`, `FUN_8013e23c` (cleanup);
    senão timer = `FLOAT_80574420 * (FLOAT_80574428*rand + FLOAT_80574424)` e
    cria efeito `FUN_800d7768(0x33, …)` → `[0x2CA]`.
  - estado 2: `FUN_8012113c`; se 0 → cleanup; senão atualiza o efeito
    (`FUN_80120914`, `FUN_8015811c([0x2CA], …)`).
- Termina sempre com `FUN_80093790(param_1)`.
- Campos lidos: `+0x2C8`, `+0x2CB`, `+0x2C9`, `+0x2CA`, `+0x2CC`, `+0x2D`.
  Escritos: `+0x2C9`, `+0x2CA`, `+0x2CB`, `+0x2CC`.
- **Não** referencia `+0x9C` nem funções de lista (nenhuma chamada a
  `FUN_8007AFF0/AE84/B03C/B0F4`).
- Interpretação: **update do objeto acoplado/efeito** (estado, timer, criação/atualização de efeito).
  O propósito de alto nível permanece NÃO COMPROVADO.

## FUN_800938DC (`+0x10`; `decomp_003.c:9217-9234`) — CONFIRMADO (código)

- Se `*(param_1 + 0x254) != 3`:
  - `FUN_800F35D4(param_1)`;
  - laço **12 vezes** sobre `param_1 + 0x26C` (stride `0xAC`) chamando
    `(*(*piVar2 + 0x10))(piVar2)` em cada componente embutido.
- **Não é destruidor**: não libera recursos, não altera listas, não mexe em `+0x9C`.
- Interpretação: **atualização dos 12 componentes embutidos** do ator.

## Sequência completa de FUN_80074EB8

`+0x54` (FUN_8013DF88: gerencia/vincula o ator acompanhante, pode spawnar via
`FUN_800A4340`, alterna bits 26/29) → `+0x0C` (FUN_8013DD20: update da máquina de
estados/efeito do objeto acoplado em `+0x2C8`) → `+0x10` (FUN_800938DC: update dos 12
componentes).

**Conclusão:** a sequência é de **ATUALIZAÇÃO** (PROVÁVEL), não de limpeza/destruição
(CONTRADITO que sejam destruidores puros). O primeiro método pode criar/gerenciar o ator que
os seguintes atualizam (o vínculo `+0x2C8` é lido pelo segundo) — encadeamento CONFIRMADO
por campo; a identidade exata do objeto criado é NÃO COMPROVADA.

## Argumento float

`FUN_80074EB8` fornece a constante `FLOAT_8057272c` (rodata); `FUN_8013DF88` a repassa às
chamadas `+0x54` internas (`FLOAT_8057442c` / `uVar8`). Seu significado
(tempo/escala/velocidade) é **NÃO COMPROVADO**.

## Comparação NPC (`0x803500D0`)

`+0x54=FUN_80062998`, `+0x0C=FUN_80067984`, `+0x10=FUN_80067CF0` — **NÃO analisadas**
nesta rodada (limite de sessão). PENDENTE.
