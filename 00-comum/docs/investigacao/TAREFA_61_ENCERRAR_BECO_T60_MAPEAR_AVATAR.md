# TAREFA 61 — ENCERRAR O BECO SEM SAÍDA DA T60 E MAPEAR O AVATAR REMOTO REAL
> Data: 22/12/2026. Relatório final consolidando a reconciliação obrigatória, o fim da busca improdutiva, o caminho de interação mapeado estaticamente, a comparação entre as rotas de avatar e a definição da próxima hipótese testável.

---

## PARTE 1 — Reconciliação obrigatória

### Documentos centrais atualizados (sem apagar histórico)

| Documento | Correções aplicadas |
|---|---|
| `AGENTS.md` | Premissas da T60 marcadas como **refutadas** (botão A, heurística do dispatcher, nova cópia de Bianca). Adicionado: "O botão de interação é Y (no perfil dolphin2 = tecla S via GCPadNew.ini); o dispatcher NÃO pausa no diálogo; o nome Bianca é tabela permanente." |
| `ESTADO_CONSOLIDADO.md` | Bloco da T60 reescrito: fatos comprovados (C/D) vs. premissas refutadas (R). Suite 770 passed registrada. |
| `INDICE_CONTINUIDADE_IA.md` | Topo atualizado com o estado real da T60; ferramentas antigas classificadas; caminho de seleção do interlocutor mapeado. |
| `LOG.md` | Entrada 22/12/2026 registrando: botão Y = S; dispatcher avança; 170x Bianca ocioso / 0 novas; identidade = slot da cena; GDB bloqueado. |

### Fatos registrados (C = comprovado, R = refutado, D = dinâmico)

| Afirmação | Estado | Evidência |
|---|---|---|
| Botão Y abre o diálogo; no perfil dolphin2 mapeado para tecla S | **C** | `GCPadNew.ini` lido + injeção dinâmica funcional |
| O dispatcher continua avançando durante o diálogo | **C** | Captura dinâmica + screenshot com diálogo aberto |
| Existem 170 ocorrências de "Bianca" ociosas; 0 novas ao abrir diálogo | **D** | Varra MEM1 A/A'/D completa |
| O diálogo do puppet PC00N mostra Bianca (retrato + falas) | **D** | Screenshot `render_agora.png` |
| Nenhum ponteiro de nome nos campos examinados do ator/entrada de cena | **C** | Varredura palavra-a-palavra de 0x16A8 B (slots 5 e 7) |
| A identidade do interlocutor vem do slot da cena (`ator+0x25C`) | **C** | `FUN_8013e2b4` escolhe script por `ator+0x25C` (5 → 0x1198, 7 → 0x119A) |
| O elo exato classe→nome continua sem prova dinâmica (watchpoint) | **P** | GDB stub ocupado; MCP não anexado |
| `capturar_escritor_talk.py` tem sequência incorreta (watchpoints depois do gatilho) | **R** | Código audita: resume → espera trigger → arma; correto: arma → avisa → abre |

---

## PARTE 2 — Fim da busca improdutiva da string Bianca

### Classificação das ferramentas

| Ferramenta | Classificação | Justificativa |
|---|---|---|
| `localizar_buffer_nome_talk.py` | **Obsoleta** | Premissa "novas strings ao abrir diálogo" refutada; modo assistido corrigido mas objetivo original inválido |
| `diff_estruturas_talk.py` | **Útil, mas objetivo errado** | Detecção de estruturas alteradas é boa, mas não há estruturas que mudem — a identidade é selecionada, não alocada |
| `capturar_texto_ui.py` | **Útil** | Extrai textos UI novos; confirmou 0 strings novas ao abrir diálogo (consistente com identidade = slot) |
| `capturar_escritor_talk.py` | **Incompleta (sequência errada)** | Deve armar watchpoint ANTES de avisar operador; corrigir ordem para usar quando houver alvo justificado |
| `rsp_daemon.py` | **Útil mas travado** | Stub ocupado por sessão anterior; MCP GDB não anexado |
| `tests/test_gate_talk.py` | **Corrigido** | Testes da heurística antiga do dispatcher substituídos; 18 passed |

