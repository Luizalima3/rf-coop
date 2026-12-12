# AUDITORIA DEFINITIVA — IDENTIDADE DO JOGADOR, DUPLICAÇÃO DO PLAYER OBJECT E CICLO DE VIDA DO P2

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone sobre `main.dol`/`text1.bin`/seções de dados). Nenhuma execução,
> RAM, hook, spawn, Dolphin, savestate ou experimento dinâmico.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

1. **O achado central:** o Player Object (`DAT_80571140`) é uma entidade
   articulada completa e **pode ser instanciado mais de uma vez pela fábrica**
   (`FUN_800EB4F0` aloca por classe; nada na fábrica impede duas instâncias) (C
   para a alocação; FE para coexistência funcional). Porém o **estado de alto
   nível é global em vários pontos**: o ponteiro `DAT_80571140` (34 funções/163
   sítios), a tabela de ações `DAT_805711D4+0x128` (compartilhada por todos os
   Players) e o índice de input `DAT_805711C8`.
2. **O corpo visível:** não foi possível provar estaticamente qual objeto é o
   corpo renderizado de Raguna. Estruturalmente, `DAT_80571140` é a entidade do
   jogador (input + movimento + colisão + ações + matriz + nó + animação) e os
   atores `0x80363E80` são personagens genéricos do pool. Nenhuma referência
   estática os liga (C para a ausência). A identidade visual final é **P**.
3. **Alternância de `DAT_80571140`:** é uma hipótese incompleta, não uma
   arquitetura aprovada. Ela cobre os acessos diretos, mas **não** garante
   segurança contra reentrância (callbacks, UI, scripts) nem resolve a tabela de
   ações global.
4. **Input:** a infraestrutura de 4 canais KPAD é nativa (C), mas **não foi
   provado em runtime** que um segundo controle esteja conectado nem que seu
   estado analógico chegue corretamente no Dolphin (P).
5. **Veredicto:** **PARCIAL**. Há caminho técnico para dois Player Objects, mas
   ele exige escopo/refatoração de estado global e uma prova em runtime. A POC-1
   continua bloqueada.

---

## 2. CICLO DE VIDA COMPLETO DO PLAYER OBJECT

```
alocação (FUN_800EB4F0, caso do índice de input)
  → construtor FUN_8014FB80 (vtable 0x80366250 e variantes)
  → +0xC4 = FUN_8007E210: grava +0x54 = índice; chama +0xC0
  → +0xC0 = FUN_800AFB38:
       - adquire L2 (FUN_80058314) e L1 (FUN_80057FD8)
       - cria o nó +0x59A (FUN_8005854C)
       - chama +0x48 = FUN_8007DF64 → FUN_800622F8 (visual; L1/L2/L3)
       - grava contadores globais DAT_8049E2E0[idx] e DAT_8049E470[idx]
       - grava +0x3C1 (id da instância), +0x368 (índice)
       - inicializa movimento, colisão, ação, animação
  → FUN_80075094: DAT_80571140 = objeto; FUN_8007B03C(&DAT_8046AD74, objeto)
  → update por frame (lista 0x8046AD74): +0x54, +0x0C, +0x10
  → teardown: vtable+0x08 = FUN_800E41CC → FUN_800AF8A0:
       - libera nó, subobjetos, texturas, animações
       - devolve memória
```

### 2.1 Fábrica e construtor (C)

- `FUN_800EB4F0` (`decomp_006.c:11045+`) é uma fábrica por índice de registro de
  input (70 possíveis). Caso 0: `FUN_8014FB80` (`decomp_011.c:1458-1470`) →
  vtable `0x80366250`; caso 1: vtable `0x8035B878`; caso 2/3: `FUN_80165C20`
  (vtable `0x8035B680`); caso 4: `FUN_80165DD4`; etc.
- Tamanho: `0x16A8` B (casos 0/1), `0x1690` B (casos 2/3) (C).
- `FUN_8007E210` (`decomp_002.c:19152-19161`) grava `+0x54` = índice e despacha
  `+0xC0`.
