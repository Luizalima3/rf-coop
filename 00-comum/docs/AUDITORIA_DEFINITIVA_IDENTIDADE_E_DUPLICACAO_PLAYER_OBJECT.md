# AUDITORIA DEFINITIVA — IDENTIDADE DO JOGADOR, DUPLICAÇÃO DO PLAYER OBJECT E CICLO DE VIDA DO P2

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone sobre `main.dol`/`text1.bin`/seções de dados). Nenhuma execução,
> RAM, hook, spawn, Dolphin, savestate ou experimento dinâmico.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

**Pergunta:** é possível registrar, atualizar, renderizar e destruir um segundo
Player Object sem sobrescrever ou danificar o primeiro?

**Resposta curta: PARCIALMENTE (FE com lacunas P).**

| Subsistema | P1 e P2 coexistem? | Base |
|---|---|---|
| Alocação | **CONFIRMADO** | a fábrica aloca instâncias de heap (`0x16A8` B) |
| Construtor | **FORTE EVIDÊNCIA** | não há singleton interno; contadores globais são indexados por `+0x54` |
| Registro | **CONFIRMADO** | lista genérica `0x8046AD74` (cabeça/cauda/contador), sem checagem de unicidade |
| Update | **PENDENTE** | gate `+0x9C` bit 31 do Player não comprovado |
| Movimento | **FORTE EVIDÊNCIA** | estado por instância (`+0xCF4..`, `+0xD30..`); input global exige escopo |
| Física | **FORTE EVIDÊNCIA** | `FUN_800B4428` opera em `param_1`; colisão de mapa compartilhada |
| Animação | **FORTE EVIDÊNCIA** | handles L1/L3 alocados por instância |
| Renderização | **FORTE EVIDÊNCIA** | handle de modelo por instância (`+0x1668`), matriz por instância |
| Ações | **PENDENTE** | tabela de objetos de ação estática e global (`DAT_805711D4+0x128`) |
| Recursos | **FORTE EVIDÊNCIA** | refcounts L1/L2/L3 compartilhados; liberação modo 1 é risco |
| Destruição | **REFUTADO/PENDENTE** | o teardown zera `DAT_80571140` **incondicionalmente**; contador `DAT_8049E2E0` não é decrementado |
| Transição de área | **PENDENTE** | reconstrução por slot; sem prova para 2º Player |

**Achados novos desta rodada:**

1. `FUN_80075094` recebe a instância da fábrica e grava `DAT_80571140` sem
   condição de "primeiro jogador"; a lista aceita múltiplos nós (C).
2. O teardown `FUN_80074C4C` remove o nó da lista **antes** de chamar
   `vtable+0x18` (`FUN_800B29B0`), que **zera `DAT_80571140` sem verificar
   identidade** (`decomp_004.c:12219`). Destruir P2 enquanto o global aponta para
   P1 apagaria P1 (risco C).
3. O construtor incrementa `DAT_8049E2E0[idx]` e `DAT_8049E470[idx]`; o teardown
   decrementa **somente** `DAT_8049E470` (`decomp_004.c:12239`) → vazamento de
   contador (C).
4. A tabela de ações é composta de **objetos estáticos globais** apontados por
   `DAT_804BF068..` (`FUN_8016CFE4`, `decomp_012.c:5319-5436`), não de instâncias
   por jogador (C).
5. O gate de update `piVar3[0x27] < 0` (`+0x9C` bit 31) do Player **não tem
   escritor localizado**; ~~o valor pode ser herdado de memória reciclada
   (`FUN_80061FF8` preserva o bit)~~. **[SUPERADO 14/12: `FUN_80061FF8` primeiro
   ZERA os 4 bytes de `+0x9C` (`FUN_8000443C`) e só depois aplica máscaras que
   preservam o bit 31 já zerado; a herança direta do heap não se sustenta.]**
   Atualização pelo sweep é **P**.
