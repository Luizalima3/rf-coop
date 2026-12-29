# Plano multiplayer e catálogo de mecânicas — RF-Coop

> **Documento canônico único** do inventário de mecânicas de Rune Factory
> Frontier e da estratégia de sincronização cooperativa. Criado na auditoria
> de planejamento pós-EV-32. Visão: [VISAO_DO_PRODUTO](VISAO_DO_PRODUTO.md) ·
> Roadmap: [ROADMAP_DO_PRODUTO](ROADMAP_DO_PRODUTO.md) · Evidências:
> [MAPA_DE_EVIDENCIAS](MAPA_DE_EVIDENCIAS.md) · Arquitetura vigente:
> [ARQUITETURA_E_DECISOES](ARQUITETURA_E_DECISOES.md).
>
> **Status deste documento:** inventário + proposta técnica. Nada aqui é
> decisão aprovada exceto o que já consta como ADR vigente ou evidência
> C/D no mapa. Sem percentuais de conclusão.

## 0. Como ler — camadas de verdade

Cada afirmação do catálogo separa quatro camadas que não devem ser
confundidas:

| Camada | Significado | Classe |
|---|---|---|
| **Jogo** | A mecânica existe em RFF (guia/fonte comunitária ou oficial) | — |
| **Interna** | Função/estrutura/endereço identificado por RE estática ou leitura | C |
| **Dinâmica** | Comportamento observado em execução (RF-Coop ou relato) | D |
| **Sync RF-Coop** | Sincronização já implementada: `offline` (memória falsa), `automatizada` (2 Dolphins, controles sintéticos), `manual` (humano), `—` (só planejada) | — |

Status por entrada: **Confirmado** (jogo + evidência), **Parcial** (existe,
mas interno/desempenho desconhecido), **Hipótese**, **Pendente**.
`Origem` usa `desconhecido` quando não há evidência — nunca inferir endereço.

### Fontes externas consultadas

| Fonte | Tipo | Uso aqui |
|---|---|---|
| wiki.ranchstory.farm — Runeys (RFF) | comunitária | cadeia alimentar, prosperidade/extinção, afiliações, Rune Wonders |
| runefrontier.fandom.com — Crop Farming Guide, Runey Guide, Game Mechanics, Crafts, Marriage, Monster Working Guide | comunitária (Fandom) | lavoura, runeys, fabricação, casamento, monstros |
| therunefactory.fandom.com — Crops (RFF), Relationships (RFF) | comunitária | estações de cultivo, 2º andar da casa |
| fogu.com / GameFAQs / IGN guides (buscas) | guias | festivais, courtship, casualidades de prosperidade |
| crimsontear.com — Farming/Runeys | comunitária | divergência do limiar de prosperidade (35 vs 45) registrada como P |
| tes3mp.com, danjb.com (guia TES3MP), openmw.org | upstream do projeto | §5 referências |
| slippi.gg; github `project-slippi/dolphin`; SlippWii docs | upstream Slippi/Dolphin | §5 referências (rollback, determinismo) |
| wiki.dolphin-emu.org — Netplay Guide | oficial Dolphin | §5 referências (citado no roadmap §4) |
| gamefaqs Schedule Guide 56259; GameFAQs clock 48747557/64198; Crimson Tear; RPG Site 2929; musimon (FR) | guias/comunidade | tempo do jogo (1 min/s, pausas, agendas) — auditadas com limites em [RELOGIO_NATIVO](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md) §11 |

Nenhuma fonte acima prova comportamento **interno** do RFF; para isso valem
as evidências do próprio repo (mapa EV-*). Resposta de IA anterior não é fonte.

## 1. Inventário do jogo (o que existe, por grupo)

Descrição de jogador — o detalhe técnico está no catálogo (§2).

- **A. Personagem:** Raguna (amnéstico) vive na Homestead em Trampoli. Move-se
  a pé pelo mundo/áreas de cena; ferramentas são também ações (enxada, foice,
  machado, martelo, regador, foice de runey). HP e RP (Rune Points: ações,
  magias e fabricação consomem RP; recupera com o tempo/descanso). Equipamento
  visível (arma/ferramenta na mão, roupa). Desmaio ao zerar HP com despertar
  posterior (detalhe P).
- **B. Fazenda:** lavrar talhões 3×3, semear (1 saco = 9 células), regar
  (chuva rega automaticamente), estágios de crescimento por estação,
  colheita com qualidade variável. Cultivo na Homestead e em campos de
  dungeon (Green=primavera, Lava=verão, Snow=outono, Whale Island=clima
  próprio; nada cresce no inverno).
- **C. Runeys:** espíritos de 4 tipos (grama/árvore/pedra/água) presentes por
  área, com contagens próprias. Cadeia: água come pedra, pedra come árvore,
  árvore come grama; grama não come ninguém e colapsa sozinha se superpopula.
  Prosperidade (área laranja no mapa da Torre do Relógio) acelera lavouras;
  extinção (vermelha/preta) torna lavouras lentíssimas e sujeitas a morrer.
  Cada área tem tipo afilhado (ver §2, C2). Ferramenta Harvester (de Candy)
  captura/libera runeys como itens da mochila; Rune Wonders trocam runeys por
  efeitos de um dia/semana e Rune Stones abrem portas de dungeon.