- `FUN_800AFB38` (`decomp_004.c:9990-10178`) adquire L1/L2 e chama o construtor
  visual `+0x48` (`FUN_8007DF64`), que chama `FUN_800622F8` e readquire L1/L2/L3
  (possível dupla aquisição já documentada).
- **Escrita global no construtor:** `DAT_8049E2E0[idx]++`, `DAT_8049E470[idx]++`,
  `+0x3C1 = contador` (`decomp_004.c:10067-10072`). Duas instâncias com o **mesmo
  índice** colidem nesse contador; com índices distintos não colidem (FE).

### 2.2 Registro em listas (C)

- `FUN_80075094` (`decomp_002.c:12557-12711`) é o único que grava
  `DAT_80571140` (`:12650-12656`) e registra na lista `0x8046AD74`.
- A varredura por frame (`FUN_80074EB8`, `decomp_002.c:12494-12528`) percorre
  `0x8046B7E4` (atores) e depois `0x8046AD74` (Player).
- Nenhum registro de renderização próprio do Player foi localizado além do nó
  `+0x59A` / `+0x1668` criado por `FUN_8005854C` (C para a criação; a inscrição
  na árvore de desenho não foi detalhada — P).

### 2.3 Destrutor (C)

`FUN_800E41CC` (`decomp_006.c:6713-6735`) → `FUN_800AF8A0`
(`decomp_004.c:9891-9930`): reatribui vtable, libera o nó `+0x59A`
(`FUN_80058638`), libera subobjetos (`FUN_800CFCE4`, `FUN_800CE518`,
`FUN_800DC60C`, `FUN_8014BBB0`, `FUN_80153F04`, `FUN_8007DE94`) e devolve a
memória. **Não** limpa `DAT_80571140` nem o nó da lista `0x8046AD74` — isso é
responsabilidade do chamador (C).

### 2.4 Múltiplas instâncias (C/FE)

| Pergunta | Resposta | Evidência |
|---|---|---|
| A fábrica pode ser chamada 2×? | **SIM estruturalmente** (aloca por classe; sem singleton interno) | C |
| Campos exclusivos da instância | posição, velocidade, ação corrente, nó, matriz, subobjetos | C |
| Campos globais tocados | contador `DAT_8049E2E0[idx]`, refcounts L1/L2/L3, `DAT_80571140` (pelo chamador) | C |
| 2 instâncias com o mesmo índice | contador compartilhado (efeito colateral) | FE |
| 2 instâncias com índices distintos | independentes no contador | FE |
| Teardown independente | sim para o objeto; recursos L1/L2/L3 são compartilhados por id e o modo 1 pode liberar prematuramente | C |

**Conclusão:** a duplicação **estrutural** é viável; a duplicação **funcional**
exige contexto por jogador nos pontos globais.

---

## 3. IDENTIDADE DO CORPO VISÍVEL

Objetos em jogo (todos distintos):

| Objeto | Vtable | Tamanho | Papel comprovado |
|---|---|---|---|
| Player Object `DAT_80571140` | `0x80366250` + variantes | `0x16A8` | input, movimento, colisão, ações, matriz, nó, animação |
| `pool[0]` | `0x803500D0` | `0x164C` | front-end da máquina de input; espelha montaria |
| atores humanóides | `0x80363E80` | ~`0xB34` | personagens do pool; update próprio |
| controlador de montaria `0x1F41` | `0x8036F2C8` | `0x194` | montaria/anexação por script |

**Evidências de quem é o corpo visível:**

- `DAT_80571140` é criado a partir do índice do registro de input do jogador
  (`FUN_80075094:12628-12653`) e tem nó de render, matriz, animação e ações (C).
- Os atores `0x80363E80` são 13 instâncias pré-alocadas no boot e compartilham a
  vtable; nenhuma referência estática os liga ao Player (C).
- O modelo dos personagens é resolvido em runtime por strings de formato
  (`CAL_PC%02dN`, `NPC_FACE%02dN_L`) e por recursos externos ao DOL (C para as
  strings; mapeamento P).
- A câmera tem classe própria e só um acoplamento estático fraco com `pool[0]`
  (Y); nenhuma referência a `DAT_80571140` (C).

