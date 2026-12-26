# 🎮 RF-Coop

[T113 · Seleção nativa por ator](00-comum/docs/investigacao/TAREFA_113_MOTION_POR_ATOR.md) — No s05, +0x100 guarda o índice atual e +0x104 o anterior. Em 20 chamadas, cada ator recebeu sua própria raiz. O slot 5 reaplicou 0 em repouso. Ação e controle remoto da animação seguem pendentes.

[T112 · Corpo e roupa no FIFO Player](00-comum/docs/investigacao/TAREFA_112_FIFO_ENTRADAS_57_58.md)

**[T111 · Movimento e desenho](00-comum/docs/investigacao/TAREFA_111_MOVIMENTO_RAIZ_FIFO.md)** · [Estado corrente](00-comum/docs/ESTADO_CONSOLIDADO.md) · [T110 — CI e contratos da condução](00-comum/docs/investigacao/TAREFA_110_CI_CONTRATOS_CONDUCAO.md)

> **Documentos centrais (reorganização 26/12/2026):** [Visão do produto](00-comum/docs/VISAO_DO_PRODUTO.md) · [Roadmap](00-comum/docs/ROADMAP_DO_PRODUTO.md) · [Mapa de evidências](00-comum/docs/MAPA_DE_EVIDENCIAS.md) · [Arquitetura e decisões](00-comum/docs/ARQUITETURA_E_DECISOES.md) · [Índice da documentação](00-comum/docs/INDEX.md)

[Como jogar](JOGAR_RF_COOP.md) · Pousada e travessia experimental de ida. No s05, a entrada 57 do slot 0 desenha o corpo principal e a 58 contribui para os painéis vermelhos da roupa. Restam detalhes de outros desenhos. A T113 delimitou quatro componentes em +0x29C no jogador e doze em +0x26C no NPC.

## Referências anteriores à T108

Prioridades antigas são históricas.

**Modo local na casa (T101)** — [Como jogar](JOGAR_RF_COOP.md) · [Teste de recuperação e limites](00-comum/docs/investigacao/TAREFA_101_RECUPERACAO_CASA.md). No PC configurado, abra JOGAR_RF_COOP.cmd para jogar ou TESTAR_RF_COOP.cmd para testar.

**POC experimental de Memory-Sync Co-op para Rune Factory: Frontier (Wii, NTSC-U): duas instâncias Dolphin independentes trocam posição, pose e orientação; cada uma representa o jogador remoto com um puppet local.**

> Ainda não é multiplayer jogável: o mundo/save não é compartilhado e interação cooperativa, transições coerentes e o ciclo de vida seguro do puppet continuam pendentes. Posição, pose (animação) e orientação do outro jogador já são sincronizadas entre as duas instâncias em teste local (T58). O estado técnico atual e suas evidências estão em [`00-comum/docs/ESTADO_CONSOLIDADO.md`](00-comum/docs/ESTADO_CONSOLIDADO.md).