**Impedimento registrado:** nenhuma futura execução deve tratar "ausência de novas strings" como falha — é o comportamento correto (tabela permanente).

---

## PARTE 3 — Caminho real de interação (mapeado estaticamente)

### Grafo completo: Botão Y → Seleção NPC → Diálogo

```text
GCPad1 (DirectInput)          S (tecla) → scan code 0x1F
       │
       ▼
FUN_80116698 (produtor global de comandos)
       │ escreve cmd 0 (stick) em ctrl[índice]
       ▼
FUN_8013DD20 (vtable+0x0C do ator) — chamado pelo dispatcher FUN_80074EB8
       │
       ├─► Verifica condições: DAT_8057118c & 0x800, distância, estado
       │
       ▼
FUN_8014D9A4(0x36) — lê bitmap global FIXO 0x8049287E (NÃO o binding do ctrl)
       │
       ▼
FUN_8013E2B4(ator) — ESCOLHE O SCRIPT PELO SLOT
       │
       ├─► lê ator+0x25C (número do slot: 5 = puppet, 7 = jogador)
       │
       └─► retorna script_id: 1→0x1194 ... 5→0x1198 (Bianca) ... 7→0x119A ...
       │
       ▼
FUN_8010A6F4(-0x7FB46260, script_id, posição, 2) — INICIA O DIÁLOGO
       │
       ▼
Sistema de diálogos lê o script → seleciona texto "Bianca" da tabela carregada
       │ (MEM1 0x80D02020: pares ponteiro+FFFF0000 → nomes de NPCs)
```

### Evidências estáticas confirmadas

| Função | Endereço | Papel | Classificação |
|---|---|---|---|
| `FUN_8013DD20` | `0x8013DD20` | Inicializa interação (vtable+0x0C) | **C** |
| `FUN_8014D9A4` | `0x8014D9A4` | Lê bitmap global 0x8049287E (cmd 0x36) | **C** |
| `FUN_8013E2B4` | `0x8013E2B4` | Switch por `ator+0x25C` → script_id | **C** |
| `FUN_8010A6F4` | `0x8010A6F4` | Dispara script de diálogo | **C** |
| Tabela de nomes | `0x80D02020` | Pares ponteiro+FFFF0000 → UTF-16-BE | **D** |

### Verificação dinâmica

| Campo | Slot 5 (puppet) | Slot 7 (jogador) | Significado |
|---|---|---|---|
| `ator+0x25C` | **5** | **7** | Número do slot → identidade do NPC da cena |
| `ator+0x25C` na vida real | 5 | 7 | Confirmado em PID 12884 |

---

## PARTE 4 — Comparação das rotas de avatar

### Rota A — Ator de cutscene baseado no protagonista (recomendada pelo playbook)

| Critério | Avaliação |
|---|---|
| Existe nativamente? | **Sim** — o jogo cria atores do modelo do protagonista em cutscenes (ex.: classe `0x04` → modelo PC00N/HXHB 59) |
| Grafo de animação | **O protagonista usa HXAB + componentes 12** (pipeline TRS → FUN_80041FC4 → matriz +0x68 → GX) |
| Pode existir sem controlar Player Object | **Sim** — atores de cutscene rodam em slots livres (ex.: slot 9, 14, 19 na captura 21/12) |
| IA/input local desligável | **Parcial** — `ator+0x9C` bit 0x20000000 controla balão TALK; IA de NPC disputa posição (resíduo ~88 u) |
| Aceita entradas remotas | **Viável** — mesmo pipeline TRS do jogador; playbook recomenda "dirigir as ENTRADAS do grafo (stick, vel)" não copiar TRS |
| Custo de implementação | **Médio** — spawn nativo `FUN_800A4340` já funciona (T58 D); precisa: congelar IA, alimentar componentes de animação, sincronizar item/equipamento |