**Classificação:** `DAT_80571140` = **corpo visível do jogador: PROVÁVEL (FE)**;
ator do pool = personagem separado: **PROVÁVEL (FE)**; identidade definitiva:
**PENDENTE** (exige runtime).

---

## 4. ASSOCIAÇÃO PLAYER OBJECT ↔ ATOR

- `FUN_800651D4` (escritor de `+0xE0`) tem 3 chamadores: finalize do slot 0x18
  (`DAT_80486404`), montaria (`FUN_800C5518`: `pool[0]+0xE0 = DAT_80571140`) e
  `FUN_800802F8` (subobjetos). **Nenhum** associa `ator 0x80363E80` ↔ Player (C).
- Nenhum escritor de `ator+0xE0` recebendo `DAT_80571140` fora da montaria (C
  para literais).
- A ordem por frame atualiza o ator antes do Player (`FUN_80074EB8`), o que não
  prova dependência (C para a ordem).

**Classificação:** **PENDENTE** (não provada, não refutada para mecanismo
indireto).

---

## 5. MATRIZ COMPLETA DOS 34 ACESSOS A `DAT_80571140`

Varredura Capstone simbólica de `text1`. `rd`/`wr` = offsets acessados; `arg` =
passa o ponteiro como argumento para chamada; `vc0` = chamada virtual por
`lwz r12,0(obj)`.

| Endereço | Função | Refs | rd | wr | arg | vc0 | Classificação / escopo |
|---|---|---|---|---|---|---|---|
| `8005A4F0` | `FUN_8005A4F0` | 2 | 0, 0x9C | — | — | 1 | ator base; leitura; COMPARTILHÁVEL |
| `8005A814` | `FUN_8005A814` | 2 | 0, 0x9C | — | — | 1 | ator base; leitura; COMPARTILHÁVEL |
| `8005CC54` | `FUN_8005CC54` | 36 | — | 4,8,C,84,88,8C | — | 0 | setter genérico de posição; **EXIGE ESCOPO** |
| `80073D0C` | `FUN_80073D0C` | 1 | 0 | — | — | 1 | cena; leitura; COMPARTILHÁVEL |
| `80097234` | `FUN_80097234` | 1 | 0x38 | — | — | 0 | setup de cena; COMPARTILHÁVEL |
| `800AE1E4` | `FUN_800AE1E4` | 6 | 0, 0x60, 0x9C | — | r3 | 3 | input/estado; **EXIGE ESCOPO** |
| `800B8524` | `FUN_800B8524` | 1 | 0x1BC | — | — | 0 | player; leitura; ESCOPO |
| `800BB0CC` | `FUN_800BB0CC` | 3 | 0 | — | — | 3 | player; virtual; ESCOPO |
| `800BB2B4` | `FUN_800BB2B4` | 2 | 0x1BC | — | — | 0 | player; leitura; ESCOPO |
| `800C0A3C` | `FUN_800C0A3C` | 3 | — | 90,94,98 | — | 0 | input; **EXIGE ESCOPO** |
| `800C4F2C` | `FUN_800C4F2C` | 10 | 0,4,8,0xB0 | 90,94,98 | r3 | 3 | input; **EXIGE ESCOPO** |
| `800C5518` | `FUN_800C5518` | 8 | 0,4,8 | — | r3,r4 | 6 | montaria; RIDE-ONLY |
| `800C57A4` | `FUN_800C57A4` | 1 | 0 | — | r3 | 1 | input; ESCOPO |
| `800D1F6C` | `FUN_800D1F6C` | 4 | 0,4,0x9C | — | r4 | 2 | player; ESCOPO |
| `801173D4` | `FUN_801173D4` | 26 | 0,0x70,0x16C | 4,8,C,84,88,8C,90,94 | r3 | 2 | script/evento; **EXIGE ESCOPO** |
| `80175468` | `FUN_80175468` | 11 | 0,4,8,0xB0,0x170 | 0x16C,0x170 | — | 3 | player; ESCOPO |
| `80175A0C` | `FUN_80175A0C` | 8 | 0,4,8,0x124 | 0x124 | — | 4 | player; ESCOPO |
| `801B37C0` | `FUN_801B37C0` | 8 | 0 | 4,8,C,4C,84,88,8C | — | 1 | evento; ESCOPO |
| `801CA480` | `FUN_801CA480` | 2 | 0 | 0x4C | — | 1 | UI/evento; ESCOPO |
| `801D7CE4` | `FUN_801D7CE4` | 3 | — | 90,94,98 | — | 0 | UI/evento; ESCOPO |
| `801E7008` | `FUN_801E7008` | 1 | 0 | — | — | 1 | evento; ESCOPO |
| `801E7CB8` | `FUN_801E7CB8` | 12 | 0,4,8,0x9C | 4,8,C,84,88,8C | — | 3 | evento; **EXIGE ESCOPO** |
| `801E7E04` | `FUN_801E7E04` | 1 | 0 | — | — | 1 | evento; ESCOPO |
| `80208164` | `FUN_80208164` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `80208298` | `FUN_80208298` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `802083D0` | `FUN_802083D0` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `80208508` | `FUN_80208508` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `80208634` | `FUN_80208634` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `8020876C` | `FUN_8020876C` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `802088A4` | `FUN_802088A4` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `802089DC` | `FUN_802089DC` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `80208B14` | `FUN_80208B14` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `80208C4C` | `FUN_80208C4C` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |
| `80208D84` | `FUN_80208D84` | 1 | 0 | — | — | 1 | UI; leitura; COMPARTILHÁVEL |