- **D. Combate:** espadas/ferramentas como armas, magias (staff: elementos),
  habilidades que sobem com o uso, inimigos por andar de dungeon e chefes de
  fim de dungeon, drops, experiência. Domesticação com Pet Glove
  (escovar + alimentar) envia o monstro ao celeiro; monstros domados trabalham
  na fazenda conforme o tipo e produzem itens.
- **E. Inventário/objetos:** mochila, baú de armazenamento em casa, coleta no
  chão (incl. produtos, madeira/pedra por talhar árvores/pedras), baús de
  dungeon, consumíveis, equipamentos, dinheiro (G) em compras/vendas.
- **F. Fabricação:** quatro estações/categorias — cozinha, forja, artesanato
  (acessórios) e farmácia/alquimia — com receitas (livros/compra/nível),
  materiais, custo de RP e qualidade/nível do produto; upgrades de
  ferramentas/armas por forja.
- **G. NPCs/relacionamentos:** moradores com agenda diária; conversa, presentes
  (gostos por personagem), FP (amizade) e LP (amor). Casamento com uma das
  candidatas exige LP alto, eventos pessoais, casa ampliada (2º andar:
  900 de madeira + 75.000 G via Kross, segundo guia) e itens específicos;
  festivais impulsionam FP/LP.
- **H. História/progressão:** salvar Trampoli restaurando runeys; 4 dungeons
  com chefes; eventos de história e pessoais (LP), missões por pedidos na
  vila, festivais sazonais no calendário, desbloqueios (ferramentas, estações,
  áreas) por progresso.
- **I. Mundo/tempo:** calendário interno confirmado no repo (anno/estação/
  semana/dia/hora/minuto/fração: 4 estações × 5 semanas × 6 dias; fração
  1/30 de minuto — EV-22); clima (sol/chuva), dia/noite, transições entre
  áreas/cenas, entrada/saída de dungeons, eventos temporais (festivais,
  virada de dia/estação).
- **J. Sistemas adicionais:** menus de inventário/equipamento/status (sem
  pausa global do mundo no desenho cooperativo BR-24/EV-32: o parceiro é
  suspenso pela barreira, o local segue), lojas, sistema de salvamento em
  casa/pousada (detalhe P), mapa de distribuição de runeys na Torre do
  Relógio, eventos aleatórios (clima, queda de itens/tropeços P).

## 2. Catálogo técnico de mecânicas

Convenções: **Autoridade** = quem decide (J-local = cada jogador no seu
processo; Host = sessão; P1 = jogador 1). **Sync** = modelo proposto.
Endereços/funções só os já evidenciados no repo; resto = `desconhecido (P)`.

### A. Personagem e movimentação

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| A1 | Movimento e colisão | posição, velocidade implícita | sessão+epoch+ator (slot0 local/slot5 remoto) | contínua / J-local | condução delta + cave (ADR-03/04) | timeout expira validade; rollback | EV-09/11i-m; FUN_800625B8 integra delta (C) | automatizada | — (humano/visual pendente) |
| A2 | Orientação (yaw) | ângulo horizontal | ator (idem) | contínua / J-local | float no pacote V3 + escrita em NPC+0x14 | coerência por quadro | EV-11n, 227/227 ≤1° (D) | automatizada | fluidez visual humana |
| A3 | Animação/motion | índice atual/anterior `+0x100/+0x104` | ator + índice nativo | contínua / J-local publica, destino resolve | cave por quadro FUN_800F33F8 via mailbox | sequência única; expiração→repouso | EV-11/11b-h (D) | automatizada | cadência/deslizamento visual |
| A4 | Vida/energia (HP/RP) e estados | HP/RP do jogador local | jogador da sessão | evento+estado / J-local (leitura) | puppet não precisa de HP próprio para presença; dano remoto é P | divergência aceitável na presença | Interno: desconhecido (P). Jogo: existe (guia) | — | localizar HP/RP do slot 0 (gate §3) |
| A5 | Equipamento/aparência | arma/roupa visíveis | ator + item equipado | evento / J-local emite, host valida troca | trocar recurso do puppet — **não** há caminho provado | duplicar equipamento | Interno: desconhecido (P) | — | resolver recurso de arma no puppet (C/D) |
| A6 | Desmaio/morte e recuperação | posição/estado ao zerar HP | jogador | evento / Host decide destino | teletransporte simulado do puppet é P | dois desmaios simultâneos | Jogo: existe (P detalhe) | — | observar desmaio em bancada |

