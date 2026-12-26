# Roadmap do produto — RF-Coop

> Fonte única de sequência de desenvolvimento. Substitui a leitura das tarefas
> numeradas (T1…T113+) como guia de trabalho: **tarefas são registros de
> execução; este roadmap é o plano**. Criado na reorganização de 26/12/2026.
> Estado vigente: [ESTADO_CONSOLIDADO](ESTADO_CONSOLIDADO.md). Visão:
> [VISAO_DO_PRODUTO](VISAO_DO_PRODUTO.md).

## 1. Linha do tempo (histórico reconstruído a partir de commits, relatórios e evidências)

```mermaid
timeline
    title RF-Coop — evolução e posição atual
    section Fundação e abordagens iniciais (nov/2026)
        Ponte de posição bidirecional em um Dolphin : concluída (commit inicial)
        Sync de variáveis de progresso (47-53) : parcial, frente encerrada
        Toolchain C injetando no Dolphin, spawn de ator : parcial — desenho faltou
    section Virada arquitetural (dez/2026)
        Dois Dolphins + UDP (Memory-Sync) : demonstrada localmente
        Puppet NPC no slot 5 : demonstrado, reutilização não comprovada
        Segundo Player Object em um Dolphin : suspensa
    section Consolidação da ponte (T83-T104)
        Produtor de movimento e delegação por delta : demonstrado em bancada/1 instância
        Condução delta endpoint→cave : E2E dois Dolphins pendente
        Travessia pousada→exterior : experimental, só ida
    section Identificação do corpo (T108-T113)
        T111 movimento→raiz→FIFO no s05 : forte evidência
        T112 entradas 57/58 corpo e roupa : confirmado no s05
        T113 seleção nativa de motion por ator : delimitada, controle remoto pendente
    section Presença completa (Nível 1)
        T114a motion do puppet com fonte controlada : PRÓXIMA (não depende do E2E)
        Ciclos de cena e reconexão : pendente
    section Gameplay (Nível 2)
        Autoridade de mundo : a decidir
        Itens, combate, diálogos : não iniciado
    section Co-op completo e distribuição (Nível 3)
        Progressão e saves compartilhados : não iniciado
        Empacotamento : não iniciado
```

Limitação da reconstrução: o período inicial (29/11/2026) vem de assuntos de
commit e resumos no `LOG.md`; vários commits de 25/12/2026 são despejos
massivos de documentação que obscurecem a cronologia fina. Onde só há
commit sem relatório completo, o estado é **parcial por construção**.

## 2. Epics (frentes de trabalho)

### E1 — Conhecimento interno do jogo (engenharia reversa)

| Campo | Conteúdo |
|---|---|
| Objetivo | Entender atores, movimento, desenho, animação e ciclo de vida o bastante para atuar com segurança |
| Estado | **Em andamento** (núcleo avançado; bordas abertas) |
| Evidências | Cadeia de movimento (T82/T83/T85), desenho PC00 (T111/T112), motion por ator (T113) |
| Dependências | Nenhuma |
| Bloqueio | Produtor interno de `ator+0x90` na locomoção normal segue **P**; alcance de `DAT_8049B004` (tabela global por grupo) não delimitado |
| Próxima ação | T114a (§5): prova isolada de motion com fonte local controlada |
| Critério de conclusão | Cada sistema necessário às fases seguintes mapeado com classificação C/D no mapa de evidências, ou refutado |

### E2 — Comunicação entre instâncias

| Campo | Conteúdo |
|---|---|
| Objetivo | Transportar estado do jogador entre dois Dolphins com sessão, sequência e validação |
| Estado | **Parcialmente comprovado** |
| Evidências | RFCP UDP bidirecional em loopback e em dois Dolphins locais; ponte de condução delta (T92/T93) em 1 instância com driver |
| Dependências | E1 (identidade do ator-fonte) |
| Bloqueio | **E2E real RFCP→endpoint→cave com dois Dolphins segue P** (T94 bloqueado por boot; T96 sem movimento E2E) |
| Próxima ação | Repetir E2E com preflight (T95) satisfeito e telemetria AUX registrada |
| Critério de conclusão | (a) **mesma máquina:** dois Dolphins reais, dois controles humanos, movimento remoto observado via condução delta, parando no timeout; (b) **duas máquinas:** sessão LAN real entre dois computadores com latência/jitter registrados — (a) sozinha não comprova o produto (ver §4) |

### E3 — Controle independente e representação visual (Nível 1)