**Resumo:** 10 funções escrevem no Player; ~10 exigem escopo por serem
input/player/script; 14 são UI somente-leitura; 1 é montaria.

**Conclusão:** a alternância é **hipótese incompleta**: cobre os acessos diretos
listados, mas depende de (a) o escopo envolver exatamente o nó de update do P2,
(b) nenhum callback/UI/script rodar dentro do escopo, (c) a tabela de ações e o
índice de input serem trocados junto.

---

## 6. `FUN_800B00C0` E O SEGUNDO CAMINHO FÍSICO

`FUN_800B00C0(magnitude, player, stick)` (`decomp_004.c:10225-10277`):

| Requisito | Detalhe | Evidência |
|---|---|---|
| `player[0x369]` | objeto de ação corrente em `+0xDA4`; `+4` = estado (0 = idle) | C |
| Vtable | precisa de `+0x138` (gate), `+0x19C` (id de personagem) | C |
| Tabelas | `FUN_8014995C`, `FUN_801498E4` (fatores estáticos) | C |
| Escritas | `+0xD30/+0xD34/+0xD38` e `+0xD50` | C |
| Estado oculto | nenhum global próprio | C |
| Pode operar em outra instância? | **SIM, se** a instância tiver `+0xDA4`, vtable e tabela de ações válidas (FE) | FE |

O objeto de ação `+0xDA4` pertence a uma **tabela global** em
`DAT_805711D4+0x128` (36 entradas) e `player+0x32C` (mais entradas), trocada por
`FUN_8016D4D0`/`FUN_8016D614` (`decomp_012.c:5468-5550`). **Essa tabela é
compartilhada entre todos os Players** (C) — risco direto para dois jogadores.

`FUN_800B4428` (`decomp_004.c:13602-13904`) e `FUN_800B5F28`
(`:14833-15072`) recebem o objeto por argumento e operam em `param_1`; usam dados
globais de mapa para colisão (compartilhados, adequados ao mundo único) (C).

---

## 7. KPAD E CANAIS — VERIFICAÇÃO FINAL