### B. Fazenda e agricultura

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| B1 | Preparar solo (enxada) | célula lavrada | mapa+região+célula (grade) | evento / Host valida a célula | marcar célula no objetivo + executar ferramenta local | dois lavrando a mesma célula: idempotente por célula | Jogo: existe. Interno: desconhecido (P) | — | mapear grade/estrutura do campo |
| B2 | Plantio | célula plantada, espécie, qualidade-semente | célula | evento / Host | plantar via ação local ou escrita reconciliada (P) | plantar sobre plantada: host recusa | Jogo: existe. Interno P | — | idem B1 + tabela de itens-semente |
| B3 | Rega | umidade/dia regado | célula | evento / Host (com chuva do mundo P1) | regar célula remota | divergência de clima entre instâncias | Jogo + chuva automática (guia) | — | fonte autoritativa de clima/rega |
| B4 | Crescimento/estações | estágio, qualidade final | célula+espécie | estado / Host avança por dia | reconciliar estágio por snapshot diário | virada de estação divergente | Jogo: existe. Interno P | — | ciclo diário e tabela de crescimento |
| B5 | Colheita | remove planta, gera item(s) | célula+drop | evento / Host concede exatamente uma vez | spawn do item no destino | colheita dupla do mesmo pé: trava por célula | Jogo: existe. Interno P | — | identidade de drops no chão (E1) |
| B6 | Terreno persistente | conjunto de células/nivelamento | campo (homestead/dungeon) | estado / Host | snapshot de grade na entrada/reconexão | edições simultâneas em células distintas: merge por célula | Jogo: existe. Interno P | — | formato persistido no save |

### C. Runeys

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| C1 | Contagens por área | 4 contadores/área | área (mapa/região) | estado / Host avança por dia | mapa de distribuição e efeitos locais via snapshot | dois Hosts calculando = divergência total | Jogo: existe (guia). Interno P | — | estrutura de contagens e avanço diário |
| C2 | Afiliação por área | tipo favorecido/área | área | estado fixo do jogo / Host | — | — | Áreas: Beach/Lake Poli=água; Business District/Public Square=pedra; Church District/Mountain Road=árvore; South District/Road to Beach=grama (guia) | — | confirmar no jogo (C) |
| C3 | Cadeia alimentar e prosperidade/extinção | contagens; flag de prosperidade | área | estado / Host | efeitos em B4 locais por snapshot de área | limiar divergente entre guias (35 vs 45) — não usar como constante sem prova | Jogo: cadeia confirmada em guia; limiar P | — | medir limiar dinamicamente (só leitura) |
| C4 | Capturar/liberar (Harvester) | contagem da área + item na mochila | área + jogador | evento / Host debita/credita uma vez | soltar/capturar local reconciliado | capturar o mesmo runey duas vezes: débito único por evento | Jogo: existe (guia). Interno P | — | itens de runey na mochila |
| C5 | Rune Wonders | efeito do dia/semana; Rune Stone | sessão/evento | evento / Host (P1 paga) | aplicar efeito localmente nos dois | pagar duas vezes / efeito duplicado | Jogo: existe (guia detalhado) | — | custos/efeitos internos P |

### D. Combate

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| D1 | Ataques físicos/magias | alvo, dano, estado | ator atacante + alvo (spawn id) | evento / dono do alvo valida | executar animação/efeito nativo no destino | dois hits simultâneos: host serializa por alvo | Jogo: existe. Interno P (não chamar cálculo no puppet — ADR-06/EV-14) | — | produtor de comando de ataque (bloqueio AGENTS) |
| D2 | Atributos/nível/exp | stats do jogador e skills | jogador | estado / J-local sobe, Host registra | sem representação remota inicial | rollback de nível | Jogo: existe. Interno P | — | tabelas de status/exp |
| D3 | Inimigos e chefes | vida/posição/estado do inimigo | dungeon+andar+spawn+geração | contínua+eventos / dono da sala ou Host | puppet de inimigo inexistente hoje — identidade P | dois monstros "iguais" divergentes | Só o puppet de jogador existe (slot5) | — | identidade de spawn de inimigo (=bloqueio E3) |
| D4 | Drops e recompensas | itens no chão; exp/G | drop id + coletor | evento / Host concede uma vez | spawn reconciliado no destino | coleta dupla (mesma trava de E1) | Jogo: existe. Interno P | — | drops (compartilha E1) |
| D5 | Domesticação | monstro→celeiro/trabalho/vínculo | monstro (spawn) + jogador | evento / Host | transferência de posse registrada | dois domando o mesmo: host decide um | Jogo: Pet Glove+escovar/alimentar (guia). Interno P | — | celeiro e trabalhos por espécie |
| D6 | Animação de ataque do remoto | motion de ataque do puppet | ator remoto | contínua / J-local emite intenção | clipe nativo no destino (só índices provados) | clipe inválido fora do s05 | Motion genérico provado (EV-11); clips de ataque P | automatizada (locomoção) | mapear clips por ação |