| Campo | Conteúdo |
|---|---|
| Objetivo | Cada jogador controla o próprio personagem e vê o outro com modelo/animação coerentes |
| Estado | **Em andamento — epic atual** |
| Evidências | Puppet PC00N slot 5 com posição/pose/orientação (T58); slot 0 = fonte local no s05 (T111); corpo/roupa isolados no FIFO (T112); seleção nativa de motion por ator com raiz própria (T113) |
| Dependências | A **prova isolada de motion (T114a, §5)** depende só de E1 e **não** de E2. O **fechamento de E3** exige T114a + E2 (E2E B1) combinados |
| Bloqueio | Controle remoto da animação não validado; slot 5 reaplica motion 0 em repouso; compatibilidade de índices 11/12 do puppet aberta |
| Próxima ação | **T114a** (§5) — fonte de comando controlada e reproduzível numa instância, sem depender do transporte E2E |
| Critério de conclusão | T114a: puppet reproduz marcha/corrida/ação de uma fonte controlada em ≥ 3 ciclos com retorno ao idle. **E3 só fecha** quando, combinado ao E2E de E2, dois controles reais simultâneos produzirem animação remota coerente — teste isolado não é funcionalidade cooperativa |

### E4 — Ciclo de vida e recuperação

| Campo | Conteúdo |
|---|---|
| Objetivo | Travessias de cena, despawn/respawn e reconexão seguros e repetíveis |
| Estado | **Bloqueado** |
| Evidências | Despawn modo 0 medido (T76); travessia pousada→exterior experimental só ida (T108) |
| Dependências | E3 |
| Bloqueio | `REUTILIZACAO_SLOT5_COMPROVADA = False`; retorno e repetição segura não demonstrados; reconstrução `1/1/0 → 2/2/1` não medida |
| Próxima ação | T115 — só após E3 fechado (T114a + E2 + T114b) |
| Critério de conclusão | Ciclos repetidos pousada↔exterior com refcounts estáveis e sessão renovada, sem vazamento |

### E5 — Gameplay e autoridade de mundo (Nível 2-3)

| Campo | Conteúdo |
|---|---|
| Objetivo | Itens, combate, diálogos, eventos e progressão compartilhados com autoridade definida |
| Estado | **Não iniciado** |
| Evidências | Apenas camada offline fail-closed de item na mão (T97-B), sem fonte/destino visual |
| Dependências | E3 concluído; decisão de autoridade (pendente) |
| Bloqueio | Decisão de autoridade inexistente; isolamento de grupo de `DAT_8049B004` não provado |
| Próxima ação | Desenho de autoridade como ADR antes de qualquer cave de gameplay |
| Critério de conclusão | Um sistema vertical (ex.: item visível na mão do outro jogador) de ponta a ponta com autoridade documentada |

### E6 — Estabilidade, empacotamento e distribuição

| Campo | Conteúdo |
|---|---|
| Objetivo | Mod instalável, atualizado e recuperável por terceiros |
| Estado | **Não iniciado** |
| Evidências | Suíte offline com CI verde no runner limpo (**1.204 passed + 8 skipped** — 6× `main.dol`, 1× `PC00N.Hvt`, 1× devkitPPC; run `51898439010`); local com jogo+toolchain: 1.212 passed — base de regressão |
| Dependências | E3-E5 |
| Bloqueio | Sem release, instalador ou canal de distribuição |
| Próxima ação | Definido apenas quando E3 fechar |
| Critério de conclusão | Instalação limpa em máquina nova reproduzindo o Nível 1 sem tocar o repositório |

## 3. Bloqueios priorizados (impacto × incerteza eliminável)

| # | Bloqueio | Impacto | Desbloqueia |
|---|---|---|---|
| B1 | E2E RFCP→endpoint→cave com dois Dolphins não demonstrado | Alto | E3 inteiro |
| B2 | Controle remoto da animação (motion do puppet) não validado; índices 11/12 abertos | Alto | Nível 1 |
| B3 | `REUTILIZACAO_SLOT5_COMPROVADA = False` — retorno/repetição de cena inseguros | Alto | E4, qualquer sessão longa |
| B4 | Autoridade de mundo inexistente | Alto (Nível 2/3) | E5 |
| B5 | Produtor interno de `ator+0x90` P; alcance de `DAT_8049B004` aberto | Médio | ataques/animação avançada |
| B6 | Travessia só de ida; hooks/effects de runtime sem restauração integral provada | Médio | E4 |

## 4. Referências externas — o que aproveitar (sem copiar arquiteturas)