| # | Pergunta | Resposta | Evidência |
|---|---|---|---|
| 1 | O laço percorre 4 canais? | **SIM** | `0x800432C8: li r27,0`; `0x80043974: addi r27,r27,1`; `0x8004397C: cmplwi r27,4`; `0x80043980: blt 0x800432D4` |
| 2 | Condição de parada | `r27 >= 4` | idem |
| 3 | Quatro canais recebem amostras independentes? | **SIM, cada um com KPADReadControllerSamples(canal, r28, 16)** | `0x800432D4-0x800432E8`; `r28 += 0x954` |
| 4 | A struct de cada canal é atualizada? | **SIM** (`r25 = r28+0x844`, campos por canal) | `0x80043318-0x800435C4` |
| 5 | Canal 1 é processado por `ProbeControllerType`? | **SIM** (dentro do laço) | `0x80043540` no corpo do laço |
| 6 | Filtragem/deadzone/normalização por canal? | KPAD filtra; deadzone do jogo (`FUN_800C677C`) é aplicada só ao canal selecionado | C |
| 7 | `DAT_805711C8` é fixo em 0 no DOL? | **SIM** (único escritor grava 0) | `decomp_004.c:3743`; `0x800A8440` |
| 8 | Existe caminho indireto que o modifique? | Não encontrado em `text1`; módulos REL/cópias de ponteiro não podem ser excluídos | P |
| 9 | Quando `DAT_805711CC` é atualizado? | Em `RefreshPlayerInputPointers` (`0x800A8474`), a partir de `DAT_805711C8` | C |
| 10 | Pode ser sobrescrito depois? | Só por nova chamada a `RefreshPlayerInputPointers`; nenhum outro escritor em `text1` | C |

**Correção de rigor:** a existência de 4 structs KPAD **não prova** que um segundo
controle esteja fisicamente conectado nem que seus valores analógicos cheguem
corretamente no Dolphin. Isso é **PENDENTE** e exige verificação em runtime.

---

## 8. COMPARAÇÃO DAS CINCO ARQUITETURAS

| Critério | A. Dois Player Objects completos | B. Player original + 2º controlador físico | C. 2º objeto de movimento com cena compartilhada | D. Proxy visual independente | E. Duas instâncias do jogo |
|---|---|---|---|---|---|
| Duplicar | estado físico, ação, nó, ação corrente, input | estado físico + vínculo | estado de movimento | transformação | processo inteiro |
| Compartilhar | mundo, colisão de mapa, câmera (1 alvo) | mundo, cena | mundo | mundo | nada |
| Globais | `DAT_80571140`, `DAT_805711C8`, tabela de ações, bitmap, `+0x3314` | stick/bitmap/manager | bitmap | bitmap | nenhum no motor |
| Colisão | compartilhada (mundo) | compartilhada | compartilhada | compartilhada | independente |
| Animação | por instância (L3 por id) | por instância | por instância | por instância | independente |
| Câmera | 1 alvo (P1) | 1 alvo | 1 alvo | 1 alvo | 2 câmeras |
| Eventos | risco | risco | risco | risco | isolado |
| Transição de área | risco alto | risco alto | risco médio | risco médio | isolado |
| Complexidade | ALTA | ALTA | MÉDIA-ALTA | MÉDIA | MUITO ALTA |
| Evidência favorável | fábrica instanciável; canais KPAD | canal 1 nativo | mecanismos de anexo | nós por instância | já funciona |
| Evidência contrária | singleton + tabela de ações global | sem 2º Player | sem 2º input | sem 2º caminho físico | não compartilha mundo |
| Menor próximo passo | matriz de escopo + POC de canal | POC de canal | POC de canal | POC de canal | descartada |
| Veredicto | **PROVÁVEL com refatoração** | **PARCIAL** | **PARCIAL** | **HIPÓTESE** | **NÃO atende** |

**Arquitetura mais bem sustentada:** **A** (dois Player Objects), condicionada a
escopo/refatoração do singleton e da tabela de ações, e ao canal de input.
Nenhuma arquitetura está pronta para implementação.

---

## 9. RISCOS E DEPENDÊNCIAS