### E. Inventário e objetos

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| E1 | Coleta de item no chão | item sai do chão, entra na mochila | objeto: categoria+área+origem+spawn | evento / Host concede uma vez | remover/spawnar nos dois mundos | **coleta dupla** — trava por objeto no Host | Jogo: existe. Interno P | — | pool de itens do chão |
| E2 | Baús/recipientes | conteúdo, abertura | recipiente por mapa/posição | evento / Host | abrir nos dois | dois abrindo: conteúdo uma vez | Jogo: existe. Interno P | — | baús de dungeon/casa |
| E3 | Mochila/armazenamento | itens por jogador; baú compartilhado? | jogador; item por (id,qualidade,nível) | híbrida / dono da mochila; baú = Host | reconciliar baú por snapshot versionado | duplicar item via baú simultâneo | Jogo: existe. Interno P | — | estruturas de inventário |
| E4 | Uso/consumo de item | consome unidade, aplica efeito | jogador+item | evento / dono, Host registra se compartilhado | efeito visível local | usar duas vezes o mesmo item | Jogo: existe. Interno P | — | efeitos por item (selecionar) |
| E5 | Dinheiro/transações | G do jogador/loja | jogador + ledger do Host | evento / Host serializa compra/venda | débito/crédito exatamente uma vez (id de evento) | compra duplicada em reconexão: idempotência por event-id | Jogo: existe. Interno P | — | preços/estruturas de loja |

### F. Fabricação

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| F1 | Cozinha | materiais→prato c/ qualidade | jogador+receita | evento / J-local fabrica, Host valida materiais | prato aparece para o dono; parceiro vê só se equipado (P) | fabricar sem material (duplicação) | Jogo: existe (guia). Interno P | — | estações/receitas/qualidade |
| F2 | Forja e upgrades | ferramenta/arma + nível/efeitos | item instanciado | evento / J-local sobe, Host registra | remarcar item remoto se visível (P) | upgrade duplicado | Jogo: existe. Interno P | — | árvore de upgrades |
| F3 | Artesanato/acessórios | acessório fabricado | item | idem F1 | idem | idem | Jogo: existe. Interno P | — | receitas de acessórios |
| F4 | Alquimia/farmácia | mistura→item | item | idem F1 | idem | idem | Jogo: existe. Interno P | — | misturas e efeitos |

### G. NPCs e relacionamentos

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| G1 | NPC no mundo (posição/agenda) | posição/rotina do NPC | NPC por id de recurso+spawn | estado / Host (agenda) ou J-local espelhado | NPC nativo já existe nos dois mundos; reconciliar agenda | NPC em dois estados = conversa divergente | Seleção de conversa mapeada (EV-25/26/27, C/D); agenda interna P | parcial (exclusão do parceiro) | rotina/diário dos NPCs |
| G2 | Conversa/diálogo | texto local, escolhas | NPC + jogador falante | evento / falante | parceiro não precisa ver conversa individual (decisão EV-23/25) | advances de missão escondidos em conversa | Interação ativa distinguida (D); conteúdo P | parcial (barreira) | gatilhos de missão em diálogo |
| G3 | Presentes e FP/LP | pontos por NPC×jogador | par (jogador,NPC) | evento / Host registra | sem eco remoto necessário | presente duplicado farmando FP | Jogo: existe (guia). Interno P | — | tabela de gostos |
| G4 | Romance/casamento | LP, eventos pessoais, casa | par + candidata | estado / Host valida pré-requisitos | evento de casamento como cutscene (H) | dois casando divergente | Jogo: existe (guia); interno P | — | requisitos exatos em jogo |
| G5 | Eventos pessoais | etapas por candidata | evento id + etapa | evento / Host anuncia/avança | cutscene sincronizada (H3) | etapa duplicada/recompensa dupla | Jogo: existe. Interno P | — | sinais de etapa (EV-30/31) |

### H. História e progressão

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| H1 | Missões/pedidos | aceite, progresso, recompensa | missão id + etapa | evento / Host | aplicar recompensa uma vez nos dois | recompensa dupla | Jogo: existe. Interno P | — | pedidos da vila/placar P |
| H2 | Eventos de história | flags/etapas | evento id + etapa | evento / Host (P1 anuncia) | ambos confirmam antes de avançar (desenho EV-23) | avançar etapa num só lado | Sinais de menu/interação OK; ID/etapa de cutscene P (EV-30/31) | — | captura somente-leitura de cutscene |
| H3 | Cutscenes | sequências não-jogáveis | evento id + etapa | híbrida / Host avança | travar presença remota durante (barreira) | dessincronia de fim de cena | Parcial (EV-23 sinal simulado) | offline (sinal) | distinguir diálogo de cutscene |
| H4 | Dungeons e chefes | acesso, andares, chefe derrotado | dungeon+andar (+chefe) | estado / Host registra derrota | transição sincronizada (I3) + chefe D3 | chefe morto num lado só | Jogo: 4 dungeons (guia). Interno P | — | travas de progresso por dungeon |
| H5 | Festivais | data/elegibilidade/resultado | festival+ano | evento / Host agenda | participar/avançar juntos | festival num lado só | Jogo: existe (guia). Interno P | — | calendário de festivais |
| H6 | Desbloqueios | ferramentas/áreas/estações | flag persistente | estado / Host | aplicar nos dois saves/mundos | farmar desbloqueio duplicado | Jogo: existe. Interno P | — | árvore de desbloqueios |