6. O corpo visível de Raguna continua **não provado**: `DAT_80571140` tem modelo,
   nó e matriz próprios (FE), mas nenhuma referência estática o liga ao ator
   `0x80363E80` (C para a ausência).

---

## 2. CICLO DE VIDA COMPLETO DO PLAYER OBJECT

```
alocação (FUN_800EB4F0, caso do índice de input)
  → FUN_8014FB80 (vtable 0x80366250 e variantes)
  → +0xC4 = FUN_8007E210: +0x54 = índice; chama +0xC0
  → +0xC0 = FUN_800AFB38:
       L2 (FUN_80058314) / L1 (FUN_80057FD8)
       +0x59A = FUN_8005854C(...)         (handle de modelo)
       +0x48 = FUN_8007DF64 → FUN_800622F8 (visual; L1/L2/L3)
       DAT_8049E2E0[idx]++ ; DAT_8049E470[idx]++
       +0x3C1 = id da instância ; +0x368 = idx
       movimento, colisão, ação, animação
  → FUN_80075094: DAT_80571140 = objeto
                  FUN_8007B03C(&DAT_8046AD74, objeto)
                  objeto[0x57] = nó da lista
  → update por frame (lista 0x8046AD74, se o gate +0x9C permitir)
  → teardown: FUN_80074C4C
       remove nó da lista (FUN_8007AFF0)
       vtable+0x18 = FUN_800B29B0 (zera DAT_80571140; decrementa E470)
       vtable+0x08 = FUN_800E41CC → FUN_800AF8A0 (libera modelo, subobjetos, memória)
```

---

## 3. FÁBRICA E CONSTRUTOR

- `FUN_800EB4F0` (`decomp_006.c:11045+`): fábrica por índice de registro.
  Caso 0: `FUN_8014FB80` (`decomp_011.c:1458-1470`) → vtable `0x80366250`.
  Tamanho `0x16A8` B (casos 0/1), `0x1690` B (casos 2/3) (C).
- `FUN_8007E210` (`decomp_002.c:19152-19161`) grava `+0x54` e despacha `+0xC0` (C).
- `FUN_800AFB38` (`decomp_004.c:9990-10178`) adquire L1/L2, cria o handle de
  modelo, chama o construtor visual e escreve os contadores globais
  indexados por `+0x54` (`:10067-10072`) (C).
- Nenhum singleton dentro da fábrica ou do construtor (C). A instância pode ser
  criada múltiplas vezes com índices distintos (FE); com o mesmo índice há
  colisão de contador (FE).

---

## 4. DESTRUTOR E REMOÇÃO DA LISTA

- **Wrapper de destruição:** `FUN_80074C4C` (`decomp_002.c:12390-12419`):
  - `piVar2 = FUN_8007B09C(&DAT_8046AD9C)` (nó pendente);
  - `FUN_8007AFF0(&DAT_8046AD74, piVar2[0x57])` → **remove da lista antes**;
  - limpa referências em `DAT_8046AD24` (`+0x2C`);
  - `vtable+0x18` = `FUN_800B29B0`;
  - `vtable+0x08(piVar2,1)` = `FUN_800E41CC` → `FUN_800AF8A0`.
- **`FUN_800B29B0`** (`decomp_004.c:12207-12246`):
  - `if (vtable+0x140() != 0)`:
    - `vtable+0x144(param,0)`;
    - `FUN_8006D7CC(pool[0])` se pool[0] != 0;
    - **`DAT_80571140 = 0`** (`:12219`) — incondicional.
  - libera 7 subobjetos `+0x593`;
  - alterna flags `+0x3A2`;
  - `FUN_800B3DC0`;
  - **`DAT_8049E470[idx]--`** (`:12239`);
  - libera animação `+0x59B`.
- `FUN_800E41CC` (`decomp_006.c:6713-6735`) → `FUN_800AF8A0`
  (`decomp_004.c:9891-9930`): libera nó `+0x59A` (`FUN_80058638`), subobjetos
  (`FUN_800CFCE4`, `FUN_800CE518`, `FUN_800DC60C`, `FUN_8014BBB0`,
  `FUN_80153F04`, `FUN_8007DE94`) e devolve a memória.