| Risco | Categoria | Evidência |
|---|---|---|
| `DAT_80571140` global em 34 funções | SINGLETON | C |
| Tabela de ações `DAT_805711D4+0x128` compartilhada | GLOBAL COMPARTILHADA | C |
| Índice de input `DAT_805711C8` global | SINGLETON | C |
| Bitmap `0x8049287E` global | GLOBAL COMPARTILHADA | C |
| Manager `+0x3314` global | GLOBAL COMPARTILHADA | C |
| Contador `DAT_8049E2E0[idx]` no construtor | GLOBAL | C |
| Refcount L1/L2/L3 compartilhado e liberação modo 1 | RECURSOS | C |
| Câmera com alvo único | CÂMERA | C |
| Transições de área reconstroem por slot | CICLO DE VIDA | C |
| Identidade do corpo visível não provada | IDENTIDADE | P |

---

## 10. FATOS CONFIRMADOS (C)

1. O Player Object é instanciável pela fábrica; o objeto tem `0x16A8` B (caso 0).
2. O construtor toca contadores globais indexados por `+0x54`.
3. `DAT_80571140` é gravado apenas por `FUN_80075094` e registrado em `0x8046AD74`.
4. O destrutor libera recursos da instância sem limpar o global.
5. A tabela de ações é global (`DAT_805711D4+0x128`).
6. O KPAD lê 4 canais; `DAT_805711C8` seleciona o canal e só recebe 0.
7. Não há referência estática entre o Player e os atores `0x80363E80`.

## 11. HIPÓTESES (H)

1. `DAT_80571140` é o corpo visível do jogador.
2. Os atores do pool são personagens separados (NPC/party).
3. Duas instâncias do Player coexistem com índices distintos.
4. O canal 1 fornece stick independente no Dolphin.

## 12. HIPÓTESES REFUTADAS (R)

1. `0x8036F2C8` é o controlador normal do jogador.
2. `param_1[0x2F]` é o caminho normal de Raguna.
3. `plyr_*` são modelos de personagem.
4. `FUN_800A6ADC` respeita `+0x3314`.
5. `0x36` é movimento.
6. `FUN_8006E668` é consumidor de input.
7. `FUN_8009BE04` é fila de ações.
8. `pool[0]` é sempre Raguna.

## 13. PENDÊNCIAS (P)

1. Corpo visível de Raguna (runtime).
2. Associação Player ↔ ator (runtime/estática não encontrada).
3. Segundo controle fisicamente funcional no Dolphin.
4. Coexistência funcional de dois Player Objects.
5. Independência da tabela de ações.
6. Isolamento do bitmap e do manager de bindings.
7. Ciclo de vida/transição de área do P2.
8. Escopo seguro de `DAT_80571140`.

---

## 14. VEREDICTO

**É possível criar uma segunda instância funcional do Player Object, associá-la a
um segundo personagem visível, atualizá-la independentemente e preservar o
primeiro jogador?**

**PARCIALMENTE (FE com lacunas P).** A alocação e o construtor permitem duas
instâncias; o estado de alto nível (ponteiro global, tabela de ações, índice de
input, bitmap) exige escopo/refatoração; a associação ao corpo visível não está
provada. Não é possível aprovar uma POC sem resolver essas lacunas.

---

## 15. PRÓXIMO EXPERIMENTO MÍNIMO (DESCRITO, NÃO EXECUTADO)

**POC de escopo de canal (somente leitura + escrita mínima de índice, futura):**

1. Pré-condições: Dolphin rodando, 2 controles configurados, autorização
   específica, backup/rollback do índice.
2. Leitura (somente leitura): `DAT_805711C8`, `DAT_805711CC`,
   `0x803C0880+0x58/+0x5C`, `0x803BF6E8+0x954+0x840`, `DAT_80571140`,
   `player+0x04/0x84/0xCF4/0x14/0xD30/0xD50`.
3. Escrita mínima (com autorização): `DAT_805711C8 = 1`;
   `RefreshPlayerInputPointers()`; ler o stick; restaurar `DAT_805711C8 = 0` e
   `RefreshPlayerInputPointers()`.
4. Critérios de sucesso: stick do canal 1 difere do canal 0 quando os controles
   são movidos de forma diferente; P1 permanece com o canal 0 após restaurar.
5. Critérios de interrupção: exceção, congelamento, índice não restaurado,
   leitura inconsistente.
6. Riscos: escrita em RAM, alteração temporária de ponteiros de input; reversão
   pelo próprio escopo e por savestate.