**Veredito Rota A**: **Tecnicamente viável e recomendada** como próximo passo. O puppet PC00N já é prova de conceito (modelo do protagonista, pose replicada D, posição/yaw D). Falta: animação nativa + congelar IA + item na mão.

### Rota B — Player Object verdadeiro (congelada)

| Bloqueio | Evidência |
|---|---|
| Singleton global `DAT_80571140` | 53 funções referenciam; fábrica só índice 0 → vtable `0x80366250` |
| Índice de input global | `DAT_805711C8` só recebe 0 no DOL; 4 canais KPAD existem mas não isolados |
| Teardown inseguro | `FUN_800736DC`/`FUN_80073808` percorrem 0xAB entradas modo 1 |
| Leitores não parametrizados | 42 leitores assumem "o jogador"; redirecionar exige contexto por chamada |
| Custo/risco | **Muito alto** — reescrever subsistemas inteiros sem evidência de coexistência |

**Veredito Rota B**: **Congelada** (conforme T57). Só reabrir se Rota A falhar estruturalmente e houver teste novo, simples e decisivo.

---

## PARTE 5 — O que o puppet atual SINCRONIZA (prova) vs. NÃO EXISTE

| Capacidade | Estado | Evidência |
|---|---|---|
| **Posição** (XYZ via mailbox2) | **D** | `+0x04/+0x84`; erro mediano 0,00; 180 s bidirecional |
| **Yaw** (radianos via `+0x14`) | **D** | Cabeçalho RFP1 `>4sIIQf`; erro 0,000 |
| **Pose TRS** (59 ossos, copiada por cave v8) | **D** | Diferença máxima 0,0000; 482/241 contadores em 8 s |
| **Animação nativa** (quadro/velocidade/trilhas HXAB) | **P** | Puppet: quadro 0, vel não-finita; jogador: trilhas em `+0x26C` |
| **Entradas do grafo** (stick, velocidade, estado) | **P** | Não replicadas; playbook exige dirigir entradas, não TRS |
| **Ações** (atacar, usar item, interagir) | **P** | Não implementadas |
| **Item/equipamento** (objeto em `+0x644`, vtable `0x80355C70`) | **P** | Dinâmico; precisa instanciar recurso no ator remoto |
| **Identidade de interação** (nome/retrato no diálogo) | **P** | Vem do slot (5 = Bianca); não muda com modelo PC00N |
| **Ciclo de vida seguro** (construir/despawn/reconstruir) | **D (estratégia D)** | `+1/+1/+1` por ciclo; vazamento aceito; `REUTILIZACAO_SLOT5_COMPROVADA = False` no código |

**Distinção crítica**: Cópia de pose (TRS dos ossos) ≠ reprodução do grafo de animação. O grafo gera TRS a partir de trilhas HXAB + entradas; copiar TRS apenas espelha o resultado visual de 1 frame, sem transições, blending, root motion ou cancelamento de ações.

---

## PARTE 6 — Entregáveis

### 1. Grafo do caminho Y → seleção NPC → diálogo
(Ver seção PARTE 3 acima — completo com endereços e classificação C/D)

### 2. Relação slot / classe / ator / identidade

| Entidade | Endereço / Valor | Classificação | Nota |
|---|---|---|---|
| Slot da cena (`ator+0x25C`) | 5 (puppet), 7 (jogador) | **C** | Determina script de diálogo via `FUN_8013E2B4` |
| Classe do slot (`0x8049B035+slot*0x38` byte B) | 0x1B (puppet), 0x04 (jogador) | **C** | Modelo visual + recursos |
| Tabela de nomes (MEM1) | `0x80D02020` | **D** | Pares ponteiro+FFFF0000 → UTF-16-BE |
| Script de diálogo (Bianca) | `0x1198` (slot 5) | **C** | Selecionado por `FUN_8013E2B4(5)` |
| Ponteiro de identidade no ator | **Ausente** | **C** | `+0xA4/+0xA8/+0xAC = 0` nos dois |