**Consequências (C):**
- Destruir P2 pode zerar `DAT_80571140` apontando para P1 → **sim**, a limpeza não
  verifica identidade.
- `DAT_8049E2E0[idx]` **não é decrementado** no teardown (vazamento); o grep de
  todo o decomp só encontrou incremento no construtor.
- Recursos L1/L2/L3 são liberados por `FUN_800AF8A0`/callbacks; o modo 1 do
  despawn continua sendo risco de liberação prematura (C histórico).
- O nó da lista é removido antes do destrutor (C), evitando dangling node, mas o
  objeto continua atualizável se outro caminho o referenciar.

---

## 5. REGISTRO EM LISTAS

- Header `0x8046AD74`: `[head +0x00, tail +0x04, count +0x08, free +0x0C]`
  (`FUN_8007AEDC`: count++ em `decomp_002.c:16450`; `FUN_8007AFCC`: count-- em
  `:16467`; `FUN_8007B03C`: append em `:16500-16517`) (C).
- Inserção não verifica duplicidade nem tipo: aceita dois nós do mesmo tipo (C).
- Não há limite de quantidade além da memória do pool de nós (C).
- O nó é guardado no objeto em `+0x15C` (`objeto[0x57] = DAT_8046AD78`,
  `decomp_002.c:12657`) (C).
- `0x8046AD74` é uma lista multiuso: vários subsistemas registram objetos nela
  (grep com 40+ referências) (C).

---

## 6. UPDATE POR FRAME

- Varredor: `FUN_80074EB8` (`decomp_002.c:12494-12528`):
  - lista `0x8046B7E4` (atores) → para cada nó com `objeto[0x27] < 0` (bit 31 de
    `+0x9C`): `+0x54`, `+0x0C`, `+0x10`;
  - lista `0x8046AD74` (inclui o Player) → mesma validação e métodos.
- **Gate do Player:** `+0x9C` bit 31. Escritores localizados no Player:
  - `FUN_80061FF8`: `+0x9C = (+0x9C & ~0x20000000) | 0x10000000` (preserva bit 31);
  - `FUN_800AFB38`: `+0x9C = (+0x9C & ~0x10000000) | 0x08000000` (preserva bit 31);
  - **nenhum escritor de `0x80000000` em `+0x9C`** foi encontrado em decomp ou
    assembly (C para a varredura; P para caminhos indiretos).
  - O bit pode ser herdado da memória reciclada do heap (H).
    **[SUPERADO 14/12: a cadeia de construtores zera `+0x9C`; a origem do bit 31
    continua P por caminhos indiretos, não por herança direta do heap.]**
- Se o gate estiver setado, o segundo Player seria atualizado automaticamente após
  o registro, pois o laço é genérico (FE). Se não estiver, o Player não é
  atualizado por essa varredura (P).
- Reentrância: o laço chama métodos virtuais que podem alterar as listas; não há
  proteção visível (P).

Sequência (marcando o que está provado):

```
frame (FUN_80074FD4)
  → pool[0] +0x54/+0x0C/+0x10            (C)
  → lista 0x8046B7E4                    (C)
      nó → objeto → gate +0x9C          (C gate; P valor do Player)
      → +0x54/+0x0C/+0x10
  → lista 0x8046AD74                    (C)
      nó → objeto → gate +0x9C          (P para o Player)
      → +0x54/+0x0C/+0x10
        +0x0C → FUN_800B3C44 → FUN_8007E314 → vtable+0x170 (movimento) (C)
        +0x10 → FUN_800B5F28 → matriz/nó                               (C)
```

---

## 7. RENDERIZAÇÃO

- `+0x59A` (`+0x1668`) é um **handle de modelo** criado por `FUN_8005854C`
  (`decomp_001.c:13007-13036`), que aloca um objeto por chamada e o preenche a
  partir do id L1 (C).
