# PLANO DE DESTRAVAMENTO DO MOVIMENTO PARA COOP

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

> **Data:** 12/12/2026 · **Natureza:** auditoria estática e planejamento. Nenhuma
> execução, leitura/escrita de memória, hook, spawn, Dolphin, savestate ou commit.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

O caminho de movimento do **Player Object** (`DAT_80571140`) está reconstruído de
ponta a ponta (C). O ator `0x80363E80` (chamado historicamente de "Raguna") tem
estrutura e ciclo próprios, e **não foi encontrada nenhuma ligação estática entre
ele e o Player Object** fora do sistema de montaria/eventos (C para chamadas
literais; elo indireto P).

Isso muda o problema: antes de duplicar qualquer coisa, é preciso saber **qual
objeto é o corpo visível do jogador**. Há duas leituras possíveis e a evidência
estática favorece a primeira:

1. **FE:** `DAT_80571140` é a entidade do jogador (movimento + colisão + matriz +
   nó + animação + ações), e os atores do pool são personagens separados (NPCs/
   party). Nesse caso, dois jogadores = dois Player Objects com input próprio.
2. **H:** o ator do pool é o corpo visível, e o Player Object é um controlador; o
   elo seria criado em runtime (nó/`+0xE0`) e ainda não foi encontrado.

A decisão sobre qual caminho seguir exige **uma medição read-only** (ou uma nova
referência estática) que ainda não foi feita. Não é possível especificar uma POC
de movimento seguro antes disso.

**Decisão geral: PARCIALMENTE** — arquitetura de ações (ctrl[1]) tem base; a de
movimento não.

---

## 2. CAMINHO COMPLETO DO MOVIMENTO NORMAL (Player Object)

Cadeia confirmada (C):

```
DAT_805711CC+0x58/0x5C  (stick; DAT_805711CC é ponteiro na SDA -0x7474)
  → FUN_800C677C  (deadzone FLOAT_80572F3C; devolve bits de direção)
  → FUN_800C6880  (escala de Z)
  → FUN_800C0B1C  (máquina de estados; chamada por FUN_800C0808)
        ← FUN_80067CF0  (pool[0] vtable+0x10)
  → FUN_800B00C0(DAT_80571140, stick)
        grava +0xD30/+0xD34/+0xD38 (vetor de intenção)
        grava +0xD50 (limite de velocidade)
  → DAT_80571140+0x0C = FUN_800B3C44
        ├─ FUN_800B38AC (ações 0–5 via FUN_800B1048/0D78)
        ├─ FUN_8007E314 → vtable+0x170 = FUN_800B4428
        │     ├─ integra +0xD30.. no acumulador +0xD18..
        │     ├─ limite +0xD50 (corrida via ação 1)
        │     ├─ rampa/inclinação +0xD40
        │     ├─ colisão de solo FUN_800B42E4
        │     ├─ FUN_800B4BE0 (direção/velocidade)
        │     ├─ grava +0xCF4/+0xCF8/+0xCFC (posição integrada)
        │     ├─ grava +0x84/+0x88/+0x8C (posição espelho)
        │     └─ grava yaw +0x14
        └─ vtable+0x1E4
  → DAT_80571140+0x10 = FUN_800B5F28
        matriz a partir de +0x1C..+0x24 (offset), +0x14 (yaw), +0x84..
        grava no nó +0x1668
```

**Isto é o caminho do jogador, não do ator do pool.** O ator `0x80363E80` não
participa dessa cadeia (C para chamadas literais).

---

## 3. IDENTIDADE DE CADA OBJETO ENVOLVIDO

