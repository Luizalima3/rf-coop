# DESENHO DO CICLO DE VIDA DO SEGUNDO PLAYER (P2)

> **REVISÃO POSTERIOR (12/12/2026):** este documento é uma **proposta**, não um
> ciclo de vida fechado. A revisão técnica com o que está provado, o que é
> hipótese e a especificação de rollback está em
> `REVISAO_DESENHO_CICLO_VIDA_P2.md`. **Não converter este desenho em código**
> antes das provas listadas na revisão.

> **Data:** 12/12/2026 · **Natureza:** projeto técnico estático. O pseudocódigo
> abaixo **não é executável** e nenhuma alteração foi aplicada ao jogo.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.
> Base: `DECISAO_ARQUITETURAL_PRE_POC_P2.md`,
> `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`.

---

## 1. OBJETIVO

Definir, com o mínimo de suposições, como:

1. criar uma segunda instância do Player Object;
2. registrá-la sem sobrescrever `DAT_80571140` (P1);
3. atualizá-la de forma independente;
4. alimentá-la com um segundo vetor de input;
5. destruí-la sem apagar ou corromper P1.

Nada aqui está aprovado para execução. Cada ponto marcado **P** exige prova
estática adicional ou medição read-only.

---

## 2. ESTADO DE PARTIDA (C)

- `FUN_80075094` é o único escritor de `DAT_80571140`; ele também registra o
  objeto em `0x8046AD74` e grava `objeto+0x15C = nó`.
- A lista `0x8046AD74` é genérica e aceita múltiplos nós.
- O update tem dois caminhos: direto em `FUN_8005A4F0/A814` (gated por `+0x9C < 0`)
  e pela lista (gated por `+0x9C < 0` **e** `+0x140()==0`, com
  `+0x140 = FUN_8005A80C = return +0x1A8`).
- O teardown (`FUN_80074C4C → FUN_800B29B0`) zera `DAT_80571140` sem verificar
  identidade, após `FUN_8006D7CC` (que pode ler o global) e decrementa apenas
  `DAT_8049E470`.
- O bit 31 de `+0x9C` é preservado pelos construtores e por cópias; **nenhum
  escritor explícito** foi encontrado (origem P).
- 36 ações, 74 métodos; **37 analisados** sem estado próprio, **37 P**.

---

## 3. MODELO DE CONTEXTO PROPOSTO

Estrutura conceitual (não um patch):

```c
typedef struct CoopContext {
    void *p1;                 /* DAT_80571140 do jogador 1 (nunca perdido) */
    void *p2;                 /* segunda instância do Player */
    void *p2_list_node;       /* nó em 0x8046AD74 = p2+0x15C */
    int   p2_input_index;     /* índice KPAD do jogador 2 (1..3) */
    int   saved_player;       /* DAT_80571140 salvo no escopo */
    int   saved_channel;      /* DAT_805711C8 salvo no escopo */
    int   saved_ctrl;         /* manager+0x3314 salvo no escopo */
    bool  in_p2_scope;
} CoopContext;
```

O contexto é do mod (cave/módulo), não do jogo. Ele existe justamente para que
P1 nunca dependa do estado temporário de P2.

---

## 4. CRIAÇÃO E REGISTRO SEM SOBRESCREVER P1

```c
/* 1. criar a instância por índice de registro distinto */
p2 = FUN_800EB4F0(k2, ...);        /* k2 != índice de P1; requer revisão dos contadores */

/* 2. inicializar como FUN_80075094 faria, SEM a linha DAT_80571140 = p2 */
p2->vtable->init_144(p2, 1);
FUN_8007B03C(&DAT_8046AD74, p2);
p2->list_node_15C = DAT_8046AD78;  /* cauda após a inserção, como no original */

/* 3. guardar P1 intacto */
ctx.p1 = DAT_80571140;             /* continua apontando para P1 */
ctx.p2 = p2;
```

**Invariante I1:** `DAT_80571140 == ctx.p1` fora de qualquer escopo de P2.
**Risco:** chamar `FUN_80075094` por inteiro substituiria o global (R como
caminho). O registro manual é H até ser validado em runtime.
**P:** se `+0x144(1)` e a inserção têm efeitos colaterais que exigem a ordem
original com a atribuição do global.

---

## 5. UPDATE INDEPENDENTE

Duas opções, da menos invasiva para a mais:

### Opção 5.1 — Chamar os métodos do P2 sob escopo

```c
saved = DAT_80571140;
DAT_80571140 = p2;
p2->vtable->m0C(p2);   /* FUN_800B3C44: ações + movimento */
p2->vtable->m10(p2);   /* FUN_800B5F28: matriz/nó */
DAT_80571140 = saved;
```

- Cobre o caminho direto e evita a lista.
- **Risco:** qualquer callback dentro de `m0C/m10` que leia o global verá P2
  (reentrância, P). Mitigação: escopo de saída única e auditoria dos callbacks.
- **P:** `+0x9C` bit31 do P2 precisa estar setado para `m0C/m10` fazerem efeito?
  Os métodos em si não checam o bit; a checagem é do despachante. Chamando
  diretamente, o bit pode ser irrelevante para 5.1.

### Opção 5.2 — Deixar a lista atualizar P2

Só funciona se `p2+0x9C` bit 31 estiver setado e `p2+0x1A8 == 0`.
- Exige escrever o bit (se a origem for heap) ou herdá-lo (não confiável).
- A varredura da lista (`FUN_80074EB8`) não usa o global por objeto, mas os
  métodos chamados podem usá-lo (P).