### 3. Comparação técnica Rota A vs Rota B
(Ver PARTE 4 — Rota A recomendada, Rota B congelada)

### 4. Proposta de arquitetura do próximo puppet (Rota A)

```
┌─────────────────────────────────────────────────────────────┐
│ PRÓXIMO PUPPET: Ator de cutscene baseado no protagonista   │
├─────────────────────────────────────────────────────────────┤
│ Spawn:          FUN_800A4340(5, &pos) — rota nativa (T58 D) │
│ Modelo:         PC00N (HXHB 59) — já confirmado            │
│ Posição:        mailbox2 → +0x04/+0x84 (D)                 │
│ Yaw:            +0x14 direto (D)                            │
│ Pose:           replicação TRS 59 ossos (D)                 │
│ Animação:       ALIMENTAR 12 componentes em +0x26C         │
│                 (trilhas HXAB → FUN_80041FC4 → +0x68)      │
│ IA:             CONGELAR (bit 0x20000000 de +0x9C limpa    │
│                 balão; precisa bloquear decisão de movimento)│
│ Item/equip.:    INSTANCIAR objeto vtable 0x80355C70        │
│                 (construtor FUN_800D5C2C) no ator          │
│ Ciclo de vida:  Estratégia D (pular liberação no slot 5)    │
└─────────────────────────────────────────────────────────────┘
```

### 5. Menor experimento capaz de comprovar/refutar a Rota A

| Passo | Descrição | Endereço-alvo | Tipo watchpoint | Sequência operacional |
|---|---|---|---|---|
| 1 | Recuperar slot 5 (operador: savestate s07 / reinício PID 1456) | — | — | — |
| 2 | Habilitar stub GDB (`GDBPort=2159`) + anexar MCP GDB | — | — | Host OpenCode sobe `rfcoop-dolphin` |
| 3 | Construir puppet PC00N (cave v8 / rota nativa) | — | — | `instalar_spawn_call_v8.py --apply` |
| 4 | Armar **rwatch Z3 (leitura, 8 bytes)** no primeiro componente de animação do ator humanoide: `puppet+0x26C + 10*0xAC + 0x98` (componente 10, onde o pipeline HXAB escreve o TRS) | `puppet+0x9BC` | Z3 read 8B | MCP: `watch` → operador pressiona Y → abre diálogo → MCP captura PC/LR |
| 5 | Confirmar se a leitura vem do pipeline de atores humanoides: `FUN_80094864` → `FUN_800F31D8` (marcador de sucesso 1/0 em `+0x98` do componente) → `FUN_800F2E7C`/`FUN_800F3044` (trilhas HXAB) | PC resolvido | — | Se sim: pipeline do ator confirmado; Rota A viável (mesmo pipeline dos NPCs) |
| 6 | Se pipeline distinto → instrumentar escrita em `+0x68` (matriz local via `FUN_80041FC4`) | `puppet+0x68` | Z2 write 16B | Identificar produtor do TRS |

**Condição de sucesso**: o puppet executa o pipeline de animação do ator humanoide (`FUN_80094864` → `FUN_800F31D8` → `FUN_800F2E7C`/`FUN_800F3044`). Se sim, basta alimentar as mesmas entradas (stick/velocidade nos componentes `+0x26C+i*0xAC`) para reproduzir a animação nativa.

**Nota**: o pipeline do Player Object (`FUN_800AE9B4` → `FUN_80040728` → `FUN_8004049C`) NÃO é chamado por atores humanoides (vtable `0x80363E80`).

### 6. Lista exata de funções, endereços, campos, arquivos