### I. Mundo e tempo

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| I1 | Relógio/calendário | data/hora/fração | sessão (P1 referência) | contínua / P1 | P2 ajusta fração (nunca escreve data); modo R reabre o tick na casa por prazo de quadros | derivas > limiar suspendem presença | EV-22 (D); EV-39/40 (RE e escala, C); EV-41 (modo R runtime, D); `mundo_coop.Calendario` limites C — [RELOGIO_NATIVO](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md) | parcial (casa s05) | integrar ao exterior jogável |
| I2 | Dia/noite/estações/clima | hora, sol/chuva | sessão | estado / P1 | barreira suspende em divergência | chuva num lado só | EV-22/23 parcial; virada de dia 04:59 e despertar 6/8/9/10h por RE (EV-39, C) | parcial | fonte de clima interna P |
| I3 | Transição de mapa o entrada em dungeon | cena/mapa de cada jogador | cena+mapa+gerações | híbrida / barreira suspende até estabilizar | puppet renasce na nova área (identidade renovada) | reuso inseguro do slot 5 (`REUTILIZACAO_SLOT5_COMPROVADA=False`) | Travessia só ida experimental (EV-18, fraco) | parcial | ciclo completo ida/volta (E4) |
| I4 | Eventos temporais (virada de dia/estação, dormir) | dia, eventos matinais, runeys | (jogador/dia) | evento / Host avança uma vez | reconciliar um único avanço nos dois | dormir dois = dia avançado duas vezes | Jogo: existe. Interno: fim de dia 04:59 (`FUN_8005DF50`), sono `FUN_80080FB8`, manhã `FUN_80075520` (EV-39, C); contrato de aplicação única testado offline | — | coletar sono real (estado `DAT_80571184`) e rotina matinal; depois desenhar o evento com identidade (gate §3.5) |
| I5 | Estado global do mundo | flags de mundo | sessão | estado / Host | snapshot na entrada/reconexão | divergência silenciosa | Parcial (relógio apenas) | — | inventário de flags globais |

### J. Sistemas adicionais

| ID | Mecânica | Estado afetado | Identidade | Sync/Autoridade | Aplicação remota | Conflitos/Recuperação | Evidência/Status | Sync RF-Coop | Próxima investigação |
|---|---|---|---|---|---|---|---|---|---|
| J1 | Menus (inventário/status) | UI local; mundo segue | jogador | local / J-local; barreira suspende parceiro | painel nativo por lado (correção EV-32) | menu aberto publicar comando antigo | EV-24/32 + `medir_menu` (D) | automatizada | validação humana visual |
| J2 | Lojas | estoque/preço/G | loja+item | evento / Host serializa venda | compra uma vez nos dois (E5) | estoque duplicado | Jogo: existe. Interno P | — | economia de lojas |
| J3 | Economia (envio/venda/G) | G, totais | jogador/sessão | estado / Host (ledger) | — | G negativo/duplicado | Interno P | — | fluxo de venda de colheita P |
| J4 | Salvamento | save de cada instância hoje | save do Host-eventual | estado / Host define canônico (N3) | reconciliar na reconexão por snapshot | sobrescrever save original | Saves independentes hoje (C) | — | desenho de save cooperativo |
| J5 | Áreas/mapas (estruturas) | catálogo de áreas e portas | área id do jogo | estado / Host anuncia presença | barreira por (cena,mapa) | áreas distintas bloqueiam presença | `(cena,mapa)` em `mundo_coop` (C) | parcial | catálogo completo de áreas |

## 3. Arquitetura de sincronização proposta

> **Proposta/em avaliação** — exceto o que já é decisão vigente (ADR-01..10).
> Nenhuma implementação nova é autorizada por este documento.

### 3.1 Autoridade cooperativa: coordenador de sessão com autoridade por sistema

**Proposta:** um processo coordenador leve na máquina do anfitrião (P1),
irmão dos endpoints atuais — não um terceiro "jogo", não uma simulação
paralela do RFF. Ele recebe **intenções** dos endpoints, valida, sequência
os eventos compartilhados e distribui resultados; cada Dolphin continua
dono da sua simulação local (movimento, IA, física do jogo).

| Sistema | Autoridade proposta | Justificativa |
|---|---|---|
| Presença (posição/motion) | J-local publica; destino aplica | já vigente e comprovado; host só medeia sessão |
| Tempo/clima | P1 (ADR-08 parcial) | já é a referência nos ensaios; um segundo relógio só gera divergência |
| Runeys, lavoura persistente, progresso, missões, casamento | Host | estado compartilhado único; replicar por dois "donos" duplica recompensas |
| Inventário pessoal | J-local (dono), Host registra trocas/baú | mochila é privada; baú comum e trocas precisam de sequência única |
| Dinheiro/economia | Host (ledger) | impede gasto duplicado entre instâncias |
| Combate: dano recebido | dono do alvo propõe, Host/aplicador confirma | espelha o modelo do alvo no TES3MP (ver §4) adaptado: quem simula o alvo localmente é o seu dono |
| NPCs/eventos de história | Host anuncia e avança etapas | cutscene sincronizada exige acordo (desenho EV-23) |
| Fabricação | J-local fabrica; Host valida materiais consumidos | evita duplicar material; resultado é do dono |