- `FUN_800315C0(handle, matriz)` aplica a matriz ao modelo
  (`FUN_800B5F28:15069`) (C).
- A travessia de desenho é a mesma usada pelos atores (família `FUN_800318A8` /
  `FUN_800317E0`, documentada em `MAPA_ATUALIZACAO_RENDERIZACAO.md`) (C para o
  pipeline compartilhado; inscrição do handle do Player na árvore é P).
- Duas instâncias podem ter handles distintos (C: alocação por chamada; a
  origem L1 é compartilhada por refcount).
- Renderer aceita dois nós do mesmo tipo: FE (nada na varredura de acessos ao
  Player mostrou dependência do desenho ao singleton; `FUN_800B5F28` usa o handle
  de `param_1`).
- Câmera: alvo único; só um acoplamento estático fraco com `pool[0]` (Y) foi
  encontrado (C).
- **Nó criado ≠ registrado ≠ atualizado ≠ desenhado:** só criação (C), atualização
  de matriz (C) e pipeline compartilhado (FE) estão provados; inscrição e
  desenho efetivo do nó do Player: P.
- O corpo visível de Raguna **não pode ser identificado por essa cadeia** sem
  runtime (P).

---

## 8. MATRIZ COMPLETA DOS 34 ACESSOS A `DAT_80571140`

`rd`/`wr` = offsets; `arg` = passa o ponteiro como argumento; `vc0` = chamada
virtual por `lwz r12,0(objeto)`.

| Endereço | Função | Refs | rd | wr | arg | vc0 | Escopo |
|---|---|---|---|---|---|---|---|
| `8005A4F0` | `FUN_8005A4F0` | 2 | 0, 0x9C | — | — | 1 | COMPARTILHÁVEL (leitura) |
| `8005A814` | `FUN_8005A814` | 2 | 0, 0x9C | — | — | 1 | COMPARTILHÁVEL |
| `8005CC54` | `FUN_8005CC54` | 36 | — | 4,8,C,84,88,8C | — | 0 | **EXIGE ESCOPO** (setter) |
| `80073D0C` | `FUN_80073D0C` | 1 | 0 | — | — | 1 | COMPARTILHÁVEL (cena) |
| `80097234` | `FUN_80097234` | 1 | 0x38 | — | — | 0 | COMPARTILHÁVEL (setup) |
| `800AE1E4` | `FUN_800AE1E4` | 6 | 0,0x60,0x9C | — | r3 | 3 | **EXIGE ESCOPO** (modo de campo) |
| `800B8524` | `FUN_800B8524` | 1 | 0x1BC | — | — | 0 | ESCOPO |
| `800BB0CC` | `FUN_800BB0CC` | 3 | 0 | — | — | 3 | ESCOPO |
| `800BB2B4` | `FUN_800BB2B4` | 2 | 0x1BC | — | — | 0 | ESCOPO |
| `800C0A3C` | `FUN_800C0A3C` | 3 | — | 90,94,98 | — | 0 | **EXIGE ESCOPO** |
| `800C4F2C` | `FUN_800C4F2C` | 10 | 0,4,8,0xB0 | 90,94,98 | r3 | 3 | **EXIGE ESCOPO** |
| `800C5518` | `FUN_800C5518` | 8 | 0,4,8 | — | r3,r4 | 6 | MONTARIA (ride-only) |
| `800C57A4` | `FUN_800C57A4` | 1 | 0 | — | r3 | 1 | ESCOPO |
| `800D1F6C` | `FUN_800D1F6C` | 4 | 0,4,0x9C | — | r4 | 2 | ESCOPO |
| `801173D4` | `FUN_801173D4` | 26 | 0,0x70,0x16C | 4,8,C,84,88,8C,90,94 | r3 | 2 | **EXIGE ESCOPO** (script) |
| `80175468` | `FUN_80175468` | 11 | 0,4,8,0xB0,0x170 | 0x16C,0x170 | — | 3 | ESCOPO |
| `80175A0C` | `FUN_80175A0C` | 8 | 0,4,8,0x124 | 0x124 | — | 4 | ESCOPO |
| `801B37C0` | `FUN_801B37C0` | 8 | 0 | 4,8,C,4C,84,88,8C | — | 1 | ESCOPO (evento) |
| `801CA480` | `FUN_801CA480` | 2 | 0 | 0x4C | — | 1 | ESCOPO (UI/evento) |
| `801D7CE4` | `FUN_801D7CE4` | 3 | — | 90,94,98 | — | 0 | ESCOPO (UI/evento) |
| `801E7008` | `FUN_801E7008` | 1 | 0 | — | — | 1 | ESCOPO |
| `801E7CB8` | `FUN_801E7CB8` | 12 | 0,4,8,0x9C | 4,8,C,84,88,8C | — | 3 | **EXIGE ESCOPO** |
| `801E7E04` | `FUN_801E7E04` | 1 | 0 | — | — | 1 | ESCOPO |
| `80208164` | `FUN_80208164` | 1 | 0 | — | — | 1 | UI leitura |
| `80208298` | `FUN_80208298` | 1 | 0 | — | — | 1 | UI leitura |
| `802083D0` | `FUN_802083D0` | 1 | 0 | — | — | 1 | UI leitura |
| `80208508` | `FUN_80208508` | 1 | 0 | — | — | 1 | UI leitura |
| `80208634` | `FUN_80208634` | 1 | 0 | — | — | 1 | UI leitura |
| `8020876C` | `FUN_8020876C` | 1 | 0 | — | — | 1 | UI leitura |
| `802088A4` | `FUN_802088A4` | 1 | 0 | — | — | 1 | UI leitura |
| `802089DC` | `FUN_802089DC` | 1 | 0 | — | — | 1 | UI leitura |
| `80208B14` | `FUN_80208B14` | 1 | 0 | — | — | 1 | UI leitura |
| `80208C4C` | `FUN_80208C4C` | 1 | 0 | — | — | 1 | UI leitura |
| `80208D84` | `FUN_80208D84` | 1 | 0 | — | — | 1 | UI leitura |