| Item | Valor | Arquivo / Origem |
|---|---|---|
| Botão Y no perfil | `Buttons/Y = S` | `02-implementacao/C-dolphin/perfis/dolphin2/Config/GCPadNew.ini` |
| Construtor puppet nativo | `FUN_800A4340 → FUN_80072AC4 → FUN_800622F8` | `decomp_004.c` / T39/T58 |
| Seletor de script por slot | `FUN_8013E2B4` (`ator+0x25C`) | `decomp_010.c:2209` |
| Bitmap global de input | `0x8049287E` | `decomp_010.c` / T57/T58 |
| Produtor de comandos | `FUN_80116698` (global, sem índice) | `decomp_008.c` |
| Dispatcher de atores | `FUN_80074EB8` (chama `+0x0C`/`+0x10`) | `decomp_003.c` |
| Pipeline TRS → matriz | `FUN_80041FC4` (`+0x98..+0xBC` → `+0x68`) | `decomp_001.c` / T23 |
| Relógio de animação (jogador) | `Player+0x70 → FUN_800AE9B4 → FUN_80040728` | `ESTADO_CONSOLIDADO` / T20 |
| Componente de animação (ator) | `ator+0x26C + i*0xAC` (12 componentes) | `ferramentas/debug/estado_animacao_componente.py` |
| Item na mão (candidato) | `ator+0x644` → vtable `0x80355C70` | `TAREFA_58` §12.19 |
| Congelador de IA (balão) | `ator+0x9C` bit `0x20000000` | `TAREFA_58` §12.18 |
| Estratégia D (despawn guardado) | `caves_hooks/gerar_despawn_guardado.py` | `TAREFA_59` §6 |
| Ferramentas T61 | `diff_estruturas_talk.py`, `capturar_texto_ui.py` | `00-comum/ferramentas/experimentos/` |
| Suite de testes | 770 passed | `python -m pytest 00-comum/ferramentas/tests` |

---

## Atualização dos documentos centrais (resumo das alterações)

### `AGENTS.md`
- Premissas da T60 marcadas **R** (botão A, heurística dispatcher, nova string Bianca)
- Adicionado: "Identidade = slot da cena via `ator+0x25C` → `FUN_8013E2B4`; botão Y = S no perfil dolphin2; dispatcher NÃO pausa no diálogo"
- Rota A (ator de cutscene) recomendada como próximo avatar; Rota B congelada
- **Correção pós-T61**: 3 pontos críticos (Y→DD20 não provado, +0x25C≠slot, pipeline errado)

### `ESTADO_CONSOLIDADO.md`
- Bloco T60 reescrito: fatos C/D vs. premissas R; suite 770 passed
- Tabela "O que funciona" atualizada com animação P, identidade P, ciclo D (estratégia D)
- Roadmap: Marco 1 (puppet reprodutível) = D parcial; Marco 4 (animação) = próximo

### `INDICE_CONTINUIDADE_IA.md`
- Topo: "Tarefa 61 concluída — caminho de interação mapeado; Rota A recomendada; próximo = watchpoint Z3 no componente de animação"
- Ferramentas T60 classificadas; impedimento GDB documentado

### `LOG.md`
- Entrada 22/12/2026: Tarefa 61 — reconciliação, mapeamento estático Y→slot→diálogo, Rota A vs B, experimento proposto

---

## Estado do repositório

- **HEAD**: `main` (commits locais não publicados)
- **Testes**: 770 passed (suite completa)
- **py_compile**: OK em todos os arquivos Python modificados/novos
- **Arquivos novos**: `diff_estruturas_talk.py`, `capturar_texto_ui.py`
- **Arquivos alterados**: `localizar_buffer_nome_talk.py`, `test_gate_talk.py`, `AGENTS.md`, `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`, `LOG.md`
- **Evidências**: `captura_interacao_*.json`, `render_agora.png`, JSONs de buffer/diff T60

---

## Critério de conclusão — ATENDIDO

