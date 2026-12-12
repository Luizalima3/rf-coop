# RELATÓRIO ARQUITETURAL — Caminho técnico para o segundo personagem (13/12/2026)

> **Natureza:** análise estática e planejamento. Nenhuma escrita na RAM/ROM, nenhum hook,
> nenhum spawn, nenhum experimento dinâmico.
> **Fontes:** `decomp_ruf/reports/ghidra_dump/` (decomp_001/002/003/004/005/008/010/014/016),
> `CONHECIMENTO_TECNICO_CONSOLIDADO.md`, `ANALISE_CADEIA_CONTROLADOR_P2_10_12.md`,
> `AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md`, `GRAFO_SPAWN_NATIVO.md`.
> **Legenda:** C = CONFIRMADO (decomp/evidência) · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> P = PENDENTE · R = REFUTADO.

---

## 1. Estado arquitetural atual

### 1.1 O que já está compreendido (reuso direto)

| Área | Estado | Fonte |
| --- | --- | --- |
| Pool de 33 atores pré-alocados no boot (`FUN_800716F4`) | C | AUDITORIA 11/12, Anexos A1–A3 |
| Máquina de estados de spawn (`FUN_800A4260` → `FUN_80072D2C` → `FUN_800731EC`) | C | decomp_002.c:11058-11341 |
| Registro na lista `0x8046B7E4` (anti-duplicidade nativa) | C | decomp_002.c:16502-16517 |
| Recursos L1/L2/L3, Caminho A (deadlock de reuso) e Caminho B | C | CONHECIMENTO §4/§6 |
| Risco do modo 1 na liberação (`FUN_80073390`) | C | decomp_001.c:12658-12663 |
| Cadeia do controlador até `FUN_8009ABD8` | C | decomp_003.c:12970-12992 |
| Índice global `manager+0x3314` (`FUN_800A2D40`/`FUN_800A3580`) | C | decomp_003.c:20583-21094 |
| Hook de frame `0x800F35E8` (`bl FUN_8006454C`, r3 = entidade) | C | CONHECIMENTO §9 |

### 1.2 Novos fatos desta sessão (estático, 13/12)

**F1 (C) — Cadeia de inicialização completa confirmada.**
`FUN_80059270` (`decomp_001.c:13668-13748`) é o init único de cena, protegido pela flag
`DAT_80571114` (retorna se já inicializada; grava `=1` no fim). Ela chama
`FUN_80097f68(..., &DAT_803D29F8)` (:13742). O teardown simétrico é `FUN_800593d0`
(:13754-13766), que chama `FUN_800996e4(&DAT_803D29F8)` e zera `DAT_80571114`.

**F2 (C) — `FUN_80097f68` constrói o descritor-manager inteiro**
(`decomp_003.c:12996-13508`): chama `FUN_800996e4(param_9)` (reset) e aloca ~25 subobjetos
do alocador `DAT_80468c48` (heap "Script", 0x600000 B, criado em `decomp_001.c:19280`):
`param_9[0]` = 0x333C B, `param_9[1]` = 0x1C B (a struct de controle), `param_9[2]` = 200 B,
`param_9[3..6]`, `param_9[7..0x1C]` etc. No fim chama `FUN_80097e68` (:13503) e, se ok,
`FUN_800ed290(..., param_9[3])`.

**F3 (C) — manager é singleton global.**
`FUN_80097d44(param_1)` zera o descritor e grava `DAT_805711c0 = param_1`
(`decomp_003.c:12868-12896`); é chamado **uma vez** no boot (`decomp_001.c:15091`), seguido de
`FUN_802551b8(&DAT_803D29F8, FUN_80097dac, ...)`. Não existe segundo registro nem segundo
escritor de `DAT_805711C0` no DOL.

**F4 (C) — `FUN_800A3310` aloca DOIS blocos de 0x400 B (ctrl[0] e ctrl[1])** e chama
`FUN_800a3580(reg, 0)` (`decomp_003.c:20944-20961`: loop `iVar10 < 2` com `FUN_8009bbbc(iVar4, 0x400, ...)`,
gravando em `param_9[1]` e `param_9[2]`). **O bloco cru de `ctrl[1]` é intencional do jogo** —
ele existe desde a inicialização; só nunca passou por `FUN_8009ABD8` (evidência ao vivo
10/12: vtable lixo `0x80354220`, `+0x14/+0x18` nulos).

**F5 (C) — Produtor dos comandos identificado.**
`FUN_80116698(id_evento, struct_input)` (`decomp_008.c:11396+`) escreve os comandos 1–8 via
`FUN_800A2D40(FUN_80097DA4())` + `FUN_8009BF04(ctrl, cmd, val)` — **sempre no ctrl selecionado
pelo índice global**, sem parâmetro de jogador. É chamado por um updater de cena
(`decomp_008.c:13336-13352`) com ids de evento `0x1d/0x1e/0x1f/0x20` conforme o estado do jogo.
Os 4 callbacks registrados (`FUN_80096bc0/c00/c40/c94`, `decomp_003.c:11891-11981`) delegam a
`FUN_8010ebd4`/`FUN_8010ec48` usando `*(manager+0x5c)` — **não recebem índice de jogador**.