**Síntese:** 1 setter dominante (36), 5 funções com escritas diretas, ~10 que
exigem escopo por serem input/player/script; 14 de UI somente-leitura; 1 de
montaria. A alternância cobre os acessos diretos, **desde que** o escopo seja o
nó exato do P2 e nenhum callback/UI/script rode dentro dele (H incompleta).

---

## 9. ANÁLISE DE `FUN_800B00C0`

`FUN_800B00C0(magnitude, player, stick)` (`decomp_004.c:10225-10277`):

| Item | Resultado | Evidência |
|---|---|---|
| Campos obrigatórios | `player+0xDA4` (ação corrente, `[0x369]`), vtable `+0x138`, `+0x19C` | C |
| `player[0x369]` | ponteiro para o objeto de ação corrente; `+4` = estado (0 = idle) | C |
| Escritas | `+0xD30/+0xD34/+0xD38` (intenção), `+0xD50` (limite) | C |
| Estado oculto | nenhum global próprio | C |
| Pode operar em 2ª instância? | **FE**, se `+0xDA4`, vtable e tabela de ações válidos | FE |
| Chamador | `FUN_800C0B1C` (`decomp_004.c:21959`), com `DAT_80571140` | C |

**Tabela de ações:** `DAT_805711D4` aponta para `DAT_804BF068`, um bloco estático
de ponteiros para objetos de ação em `0x8036DBxx..0x8036E1xx`
(`FUN_8016CFE4`, `decomp_012.c:5319-5436`) (C). O Player guarda o objeto corrente
em `+0xDA4` e contadores por instância em `+0xDAC`. `FUN_8016D4D0/D614` trocam a
ação passando o Player como argumento (C). Se os objetos de ação forem
stateless, o compartilhamento é seguro; se guardarem estado próprio, P1 e P2
colidem. **Estado interno dos objetos de ação: PENDENTE** (é o próximo passo).