| Objeto | Endereço/global | Vtable/classe | Tamanho | Identidade | Evidência |
|---|---|---|---|---|---|
| Player Object | `DAT_80571140` (SDA `-0x7500`) | `0x80366250` e variantes | `0x16A8` B | Entidade articulada do jogador (movimento, ações, matriz, nó, animação) | C |
| pool[0] | `DAT_804863D8` | `0x803500D0` | `0x164C` B | Ator de cena; front-end da máquina de input do jogador | C |
| Ator humanóide | `pool[1..13]` | `0x80363E80` | ~`0xB34` B | Personagem de classe humanóide; identidade individual pelo `+0x25C`/`+0x260` | C |
| Controlador de montaria | objeto de cena `0x1F41` | `0x8036F2C8` | `0x194` B | Sistema de montaria da cena 7 | C (código) |
| ctrl[0]/ctrl[1] | manager `0x805711C0` | estruturas de `0x400` B | — | Buffers de controle; índice `+0x3314` | C |
| Bitmap de input | `0x8049287E` | 768 B / 0x1800 bits | — | Estado global de bits de input/script | C |

**Não confundir:** Player Object ≠ ator do pool ≠ pool[0] ≠ montaria.

---

## 4. RELAÇÃO ENTRE PLAYER OBJECT E ATOR

| Verificação | Resultado | Evidência |
|---|---|---|
| Player Object é da classe `0x80363E80`? | **NÃO** | a fábrica `FUN_800EB4F0` não chama `FUN_8013DB70` |
| Existe referência estática Player → ator? | **NÃO encontrada** | varredura de `+0xE0`, chamadas de `FUN_800651D4` e ponteiros em dados |
| Existe referência estática ator → Player? | **NÃO encontrada** | idem |
| Existe associação em montaria? | **SIM** | `pool[0]+0xE0 = DAT_80571140` em `FUN_800C5518` |
| Existe associação em eventos? | **SIM** | `FUN_801B37C0`, `FUN_801E7CB8` reposicionam o player |
| O ator é atualizado antes do Player? | **SIM** | `FUN_80074EB8`: lista `0x8046B7E4`, depois `0x8046AD74` |

**Classificação:** PENDENTE. A igualdade de ponteiros em uma amostra isolada não
seria prova; a medição precisa identificar os objetos, a direção e o nó.

---

## 5. FLUXO DE ATUALIZAÇÃO E TRANSFORMAÇÃO

Ordem por frame (`FUN_80074FD4`, `decomp_002.c:12532-12553`):

1. Setup de cena (`FUN_80097234`).
2. `pool[0]` (`+0x54`, `+0x0C`, `+0x10`):
   - `+0x10 = FUN_80067CF0` → `FUN_800C0808` → `FUN_800C0B1C` → stick →
     `DAT_80571140+0xD30..`.
3. Lista `0x8046B7E4` (atores do pool, inclusive humanóides `0x80363E80`):
   `+0x54`, `+0x0C`, `+0x10`.
4. Lista `0x8046AD74` (inclui `DAT_80571140`):
   `+0x54`, `+0x0C` (integra movimento), `+0x10` (matriz/nó).
5. Renderização usa os nós.

**Defasagem:** o ator é atualizado antes do Player no mesmo frame (≥1 frame de
atraso em qualquer dependência visual).

**Transformação mundial do ator** (`FUN_8006454C`, `decomp_002.c:1615-1983`):
se `+0xE0 != 0`, resolve `FUN_80031CF8(*(pai+0x70), +0xE4)`, compõe a matriz do
pai com a local (`+0x10/+0x14/+0x18`, rotação `+0x1C..+0x24`, offsets
`+0xE8..+0xF0`), grava `FUN_800315C0(*(ator+0x70), matriz)` e
`+0x04/+0x08/+0x0C` = translação final. É transformação **visual/mundial
composta**, não integração física.

---

## 6. FUNÇÕES E OFFSETS COMPROVADOS

### 6.1 Player Object (`DAT_80571140`)

| Offset | Campo |
|---|---|
| `+0x04/+0x08/+0x0C` | posição mundial (getter `+0x28`) |
| `+0x10/+0x14/+0x18` | base; `+0x14` = yaw |
| `+0x1C/+0x20/+0x24` | offset rotacionado |
| `+0x84/+0x88/+0x8C` | posição espelho (matriz) |
| `+0xE0/+0xE4` | pai/nó quando anexado |
| `+0xCF4/+0xCF8/+0xCFC` | posição integrada |
| `+0xD18/+0xD1C/+0xD20` | deslocamento acumulado |
| `+0xD30/+0xD34/+0xD38` | vetor de intenção (stick) |
| `+0xD50` | limite de velocidade |
| `+0x1628` | bits de ação |
| `+0x1668` | nó de render |
| `+0x166C` | subobjeto de animação |