| Referência (fonte oficial) | Aplicar diretamente | Adaptar — mecanismo concreto a estudar | Não adequado / experimento |
|---|---|---|---|
| [Dolphin Netplay Guide](https://wiki.dolphin-emu.org/index.php?title=Netplay_Guide) (wiki oficial do Dolphin) | Nada: nosso transporte é estado por UDP entre instâncias já sincronizadas pelo host, não entrada determinística | Estudar **determinismo por entrada + sincronização de savestate inicial** e o protocolo de sessão/desync detection, como checklist do que **não** se aplica e do que falta ao RFCP. O guia **alerta que Netplay para Wii é experimental** e mais sujeito a problemas — mesmo aviso vale para validar nossa ponte em Wii | Lockstep por entrada: o jogo não é determinístico entre instâncias |
| [Slippi](https://slippi.gg) / [guia oficial](https://slippi.gg/netplay) | Nada direto | Estudar **rollback netcode + predição com reconciliação** e a medição de latência fim-a-fim; só viram requisito se o experimento de latência (abaixo) mostrar jitter que a interpolação simples não absorva | Rollback completo: exigiria determinismo que RFF não tem |
| [Factorio multiplayer](https://wiki.factorio.com/Multiplayer) (wiki oficial) | Nada direto | O Factorio usa **deterministic lockstep**: o servidor coordena e distribui as ações para executarem no mesmo tick, mas **todos os clientes simulam o estado completo do mundo** — não há servidor autoritativo de estado. Estudar daí **ordenação de ações por tick, desync detection e determinismo**, como insumo negativo/positivo para a decisão de autoridade de E5 | Pressupor servidor autoritativo de estado a partir do Factorio; lockstep sem determinismo de RFF |
| [TES3MP](https://github.com/TES3MP/TES3MP) | Nada direto | Estudar o **catálogo de pacotes replicados** (atores, inventário, eventos, diálogos) como checklist concreto do Nível 2 e o tratamento de MP de um RPG single-player | A arquitetura cliente-servidor com servidor dedicado |
| [OpenMW](https://gitlab.com/OpenMW/openmw) (repositório principal) | Nada direto | Estudar a **separação motor × dados do jogo** (engine reimplementada lê os arquivos originais) como princípio de organização: nosso código já segue isso ao tratar o DOL como dado | Reimplementação do motor: fora de escopo |
| ModernGekko (interno) | Frente separada já existente | Experimentos de hook podem informar a frente Gecko | Tratá-la como linha principal |

Experimento pequeno recomendado antes de qualquer adoção: medir latência e
jitter do RFCP em loopback vs. LAN entre **duas máquinas**; só então decidir
se interpolação/rollback (E2) precisa existir. Nenhuma dessas referências
entrou no repositório como código — são leitura de desenho, não dependências.

## 5. Próxima tarefa executável — T114a → E2 → T114b (dependência explicitada)

A T114a **não** exige o E2E de E2/B1 para começar, mas também **não** o substitui.
O trabalho se divide em três provas sequenciais; só a combinação fecha E3:

| Parte | O que prova | Depende de |
|---|---|---|
| **T114a** — motion isolado | A seleção/reprodução de motion no slot 5 aceita uma fonte de comando controlada | Só E1 (conhecimento atual) |
| **E2 (B1)** — transporte E2E | O comando real atravessa RFCP→endpoint→cave entre dois Dolphins | Preflight T95 |
| **T114b** — combinação | Controle remoto verdadeiro: pessoa A move, puppet de B anima | T114a + E2 |

### T114a — prova isolada (próxima ação imediata)

**Requisito atendido:** Nível 1 (E3, metade local). **Bloqueio:** B2.
**Explicitamente fora de escopo:** transporte entre instâncias (B1/E2) —
um resultado positivo aqui **não** é funcionalidade cooperativa.

**Fonte do comando (controlada e reproduzível):** uma única instância, com o
slot 5 já criado pelas guardas existentes; um driver local emite comandos de
motion válidos e registrados, na cadência de rede, sem nenhuma segunda
instância. Assim a variável "transporte" é zero e só a hipótese de animação
é testada. **Nota de honestidade:** o driver da T93 apenas simulava escrita de
delta de posição na AUX — **não existe** driver de motion pronto; ele é parte
do trabalho da T114a, especificado abaixo.

#### Especificação operacional da T114a

1. **Ferramenta a criar (nesta tarefa):**
   `00-comum/ferramentas/debug/driver_motion_slot5.py` — irmão do instalador
   da cave de condução (`caves_hooks/instalar_conducao_puppet.py`), reusando
   suas guardas de identidade/backup/assinatura. Sem código novo de rede.
2. **Formato dos comandos:** sequência roteirizada em JSONL
   `{"t_ms": …, "acao": "repouso|marcha|corrida|acao", "motion": <índice>, "duracao_ms": …}`
   emitida na cadência de 20 Hz (mesma da T93). O driver publica numa área
   AUX dedicada a motion — **endereço a fixar no plano de sessão após
   inventário dos offsets livres da AUX** (nada de endereço chutado) — com a
   disciplina da T96: vetor de comando + sequência + validade publicada por
   último; timeout limpa a validade e o puppet volta ao update nativo.
3. **Ponto de aplicação:** cave mínima no caminho de seleção
   (`FUN_800F33F8`/`FUN_80064C6C`, que gravam `ator+0x100/+0x104` — T113),
   instalada **antes** do primeiro resume, como na T92. A cave só atua se
   **todos** valerem: ator == ponteiro validado do slot 5 da sessão, classe
   confere, raiz confere, validade == 1. Fora disso, passa direto (fail-closed).
4. **Exclusividade do slot 5:** a comparação é com o ponteiro do ator obtido
   via `pool[5]` **naquela sessão** (nunca endereço fixo entre sessões) e a
   identidade completa é revalidada antes de cada publicação do driver.
5. **Índices válidos do NPC:** enumerar a tabela de motion da classe do
   puppet (via `FUN_800590B4`/`+0xFC`, T113) e só comandar índices cujo
   recurso resolve **não-nulo para o NPC**. Os índices 11/12 só entram se
   resolverem; fora da tabela, o driver recusa o roteiro antes de executar.
6. **Jogador local intocado:** por construção (condição 3) + verificação:
   registrar `+0x100/+0x104` e recurso resolvido do slot 0 durante todo o
   ensaio; divergência do comportamento sem cave = reprovação da T114a.
   Imagens A/B do jogador no mesmo enquadramento como evidência visual.
7. **Backup e rollback:** padrão das caves existentes — snapshot dos bytes
   originais do entry e da área AUX antes de instalar; remoção da cave e
   restauração byte a byte ao fim (manual assistido, como na T92/T93),
   conferência da identidade do puppet (contadores) e relançamento limpo.
   Nenhuma escrita fora de cave/AUX; save invocado nunca.

**Hipótese:** substituir a seleção local de motion **apenas do puppet slot 5
identificado**, com comando válido do driver e **antes** da resolução nativa
(`FUN_800F33F8`/`FUN_80064C6C`), preservando a avaliação por quadro, faz o
puppet reproduzir a animação comandada sem copiar ponteiros entre atores.

**Ações (todas com autorização explícita nesta sessão; somente leitura onde possível):**

1. Observar a entrada de `FUN_800F33F8` com LR, r3–r6 e a tabela de cada classe; separar repouso, marcha, corrida e uma ação confirmada por controle positivo.
2. Confirmar limites e recursos disponíveis no slot 5 antes de mapear qualquer índice (11/12 abertos na T113).
3. Rodar o driver com sequência roteirizada (repouso→marcha→corrida→ação→repouso, ≥ 3 ciclos) e medir no puppet: reaplicações, reinício de fase e retorno ao repouso; no jogador local: que nada muda.
4. Fotografar A/B (com e sem substituição) no mesmo enquadramento.

**Evidência coletada:** registros por ator/ação com contador de retrace,
componente (`ator+0x29C` jogador / `ator+0x26C` NPC) e recurso resolvido;
imagens A/B; log do driver com os comandos emitidos.

**Critério de conclusão (T114a):** puppet executa marcha/corrida/ação coerentes
com o roteiro do driver em ≥ 3 ciclos incluindo retorno ao idle, sem tocar o
ator local. **Se a hipótese estiver errada:** registrar onde a seleção se
impõe (cache por grupo em `DAT_8049B004` é o primeiro suspeito) e decidir
entre alimentar o grafo por parâmetros ou aceitar pose copiada como limite do
Nível 1 — decisão registrada em `ARQUITETURA_E_DECISOES.md` antes de nova tentativa.

### T114b — combinação (só após T114a + E2)

Repetir o mesmo roteiro com o comando vindo do **jogador remoto real** via
RFCP→endpoint, primeiro na mesma máquina e depois em **duas máquinas (LAN)**.
Só então E3 pode ser declarado concluído.

## 6. Critério para novas investigações (obrigatório)

Nenhuma investigação entra no planejamento sem responder, por escrito:

1. Qual requisito do produto ela atende (nível + epic)?
2. Qual bloqueio (B1–B6 ou novo B numerado) ela pretende eliminar?
3. Qual hipótese está tentando provar ou refutar?
4. Qual evidência será coletada (artefato, classificado C/D/H/R/P)?
5. Qual é o critério de conclusão?
6. O que faremos se a hipótese estiver errada?

Toda tarefa termina em exatamente uma condição: **hipótese comprovada,
hipótese refutada, funcionalidade implementada, bloqueio identificado com
precisão, ou decisão técnica tomada** — registrada no mapa de evidências.
Duas tentativas sem avanço na mesma hipótese ⇒ parar, registrar e comparar
alternativas; não aprofundar indefinidamente.