---

## 10. KPAD E CANAIS

- Laço de 4 canais confirmado em assembly: `li r27,0` (`0x800432C8`),
  `addi r27,r27,1` / `addi r28,r28,0x954` / `cmplwi r27,4` / `blt` (`0x80043974-80`).
- `KPADReadControllerSamples` (`0x802BA63C`) por canal; struct de input do jogador
  em `r28+0x844` (`0x803BFF2C` no canal 0).
- `ProbeControllerType` (`0x80043540`) copia `KPAD+0x60/0x64` → `+0x58/+0x5C`
  (`0x800435A4/AC`).
- `DAT_805711C8` = índice do jogador; único escritor no DOL grava 0
  (`FUN_800A8424`, `0x800A8440`).
- **Não comprovado em runtime:** segundo controle conectado e dados analógicos
  válidos no Dolphin (P).

---

## 11. COMPARAÇÃO DAS CINCO ARQUITETURAS

| Critério | A. Dois Player Objects | B. Player + 2º controlador físico | C. 2º objeto de movimento com cena compartilhada | D. Proxy visual independente | E. Duas instâncias do jogo |
|---|---|---|---|---|---|
| Duplicar | estado físico, ação, modelo, input | estado físico e vínculo | estado de movimento | transformação | processo |
| Compartilhar | mundo, colisão de mapa, câmera (1 alvo) | mundo | mundo | mundo | nada |
| Globais | `DAT_80571140`, `DAT_805711C8`, tabela de ações, bitmap, `+0x3314` | stick/bitmap/manager | bitmap | bitmap | nenhum |
| Colisão | compartilhada | compartilhada | compartilhada | compartilhada | independente |
| Animação | por instância (L3) | por instância | por instância | por instância | independente |
| Câmera | 1 alvo | 1 alvo | 1 alvo | 1 alvo | 2 câmeras |
| Eventos | risco | risco | risco | risco | isolado |
| Transição de área | risco alto | risco alto | risco médio | risco médio | isolado |
| Complexidade | ALTA | ALTA | MÉDIA-ALTA | MÉDIA | MUITO ALTA |
| Evidência favorável | fábrica, lista, handles | canal 1 nativo | mecanismos de anexo | handles por instância | já funciona |
| Evidência contrária | singletons e tabela de ações | sem 2º Player | sem 2º input | sem 2º caminho físico | não compartilha mundo |
| Menor próximo passo | provar update + escopo | POC de canal | POC de canal | POC de canal | descartada |
| Veredicto | **FE com lacunas** | **PARCIAL** | **PARCIAL** | **H** | **NÃO atende** |

**Arquitetura mais bem sustentada: A**, condicionada a (i) o gate de update ser
válido, (ii) escopo de `DAT_80571140` no teardown/update, (iii) objetos de ação
stateless ou tabela própria.

---

## 12. RISCOS E DEPENDÊNCIAS

| Risco | Categoria | Evidência |
|---|---|---|
| `DAT_80571140` global em 34 funções | SINGLETON | C |
| Teardown zera o global sem checar identidade | CORRUPÇÃO | C |
| `DAT_8049E2E0` não decrementado | VAZAMENTO | C |
| Objetos de ação estáticos globais | COMPARTILHAMENTO | C |
| Índice de input global | SINGLETON | C |
| Bitmap global | COMPARTILHAMENTO | C |
| Manager `+0x3314` global | COMPARTILHAMENTO | C |
| Refcount L1/L2/L3 + modo 1 | RECURSOS | C |
| Gate `+0x9C` bit 31 do Player | DESCONHECIDO | P |
| Câmera de alvo único | CÂMERA | C |
| Transição de área por slot | CICLO DE VIDA | C |
| Corpo visível de Raguna | IDENTIDADE | P |

---

## 13. FATOS CONFIRMADOS (C)

