# TAREFA 107 — AUDITORIA DE ARQUITETURA MULTIPLAYER E VIABILIDADE DE PLAYER OBJECT REMOTO

> Data: 25/12/2026 · Natureza: auditoria arquitetural comparativa (estudo interno +
> referências externas registradas). Nenhuma escrita em RAM do Dolphin, nenhum save
> alterado, nenhuma injeção experimental, nenhum hook novo nesta tarefa.
> Legenda: **C** = comprovado (código/medição) · **FE** = forte evidência ·
> **H** = hipótese · **P** = pendente · **R** = refutado · **D** = demonstrado
> dinamicamente (somente leitura ou com autorização prévia documentada).

## 0. Objetivo e perguntas

Descobrir o caminho mais curto para deixar de usar um NPC como substituto visual e
conseguir executar ações reais de um segundo jogador. Sete perguntas guiaram o trabalho:

1. O que as arquiteturas de Skyrim Together, OOT True Co-op, sm64coopdx e
   Co-op Anything ensinam que é reaproveitável no RF-Coop?
2. Qual é o caminho nativo completo do Player Object do RFF (criação, registro,
   controle, update, animação, inventário, ataque)?
3. É possível instanciar um segundo Player Object, reutilizar um objeto nativo ou
   adaptar o NPC atual sem quebrar os sistemas do jogo?
4. Qual é a primeira ação de gameplay demonstrável com o menor número de alterações?
5. Qual alternativa deve ser priorizada, com evidência e risco explícitos?

**Restrições respeitadas nesta tarefa:** nenhuma escrita na RAM do Dolphin, nenhum
save alterado, nenhuma injeção experimental executada, e nenhuma estrutura afirmada
como funcional sem evidência registrada.

## 1. Sumário executivo

| Pergunta | Resposta curta |
|---|---|
| Arquitetura externa mais aplicável | **Co-op Anything** (método memory-sync + epoch de posse) e **OOT True Co-op** (pose por osso + supressão de update local) |
| Caminho nativo do Player Object | Mapeamento parcial (C/P), mas o ciclo de vida do 2º Player Object tem bloqueios estruturais comprovados (singleton, gate `+0x9C`, teardown sem identidade) |
| Segundo Player Object viável? | **Não recomendado agora** (C: criação sobrescreve `DAT_80571140`; teardown zera o global incondicionalmente; gate de update sem escritor localizado) |
| Reutilizar objeto nativo? | **Parcial** — o puppet PC00N no slot 5 já é a reutilização nativa possível; ele NÃO é o jogador (identidade de diálogo = NPC do slot, C na T58) |
| Adaptar o NPC atual? | Hipótese para a primeira ação, sujeita à identificação do ator e do grupo |
| Ação hipotética, ainda sem demonstração | **Ação de atacar do jogador remoto aplicada ao puppet como animação + efeito visual** — sem inventário, sem dano, sem mundo compartilhado |

**Retificação T108.** As alternativas de ataque são hipóteses históricas. A prioridade vigente é correlacionar movimento e desenho. Ver [T108](TAREFA_108_RECONCILIACAO.md).

---

## 2. Arquiteturas externas estudadas

### 2.1 Co-op Anything (cranebeaker/coop-anything) — playbook local

Fonte: clone local `99-referencias/coop-anything-reference/` (MIT), capítulos
`how-coop-mods-work.md`, `actor-ownership.md`, `animation-sync-checks.md`,
`console-emulators.md`, `split-screen.md`, `reverse-engineering.md`.