**F6 (C) — CORREÇÃO de premissa: `FUN_8007E64C` não é o loop de controle por ator.**
`FUN_8007E64c(param_1)` (`decomp_002.c:19296-19316`) chama `FUN_8006454c(param_1)` e depois
itera o array filho em `param_1+0x324` (count `+0x328`) chamando `vtable+0x10` de cada filho.
Chamadores: `FUN_801e7280` (`decomp_016.c:12819-12827`, após `vtable+0x1bc`), função de câmera
em `decomp_004.c:14942` e `decomp_015.c:14360`. A alternativa "alternância escopada em
`FUN_8007E64C(pool5)`" (AUDITORIA 11/12 §3–4) continua **funcional** (o escopo envolveria a
entidade e seus filhos), mas o ponto mínimo e mais preciso é o próprio `FUN_8006454c(ent)`
— que é exatamente o alvo do hook `0x800F35E8` já existente.

**F7 (FE) — Caminho de leitura de input pelo ator.** `FUN_800A3264(ent, cmd)` =
`FUN_800A2D40` + `FUN_8009BF34` (leitor genérico), consumido por `FUN_800A7934(cmd)`
(`ANALISE_CADEIA_CONTROLADOR_P2_10_12.md` §9.2). A leitura dentro do update da entidade
usa o **índice global** — não existe resolução por ator na infraestrutura nativa.

---

## 2. Gargalo principal

**Associação ator ↔ controlador não existe nativamente — e o produtor de comandos é global.**

Confirmado (F5/F7): o input físico chega em structs globais, `FUN_80116698` escreve os
comandos no **único** ctrl apontado pelo índice `+0x3314`, e a entidade lê do mesmo ctrl via
`FUN_800A7934`. Para dois personagens com controles independentes é preciso provar:

1. **(G1)** Onde, dentro do update da entidade (`FUN_8006454c` e cadeia), o input é lido
   (`FUN_800A7934`/`FUN_800A3264`) — define o ponto exato do escopo.
2. **(G2)** Se basta alternar `+0x3314` em torno do update do P2 (consumidor) **e** em torno
   do produtor (`FUN_80116698`), ou se o produtor precisa rodar duas vezes por frame
   (uma por jogador, com structs de input de canais diferentes).
3. **(G3)** Se `FUN_80116698`/seus chamadores usam a struct de input do canal 0 fixo
   (`param_2[0x53]`, handle `-0x7fb63b00`) — se sim, o P2 exige um segundo caminho de
   leitura física (canal 1 → cmd), mesmo com a alternância.

Tudo o mais (spawn, registro, recursos, render) já está mapeado e não depende disso.

---

## 3. Mapa de dependências

```text
Spawn do 2º ator (W4 + classe PC07)          [independente — já planejado]
        |
        v
G1: pontos de leitura em FUN_8006454c ──► G2: design do escopo (consumidor)
        |                                        |
        v                                        v
G3: origem física do input (canal 1) ──► G4: init de ctrl[1] (FUN_8009ABD8) ──► teste CH1
                                                 |
                                                 v
                                  G5: update independente comprovado (D4–D7)
                                                 |
                                                 v
                                  G6: câmera dupla (último)
```

- Spawn (bloco de estado, W4, classe `0x23`) **não depende** de controlador (Anexo A9 — C).
- G4 depende apenas de G2 conceitual (a chamada `FUN_8009ABD8(ctrl1, C38(2), BE8(2))` já é
  conhecida); pode ser executado em paralelo.
- Câmera dupla depende de G5.

---

## 4. Comparação dos caminhos

### Caminho 1 — Reutilizar a infraestrutura nativa completa (2 registros de jogador)

- **Já comprovado:** nada além da existência dos dois blocos crus (F4).
- **Falta descobrir:** segundo registro — **R na prática**: `FUN_80097d44` é o único escritor
  de `DAT_805711C0` (F3); os callbacks não têm índice de jogador (F5); replicar o descritor
  exige ~0x3400 B + heap próprio + rewire de `DAT_805711C0/C8/CC` globais
  (ANALISE_CADEIA §7.5).
- **Risco:** alto (globais compartilhados, sem precedentes no DOL).
- **Viabilidade:** baixa. **Descartado como caminho principal.**

### Caminho 2 — Adaptar o processamento de input (alternância escopada)

- **Já comprovado:** índice global lido a cada acesso; `FUN_800A3580(reg,1)` só grava
  `+0x3314` (C); ctrl[1] raw existe (F4); init nativa conhecida (`FUN_8009ABD8`).
- **Falta descobrir:** G1, G2, G3.
- **Riscos:** P1 perde input se o escopo vazar; produtor global pode sobrescrever comandos
  do P2 com input do canal 0; globais `DAT_805711C0/C8/CC` compartilhados.
- **Dependências:** G1 → G2 → G3.
- **Viabilidade:** **alta** — é o caminho com menor código novo e o hook por entidade
  (`0x800F35E8`, r3 = entidade) já existe e é o ponto natural do escopo (F6).