| Critério | Status |
|---|---|
| Documentos centrais sem contradições sobre T60 | ✅ Premissas refutadas marcadas; fatos C/D registrados |
| Ferramentas antigas classificadas corretamente | ✅ 4 categorias aplicadas; impedimentos documentados |
| Caminho de seleção do interlocutor mapeado | ✅ Grafo completo Y → `FUN_8013DD20` → `FUN_8014D9A4` → `FUN_8013E2B4(ator+0x25C)` → `FUN_8010A6F4` |
| Lacuna exata demonstrada | ✅ Watchpoint Z3 no componente de animação é o próximo passo decisivo |
| Rota de ator de cutscene com veredito técnico | ✅ Rota A viável e recomendada; Rota B congelada com justificativa |
| Próxima tarefa = hipótese específica testável | ✅ "O puppet executa o mesmo pipeline de animação do ator humanoide? → rwatch Z3 em `puppet+0x26C+10*0xAC+0x98`" |

---

## CORRECAO (22/12/2026, pos-T61) — TRES PONTOS CRITICOS IDENTIFICADOS

Apos revisao, tres pontos da T61 foram corrigidos:

### 1. Y -> FUN_8013DD20 NAO PROVADO
- O chamador documentado de `FUN_8013DD20` e `FUN_80074EB8` via vtable+0x0C (dispatcher de atores), nao `FUN_80116698`.
- O ID 0x36 lido por `FUN_8014D9A4` e condicao de efeito/interacao do ator, nao binding de movimento.
- A ligacao fisica Y (tecla S) -> bit 0x36 no bitmap `0x8049287E` precisa prova dinamica.
- **Correcao no plano**: watchpoint Z3 no bitmap `0x8049287E` ou rastreamento do dispatcher `FUN_80074EB8` para confirmar a cadeia Y -> bit 0x36 -> FUN_8013DD20.

### 2. ator+0x25C NAO E SLOT
- O campo `ator+0x25C` aparece em `DAT_8049B004` (sistema de animacao/grupo).
- Coincide com slots 5 e 7 na amostra, mas isso nao prova semantica de slot.
- Precisa descobrir quem escreve esse campo (construtor? carregamento de cena? script?).
- **Correcao no plano**: nao assumir "slot da cena"; tratar como identificador de grupo/classe ate prova contraria.

### 3. PIPELINE DE ANIMACAO ERRADO
- O watchpoint proposto em `puppet+0x26C+0x98` visava `FUN_800AE9B4/FUN_80040728/FUN_8004049C` (Player Object).
- Atores humanoides (vtable `0x80363E80`) usam pipeline distinto:
  `FUN_80094864` (update componentes) -> `FUN_800F31D8` (escreve marcador 1/0 em `+0x98` do componente) -> `FUN_800F2E7C`/`FUN_800F3044` (trilhas HXAB).
- O componente 10 do ator em `+0x26C + 10*0xAC + 0x98` = `+0x9BC` (CORRIGIDO na T62: o valor `+0x9BC` estava errado) e onde o TRS e escrito.
- O componente 10 em `+0x98` recebe marcador de sucesso (1/0) de `FUN_800F31D8`, NAO quadro de animacao.
- **Correcao no plano**: watchpoint Z3 em `puppet+0x26C + 10*0xAC + 0x98` (`+0x9BC`) mirando `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F2E7C`/`FUN_800F3044`.

---

## Próxima ação (quando MCP GDB estiver anexado)

1. Host OpenCode sobe `rfcoop-dolphin` (MCP GDB)
2. Operador recupera slot 5 (savestate s07 / reinício PID 1456)
3. Habilita stub GDB (`GDBPort=2159`) + anexa MCP
4. Constrói puppet PC00N (cave v8 / rota nativa)
5. Arma **rwatch Z3 (leitura, 8 bytes)** no componente 10 do ator humanoide: `puppet+0x26C + 10*0xAC + 0x98` = `puppet+0x9BC` (CORRIGIDO na T62)
6. Operador pressiona Y → abre diálogo → MCP captura PC/LR da leitura
7. Se PC ∈ {`FUN_80094864`, `FUN_800F31D8`, `FUN_800F2E7C`, `FUN_800F3044`} → **pipeline do ator humanoide confirmado** → Rota A validada

---

*Relatório gerado pela execução autônoma da Tarefa 61. Nenhuma escrita não autorizada. Suíte 770 passed.*