### 6.2 Ator (`0x80363E80`)

| Offset | Campo |
|---|---|
| `+0x04/+0x08/+0x0C` | posição mundial composta |
| `+0x10/+0x14/+0x18` | posição local |
| `+0x1C/+0x20/+0x24` | rotação |
| `+0x40..0x6C` | matriz |
| `+0x70` | nó de render |
| `+0x84/+0x88/+0x8C` | posição espelho |
| `+0x9C` | flags (bit 31 = atualizar) |
| `+0xE0/+0xE4` | pai/nó |
| `+0x148` | objeto de ações embutido |
| `+0x25C/+0x260/+0x268/+0x26C` | classe/vivo/raiz/componentes |

### 6.3 Escritores de posição

| Função | Objeto | Offsets | Papel |
|---|---|---|---|
| `FUN_800B00C0` | Player | `+0xD30..`, `+0xD50` | intenção do stick |
| `FUN_800B4428` | Player | `+0xCF4..`, `+0x84..` | integração/colisão |
| `FUN_800B5F28` | Player | nó `+0x1668` | matriz |
| `FUN_8005CC54` | ambos | `+4..`, `+0x84..` | setter genérico |
| `FUN_800A4340` | ator | `+0x10..` | spawn/reposição |
| `FUN_8006454C` | ator | `+4..` | matriz mundial |
| `FUN_800ED694` | ator | `+0x10..` | script (cmd 0x3C) |
| `FUN_801B37C0` | Player | `+4..`, `+0x84..`, `+0x4C` | evento |
| `FUN_801E7CB8` | Player | `+4..`, `+0x84..` | evento condicionado a `pool[0]+0xE0==player` |
| `FUN_80180028` | Player, pool[0], `+0xBC` | `+4..`, `+0x84..` | montaria |

---

## 7. EVIDÊNCIAS (ARQUIVOS, LINHAS, ENDEREÇOS)

- Movimento do Player: `decomp_004.c:10225-10277` (`FUN_800B00C0`);
  `:13289-13300` (`FUN_800B3C44`); `:13602-13904` (`FUN_800B4428`);
  `:14833-15072` (`FUN_800B5F28`); `decomp_002.c:19249` (`FUN_8007E314` →
  `vtable+0x170`); `decomp_005.c:1723-1784` (`FUN_800C677C/6880`);
  `decomp_004.c:21928-22081` (`FUN_800C0B1C`).
- Player Object: `decomp_002.c:12557-12711` (`FUN_80075094`);
  `decomp_006.c:11045+` (`FUN_800EB4F0`).
- Frame/ordem: `decomp_002.c:12532-12553` (`FUN_80074FD4`);
  `:12494-12528` (`FUN_80074EB8`).
- Anexação: `decomp_002.c:2306-2328` (`FUN_800651D4`); `:11325` (finalize);
  `decomp_005.c:1001-1070` (`FUN_800C5518`); `decomp_002.c:12103` (chamador).
- Transformação do ator: `decomp_002.c:1615-1983` (`FUN_8006454C`).
- Montaria: `decomp_014.c:11986-12233` (`FUN_801B0718/08A8/0A04/0B54`);
  `decomp_008.c:4367-4428` (comandos de script).
- Vtables: `data5` + `00-comum/logs/exp_auditoria_vtables_12_12.txt`.
- Evidência dinâmica histórica:
  `00-comum/evidencias/spawn_pc07_controlado/monitor_transicao_cpp_20261211_185611.json`
  (pool[0] inativo; slot 9 ativo).

---

## 8. HIPÓTESES REFUTADAS (histórico preservado)