### Caminho 3 — Infraestrutura própria (registro P2 espelhado + hook por entidade)

- **Já comprovado:** esboço funcional em `02-implementacao/D-modulo-powerpc/src/module.c`
  (Fases 3–5: `reg2` com layout nativo, `idx@+0x3314`, hook por entidade com r3).
- **Falta descobrir:** mesmos G1–G3; além da prova de que `FUN_8006454c` do P2 lê de `reg2`
  quando o escopo aponta para ele.
- **Riscos:** manter cópia do layout nativo (pode divergir); múltiplos hooks.
- **Viabilidade:** média — válida como fallback se o escopo no consumidor falhar.

**Ordem de investigação:** Caminho 2 primeiro (com o ponto de escopo corrigido para o
update por entidade), Caminho 3 como fallback já prototipado. Caminho 1 descartado.

---

## 5. Próximo grande marco

**M: "Um frame com dois atores vivos e dois conjuntos de comandos independentes"** —
comprovado por leitura: com Raguna e P2 na lista, após um frame com escopo ativo,
`ctrl[0]+0x28+cmd*4` e `ctrl[1]+0x28+cmd*4` apresentam valores **diferentes** derivados de
entradas físicas diferentes, e as posições dos dois atores mudam conforme cada input.
Marco composto de G4 (init ctrl[1]) + G2 (escopo) + G5 (update independente).

---

## 6. Plano de investigação (prioridade)

| # | Tarefa | Tipo | Depende de |
| --- | --- | --- | --- |
| 1 | Mapear leituras de input dentro de `FUN_8006454c` e `FUN_800A7934`/`FUN_800A3264` (G1) | estático | — |
| 2 | Rastrear origem da struct de input de `FUN_80116698` (handle `-0x7fb63b00`, `param_2[0x53]`) e se há caminho por canal (G3) | estático | — |
| 3 | Definir o design do escopo duplo (consumidor + produtor) a partir de 1–2 (G2) | análise | 1,2 |
| 4 | Preparar (sem executar) cave de init `FUN_8009ABD8(ctrl1, C38(2), BE8(2))` + verificação Capstone (G4) | preparação | — |
| 5 | Teste dinâmico CH1 (`rfcoop test input --channel 1`) | dinâmico leitura | 4, autorização |
| 6 | Spawn PC07 conforme plano já autorizado em etapas | dinâmico | autorização |
| 7 | Teste D4–D7 (movimento/simultâneo/animação/estabilidade) | dinâmico | 3–6 |
| 8 | Câmera dupla | dinâmico | 7 |

---

## 7. Critério de conclusão (pronto para implementar)

Estará comprovado que estamos prontos quando:

1. **(G1-C)** Os pontos exatos de leitura de input no update da entidade estiverem
   identificados por decomp (`FUN_8006454c` → `FUN_800A7934`/`FUN_800A3264`), com arquivo/linha.
2. **(G2-C)** Um design de escopo (save `+0x3314` → 1 → update P2 → restore; e cobertura do
   produtor) estiver documentado sem janela em que P1 perca input.
3. **(G4-C)** `FUN_8009ABD8(ctrl1, ...)` executado no Dolphin com verificação
   `inspect-ctrl1` 7/7 PASS → gate `CTRL2_NATIVE_INIT_CONFIRMED` = true.
4. **(G3/CH1-C)** Input físico do canal 1 visível → gate `CHANNEL1_INPUT_CONFIRMED` = true.
5. Spawn do P2 confirmado (vtable `0x80363E80`, classe `0x23`, nó na lista, mesh PC07).

---

## 8. Primeira tarefa executável

**Tarefa única, estática, somente leitura:**

> **Decompilar e mapear `FUN_800A7934` (`0x800A7934`, `decomp_003.c`) e todos os pontos de
> chamada de leitura de input dentro de `FUN_8006454c` (`0x8006454C`, `decomp_002.c:1615+`)
> e de `FUN_8007E64c`/seus filhos — registrando, para cada leitura: endereço, comando (cmd
> 0–9) e campo do ator consumido.**
>
> Entregável: tabela "leitura → cmd → campo" que define o ponto exato do escopo do Caminho 2
> (G1). Consultar: `decomp_003.c` (FUN_800A7934/FUN_800A3264/FUN_8009BF34 em
> `20580-20860`), `decomp_002.c:1615+` (FUN_8006454c), `decomp_008.c:11395+` (produtor).
> Nenhuma escrita, nenhum hook.

---

## 9. Incertezas registradas

- Conteúdo interno de `FUN_8006454c` (não lido por completo nesta sessão) — G1 PENDENTE.
- Se `FUN_80116698` pode receber a struct de input de outro canal (G3 PENDENTE — o handle
  `-0x7fb63b00` aparece fixo nos pontos lidos; pode ser tabela de canais em `+0x53`).
- Semântica completa de `FUN_800A7934` (FE, de doc de 10/12; não relida nesta sessão).
- Se o escopo no consumidor basta sem tocar no produtor (G2 PENDENTE — depende de G3).