![Status](https://img.shields.io/badge/status-experimental-yellow)
![Plataforma](https://img.shields.io/badge/plataforma-Dolphin%20%2F%20Wii-blue)
![Documentação](https://img.shields.io/badge/docs-00--comum%2Fdocs-informational)

---

## Sobre o projeto
O RF-Coop é um projeto de modding e engenharia reversa para **Rune Factory: Frontier**. A frente ativa é **Memory-Sync Co-op**: cada pessoa joga numa instância Dolphin independente, e uma bridge UDP transmite o estado de posição para um ator puppet na outra instância. A exploração antiga de dois Player Objects dentro de um Dolphin é histórica, não é o caminho principal.

Há uma POC real de sincronização bidirecional XYZ demonstrada durante 180 segundos. O endpoint lê a posição autoritativa do jogador local, recebe a posição remota e aplica XYZ ao puppet pela mailbox2; valida PID explícito, identidade do ator, vtable `0x80363E80`, estado vivo e raiz visual. **O endpoint não cria o puppet**: ele precisa já existir e ser válido no slot 5. Desde a T92/T93 a ponte usa um segundo modo, a **condução delta** (`--conducao`, padrão do `jogar_casa.py`): em vez de posição absoluta pela mailbox2, o endpoint publica um vetor delta na AUX (`AUX_CONDUCAO`: +0x100 delta, +0x110 validade, +0x114 sequência) e a cave T92/T93 o aplica no pipeline nativo uma vez por sequência (T96); campos de consumo (+0x118/+0x11C/+0x120) pertencem à cave. A mailbox2 permanece como o modo histórico (rodar sem `--conducao`).

Esta POC prova sincronização de posição, não um jogo cooperativo completo. As duas instâncias mantêm seus próprios saves e mundos; não há autoridade ou reconciliação de cena/progressão compartilhada. Estado e evidências atualizados: [`00-comum/docs/ESTADO_CONSOLIDADO.md`](00-comum/docs/ESTADO_CONSOLIDADO.md) e [`00-comum/docs/investigacao/SESSAO_18_12_DOIS_DOLPHINS.md`](00-comum/docs/investigacao/SESSAO_18_12_DOIS_DOLPHINS.md).

## Roteiro para multiplayer jogável
O objetivo de longo prazo é permitir que duas pessoas cooperem com personagens próprios e um mundo coerente. A arquitetura atualmente demonstrada usa dois Dolphins, portanto “mundo compartilhado” ainda é requisito de produto, não funcionalidade implementada.

| Marco | Estado real |
|---|---|
| Infraestrutura de comunicação | Dois Dolphins locais trocam posição, orientação e pose por UDP |
| Personagem remoto | PC00N no slot 5 representa o outro jogador, mas continua sendo um NPC |
| Movimentação do jogador local | Destino de movimento identificado na T83 (setter `0x800661F4` escreve a posição do slot 0) |
| Identidade do corpo renderizado | T112 — corpo principal e painéis da roupa isolados no replay do s05 |
| Travessia da pousada para o exterior | Experimental — ensaio automatizado analisado na T108; retorno e repetição segura não demonstrados |
| Gameplay cooperativo (ataques, itens visíveis, interações, progresso) | Não implementado |
| Mundo/save compartilhado e transições | Mundos separados. Travessia de ida experimental |
| HUD/câmera para duas pessoas | Sem solução definida |

Cada marco precisa de validação apropriada: os testes offline não provam comportamento visual ou funcionamento dentro do Dolphin. Estado técnico e evidências: [`00-comum/docs/ESTADO_CONSOLIDADO.md`](00-comum/docs/ESTADO_CONSOLIDADO.md).

## Estado atual
> **T111** · [Evidência dinâmica](00-comum/docs/investigacao/TAREFA_111_MOVIMENTO_RAIZ_FIFO.md). Referência local do s05: slot 0. O CI de 2d91b8b0 passou com 1.204 testes e 8 ignorados.

### Histórico
> **T110 (25/12/2026) — infraestrutura e contratos:** CI corrigido para Windows com dependências completas; suíte offline revalidada em 1212 passed; contratos da condução delta documentados no endpoint (campos AUX e semântica T96) e no README (POC mailbox2 vs. condução delta). Nada mudado em runtime nem nas conclusões da T108. Detalhe: [`00-comum/docs/investigacao/TAREFA_110_CI_CONTRATOS_CONDUCAO.md`](00-comum/docs/investigacao/TAREFA_110_CI_CONTRATOS_CONDUCAO.md).
> **T108 (25/12/2026) — estado anterior:** dois Dolphins locais trocam posição, orientação e pose. O avatar remoto é um NPC PC00N no slot 5. A T83 mediu movimento no slot 0. A identidade do corpo renderizado permanece pendente. O slot 7 não está confirmado como jogador. O segundo Player Object segue suspenso. A travessia experimental pousada → exterior do s05 manteve os processos e renovou a sessão UDP em um ensaio com registros locais; retorno, reuso repetido sem crescimento, colisões confiáveis, item visível, ataque nativo e mundo compartilhado continuam pendentes. `REUTILIZACAO_SLOT5_COMPROVADA = False`. Detalhe: [`00-comum/docs/investigacao/TAREFA_108_RECONCILIACAO.md`](00-comum/docs/investigacao/TAREFA_108_RECONCILIACAO.md).

### Registros anteriores à T108 (histórico)
> **T96 (24/12/2026):** análise offline das evidências T94: tráfego UDP foi recebido/aceito, mas não houve mailbox absoluta (esperado com `--conducao`; a telemetria antiga não registra consumo da AUX); frame remoto registrado fixo em 14671, posição do puppet sem alteração nas capturas. Encontrado bug na cave T93: o mesmo delta válido podia ser reconsumido a cada frame. Corrigido offline: consumo uma vez por sequência, contador em AUX+0x120 e publicação validity-last. 18 testes focados passaram; cave nova não foi instalada nem validada no Dolphin. E2E dois Dolphins continua pendente. Relatório: `00-comum/docs/investigacao/TAREFA_96_CONSUMO_SEQ_UNICA_CAVE_E_AUDITORIA_E2E.md`.
> **T94 (24/12/2026):** a tentativa E2E com dois Dolphins foi bloqueada antes do teste: lado A relatado pausado no frame 14671 e perfil dolphin3 em tela verde. Não há log/captura suficiente para causa raiz; nenhum perfil/savestate/cache foi alterado nesta auditoria. T93 continua demonstrada somente em uma instância com driver; E2E real permanece pendente. Próximo: confirmar comando/PIDs/logs, subir dois jogos estáveis e validar frame, controle e puppet antes de instalar a cave. Detalhe: `00-comum/docs/investigacao/TAREFA_94_TENTATIVA_E2E_REDE_CAVE_E_DOLPHIN.md`.
> **T93 (24/12/2026):** a cave de condução ganhou um **modo delta** alimentado pela rede: o endpoint RFCP deriva o deslocamento por pacote, escreve na mailbox (com validade/sequência/timeout) e desliga a antiga posição absoluta. Em uma instância, um driver simulando o endpoint moveu o puppet e ele **parou no timeout**, com a identidade intacta. Falta o teste real com dois Dolphins de ponta a ponta. Detalhe: `00-comum/docs/investigacao/TAREFA_93_INTEGRACAO_REDE_CAVE.md`.
> **T92 (24/12/2026):** a condução contínua do puppet foi demonstrada **em jogo**: uma cave no entry de `FUN_800625B8` calcula o movimento no objeto auxiliar e grava o delta em `+0x90` a cada frame, e o puppet andou continuamente com a identidade intacta. A cave foi removida por rollback após a prova. A T93 já integrou o vetor remoto à mailbox delta, mas só foi validada em uma instância com driver; o E2E real entre Dolphins continua pendente. Detalhe: `00-comum/docs/investigacao/TAREFA_92_CAVE_DE_CONDUCAO_CONTINUA.md`.
> **T90 (23/12/2026):** entregar o delta escrevendo `puppet+0x90` de fora não move o puppet — provavelmente o update dele sobrescreve o valor antes do integrador consumir. O caminho restante é injetar no momento da escrita dele (watchpoint intercalado ou cave em jogo). Detalhe: `00-comum/docs/investigacao/TAREFA_90_DELTA_PARA_O_INTEGRADOR.md`.
> **T89 (23/12/2026):** condução contínua em bancada demonstrada (120 iterações cálculo→setter movem o puppet com identidade intacta), mas o setter absoluto ignora colisão e o puppet saiu da geometria da casa. O caminho correto é entregar o **delta** em `+0x90` e deixar o integrador resolver colisão/terreno. Detalhe: `00-comum/docs/investigacao/TAREFA_89_CONDUCAO_CONTINUA_EM_BANCADA.md`.
> **T88 (23/12/2026):** a posição candidata calculada no objeto auxiliar foi aplicada ao puppet PC00N pelos setters nativos e **permaneceu** após 6 s rodando, com a identidade intacta. Falta a condução contínua por rede (mecanismo em jogo) — o salto único de bancada está demonstrado. Detalhe: `00-comum/docs/investigacao/TAREFA_88_ENTREGA_AO_PUPPET_PELOS_SETTERS.md`.
> **T87 (23/12/2026):** o cálculo nativo de movimento foi executado **somente sobre um objeto auxiliar** em RAM (nunca sobre o puppet): 60 frames simulados por vetor deslocaram a posição candidata, o scratch foi escrito apenas no auxiliar e a identidade do puppet permaneceu intacta `(5,1,1)`. A arquitetura C está demonstrada em bancada; entregar o resultado ao puppet pelos setters segue pendente. Detalhe: `00-comum/docs/investigacao/TAREFA_87_EXPERIMENTO_OBJETO_AUXILIAR.md`.
> **T86 (23/12/2026):** o caminho seguro para reusar o cálculo nativo é um **objeto auxiliar de movimento** (especificado offline em `core/mover_aux.py`): scratch próprio em `+0x25C..+0x264` e modo em `+0x298`, getters que leem posição/orientação do puppet PC00N e entrega pelos setters compartilhados — porque as funções de cálculo escrevem justamente os campos de grupo/vida do puppet. Nada foi alocado ou executado no jogo. Detalhe: `00-comum/docs/investigacao/TAREFA_86_OBJETO_AUXILIAR_DE_MOVIMENTO_PARA_PC00N.md`.
> **T84 (23/12/2026):** o grafo de animação foi mapeado (`FUN_8013DF88 -> FUN_800ED518/ED39C -> FUN_800F33F8 -> FUN_80064C6C`, publicado por `FUN_80094864` em tabela **global por grupo**). O produtor do delta `ator+0x90` durante a locomoção segue **PENDENTE** e não há store isolado em `+0x50`/`FUN_80064C6C`. A arquitetura viável é a de **duas instâncias**: alimentar os parâmetros do grafo no puppet PC00N (modelo Shadow of War), em vez de duplicar o `Player Object` (singleton observado nulo em gameplay). Detalhe: `00-comum/docs/investigacao/TAREFA_84_ENTRADAS_DO_GRAFO_E_EQUIVALENCIA_COM_MARIO_SHADOW.md`.
> **T83 (23/12/2026):** o corpo controlado é o **slot 0** (`0x803500D0`; a posição dele variou em 245 amostras, slots 5/7 cravados). Watchpoint Z2 em `slot0+0x90` durante caminhada real: 745 hits — 743 de reset e 2 de colisão — com delta `(0,0,0)`. Conclusão: **a locomoção normal não escreve `ator+0x90`**; o próximo alvo é quem escreve `slot0+0x84`. O produtor segue **PENDENTE**. O documento histórico de posição do Raguna foi corrigido: a chamada `FUN_800F2C58 <- FUN_80067984` é confirmada, mas a identidade do objeto e do corpo controlado pelo jogador é pendente. Detalhe e procedimento: `00-comum/docs/investigacao/TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md`.
> **T82 (23/12/2026):** `ator+0x90..0x98` é o delta de deslocamento por frame: `FUN_800625B8` soma em `+0x84..0x8C`, propaga para `+0x04..0x0C` e zera o delta; `FUN_80063EF8` contribui com o empurrão de colisão. `FUN_800F6F6C/7018` escrevem numa trilha de pontos (não no ator), `FUN_800F31D8` no componente de animação e `FUN_800D7D2C/8144` em emissores NW4R. O produtor real da locomoção (input/IA/física/root motion) segue **PENDENTE** até um watchpoint dinâmico. Detalhe: `00-comum/docs/investigacao/TAREFA_82_ESCRITOR_REAL_DO_MOVIMENTO.md`.
> **T81 (23/12/2026):** corrigida a coleta de origem RFCP V2 para usar a identidade do ator no slot local que fornece a posição, bloquear continuidade presumida por padrão e revalidar a identidade completa de origem/destino RFP2; monitor preserva JSON UIA bruto. São alterações estáticas; suíte offline T81: 1010 passed e `py_compile` aprovado. **V2 não validada no Dolphin**; reutilização do slot 5 segue não comprovada (`REUTILIZACAO_SLOT5_COMPROVADA=False`). T80 continha uma afirmação de geração associada ao slot local que não correspondia ao código; a retificação consta no relatório T81. Detalhe: `00-comum/docs/investigacao/TAREFA_81_CORRECAO_IDENTIDADE_ORIGEM_RFCP_E_GUARDAS_V2.md`.
> **T80 (23/12/2026):** auditoria final dos endpoints V2, com uma imprecisão corrigida pela T81: o endpoint RFCP usava o ponteiro do puppet slot 5 como origem da geração, embora a posição viesse do slot selecionado. Epoch validado uma vez, modo V2 exige epoch, RFP2 exige sessão esperada. V2 não validada no Dolphin; V1 sem geração. Detalhe: `00-comum/docs/investigacao/TAREFA_80_AUDITORIA_FINAL_ENDPOINTS_V2.md`.
> **T79 (23/12/2026):** correcao da integracao V2: o RFP2 passou a validar epoch por **pose completa** (os dois fragmentos compartilham a sequencia; fragmento repetido/cruzado e recusado sem consumir a sequencia); o receptor RFCP tem modos **V1 (padrao)** e **V2 (opt-in)** explicitos - V1 nao aceita V2 sem validacao e V2 nao faz downgrade para V1; o remetente V2 usa `RastreadorGeracoes` (cena/ator) e nao envia zeros quando a leitura falha. Ainda **nao** validado no Dolphin; a bridge de producao em V1 continua sem geracoes. Detalhe: `00-comum/docs/investigacao/TAREFA_79_CORRECAO_INTEGRACAO_V2.md`.
> **T78 (23/12/2026):** auditoria corretiva da T77: monitor com estado UIA por amostra, deltas de CPU por thread e logs incrementais; maquina de ciclo de vida **fail-closed** (validadores obrigatorios, identidade completa do slot 5, despawn so com evidencia e `2/2/1 -> 1/1/0`); epoch **experimental** - RFCP V1 continua sem geracoes e a bridge de producao **nao** esta protegida. Reconstrucao/reutilizacao do slot 5 seguem nao comprovadas. Detalhe: `00-comum/docs/investigacao/TAREFA_78_AUDITORIA_CORRETIVA_T77.md`.
> **T76/T77 (23/12/2026):** o despawn natural em **modo 0** foi medido (`2/2/1 -> 1/1/0`, L1/L2 do Player preservados, L3 liberado). A **reconstrucao** (`1/1/0 -> 2/2/1`) ainda nao foi medida. A pausa da transicao ocorre tambem SEM puppet e SEM o patch B; no controle limpo o Dolphin retomou apos ~57 s - portanto nao e atribuivel a estrategia B. Monitor somente-leitura (`monitorar_transicao.py`) separa carregando/pausado/core bloqueado/janela travada/processo encerrado/perda de DME; maquina de ciclo de vida fail-closed e filtro epoch **experimental** (`ciclo_vida_puppet.py`, `epoch_bridge.py`) - o V1 de producao ainda nao aplica geracoes. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Detalhe: `00-comum/docs/investigacao/TAREFA_76_SESSAO_P4_DESPAWN_MODO0.md` e `00-comum/docs/investigacao/TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md`.
> **T72 (22/12/2026):** `FUN_800625B8` e o integrador da transformacao visual (nó `+0x70`), não o produtor do deslocamento; os escritores de `+0x90` foram inventariados mas qual roda por frame segue PENDENTE. Detalhe: `00-comum/docs/investigacao/TAREFA_72_ORIGEM_DESLOCAMENTO_ATOR.md`.
> **T71 (22/12/2026):** `+0x10/+0x14/+0x18` sao ROTACAO (nao posicao); o alvo do watchpoint e `+0x84`; `FUN_800ED694` = estado angular por script; `FUN_80064C6C` e polimorfica (Player +0x50 = `FUN_800B5018`); ferramenta de watchpoint corrigida (11 testes). Escritor real da translacao segue PENDENTE. Detalhe: `00-comum/docs/investigacao/TAREFA_71_TRANSFORMACAO_ATOR_E_ESCRITOR_LOCOMOCAO.md`.
> **T70 (22/12/2026):** `capturar_watchpoint.py` ganhou `--tamanho-watchpoint` (4 B para campo float isolado; +7 testes). Origem do motion e escritor da locomocao seguem PENDENTES (sem stub GDB). Detalhe: `00-comum/docs/investigacao/TAREFA_70_ORIGEM_MOTION_E_ESCRITOR_LOCOMOCAO.md`.
> **T69 (22/12/2026):** `FUN_800F33F8` seleciona o motion do ator (`ator+0x138`) a partir da tabela `def+0x0C`; o escritor real da posicao na locomocao normal segue PENDENTE (sem stub GDB nesta sessao). Detalhe: `00-comum/docs/investigacao/TAREFA_69_ESCRITOR_REAL_DA_LOCOMOCAO.md`.
> **T68 (22/12/2026):** separados interacao/efeito, relogio HXAB, avaliacao de trilhas, movimento fisico e transformacao visual; selecao de motion rastreada ate `FUN_800F33F8`; escritores da posicao local da locomocao normal seguem PENDENTES. Detalhe: `00-comum/docs/investigacao/TAREFA_68_FLUXO_REAL_DE_MOVIMENTO_ATOR_PROTAGONISTA.md`.
> **T67 (22/12/2026):** vtables revalidadas ao vivo; `DAT_80571140 = 0` em gameplay (o Player Object nao conduz o jogador visivel em gameplay livre - o corpo visivel e o ator do slot 7); veredito **D - INCONCLUSIVA com inclinacao para A (ator humanoide)**. Detalhe: `00-comum/docs/investigacao/TAREFA_67_DECISAO_OBJETO_REAL_DO_SEGUNDO_JOGADOR.md`.
> **T66 (22/12/2026) - ULTIMA ETAPA CONCLUIDA, revisao da T65:** o slot 5 inativo da T64 NAO contradiz a T62; a classe do jogador e **0x23** (lida de `ator+0xAC`). Fluxo de locomocao/animacao rastreado: `FUN_80074EB8` despacha atores e Player Object pela mesma interface; `FUN_80094864 -> FUN_800F31D8 -> FUN_800F2E7C/FUN_800F3044` avaliam as trilhas HXAB; o estado de animacao e a tabela global `DAT_8049B004` indexada pelo grupo `ator+0x25C`. Rota A segue INCONCLUSIVA. Detalhe: `00-comum/docs/investigacao/TAREFA_66_FLUXO_LOCOMOCAO_GRAFO_IA.md`.

> **T64 (22/12/2026):** rota do 2º jogador reorientada para **A - ator derivado do protagonista** dirigido pelas entradas do grafo de animação (IA/input locais desligados). O puppet atual é NPC com pose copiada; não é o segundo jogador. Player Object (B) congelado. Detalhe: `00-comum/docs/investigacao/TAREFA_64_REORIENTACAO_AVATAR_JOGAVEL.md`.

| Área | Situação |
|---|---|
| Dois Dolphins com perfis/controles independentes | Demonstrado; evidências em `SESSAO_18_12_DOIS_DOLPHINS.md` |
| UDP Memory-Sync bidirecional XYZ | Demonstrado em teste simultâneo de 180 s; não equivale a netcode completo |
| Endpoint | PID explícito; lê posição local e escreve somente mailbox2 do puppet remoto após validações |
| Criação do puppet pelo endpoint | Não existe; requer ator previamente vivo/válido no slot 5 |
| Construção/reutilização segura do slot 5 | Construção comprovada; reutilização não; `REUTILIZACAO_SLOT5_COMPROVADA = False`; guardas offline em `core/seguranca_slot5.py` (T59) |
| Animação, orientação e ações do puppet | Animação e orientação sincronizadas entre instâncias em teste local (T58); ações não implementadas |
| Corpo renderizado do jogador local | Pendente — T108: sem captura correlacionada associando o modelo desenhado aos slots 0 ou 7 |
| Mundo/save coerentes entre instâncias | Não implementados |
| Debugger Dolphin DAP | MCP preparado; fork DAP ainda sem build/handshake real (MSVC/Qt ausentes no ambiente registrado) |

O mapa externo de recompilação e os achados estáticos ajudam a orientar investigação, mas endereço ou nome coincidente não prova semântica. A Tarefa 53 não localizou o laço de fetch/decode dos scripts; não interpretar bytes de comando isolados. A Tarefa 55 corrigiu a comparação modular da sequência u32 RFCP e a Tarefa 56 adicionou o smoke test UDP bidirecional em loopback; a Tarefa 58 fechou a construção nativa do puppet e a sincronização de pose/yaw entre instâncias; a Tarefa 59 adicionou guardas offline do ciclo de vida (**718 testes offline**). A Tarefa 57 (auditoria estratégica) mantém a frente Memory-Sync como principal e aponta o puppet reproduzível como o gargalo real.

Diferença entre os tipos de teste: **teste local/offline** valida lógica Python sem Dolphin; **loopback** valida UDP entre processos na mesma máquina sem jogo; **rede real** (outro computador/Internet) nunca foi validada. Afirmar "sincronizado" sem especificar o tipo de teste é impreciso.

**Não comprovado como multiplayer jogável:** segundo personagem autônomo, animação/ações remotas, colisão cooperativa, mundo compartilhado, progressão comum, transições de área, HUD/câmera para dois jogadores ou instalação/release para usuários.

## Arquitetura e tecnologias

| Camada | Uso no projeto |
|---|---|
| **Dolphin** | Emulador do Wii usado como plataforma de execução |
| **PowerPC** | Arquitetura do código do jogo investigado |
| **Ghidra** | Decompilação estática do executável |
| **Capstone** | Desmontagem e conferência de instruções |
| **Python** | Ferramentas de análise, scripts e CLI de apoio |
| **C++** | Monitor de leitura (somente leitura) usado em medições |
| **Gecko / ModernGekko / módulo PowerPC** | Frentes de implementação estudadas no repositório |

O desenvolvimento combina engenharia reversa estática, testes offline e POCs de runtime controladas. Escritas no jogo são operações separadas, de risco e autorização explícita; a POC Memory-Sync já usou a mailbox2 em testes documentados, mas este README não autoriza novas operações.

## Estrutura do repositório

```
rf-coop/
├── 00-comum/                  Documentação central, ferramentas, evidências, logs e histórico
│   ├── docs/                  Central única de documentação técnica
│   ├── ferramentas/           Ferramentas de análise, debug e spawns históricos
│   ├── evidencias/            Capturas e manifestos de evidência
│   ├── logs/                  Saídas de execução preservadas
│   └── historico/             Documentos antigos preservados
├── 01-engenharia-reversa/     Decompilação, executável extraído, experimentos e sondas
│   ├── decomp/                Fontes decompilados (Ghidra)
│   ├── executavel/            Seções do main.dol e disc/sys
│   ├── experimentos/          Scripts de experimentos
│   ├── funcoes/               Ferramentas de análise de funções
│   ├── ghidra/ · memoria/     Apoio à análise
│   └── sondas/                Sondas read-only
├── 02-implementacao/         Frentes de implementação
│   ├── A-gecko-powerpc/       Código Gecko/PowerPC
│   ├── B-modernegekko/        Frente ModernGekko
│   ├── C-dolphin/            Automação e injetores do Dolphin
│   └── D-modulo-powerpc/     Módulo PowerPC
├── 99-referencias/           Ferramentas e referências externas
├── rfcoop-cli/               CLI do projeto (testes unitários)
└── rf_coop_toolkit/          Biblioteca de apoio
```

## Documentação

Toda a documentação técnica fica em `00-comum/docs/`.

**Comece por:**

- 📌 [Estado consolidado](00-comum/docs/ESTADO_CONSOLIDADO.md) — o retrato mais atual do projeto
- 🗂️ [Índice da documentação](00-comum/docs/INDEX.md) — mapa de todos os documentos
- 🧠 [Conhecimento técnico consolidado](00-comum/docs/CONHECIMENTO_TECNICO_CONSOLIDADO.md)
- 🧭 [Índice de continuidade](00-comum/docs/INDICE_CONTINUIDADE_IA.md) — como retomar o trabalho (versão enxuta da T109; histórico completo em `00-comum/historico/HISTORICO_CONTINUIDADE_IA.md`)

**Auditorias principais:**

- 🔎 [Identidade e duplicação do Player Object](00-comum/docs/AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md)
- 🎮 [Produtor de input e segundo Player Object](00-comum/docs/AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md)
- 🧩 [Bindings de movimento e deslocamento](00-comum/docs/AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md)
- 🧾 [Consumo de input e isolamento do P2](00-comum/docs/AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md)
- 🏗️ [Plano de implementação do segundo Player](00-comum/docs/PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md)

## Segurança e estado experimental

> ⚠️ **Este projeto ainda não tem uma versão funcional liberada.**

- Não existe mod pronto para uso, release ou instalador aprovado.
- Nada deve ser escrito na RAM, ROM ou save sem **autorização específica**, backup e plano de reversão.
- Nenhum hook, patch ou spawn deve ser aplicado sem autorização.
- Nenhum savestate deve ser carregado sem autorização.
- Os instaladores antigos (`instalar_v3_e_spawn.py`, `instalar_v4_completo.py`) **não** devem ser executados.
- Monitoramento somente leitura é sempre preferível.
- Não use nada deste repositório em um save importante.

## Próximos passos da frente ativa
A sequência vigente está no [ROADMAP_DO_PRODUTO.md](00-comum/docs/ROADMAP_DO_PRODUTO.md). A captura correlacionada (T111) e a identidade do corpo no s05 (T112/T113) pousada→exterior foram executadas; o próximo marco é a **prova isolada de motion do puppet (T114a)** — fonte de comando local controlada, sem depender do transporte E2E — especificada no roadmap §5, antes de protocolo ou cave de ataque.

| Prioridade | Objetivo | Bloqueio/critério |
|---|---|---|
| 1 | **T114a** — motion do puppet com fonte local controlada (depois T114b com o E2E) | Reposo/marcha/corrida/ação do slot 5 coerentes com o comando e retorno ao idle, sem depender do transporte; índices 11/12 abertos. E3 só fecha com T114a + E2 combinados |
| 2 | E2E RFCP→endpoint→cave com dois Dolphins (B1) | Telemetria AUX registrada e movimento remoto observado via condução delta, parando no timeout |
| 3 | Alcance da tabela global `DAT_8049B004` | Enumerar consumidores `grupo*0x38 + componente*4`; provar isolamento antes de ataque |
| 4 | Ciclo de vida do slot 5 (T115) | `REUTILIZACAO_SLOT5_COMPROVADA = False` — retorno e repetição da travessia não demonstrados |
| 5 | Só então avançar gameplay | Decisão de autoridade de mundo antes de qualquer sistema de Nível 2 |

## Avisos e créditos

- Projeto pessoal e experimental de [Luizalima3](https://github.com/Luizalima3).
- *Rune Factory: Frontier* pertence aos seus respectivos titulares. Este repositório não distribui o jogo nem seus arquivos.
- Materiais proprietários permanecem fora do Git.
- A documentação em `00-comum/docs/` é a fonte da verdade; em caso de divergência, vale o documento de data mais recente.