1. A fábrica aloca instâncias (`0x16A8` B no caso 0) sem singleton interno.
2. O construtor grava contadores globais indexados por `+0x54`.
3. A lista `0x8046AD74` é genérica (cabeça/cauda/contador) e aceita múltiplos nós do mesmo tipo.
4. `FUN_80075094` é o único escritor de `DAT_80571140` e o registra na lista.
5. O teardown (`FUN_80074C4C`) remove o nó antes de destruir.
6. `FUN_800B29B0` zera `DAT_80571140` incondicionalmente.
7. `DAT_8049E470` é decrementado; `DAT_8049E2E0` não.
8. O destrutor libera modelo, subobjetos e memória da instância.
9. A tabela de ações é estática e global; o Player aponta para um objeto por vez.
10. `FUN_800B4428`/`FUN_800B5F28` operam sobre o objeto recebido por argumento.

## 14. HIPÓTESES (H)

1. `DAT_80571140` é o corpo visível do jogador.
2. Duas instâncias coexistem funcionalmente com índices distintos.
3. O gate `+0x9C` do Player é herdado da memória e fica setado em runtime.
4. Os objetos de ação são stateless e compartilháveis.
5. O canal 1 fornece stick independente no Dolphin.

## 15. HIPÓTESES REFUTADAS (R)

1. A lista aceita apenas o jogador 0.
2. O teardown limpa o global de forma condicional à identidade.
3. Os contadores do construtor são simetricamente decrementados.
4. Os objetos de ação são alocados por instância.
5. `0x8036F2C8` é o controlador normal do jogador.
6. `plyr_*` são modelos de personagem.
7. `pool[0]` é sempre Raguna.

## 16. PENDÊNCIAS (P)

1. Gate `+0x9C` bit 31 do Player (valor e escritores em runtime).
2. Estado interno dos objetos de ação.
3. Coexistência funcional de dois Players.
4. Associação Player ↔ ator / corpo visível.
5. Segundo controle físico no Dolphin.
6. Inscrição e desenho do nó do Player.
7. Transição de área com dois Players.
8. Escopo seguro de `DAT_80571140`.

---

## 17. VEREDITO

| # | Pergunta | Resposta |
|---|---|---|
| A | A fábrica permite duas instâncias? | **SIM (C estrutural; FE funcional)** |
| B | O registro aceita duas instâncias? | **SIM (C)** |
| C | O update processa duas instâncias? | **PENDENTE** (gate `+0x9C`) |
| D | A renderização pode desenhar duas instâncias? | **FORTE EVIDÊNCIA** (handles por instância); desenho efetivo P |
| E | As ações podem ser independentes? | **PENDENTE** (tabela global; estado dos objetos não provado) |
| F | O destrutor remove P2 sem afetar P1? | **NÃO comprovado**; risco C de zerar `DAT_80571140` e vazamento de contador |
| G | A arquitetura A continua a melhor hipótese? | **SIM**, mais bem sustentada, mas não aprovada |
| H | Menor bloqueio para uma POC? | Provar que a segunda instância é **atualizada** e pode ser **destruída sem zerar o global de P1** |

**Falta para runtime:** valor real de `+0x9C` bit 31 do Player, comportamento dos objetos de ação e a identidade do corpo visível.

---

## 18. PRÓXIMO EXPERIMENTO MÍNIMO (DESCRITO, NÃO EXECUTADO)

**Auditoria estática dos objetos de ação da tabela `DAT_804BF068`:**

1. Para um objeto de ação (ex.: `0x8036DB10`), ler a vtable e os métodos
   `+8`, `+0x10`, `+0x18`, `+0x1C`.
2. Verificar se algum método escreve em campos do próprio objeto de ação
   (stateful) ou apenas em campos do Player recebido (stateless).
3. Repetir para as 36 entradas.
4. Critério: se todas forem stateless, P1 e P2 podem compartilhar a tabela
   (desbloqueia E); se alguma for stateful, listar as entradas que precisam ser
   duplicadas por jogador.

Sem Dolphin e sem escrita.