**Alternativa rejeitada (documentar, não adotar):** cada instância
autoridade total do seu mundo e reconciliação apenas por snapshot —
rejeitada porque eventos compartilhados (colheita, recompensa, runey)
duplicariam de forma silenciosa e irreversível.

### 3.2 Modelos de sincronização por mecânica

| Modelo | Usar quando | Não usar quando | Exemplos aqui |
|---|---|---|---|
| **Replicação contínua** | estado efêmero de alta frequência e tolerante a perda | decisões irreversíveis | A1–A3, I1 (presença/relógio) |
| **Replicação por eventos** | ações discretas com efeito único | posição contínua (custo/ruído) | B1–B5, C4–C5, D1/D4/D5, E1–E5, F, G2–G3, H1–H2 |
| **Estado compartilhado** | inventário persistente, terreno, contagens, progresso | presença efêmera | B6, C1, E3, G4, H6, I5, J4 |
| **Snapshots/reconciliação** | entrada, reconexão, correção de divergência | caminho quente de movimento | I3, J4, recuperação geral (§3.4) |

O transporte vigente (RFCP V1/V2/V3 opt-in, ADR-05) cobre a contínua.
Eventos e estado exigem um segundo canal lógico (mesma sessão UDP ou
presença) com **ids de evento estáveis** — desenho na §3.3, implementação
fora de escopo aqui.

### 3.3 Identidade persistente (nunca ponteiros de RAM)

Formato proposto por objeto compartilhado:

```
(categoria, area_id/cena+mapa, origem, geracao_spawn, recurso_id, sequencia_local)
```

- `categoria`: lavoura, item-do-chão, baú, inimigo, NPC, missão…
- `area_id`: cena+mapa já usados pela barreira (`mundo_coop`), estendidos
  ao catálogo de áreas (J5).
- `origem`: quem criou (jogador da sessão / sistema / `spawn` do jogo).
- `geracao_spawn`: contador de nascimentos por (categoria, área) — análogo
  ao epoch/gerações já usados para atores (`epoch_bridge`, EV-11e/f).
- `recurso_id`: id do item/espécie/NPC no jogo (a descobrir por mecânica).

Exemplo: célula de lavoura = `(lavoura, homestead, P1, geração-0, célula 17)`;
drop = `(item, dungeon X andar Y, sistema, geração, item_id)`.

### 3.4 Consistência, conflitos e recuperação

- **Idempotência:** todo evento compartilhado carrega
  `event_id = (epoch_sessão, autor, seq_autor)`; o Host aplica no máximo
  uma vez e registra o resultado; reenvios são seguros (mesmo espírito do
  "aplicar uma vez por sequência" de ADR-04 e do piso da `BarreiraMundo`).
- **Serialização por objeto:** colheita, baú, compra, recompensa e domínio
  de monstro são decididos por uma única sequência do Host na chave do
  objeto — o segundo pedido equivalente é recusado como duplicado.
- **Versões:** cada objeto de estado compartilhado tem `versao` monotônica;
  snapshot de entrada/reconexão traz `(versao, valor)` e o cliente aplica
  apenas o que for mais novo que o seu.
- **Relógio/eventos:** P1 avança; o outro só reconcilia. Virada de dia e
  eventos temporais são eventos com id próprio (I4), aplicados uma vez.
- **Recuperação:** desconexão mantém o estado do Host; reconexão =
  snapshot + replay dos eventos pendentes desde a versão conhecida do
  cliente. Divergência além de snapshot (conteúdo de save) é erro
  explícito — nunca sobrescrever save sem reconciliação (J4).
- **Compatibilidade:** `epoch_sessão` + hash de catálogo de itens/receitas
  negociados na entrada; mismatch = recusa de sessão (fail-closed, como
  nas guardas atuais).

### 3.5 Gate para novas investigações (roadmap §6)

Toda investigação nova deve responder, por escrito, antes de começar:
requisito (nível/epic), bloqueio (B1–B6 ou novo B numerado), hipótese,
evidência a coletar (classe C/D/H/R/P), critério de conclusão e plano B.
Duas tentativas sem avanço na mesma hipótese ⇒ parar e registrar
alternativa. Este catálogo não autoriza investigação alguma por si só.

## 4. Projetos de referência