| Hipótese | Status | Evidência |
|---|---|---|
| `0x36` é binding de movimento | **R** | `FUN_8013DD20` usa `0x36` para efeito/interação |
| `FUN_800A6ADC` respeita `ctrl+0x10`/`+0x3314` | **R** | corpo lê bitmap global `0x8049287E` |
| `FUN_8006E668` é consumidor de input | **R** | rotina de som/direção |
| `FUN_8009BE04` é fila de ações | **R** | dispara binding por ctrl |
| `pool[0]` é sempre Raguna | **R** | JSON: pool[0] inativo com slot 9 ativo |
| `0x8036F2C8` é o controlador de caminhada | **R** | é o sistema de montaria `0x1F41` |
| Player Object é da classe do ator `0x80363E80` | **R** | fábrica não chama `FUN_8013DB70` |
| Ator `+0xE0 = Player` fora de montaria/eventos | **P** (não refutado; não encontrado) | varredura estática |

---

## 9. ARQUITETURA MÍNIMA RECOMENDADA PARA DOIS JOGADORES

### Alternativa 1 — Dois Player Objects e dois atores

| Item | Avaliação |
|---|---|
| Viabilidade | MÉDIA-BAIXA hoje |
| Funções reutilizadas | `FUN_800EB4F0`, `FUN_80075094`, `FUN_800B00C0`, `FUN_800B4428`, `FUN_800B5F28` |
| Estruturas a duplicar | Player Object (`0x16A8`), contexto de input, registros de ação, nós |
| Globais que impedem | `DAT_80571140` (singleton), stick, bitmap, manager `+0x3314` |
| Riscos | colisão, câmera, animação, transições, recursos, ciclo de vida |
| Menor experimento | provar que 2 Player Objects coexistem e recebem inputs distintos |

### Alternativa 2 — Player Object original + segundo controlador de movimento

| Item | Avaliação |
|---|---|
| Viabilidade | MÉDIA |
| Funções | `FUN_800B00C0`, `FUN_800B4428`, `FUN_800B5F28` |
| Duplicar | segundo estado físico + segundo vínculo de ator |
| Globais | stick, bitmap, `DAT_80571140`, pool[0] |
| Riscos | colisão compartilhada, escrita em pool[0] |
| Menor experimento | provar que o segundo controlador recebe input próprio |

### Alternativa 3 — Reutilizar montaria/anexação

| Item | Avaliação |
|---|---|
| Viabilidade | BAIXA para controle independente |
| Funções | `FUN_801B0718/08A8/0A04/0B54`, `FUN_800651D4` |
| Limite | é anexação visual/posicional; não cria segundo caminho de input |
| Riscos | `+0xAC/+0xBC` e `pool[0]` globais; sem colisão própria |
| Menor experimento | não recomendado antes de entender o movimento normal |

### Alternativa 4 — Outro caminho nativo

Não encontrado. A varredura por leitores do stick em `text1` tem 6 sítios, todos
classificados; nenhum é um segundo controlador de jogador.

**Recomendação:** não escolher ainda. A Alternativa 1 é a mais limpa
conceitualmente, mas depende de provar quem é o corpo visível e de remover o
singleton `DAT_80571140`.

---

## 10. BLOQUEIOS AINDA EXISTENTES

1. **Associação Player ↔ ator não demonstrada** (P) — o bloqueio principal.
2. **Escritor físico do stick não localizado** (P).
3. **`DAT_80571140` é singleton** (C) — impede duas instâncias sem alteração estrutural.
4. **Bitmap global** `0x8049287E` (C) — impede isolamento de bindings por índice apenas.
5. **Nenhum produtor independente comprovado para `ctrl[1]`** (P).
6. **Identidade individual do ator Raguna ambígua** (slot dinâmico; rótulos antigos contraditórios) (P).
7. **Ciclo de vida/recursos** para um segundo personagem não avaliado em profundidade (P).
8. **Ordem do laço de objetos de cena × varredura de atores** não determinada (P).

---

## 11. PRÓXIMA ETAPA CONCRETA

**Prova de associação (estática primeiro):** varrer todos os escritores de
`ator+0xE0` e todos os consumidores de `DAT_80571140` para verificar se existe
algum caminho em que o ponteiro do Player seja copiado para o ator (ou vice-versa)
por tabela, callback ou registro. Se a varredura fechar sem elo, a associação só
pode ser decidida por medição read-only (§12).