- Recomendada apenas depois de 5.1.

**Reentrância/ordem (P):** o update de P1 e P2 no mesmo frame pode ter dependência
de ordem; a proposta é P1 nativo primeiro e P2 depois, com escopo fechado.

---

## 6. INPUT INDEPENDENTE

```c
saved_idx = DAT_805711C8;
saved_ptr = DAT_805711CC;
DAT_805711C8 = 1;
RefreshPlayerInputPointers();          /* DAT_805711CC = struct do canal 1 */
magnitude = |stick|;
FUN_800B00C0(magnitude, p2, stick);     /* grava p2+0xD30.. e +0xD50 */
DAT_805711C8 = saved_idx;
RefreshPlayerInputPointers();          /* restaura */
```

- `FUN_800B00C0` recebe o vetor e o Player por argumento (C), então é o ponto de
  entrada natural para P2.
- Alternar `DAT_805711C8` é **escrita na RAM** e exige autorização.
- O canal 1 só terá dados válidos se o controle 2 estiver conectado no Dolphin
  (P de runtime).
- Se preferir evitar escrita no índice, é possível setar `DAT_805711CC`
  diretamente para o endereço do canal 1 e chamar `FUN_800C677C`; ambos são
  escritas no ponteiro global (mesma classe de risco).

**Invariante I2:** `DAT_805711C8 == 0` e `DAT_805711CC == struct do canal 0` fora
do escopo.

---

## 7. TEARDOWN SEGURO

```c
/* correção de identidade (proposta, não executada) */
if (DAT_80571140 == self)
    DAT_80571140 = 0;

/* ao destruir P2: escopo para o teardown */
saved = DAT_80571140;
DAT_80571140 = p2;
enfileirar p2 em 0x8046AD9C;   /* mecanismo original */
FUN_80074C4C();               /* remove nó, chama +0x18, +0x08 */
DAT_80571140 = saved;         /* restaura P1 */
```

- Sem a correção de identidade, `FUN_800B29B0` zeraria `DAT_80571140` apontando
  para P1.
- `FUN_8006D7CC(pool[0])` pode chamar `FUN_800C4F2C`, que lê o global: por isso o
  escopo deve apontar para P2 durante o teardown.
- **NÃO adicionar** decremento de `DAT_8049E2E0` sem provar a simetria: hoje o
  construtor incrementa e o teardown não decrementa (vazamento). A correção deve
  ser separada e validada.
- Recursos L1/L2/L3: manter refcount (modo 0); despawn modo 1 não é rollback.

**Invariante I3:** após o teardown, `DAT_80571140 == P1` e P1 permanece jogável.

---

## 8. INVARIANTES E CRITÉRIOS DE FALHA

| # | Invariante | Falha |
|---|---|---|
| I1 | `DAT_80571140 == P1` fora do escopo | P1 perdido |
| I2 | `DAT_805711C8 == 0`, `DAT_805711CC` = canal 0 fora do escopo | input de P1 desviado |
| I3 | posição/yaw/ação/vtable de P1 inalteradas por um update de P2 | corrupção de P1 |
| I4 | refcounts L1/L2/L3 não diminuem indevidamente | liberação prematura |
| I5 | nenhum ponteiro de P2 em listas de P1 após o teardown | dangling pointer |
| I6 | contadores não ficam negativos | corrupção de índice |

**Critérios de interrupção imediata:** P1 muda de posição/ação/vtable; contador
negativo; refcount cai; crash; `DAT_80571140` deixa de ser P1 após o teste.

---

## 9. ROLLBACK

- Sempre por **savestate** (despawn não é rollback seguro - C histórico).
- Backup do bloco de estado do Player, do ponteiro global e dos contadores.
- Log de cada escrita com endereço, valor antigo e novo.
- Nenhuma alteração permanente em documentos do jogo.

---

## 10. O QUE AINDA É PRECISO PROVAR (P)

1. Valor real de `+0x9C` bit 31 em runtime.
2. Se `m0C/m10` chamados diretamente funcionam sem o bit.
3. Se `FUN_800EB4F0` aceita um segundo índice sem efeitos colaterais.
4. Se `+0x144(1)` e a inserção manual bastam para inicializar P2.
5. Se os callbacks dentro de `m0C/m10` usam o global.
6. Estado dos 37 métodos de ação não decompilados.
7. Se P2 aparece no render sem inscrição adicional.
8. Comportamento em transição de área.

---

## 11. ORDEM DE IMPLEMENTAÇÃO RECOMENDADA (NENHUM MARCO EXECUTADO)

| Ordem | Marco | Sucesso | Falha |
|---|---|---|---|
| 1 | Criar/registrar P2 sem trocar o global e destruí-lo | P1 intacto, sem crash | qualquer invariante violada |
| 2 | Atualizar P2 sob escopo (m0C/m10) | P2 muda, P1 não | reentrância/P1 alterado |
| 3 | Input do canal 1 para P2 | P2 responde ao controle 2 | stick compartilhado/índice preso |
| 4 | Visibilidade de P2 | dois corpos | invisível/um corpo |
| 5 | Mundo/NPCs com dois Players | sem corrupção | evento/pool corrompido |
| 6 | Transições de área | P2 reconstruído, P1 estável | P2 perdido/P1 corrompido |

---

## 12. PENDÊNCIA DE EXECUÇÃO

Este desenho é preparatório. A primeira ação que requer autorização é o Marco 1,
com escritas controladas na RAM, backup e rollback por savestate. Nada será
executado antes disso.