| Projeto | Problema que resolveu | Mecanismo | Adaptável ao RF-Coop | Não se aplica | Experimento de validação |
|---|---|---|---|---|---|
| **TES3MP** (OpenMW) | single-player→co-op preservando quests diário compartilhado | servidor autoritativo guarda dados de jogador/journal; tempo sincronizado no servidor; menus não pausam; respawn padronizado | coordenador-Host com estado compartilhado e journal de eventos (§3) | engine recriada (OpenMW) expõe objetos; RFF é caixa-preta por instância | protótipo de ledger de eventos p/ E5 sem tocar no jogo (offline) |
| **OpenMW** | reimplementar motor separando dados do jogo | engine própria sobre os arquivos de dados | lição de separação dados×motor: tratar o DOL como dado, sistemas por catálogo | não há reimplementação do RFF | — (princípio já adotado) |
| **Slippi** (Melee) | atraso de rede em jogo determinístico de luta | rollback com predição + savestates + desync recovery por checksum de estado | recuperação por snapshot/checksum e detecção de divergência | **não se aplica rollback**: RFF não é determinístico entre instâncias (decisão já registrada no roadmap §4); entradas divergem por física/IA locais | medir custo de snapshot completo vs. por-sistema em LAN |
| **Dolphin Netplay** | sincronizar emuladores por entrada determinística | lockstep por entrada + sincronização de savestate inicial; Wii Netplay é experimental | checklist de pré-condições (mesma versão/ISO/config) e desync detection | lockstep inviável (jogo não-determinístico; netplay Wii instável) | sessão LAN com registro de latência/jitter (sem lockstep) |
| TES3MP (detalhe) | tempo e menus em co-op | tempo não avança ao dormir/viagem rápida; menu não pausa o jogo | I4: virada de dia como evento único do Host; J1: menu local sem pausar o parceiro além da suspensão | Morrowind pausa em menu; RFF também — nossa barreira já trata | prova humana do menu (roteiro em MUNDO) |

**Modelo viável para RFF (conclusão):** replicação de **estado/resultado**
— cada instância simula o seu jogo; o coordenador sequencia eventos e
divulga estado compartilhado versionado; presença contínua via RFCP como
hoje. Nem lockstep por entrada nem rollback de simulação.

## 5. Planejamento por fases

Convenções: cada fase termina em **critério objetivo**; "plano B" é o que
fazer se a hipótese central cair. Arquivos citados são os existentes hoje.

### Fase 1 — Fundação multiplayer (em andamento)
- **Objetivo:** presença independente robusta (humano incluso) com menu,
  ciclo de vida e reconexão.
- **Dependências:** nenhuma nova. **Bloqueios:** B3 (a validação humana foi concluída em EV-51/52).
- **Investigações:** visuais do puppet sob controle humano; respawn (A6);
  travessia ida/volta (I3).
- **Arquivos:** `dupla_motion_s05.py`, `menu_s05.py`, `mundo_coop.py`,
  `endpoint_coop.py`, `motion_rfcp.py`, `verificar_dupla_motion.py`.
- **Implementação prevista:** prova humana do menu (executada — EV-52,
  modo M); telemetria de sessão/reconexão sobre o RFCP atual.
- **Testes offline:** suíte atual + `medir_menu`. **No Dolphin:** sessão
  manual assistida (autorizada) + repetição automatizada de regressão.
- **Critério:** dois humanos movendo/animando o parceiro (≥3 ciclos com
  parada), menu de cada lado sem publicar comando antigo, retomada
  estabilizada, rollback integral e s05 intacto.
- **Plano B:** se o puppet falhar visualmente com humano, revisitar
  aproximação/cadência sem afrouxar guardas (regra EV-11l/m/n).

### Fase 2 — Objetos e inventário
- **Objetivo:** identidade de objetos e primeira interação de item co-op
  (coleta exatamente uma vez).
- **Dependências:** Fase 1; catálogo J5/E1. **Bloqueios:** pool de itens do
  chão desconhecido.
- **Investigações:** leitura somente-leitura do pool de drops/itens (gate §3.5).
- **Arquivos:** `protocolo_coop.py` (canal de eventos), novo módulo de sessão
  (a criar só com aprovação), `mundo_coop.py` (padrão de canal local).
- **Implementação prevista:** evento `coletar` com id idempotente (§3.3/3.4)
  aplicado por ação local reconciliada.
- **Testes:** offline (conflito/duplicação/recuperação simulados) + bancada
  com fonte sintética. **Critério:** dois jogadores não coletam o mesmo
  objeto; item aparece uma única vez para o coletor certo nos dois mundos.
- **Plano B:** se a identidade por spawn falhar, restringir a coleta co-op a
  objetos de cultivo (B5) com identidade por célula.

### Fase 3 — Combate
- **Objetivo:** um inimigo com identidade compartilhada e dano resolvido
  uma vez.
- **Dependências:** Fase 2; D1/D3. **Bloqueios:** produtor interno de
  `ator+0x90` (P, EV-08), isolamento de grupo `DAT_8049B004` (EV-13).
- **Investigação:** identidade de spawn de inimigo por leitura; comando de
  ataque nativo por ator (T113 estendido).
- **Arquivos:** caves atuais (sem alterá-las antes de provar o ator).
- **Critério:** ataque de um jogador reduz HP do mesmo inimigo nos dois
  mundos; morte concede recompensa uma única vez.
- **Plano B:** combate apenas visual (animações espelhadas) mantendo dano
  local por instância — produto explicitamente incompleto, registrado.