**Critério de conclusão:** uma das duas:
- (a) referência estática demonstrada → atualizar a arquitetura; ou
- (b) ausência de referência estática registrada + medição especificada.

---

## 12. PLANO DE EXPERIMENTO DINÂMICO FUTURO (NÃO EXECUTAR)

Requer autorização específica, Dolphin rodando e o monitor C++ existente
estendido (sem criar outro monitor).

**Objetivo:** decidir se o corpo visível do jogador é `DAT_80571140` ou um ator do
pool, e se existe anexo entre eles.

**Campos a observar:**

| Endereço/estrutura | Tipo | Verificação |
|---|---|---|
| `DAT_80571140` | u32 | ponteiro do Player Object |
| `player+0x04/+0x08/+0x0C` | f32×3 | posição mundial |
| `player+0x84/+0x88/+0x8C` | f32×3 | posição espelho |
| `player+0xCF4/+0xCF8/+0xCFC` | f32×3 | posição integrada |
| `player+0x14` | f32 | yaw |
| `player+0xD30/+0xD34/+0xD38` | f32×3 | intenção |
| `player+0xD50` | f32 | limite |
| `pool[s]+0xE0/+0xE4` | u32 | anexo do ator |
| `pool[s]+0x04..`, `+0x10..` | f32×3 | posições do ator |
| `pool[s]+0x260`, vtable | u32 | identificar ator vivo |
| `DAT_805711CC+0x58/0x5C` | f32×2 | stick |
| `ctrl[0/1]+0x28..0x4C` | u32×10 | comandos |
| `manager+0x3314` | u32 | índice |
| `0x8049287E` (768 B) | bytes | bitmap |
| `DAT_805706E8` | u32 | cena |

**Como identificar Raguna sem slot fixo:** varrer `pool[0..32]`, selecionar
objetos com vtable `0x80363E80` e `+0x260 != 0`; registrar o slot e o ponteiro.

**Situação:** caminhada em 8 direções, parada, corrida; entrar/sair de montaria se
possível.

**Frequência/duração:** 10–15 Hz por 30–60 s.

**Critérios de evidência:**
- se `ator+0xE0 == DAT_80571140` e Δposição do ator acompanhar Δ do player com
  defasagem constante → associação por anexação (FE);
- se não houver correlação direcional repetida → objetos separados (FE);
- se a posição do ator coincidir apenas em repouso → coincidência (R).

**Critérios de interrupção:** erro de leitura, congelamento do Dolphin, dois
slots ativos simultâneos com vtables iguais (ambiguidade), ou pool instável.

**Riscos:** somente leitura; não usar GDB; não carregar savestate; autorização
explícita.

---

## DECISÃO FINAL

- Conseguimos reconstruir o caminho completo do movimento de Raguna? **NÃO
  completamente** — o caminho do Player Object está completo (C); o elo com o
  ator do pool está PENDENTE.
- Sabemos qual objeto recebe o input? **SIM para o movimento normal**
  (`DAT_80571140+0xD30`, lido por `FUN_800C0B1C`); o escritor do stick é P.
- Sabemos qual função calcula o movimento? **SIM** (`FUN_800B4428` e
  `FUN_800B00C0`).
- Sabemos qual função grava a posição física de Raguna? **PARCIALMENTE** — do
  Player Object sim (`FUN_800B4428`); do ator Raguna não.
- Sabemos como o controlador está associado ao ator? **NÃO** (P).
- O caminho depende de estruturas globais? **SIM** (C).
- Existe evidência suficiente para alimentar um segundo caminho independente?
  **NÃO.**
- Qual arquitetura está mais bem sustentada? **B (ctrl[1]) para ações**; para
  movimento, nenhuma.
- O que ainda impede a POC? O elo Player↔ator, o escritor do stick, o singleton
  do Player e o bitmap global.
- Próxima tarefa única? **Fechar a associação Player↔ator** (§11), com medição
  read-only se a estática não bastar (§12).

**Decisão geral: PARCIALMENTE.**