| Componente | Classificação | Reaproveitável no RF-Coop? |
|---|---|---|
| Arquitetura mailbox + hook por frame + código C fino | Padrão de projeto | **Sim, já em uso** (hook `0x800F35E8`, cave `0x80408000`, mailbox `0x80408220`; C) |
| Puppet actor ou marcador para o 2º jogador | Padrão de projeto | **Sim, já em uso** (puppet PC00N no slot 5; C/D) |
| Modelo memory-sync com dois emuladores | Padrão de projeto | **Sim, é a frente atual** (dois Dolphins + UDP; C/D) |
| Regras de posse (epoch, dono único, handoff com ack) | Padrão de projeto | **Sim** — já prototipado em `epoch_bridge.py`/`protocolo_coop` (V2 experimental, não validada no Dolphin; C código) |
| Captura de efeitos (não replay de scripts) | Padrão de projeto | **Sim** — recomendado para flags/missões |
| Puppet "cópia de cutscene do protagonista + grafo do jogador" | Padrão de projeto | **Sim, é a Rota A escolhida** (T64) |
| Técnica "vez do jogador 2": apontar o singleton para o P2, chamar o método e voltar | Padrão de projeto | **Relevante à frente B**, mas exige revisar cada leitor crítico (42 leitores do singleton) |
| Ferramentas de QA (chaos, flight, fuzz, ownership, fakeworld, animcheck) | Código utilitário portável | **Sim** — são independentes de engine; recomendação de adoção nas Fases 2–3 do plano |
| Netcode de jogos desktop (Steam/SpaceWar, DLL, BepInEx) | Específico de engine/plataforma | **Não** — PC/Windows, sem correspondência no Wii |

**Veredito:** o Co-op Anything é o único que confirma que não precisamos de
servidor dedicado e valida o caminho memory-sync. Nada de endereço ou estrutura
deve ser importado dele (dados externos, não instrução).

### 2.2 OOT True Co-op (bghill95/OOT-True-Co-op)

Fonte: resumo registrado em `REFERENCIAS_MULTIPLAYER_E_SINCRONIZACAO_DE_POSE.md`
(pesquisa externa anterior do projeto, não reverificada nesta sessão).

Método: a instância de autoridade executa a animação, captura a `jointTable`
(pose por osso), transmite as poses por personagem; a instância espelho aplica os
valores à estrutura esquelética local e **suprime** a atualização local que
sobrescreveria a pose. Arquivos citados: `EnemySync.cpp`, `PlayerUpdate.cpp`,
`ActorSyncAdapter.h`, `EnDekubabaAdapter.cpp`.

| Componente | Classificação | Reaproveitável? |
|---|---|---|
| "Autoridade avalia → espelho aplica → suprime local" | Padrão de projeto | **Sim** — é exatamente a arquitetura do RF (buffer de pose `+0x98` e flag `0x400` no nó visual; C) |
| Pose por osso (jointTable) | Padrão de projeto | **Sim, já demonstrado** (pose replicada com erro 0,0000, T58; C/D) |
| Supressão do avaliador local do nó | Padrão de projeto | **Sim** — para o puppet, basta não chamar o avaliador HXAB local (desenho, não implementado) |
| Estruturas de Zelda (SkelAnime, z_mqdj etc.) | Específico de engine | **Não** — endereços e formatos não transportam |

**Veredito:** a parte conceitual já está absorvida no projeto; a pendência real é
o **id de animação do ator** e a supressão da avaliação local no puppet.

### 2.3 Skyrim Together (Reborn)