### Fase 4 — Fazenda e Runeys
- **Objetivo:** terreno compartilhado versionado e runeys do Host.
- **Dependências:** Fase 2 (identidade), I1/I4. **Bloqueios:** estrutura do
  campo (B1), ciclo diário (B4/C1).
- **Investigação:** mapeamento somente-leitura da grade e do avanço diário;
  medição de limiar de prosperidade em área de bancada (sem avançar história).
- **Critério:** lavrar/plantar/regar/colher feitos pelos dois jogadores são
  vistos nos dois mundos uma única vez; contagens de runeys do Host
  determinam o crescimento nos dois.
- **Plano B:** lavoura por jogador (campos espelhados) com runeys globais do
  Host — degradação explícita de escopo.

### Fase 5 — Fabricação e economia
- **Objetivo:** transações e fabricação sem duplicação de material/dinheiro.
- **Dependências:** Fases 2–3 (inventário). **Bloqueio:** estruturas de
  receita/qualidade.
- **Critério:** compra, venda e fabricação executam exatamente uma vez nos
  dois mundos sob reconexão simulada (offline) e bancada.
- **Plano B:** economia por jogador com ledger do Host só para o baú comum.

### Fase 6 — NPCs e relacionamentos
- **Objetivo:** conversa individual sem sequestrar o parceiro; FP/LP por par.
- **Dependências:** Fase 1 (barreira/interação EV-25/26/27), Fase 7 p/ eventos.
- **Critério:** conversa com NPC comum funciona para os dois em sessões
  distintas; presente concede FP uma vez (Host); parceiro nunca selecionado.
- **Plano B:** relacionamentos por jogador (sem compartilhar FP/LP) com
  eventos de história do Host.

### Fase 7 — História e eventos
- **Objetivo:** um evento de história ponta a ponta com autoridade P1.
- **Dependências:** Fases 1–6; sinais de cutscene (H2/H3).
- **Investigação:** captura somente-leitura de cutscene real (ID/etapa/escolha/fim).
- **Critério:** mesmo ID/etapa nos dois processos, uma aplicação da
  recompensa, recuperação de desconexão no meio.
- **Plano B:** eventos apenas anunciados pelo Host com execução local
  independente (progressão espelhada, não compartilhada) — registrar como
  tal, nunca como co-op completo.

### Fase 8 — Persistência e distribuição
- **Objetivo:** estado compartilhado persistente, LAN entre máquinas,
  reconexão e instalador.
- **Dependências:** Fases 2–7. **Bloqueios:** desenho de save (J4).
- **Critério:** sessão LAN real com latência/jitter registrados; reconexão
  por snapshot sem perda/duplicação; instalação limpa reproduz o Nível 1.
- **Plano B:** liberação apenas LAN na mesma máquina com persistência local
  do Host.

## 6. O que já temos × o que falta (resumo executivo)

| Frente | Já demonstrado | Falta construir/provar |
|---|---|---|
| Presença/motion/delta | automatizado 2 Dolphins (EV-11i–o, E2) | humano independente + validação visual |
| Menu | construção nativa + suspensão/retomada auditadas (EV-32) | prova humana com teclado |
| Relógio/mundo | P1 referência + correção de fração (EV-22); proteção por evento simulado (EV-23) | integração ao exterior, eventos reais |
| Interação/NPC | exclusão do parceiro da conversa (EV-25/26/27) | agendas, presentes, FP/LP |
| Inventário/objetos | nada de runtime | identidade (Fase 2) |
| Combate | nada além de motion genérico | identidade de inimigo, comando de ataque |
| Fazenda/runeys | nada de runtime | grade, ciclo diário, limiar |
| Fabricação/economia | nada | receitas, ledger |
| História/cutscenes | sinais parciais (menu/interação) | ID/etapa/escolha em cutscene real |
| LAN/persistência | nada (loopback) | sessão entre máquinas + save |

## 7. Bloqueios de engenharia reversa priorizados

| # | Bloqueio | Desbloqueia | Primeira evidência a coletar |
|---|---|---|---|
| RB-1 | Grade/estrutura do campo e do ciclo diário de crescimento | Fase 4 | leitura somente-leitura comparando antes/depois de lavrar/regar em bancada |
| RB-2 | Limiar de prosperidade e avanço diário de runeys | Fase 4 | contagens por área ao longo de dias em bancada (sem avançar história) |
| RB-3 | Identidade de itens no chão/baús e de spawns de inimigos | Fases 2–3 | inventário de pools por leitura, com geração (padrão EV-11e/f) |
| RB-4 | Produtor interno de `ator+0x90` e isolamento de `DAT_8049B004` | Fase 3 | estático no DOL + captura de escrita em bancada |
| RB-5 | Estruturas de inventário, receitas e preços | Fases 2/5 | leitura de mochila/loja em bancada |
| RB-6 | Sinais de cutscene (ID, etapa, escolha, fim) | Fase 7 | captura somente-leitura em cutscene real disparada pelo jogador |
| RB-7 | HP/RP e estados do jogador | Fases 1/3 | leitura correlacionada a dano/RP gasto em bancada |

Cada RB exige o gate da §3.5 antes de virar tarefa.