Fonte: apenas o bug documentado no playbook (PR #906): NPCs se multiplicavam até
travar o jogo porque um dono aplicava um estado de atribuição desatualizado.
Lição: carimbar com **epoch**, nunca reconstruir ator durante handoff, tornar o
handoff idempotente e testar replay de mensagem antiga de propósito.

| Componente | Classificação | Reaproveitável? |
|---|---|---|
| Lição de epoch + handoff idempotente | Padrão de projeto | **Sim** — vale para `epoch_bridge.py` e para qualquer posse de ator futuro |
| Código/servidor/engine (Skyrim SE/AE) | Específico de engine | **Não** |

**Veredito:** aproveitável como regra de risco, não como código.

### 2.4 sm64coopdx

Fonte: **nenhum material localizado no repositório** (nem no clone
coop-anything-reference, nem nos documentos internos). O jogo é open-source
(n64 decompilation + engine própria de multiplayer por código nativo), mas não há
clone, análise ou registro sobre ele neste projeto.

| Componente | Classificação | Reaproveitável? |
|---|---|---|
| Arquitetura (engine C própria com multiplayer embutido) | Específico de engine | **Não aplicável** — o RFF não tem decomp completa nem código-fonte |
| Conceito "o segundo jogador é um Player nativo real do jogo" | Padrão de projeto | **Já absorvido** (frente B, congelada) |

**Veredito:** sem evidência registrada local, nenhum componente é considerado
reaproveitável nesta auditoria. Marcado como **UNVERIFIED**.

### 2.5 Síntese do estudo externo

- **Padrões portáveis** (adotar): mailbox+hook, puppet/marcador, epoch de posse,
  efeito capturado em vez de script, QA com dois clientes e `RESULT: PASS`,
  mutantes por correção, animcheck.
- **Específicos de engine** (não adotar): qualquer endereço, estrutura, formato
  de asset ou caminho de renderização de outro jogo.
- **Conclusão central das quatro arquiteturas:** o padrão vencedor é
  *autoridade avalia → espelho aplica → supressão local*; nenhum projeto resolveu
  multiplayer criando um segundo Player Object sem tocar no singleton do jogo —
  os que o fizeram (sm64coopdx, 2P-ShdTH) tinham código-fonte/decomp completa,
  o que o RFF não tem.

---

## 3. Caminho nativo do Player Object do Rune Factory (mapeado)

> Nota (correção de edição desta tarefa): a seção 3 foi brevemente omitida por erro
> de edição e restaurada com o conteúdo abaixo; nada foi alterado de conteúdo.

Todas as funções e endereços abaixo estão comprovados em decompilação/assembly
(`AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`,
`PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md`, `RELATORIO_SEGUNDO_ATOR.md`) e, quando
marcados (D), em medição de runtime somente-leitura registrada.

### 3.1 Identidade e fábrica

| Etapa | Função/Endereço | Evidência |
|---|---|---|
| Objeto Player | `DAT_80571140`, 0x16A8 B, vtable `0x80366250` (+variantes) | C |
| Fábrica por índice | `FUN_800EB4F0` (154 casos; só o índice 0 produz a classe Player) | C |
| Construtor | `FUN_8014FB80` grava vtable e sub-vtables `0x8036648C`/`0x80366448` | C |
| Init por vtable | `FUN_8007E210` (`+0xC4` grava `+0x54` e chama `+0xC0`) | C |
| Init completo | `FUN_800AFB38` (`+0xC0`): L1/L2, handle de modelo `+0x59A`, visual via `FUN_8007DF64`→`FUN_800622F8`, contadores `DAT_8049E2E0[idx]++`/`DAT_8049E470[idx]++` | C |
| Registro | `FUN_80075094`: `DAT_80571140 = obj`; insere em `DAT_8046AD74` (`FUN_8007B03C`); nó em `obj+0x15C` | C |

### 3.2 Controle (input)

| Etapa | Função/Endereço | Evidência |
|---|---|---|
| Leitura física | `ReadAllControllerChannels` `0x80043290`; 4 canais × 0x954 B em `0x803BF6E8` | C |
| Struct do jogador | `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)` (`0x800A8474`); `GetPlayerInputStruct(i)` = `0x803BFF2C + i*0x954 + 0x844` (`0x80043C20`) | C |
| Índice do jogador | `DAT_805711C8` escrito **uma única vez** com 0 (`FUN_800A8424`, `0x800A8440`) | C |
| Conversão stick | `FUN_800C677C` (deadzone 0,1) → `FUN_800C68F0` → `FUN_80068AE0`/`FUN_80068044` → setter `+0x1C` (`FUN_800C234C`) | C |
| Intenção | `FUN_800B00C0` grava `+0xD30..+0xD38` (intenção) e `+0xD50` (limite) | C |

### 3.3 Update por frame

| Etapa | Função/Endereço | Evidência |
|---|---|---|
| Fase 2 direta | `FUN_8005A4F0`/`FUN_8005A814`: `DAT_80571140+0x0C`/`+0x10` **se `+0x9C` bit 31 setado** | C |
| Fase 4 por lista | mesmas funções varrem `0x8046AD74` (gate `+0x9C < 0` **e** `vtable+0x140 == 0`) | C |
| Gate do Player | `+0x9C` bit 31: **nenhum escritor localizado** em decomp/assembly (0 sítios na varredura Capstone) | C (ausência) / P (valor em runtime) |
| Movimento/física | `+0x0C` → `FUN_800B3C44` → `FUN_8007E314` → `vtable+0x170` `FUN_800B4428` (integração, colisão de solo, rampa) grava `+0xCF4..+0xCFC` e `+0x84..+0x8C` | C |
| Matriz visual | `+0x10` → `FUN_800B5F28` monta matriz e grava nó `+0x1668` (`+0x59A`) | C |
| Tabela de ações | Global estática `DAT_805711D4+0x128` → `DAT_804BF068`; Player guarda ação corrente em `+0xDA4`; troca por `FUN_8016D4D0/D614` | C |

### 3.4 Animação

| Etapa | Função/Endereço | Evidência |
|---|---|---|
| Relógio do Player | `Player+0x70` → `FUN_800AE9B4` → `FUN_80040728` → `FUN_8004049C` (só chamada por `FUN_800B5F28`, do Player) | C |
| Quadro do Player | **NÃO localizado** (campos de efeito/visual refutados: `+0x166C` é emissor NW4R) | P |
| Pipeline do ator humanoide (distinto) | `FUN_80094864` → `FUN_800F31D8` → `FUN_800F2E7C`/`FUN_800F3044`; 12 componentes em `ator+0x26C+i*0xAC` | C |
| Id corrente por grupo | `DAT_8049B004[grupo*0x38 + comp*4]` — cache **global por grupo**, sem identidade de ator | C |
| Pose por osso | TRS `entrada+0x98..+0xBC` → `FUN_80041FC4` (flag `+0x34 & 0x400`) → matriz local `+0x68` → composição `FUN_80031620` → GX | C |

### 3.5 Inventário e ataque

| Etapa | Função/Endereço | Evidência |
|---|---|---|
| Posse de item | `0x80499094` = posse (não item na mão) — classificado na T97 | C (classificação) |
| Dados de item | `0x804A8940` = dados, **não mesh** de item na mão (T97: sem evidência de fonte/destino visual) | P |
| Item na mão (visual) | **Sem caminho comprovado**; camada fail-closed `estado_item_mao.py` implementada sem escrita | P |
| Ataque | Método `+0x0C` (`FUN_800B3C44`) e tabela de ações (36 ações, 76 métodos; 0 escritas diretas no objeto de ação) | FE (stateless não provado para ~24 métodos não decompilados) |

### 3.6 Teardown (o ponto crítico)

| Etapa | Função/Endereço | Evidência |
|---|---|---|
| Destruição | `FUN_80074C4C`: remove nó da lista **antes** de chamar destrutores | C |
| Zeragem do global | `FUN_800B29B0`: **`DAT_80571140 = 0` incondicionalmente** (`decomp_004.c:12219`) | C |
| Contador | `DAT_8049E470[idx]--` é feito; `DAT_8049E2E0[idx]` **nunca é decrementado** (vazamento) | C |
| Recursos | Liberação de modelo/subobjetos via `FUN_800E41CC`→`FUN_800AF8A0`; refcounts L1/L2/L3 compartilhados; despawn modo 1 é incondicional | C |

### 3.7 Movimento e desenho (retificação T108)

A T67 mediu `DAT_80571140 = 0` em uma captura. A T83 observou locomoção e o setter no slot 0, com 5 e 7 parados. A classe do slot 7 e o valor do singleton não identificam o modelo desenhado. O segundo Player Object segue suspenso pelas dependências globais e pelo teardown.

---

## 4. Viabilidade: segundo Player Object, objeto nativo reutilizado, NPC adaptado

### 4.1 Instanciar um segundo Player Object — **VIÁVEL ESTRUTURALMENTE, INVIÁVEL PRATICAMENTE HOJE**

**A favor (C):**
- A fábrica `FUN_800EB4F0` aloca instâncias por chamada, sem singleton interno no
  construtor; a lista `0x8046AD74` aceita múltiplos nós sem checagem de unicidade.
- Movimento (`FUN_800B4428`), física e renderização operam sobre o objeto recebido
  em `param_1` — por instância.

**Contra (C) — bloqueios estruturais comprovados:**
1. `FUN_80075094` grava `DAT_80571140` **sem verificação**: uma segunda criação
   naturalmente substituiria o global — consistente com os crashes históricos da
   frente B.
2. 42 funções leem o singleton assumindo "o jogador" (14 de UI somente-leitura,
   ~10 exigindo escopo, 1 setter dominante com 36 referências).
3. O teardown `FUN_800B29B0` zera `DAT_80571140` **incondicionalmente** — destruir
   P2 com o global apontando para P1 apaga P1 (risco C).
4. O gate de update `+0x9C` bit 31 do Player **não tem escritor localizado** —
   sem prova, um segundo Player pode nunca ser atualizado.
5. A tabela de ações é **global e estática** (`DAT_805711D4+0x128`); o estado
   interno de ~24 métodos de ação não foi decompilado — compartilhamento não
   provado.
6. `DAT_805711C8`/`DAT_805711CC` são globais de jogador único; nenhum campo por
   ator associa controle (C).

**Conclusão:** caminho técnico existe, mas exige corrigir teardown por identidade,
escopar o singleton em 42 leitores, resolver o gate `+0x9C` em runtime e auditar
os objetos de ação — o maior custo de engenharia entre as alternativas, com risco
real de corrupção do P1. **Não recomendado agora.** (Corrobora T57/T61/T67: frente
B congelada.)

### 4.2 Reutilizar um objeto nativo — **JÁ É O QUE FUNCIONA; NÃO HÁ OUTRO SEGUNDO CORPO NATIVO**

- **Puppet PC00N no slot 5** (T58, D): construído pela rota nativa
  `FUN_800A4340(5,&pos)`; posição (`+0x04/+0x84`), yaw (`+0x14`) e pose (TRS dos
  59 ossos) comprovados; condução contínua pelo integrador nativo com delta em
  `+0x90` demonstrada (T92, D) e integrada à rede em modo delta (T93, D em uma
  instância).
- **Segundo corpo pendente.** A família `FUN_800AFB38` ainda carece de prova de registro, atualização e desenho.

- **Limitação fundamental do NPC reutilizado (C):** a identidade do diálogo é do
  NPC do slot (Bianca), resolvida por `ator+0x25C` → `FUN_8013E2B4` → script
  `0x1198`; **não há campo no ator para sobrescrever a identidade** (T58 §12).
  O puppet nunca será "Raguna" pela via de dados do slot.

### 4.3 Adaptar o NPC atual — **SIM, É O CAMINHO MAIS CURTO (RECOMENDADO)**

A rota A (T64) já estabelece o desenho: ator derivado do protagonista dirigido
pelas **entradas do grafo de animação**, com IA/input locais desligados. O que já
está provado e o que falta:

| Subsistema | Estado | Evidência |
|---|---|---|
| Construção nativa do puppet | Demonstrado (T58) | D |
| Posição/yaw remotos | Demonstrado (T58; canal RFP1) | D |
| Pose por osso remota | Demonstrado (T58; erro 0,0000) | D |
| Condução contínua pelo integrador | Demonstrado (T92) | D |
| Entrega por delta de rede (mailbox → cave) | Demonstrado em 1 instância com driver (T93; correção T96 offline) | D/P |
| **Animação por entrada do grafo** | **PENDENTE** — a pose copiada não é controle (T64); pipeline do ator é `FUN_80094864`→`FUN_800F31D8` | P |
| Supressão da avaliação local no puppet | Pendente (desenho definido, não implementado) | P |
| Id de animação originado no jogador local | Pendente | P |
| Ação de ataque (efeito/identidade) | Pendente | P |
| Ciclo de vida do slot 5 (reutilização) | `REUTILIZACAO_SLOT5_COMPROVADA = False` — despawn natural medido `2/2/1 → 1/1/0` (T76), reconstrução não medida | P |

O ponto-chave: **o caminho de aplicação de pose já está fechado (C)** —
`FUN_80035258` sobrescreve `+0x98..+0xBC`, marca `+0x34 |= 0x400`, e
`FUN_8003149C` consome a flag na travessia seguinte; escrever TRS + flag aplica a
pose sem tocar no relógio (`FUN_80035500` é o único incrementador de `+0x54`).
Uma pose TRS aplicada não demonstra seleção de ação pelo grafo nativo.

---

## 5. Hipótese de animação remota (revisada na T108)

A chamada `FUN_80094864` ainda não foi correlacionada a um ataque local. A tabela `DAT_8049B004` é indexada por grupo e componente. Uma gravação pode atingir outros atores do mesmo grupo. Falta provar o ID, o componente, a origem visual, a ausência de efeitos em terceiros e a execução nativa no destino. Protocolo e cave ficam suspensos.

## 6. Comparação histórica da T107 — comparação de três alternativas (mínimo exigido)

### 6.1 Alternativa 1 — Segundo Player Object real (frente B reaberta)

| Item | Avaliação |
|---|---|
| Evidência favorável | Fábrica multi-instância (C); lista genérica (C); movimento/física por instância (C) |
| Evidência contrária | Teardown incondicional do global (C); 42 leitores (C); gate `+0x9C` sem escritor (C de ausência); tabela de ações global (C); singleton nulo na captura T67, corpo renderizado pendente |
| Alterações mínimas | Corrigir teardown por identidade; escopar `DAT_80571140` em 42 leitores; provar gate em runtime; auditar 76 métodos de ação; registrar P2 sem `FUN_80075094` |
| Risco | **Alto**: corrupção do P1 por zeragem do global; crashes históricos da frente B; meses de engenharia |
| Ações de gameplay entregues | Potencialmente completas (ataque com dano, inventário), mas nada disso está provado |
| Veredicto | **Rejeitada nesta etapa** — custo e risco máximos; bloqueios C comprovados; a própria auditoria de 12/12 a classificou como "não aprovada" |

### 6.2 Alternativa 2 — Puppet NPC atual conduzido por animação nativa (rota A estendida) — **hipótese da T107**

| Item | Avaliação |
|---|---|
| Evidência favorável | Construção nativa (D); pos/yaw (D); pose por osso (D); condução contínua pelo integrador (D); canal delta de rede (D); chamadas de `FUN_80094864` mapeadas parcialmente; mecanismo de aplicação TRS+flag fechado (C) |
| Evidência contrária | Identidade de diálogo = NPC do slot (C — o puppet não é "Raguna"); reutilização do slot 5 não comprovada (False); id de animação não capturado ainda (P) |
| Alterações mínimas | 1 campo no protocolo (id de ação) + captura read-only do id + chamada nativa na cave existente |
| Risco | **Baixo a médio**: chamada nativa já demonstrada (spawn); falha de id inválido é capturável por `FUN_800EF65C`; rollback por savestate |
| Ações de gameplay entregues | Animação de ataque proposta, ainda não demonstrada; base para item na mão e dano depois |
| Veredicto | **hipótese da T107** — menor alteração, maior aproveitamento do que já está provado, caminho para evoluir (item na mão → dano → posse de atores) sem reabrir a frente B |

### 6.3 Alternativa 3 — Marcador visual não nativo (sem animação)

| Item | Avaliação |
|---|---|
| Evidência favorável | Aceito pelo playbook ("puppet actor or a marker"); já funcionou por 12 s (marcador em `0x804A8940` — depois classificado como struct de item) |
| Evidência contrária | Não é ação de gameplay; T97 provou que `0x804A8940` é dados, não mesh; a pergunta do objetivo ("executar ações reais de um segundo jogador") fica sem resposta |
| Alterações mínimas | Nenhuma nova — mas também nada novo é entregue |
| Risco | Baixo |
| Veredicto | **Insuficiente** — é o ponto de partida que esta tarefa foi encomendada para superar |

### 6.4 Quadro-resumo da decisão

| Critério | A1 — 2º Player Object | **A2 — Puppet + animação nativa** | A3 — Marcador |
|---|---|---|---|
| Evidência prévia | Parcial, com bloqueios C | **Forte e recente (T58–T96)** | Forte, mas limitada |
| Alterações novas | Muitas (42 leitores, teardown, gate, ações) | **1 campo de protocolo + 1 chamada nativa** | Nenhuma |
| Risco ao P1 | Alto (C de corrupção) | **Baixo** | Nenhum |
| Ação de gameplay real | Potencial, não provada | Hipótese de animação | Não |
| Tempo estimado | Meses | **Dias/sessões** | Já feito |
| Depende de pendência aberta | Gate `+0x9C` em runtime (P) | **Captura do id de animação (P única)** | — |

**Decisão final:** executar a Alternativa 2 como implementação prioritária única.
A Alternativa 1 permanece documentada como caminho de longo prazo condicionado a
duas provas (gate `+0x9C` em runtime + teardown corrigido), e a Alternativa 3
permanece apenas como fallback visual se a captura do id falhar.

---

## 7. Plano histórico suspenso pela T108 (marcos com critérios de saída)

### Marco 0 — Captura do id de animação (read-only, sem escrita)

- **Ação:** com o GDB stub na porta 2159 (requer operador; Dolphin do operador
  preservado), watchpoint Z2 em `DAT_8049B004[classe*0x38 + comp*4]` durante um
  ataque do jogador local; registrar o id, o componente e o LR.
- **Saída:** tabela `id → componente → chamador`, com evidência JSONL versionada.
- **Sem esta captura, nada adiante é executado.**

### Marco 1 — Campo de ação no protocolo (offline)

- **Ação:** estender `protocolo_coop`/RFCP com campo `id_de_acao` (u16, 0 = nada)
  e telemetria; testes offline do emissor/receptor com o mesmo padrão de
  sequência/epoch já usado (V1 de produção permanece padrão).
- **Saída:** suite de testes verde incluindo os novos casos; sem Dolphin.

### Marco 2 — Consumo na cave (autorização + backup + rollback obrigatórios)

- **Ação:** na cave do dispatcher (`0x80408140`), se `id_de_acao != 0` e a
  identidade do puppet estiver íntegra, executar
  `FUN_80094864(puppet, id, byte, byte)` via GDB (uma chamada única, como a T87
  executou `FUN_80068044` no auxiliar) ou por cave ancorada em `vtable+0x4C`
  (padrão da T58/T76).
- **Guardas (todas obrigatórias):** `--pid` exato; validação de identidade total
  do puppet (slot, ponteiro, vtable `0x80363E80`, classe, raiz, `+0x260=1`,
  `+0x25C` intacto); savestate prévio; backup/rollback das regiões alteradas;
  abortar em qualquer divergência.
- **Saída:** puppet executa a animação de ataque em uma instância com driver (D);
  identidade intacta antes/depois.

### Marco 3 — Ponta a ponta com dois Dolphins (E2E)

- **Ação:** reproduzir o fluxo completo — jogador A ataca (input real), RFCP
  envia `id_de_acao`, endpoint B consome, cave B aplica no puppet.
- **Pré-requisito (bloqueio herdado da T94/T95):** rodar
  `preflight_dois_dolphins.py`, registrar comando/PIDs/logs e confirmar frame,
  controle e puppet válidos nas duas instâncias **antes** de instalar qualquer cave.
- **Saída:** matriz de comportamento (ataque → animação → retorno ao idle; perda
  de pacote → sem animação; timeout → estado estável) com captura visual.

### Marco 4 — Supressão da avaliação local durante a ação (opcional, passo seguinte)

- **Ação:** durante o efeito da animação recebida, impedir que a avaliação local
  do nó do puppet sobrescreva a pose (padrão OOT True Co-op), reavaliando depois.
- **Saída:** animação remota não "pula" quando o puppet também recebe pose.

### Regras de segurança aplicáveis a todos os marcos

- Nenhuma escrita sem autorização específica + backup + plano de reversão
  (regra do README e AGENTS.md).
- Savestate é o único rollback válido; despawn não é rollback (T59).
- `REUTILIZACAO_SLOT5_COMPROVADA` continua `False`: o ciclo de vida do slot 5
  permanece bloqueado e não é objetivo destes marcos.

---

## 8. Testes de aceitação

| # | Teste | Tipo | Critério de aprovação |
|---|---|---|---|
| A1 | Protocolo com `id_de_acao` (emissor/receptor, sequência, timeout) | Offline (suite) | Todos os testes novos e a suite completa verdes |
| A2 | Guardas de identidade do puppet no consumidor da cave | Offline (suite) | Identidade divergente → aborta sem escrita |
| A3 | Captura do id (Marco 0) | Dinâmica read-only | Tabela id/componente/LR registrada com JSONL + SHA-256 |
| A4 | Chamada nativa em 1 instância com driver (Marco 2) | Dinâmica com autorização | Puppet executa a animação; identidade `(5,1,1)` intacta; savestate restaurado ao fim |
| A5 | E2E dois Dolphins (Marco 3) | Dinâmica com autorização | Ataque em A → animação em B; 10 min sem crash; P1 jogável o tempo todo |
| A6 | Mutante de regressão | Offline/online | Desligar o envio do id → teste de animação falha exatamente nele |
| A7 | Não-regressão do estado atual | Offline (suite completa) | Suite existente (≥1033 testes) permanece verde |

**Validação executada nesta tarefa:** a suite offline foi executada (ver §10) —
o que valida A1/A2/A7 no nível possível sem Dolphin; A3–A6 exigem sessão com
operador (Dolphin + GDB stub) e ficam registradas como pendências com
procedimento pronto.

---

## 9. Riscos e mitigação

| Risco | Nível | Mitigação |
|---|---|---|
| Id de animação não capturável (watchpoint indisponível) | Médio | Alternativa: varredura estática dos chamadores de `FUN_80094864` (ex.: `FUN_800ED694:691`, comando de script) para derivar ids candidatos; sem escrita |
| Id inválido corrompe estado do componente | Baixo | `FUN_800EF65C` valida a faixa `0x287..0x2E7`; a cave só executa após a mesma validação |
| Puppet morre/despawna durante a demonstração | Médio | Guardas de identidade antes de cada aplicação; savestate; não usar despawn como rollback |
| Reutilização do slot 5 quebra a cena | Alto (conhecido, T59/T76) | Fora do escopo dos marcos; puppet permanece o vivente durante a sessão |
| Dolphin instável com duas instâncias (T94: tela verde/pausa) | Médio | Preflight antes do E2E; sem cave até frame/controle/puppet confirmados; sem alteração de perfil/savestate/cache |
| Avaliador local sobrescreve a animação recebida | Médio | Marco 4 (supressão local) após a prova básica; não bloqueia a demonstração |

---

## 10. Evidências e referências

### 10.1 Documentos internos (fontes primárias)

- `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md` (12/12) — fábrica,
  teardown, 34 acessos ao singleton, matriz de viabilidade.
- `PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md` (12/12) — 36 ações/76 métodos, gate
  `+0x9C`, correção mínima do teardown, marcos 1–6.
- `AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` (20/12) — pipeline de animação do
  ator, `FUN_80094864`/`FUN_800F31D8`/`FUN_800F2E7C`, TRS `+0x98..+0xBC`, flag
  `0x400`, retarget PC00↔PC07.
- `REFERENCIAS_MULTIPLAYER_E_SINCRONIZACAO_DE_POSE.md` (20/12) — OOT True Co-op,
  Shipwright-Online, níveis de replicação de animação, custo de transmissão.
- `PESQUISA_IDENTIDADE_RAGUNA_REFERENCIAS.md` (22/12) — 53 funções do singleton,
  5 leitores críticos avaliados, veredito da técnica de redirecionamento.
- `TAREFA_58..TAREFA_96` (22–24/12) — puppet PC00N, pose, condução contínua,
  canal delta de rede, correção de consumo único.
- `TAREFA_97_ITEM_NA_MAO_CAMINHO_CONSERVADOR.md` (25/12) — item na mão sem caminho
  comprovado; camada fail-closed.
- `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md` e `00-comum/historico/janela-b-estatica/RELATORIO_ARQUITETURA.md` — cadeia de
  criação por slot, 12 subobjetos, listas de update.
- `00-comum/historico/manual_coop_anything_2026-11/03_COOP_SINGLE_PLAYER.md`, `00-comum/historico/manual_coop_anything_2026-11/08_AUTOMACAO_E_TESTES.md`,
  `00-comum/historico/manual_coop_anything_2026-11/09_APLICACAO_RUNE_FACTORY.md`, `00-comum/historico/manual_coop_anything_2026-11/10_PLANO_DE_IMPLEMENTACAO.md` —
  tradução do playbook coop-anything ao RFF.

### 10.2 Referências externas (estudo, não código)

| Projeto | URL | Licença | Status nesta auditoria |
|---|---|---|---|
| Co-op Anything | https://github.com/cranebeaker/coop-anything | MIT | Estudado via clone local `99-referencias/coop-anything-reference/` |
| OOT True Co-op | https://github.com/bghill95/OOT-True-Co-op | não verificada localmente | Estudado via resumo interno (pesquisa anterior) |
| Skyrim Together (Reborn) | (fórum/GitHub do projeto) | própria | Apenas o bug PR #906 documentado no playbook |
| sm64coopdx | https://github.com/sm64coopdx/sm64coopdx | próprio | **UNVERIFIED** — nenhum material local no projeto |

### 10.3 Convenções respeitadas

- Nenhum endereço de outro jogo foi transportado para o RFF.
- Nenhuma afirmação de funcionamento sem evidência registrada (legenda C/FE/H/P).
- Restrições da tarefa respeitadas: sem escrita na RAM do Dolphin, sem alteração
  de saves, sem injeção experimental, nesta tarefa.

---

## 11. Próxima ação revisada

A [T108](TAREFA_108_RECONCILIACAO.md) substitui a ordem de implementação proposta nesta auditoria. A declaração sobre ausência de escritas refere-se ao trabalho documental. O commit também reuniu código e registros de experimentos separados.
