# Estado consolidado do RF-Coop

## Estado atual vigente (fonte única — reorganização de 26/12/2026)

> **Leia este bloco primeiro.** Ele prevalece sobre qualquer registro datado
> abaixo. Histórico completo de tarefas permanece neste arquivo, abaixo
> desta seção, e em `00-comum/historico/`. Visão de produto:
> [VISAO_DO_PRODUTO](VISAO_DO_PRODUTO.md) · Roadmap:
> [ROADMAP_DO_PRODUTO](ROADMAP_DO_PRODUTO.md) · Evidências:
> [MAPA_DE_EVIDENCIAS](MAPA_DE_EVIDENCIAS.md) · Arquitetura:
> [ARQUITETURA_E_DECISOES](ARQUITETURA_E_DECISOES.md).

- **Onde estamos:** Nível 1 (co-op de presença) em andamento, epic E3. Dois Dolphins
  trocam posição/orientação/pose por UDP; o remoto é um puppet NPC no slot 5.
- **O que funciona:** transporte e sessão RFCP; condução delta em 1 instância
  (T92/T93); guardas fail-closed; suíte offline com CI verde no runner limpo
  (**1.204 passed + 8 skipped** — 6× `main.dol`, 1× `PC00N.Hvt`, 1× devkitPPC
  ausentes; run `51898439010`). Local, com jogo e toolchain presentes:
  **1.212 passed**. As duas contagens diferem só pelos recursos proprietários
  que nunca entram no Git.
- **Corpo/movimento (s05):** slot 0 é a referência local de movimento; sua raiz
  é dona das geometrias enviadas ao FIFO (T111), corpo = entrada 57 e roupa =
  entrada 58 (T112); seleção nativa de motion é por ator, com raiz própria
  por ator (T113). Controle remoto da animação e E2E dois Dolphins seguem
  pendentes.
- **O que não funciona / bloqueado:** `REUTILIZACAO_SLOT5_COMPROVADA = False`;
  travessia só de ida; mundos/saves independentes (sem autoridade de mundo);
  ataque/itens/diálogos não implementados; segundo Player Object suspenso.
- **Próxima entrega:** T114a — motion isolado do puppet com fonte local controlada (roadmap §5); depois E2 (E2E + LAN duas máquinas) e T114b
  (especificação executável no roadmap §5). Depois: T115 (ciclos de cena) e
  decisão de autoridade de mundo antes de qualquer gameplay.

[T113 · Seleção nativa por ator](investigacao/TAREFA_113_MOTION_POR_ATOR.md) — No s05, +0x100 guarda o índice atual e +0x104 o anterior. Em 20 chamadas, cada ator recebeu sua própria raiz. O slot 5 reaplicou 0 em repouso. Ação e controle remoto da animação seguem pendentes.

[T112 · Corpo e roupa no FIFO Player](investigacao/TAREFA_112_FIFO_ENTRADAS_57_58.md)

## T112 — movimento, desenho e imagem no s05

No s05, a entrada 57 do slot 0 desenha o corpo principal e a 58 contribui para os painéis vermelhos da roupa. Restam detalhes de outros desenhos. A T113 delimitou quatro componentes em +0x29C no jogador e doze em +0x26C no NPC. Usar o slot 0 como referência local nessa cena e manter o 5 como representação experimental. Memory-Sync mantém mundos separados. Ataque, inventário e autoridade compartilhada seguem pendentes. [Resultados T111](investigacao/TAREFA_111_MOVIMENTO_RAIZ_FIFO.md) · [Plano](planos/PLANO_T111_CAPTURA_CORRELACIONADA_SLOTS.md).

## T110 — CI aprovado em 26/12/2026

[Actions em 2d91b8b0](https://github.com/Luizalima3/rf-coop/actions/runs/51891540574) registrou 1.204 aprovados, 8 ignorados e zero falhas. Os 8 skips foram depois discriminados no log (`-rs`): 6× `main.dol` ausente, 1× `PC00N.Hvt` indisponível, 1× toolchain devkitPPC ausente.

Somente offline, sem Dolphin e sem escrita em RAM. O primeiro CI falhava na coleta (22 erros: `ctypes.windll` em ubuntu-latest + dependências incompletas); corrigido para `windows-latest` com `requirements.txt` completo (`capstone` adicionado). O run #2 expôs uma segunda camada: blobs `.bin` contratuais lidos pela suíte estavam gitignored e faltavam em checkout limpo — versionados (precedente de publicabilidade no `.gitignore`). Reprodução local em checkout limpo: **1205 passed + 7 skipped** (guardas de `main.dol`/`PC00N.Hvt`, dados proprietários fora do Git); local com jogo presente: 1212 passed. Cabeçalho de `endpoint_coop.py` corrigido: condução delta (endpoint escreve AUX+0x100/+0x110/+0x114; cave T92/T93 é dona de +0x118/+0x11C/+0x120 e aplica cada sequência uma única vez, T96) vs. POC histórica de posição absoluta por mailbox2; README distingue os dois modos; 5 links Markdown do histórico reajustados para `../docs/...`. Três afirmações do diagnóstico externo foram refutadas contra a árvore (parser tem `--conducao`; comentário "corpo jogável = slot 0" não existe; índice já usa `../historico/`). Nenhuma conclusão técnica da T108 foi alterada. Detalhe: [T110](investigacao/TAREFA_110_CI_CONTRATOS_CONDUCAO.md). Plano de sessão da próxima investigação (somente leitura, autorização por sessão): [PLANO_T111](planos/PLANO_T111_CAPTURA_CORRELACIONADA_SLOTS.md).

## T109 — reconciliação documental (25/12/2026)

Revisão apenas documental, sem Dolphin, sem escrita em RAM/ROM/save e sem mudança de código. Alinhados ao bloco T108 abaixo: README (Estado atual, marcos, próximos passos), INDEX (seções "Fontes Técnicas Atuais", Gates e Progresso marcadas como históricas; métrica de 32% sem definição vigente), AGENTS.md da raiz (autorizações antigas não valem para sessões novas), `planos/LEIA-ME.md` (frente ativa = Memory-Sync; ModernGekko é frente separada) e `INDICE_CONTINUIDADE_IA.md` (enxuto; histórico completo movido para `00-comum/historico/HISTORICO_CONTINUIDADE_IA.md`). Nenhuma conclusão técnica da T108 foi alterada.

## T108 — histórico anterior à captura

Dois Dolphins locais trocam posição, orientação e pose. O avatar remoto é um NPC PC00N no slot 5. A T83 mediu movimento no slot 0. A identidade do corpo renderizado permanece pendente. O slot 7 não está confirmado como jogador. O segundo Player Object segue suspenso.

A travessia experimental pousada → exterior do s05 manteve os processos e renovou a sessão UDP em um ensaio com registros locais. A rede pausa na porta. Retorno, reuso repetido sem crescimento, colisões confiáveis, item visível, ataque nativo e mundo compartilhado continuam pendentes. `REUTILIZACAO_SLOT5_COMPROVADA = False`.

**Próxima investigação** — correlacionar desenho, raiz e movimento dos slots 0 e 7 no mesmo quadro. Adiar ataque até identificar o ator e o alcance da tabela global. [Auditoria T108](investigacao/TAREFA_108_RECONCILIACAO.md) · [Modos e limites](../../JOGAR_RF_COOP.md).

**Continuidade** — T94–T96 investigaram o consumo da ponte. T97-A trata do consumo e T97-B do item. T98–T101 registram ensaios locais. T102–T104 cobrem interpolação, recuperação e saída. T105 tem alterações em `2e65b948` e `101f957b`. Não há relatório T106 identificado nesta árvore. T107 combina relatório e mudanças de implementação em `2943fcb1`. A T108 revisa as evidências. O histórico Git ainda contém material local.

## Histórico anterior à T108

As recomendações datadas abaixo valem apenas para a etapa descrita.

> **ATUALIZACAO (25/12/2026) - Tarefa 97 (item na mao, caminho conservador):** fluxo real (`jogar_casa -> endpoint_coop --casa -> pose_casa`, RFCP V1 + yaw/TRS) nao coleta, transporta nem aplica item segurado — explicacao da ausencia na tela do outro jogador. Sem evidencia de fonte/destino visual (0x80499094 = posse, nao item na mao; 0x804A8940 = dados, nao mesh), implementada apenas a camada fail-closed `estado_item_mao.py` (DESCONHECIDO != VAZIO != ITEM(token opaco), ordem u32, timeout->DESCONHECIDO preservando marca d'agua, IHM1 estrito, sem escrita sem destino explicito) + telemetria honesta no endpoint. Testes focados+casa: 38 passed. **Sem validacao no Dolphin; sem escrita em inventario/RAM.** Detalhe: `investigacao/TAREFA_97_ITEM_NA_MAO_CAMINHO_CONSERVADOR.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 96:** auditoria da T94 nos JSONL/JSON locais mostrou tráfego aceito, zero mailbox absoluta (esperado em `--conducao`) e posição do puppet constante; a telemetria histórica não registra consumo da AUX. Frame remoto observado ficou 14671. Isso não prova movimento real no Dolphin A nem RFCP→movimento E2E. Bug C/O corrigido offline: cave T93 repetia o mesmo delta em cada frame enquanto válido; agora compara sequence, consome uma vez com snapshot/revalidação e incrementa AUX+0x120; endpoint publica validade-last e registra vetor/seq/consumo. 18 testes focados + py_compile passam; suíte completa **1033 passed** e `git diff --check` passou. Nova cave **não validada ao vivo** e requer nova autorização/backup antes de instalação. Relatório `investigacao/TAREFA_96_CONSUMO_SEQ_UNICA_CAVE_E_AUDITORIA_E2E.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 95 (preflight para E2E):** criado `ferramentas/debugger_dolphin/preflight_dois_dolphins.py` somente-leitura (perfis, savestates, INI/GDB, logs, processos/portas) + testes offline. Em dolphin2/dolphin3 com s04: artefatos e ROM/exe presentes; logs vazios (avisos), nenhum Dolphin ativo nem endpoints UDP; isso **nao** prova boot nem causa tela verde. Sem escrita/inicializacao. T93 E2E segue **P**. Relatorio `investigacao/TAREFA_95_PREFLIGHT_PREPARACAO_E2E.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 81 (correcao estatica das guardas V2):** RFCP V2 coleta identidade/posição do slot local; continuidade presumida bloqueia por padrão. RFP2 revalida assinatura integral da origem/destino e cena; destino divergente interrompe e restaura. UIA preserva JSON bruto vencido. Suite offline **1010 passed**; `py_compile` e `git diff --check` sem erros. V2 não validada no Dolphin; reutilização do slot 5 não comprovada (`REUTILIZACAO_SLOT5_COMPROVADA=False`). Relatório T81.
> **ATUALIZACAO (24/12/2026) - Tarefa 94 (tentativa E2E rede+cave; bloqueio de boot):** tentativa com dois Dolphins **nao chegou a exercitar** RFCP real -> endpoint -> cave. O lado A foi relatado pausado no frame 14671; o perfil dolphin3 abriu tela verde. Auditoria local: dolphin2 e dolphin3 têm logs vazios, sem captura da tela, e nao havia Dolphin/listener no preflight; causa raiz **P**. Hipoteses de flags de boot/savestate e GDBPort compartilhada nao confirmadas; nenhuma alteracao de perfil/savestate/cache foi feita. T93 permanece D em uma instancia com driver; dois Dolphins = **P**. Proximo: registrar comando/PIDs/config/logs, preparar ambos primeiro sem cave e retomar E2E somente depois de jogo/frame/controle/puppet validados. Relatorio: `investigacao/TAREFA_94_TENTATIVA_E2E_REDE_CAVE_E_DOLPHIN.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 93 (integracao rede + cave) - ULTIMA ETAPA CONCLUIDA:**
> - Cave modo delta + endpoint `--conducao` (delta RFCP -> mailbox, timeout para): provado em uma instancia (D). Dois Dolphins ponta-a-ponta = **P**.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite 1019 passed. Detalhe: `investigacao/TAREFA_93_INTEGRACAO_REDE_CAVE.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 92 (cave de conducao continua):**
> - Cave no entry do integrador conduz o puppet em jogo real (D): calculo no auxiliar + delta em `+0x90`, identidade intacta. Removida por rollback apos a prova.
> - A T93 conectou o vetor remoto à mailbox delta e provou movimento/parada por timeout em uma instancia com driver; RFCP real entre dois Dolphins segue **P**. `REUTILIZACAO_SLOT5_COMPROVADA` = False.
> **ATUALIZACAO (23/12/2026) - Tarefa 90 (delta para o integrador) - ULTIMA ETAPA CONCLUIDA:**
> - Delta externo em `+0x90` nao move o puppet (provavel sobrescrita pelo update proprio antes do integrador). Proximo: injecao intercalada por watchpoint ou cave em jogo.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_90_DELTA_PARA_O_INTEGRADOR.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 89 (conducao continua em bancada) - ULTIMA ETAPA CONCLUIDA:**
> - Loop calc->setter move o puppet continuamente (D), identidade intacta; mas setter absoluto ignora colisao e o puppet saiu da casa (tela roxa). Proximo: entregar delta em `+0x90` pelo integrador.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_89_CONDUCAO_CONTINUA_EM_BANCADA.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 88 (entrega ao puppet pelos setters) - ULTIMA ETAPA CONCLUIDA:**
> - Candidata do auxiliar aplicada ao PC00N pelos setters nativos e **mantida** apos 6 s rodando; identidade intacta (D). Conducao continua por rede = **P** (exige mecanismo em jogo).
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_88_ENTREGA_AO_PUPPET_PELOS_SETTERS.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 87 (experimento do objeto auxiliar) - ULTIMA ETAPA CONCLUIDA:**
> - `FUN_80068044` executado via GDB somente sobre o auxiliar (`0x8040D200`): 60 frames/vetor deslocam o candidato (z 323->847); identidade do puppet inalterada. Arquitetura C **viavel (D)**; entrega pelos setters = **P**.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_87_EXPERIMENTO_OBJETO_AUXILIAR.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 86 (objeto auxiliar de movimento) - ULTIMA ETAPA CONCLUIDA:**
> - Campos do calculo mapeados (C); especificacao offline em `core/mover_aux.py`: scratch/modo proprios (0x29C B min.), getters do puppet, entrega pelos setters compartilhados.
> - Nada alocado ou executado no jogo; validacao dinamica = **P**. `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite 1015 passed.
> **ATUALIZACAO (23/12/2026) - Tarefa 85 (auditoria do pipeline de movimento) - ULTIMA ETAPA CONCLUIDA:**
> - Pipeline (C/D): KPAD -> `FUN_800C677C` (deadzone 0,1) -> `FUN_800C68F0` -> `FUN_80068AE0`/`FUN_80068044` -> setter `+0x1C` em `FUN_800C234C`.
> - ABI (C): `FUN_80255A0C` nao retorna valor; `r3/r4` preservados.
> - Chamar o calculo no PC00N escreveria `+0x25C..+0x264` = grupo/flag de vida: **inseguro/refutado como direto**. Vtables compartilham `+0x1C/+0x24/+0x28/+0x2C/+0x50`.
> - Recomendacao: **objeto auxiliar de movimento (arquitetura C)**; nada implementado. `REUTILIZACAO_SLOT5_COMPROVADA` = False.
> **ATUALIZACAO (23/12/2026) - Tarefa 84 (entradas do grafo e equivalencia Mario/Shadow) - ULTIMA ETAPA CONCLUIDA:**
> - Grafo mapeado (C): `FUN_8013DF88 -> FUN_800ED518/ED39C -> FUN_800F33F8 (ator+0x138) -> FUN_80064C6C`; `FUN_80094864` publica o motion em `DAT_8049B004[grupo*0x38+...]` (global por grupo).
> - Produtor de `ator+0x90` na locomocao = **P**. Nenhum store isolado em `+0x50`/`FUN_80064C6C`; voos `+0x140..+0x17C` nao existem na vtable humanoide despejada.
> - Arquitetura recomendada: dois Dolphins (ja demonstrada) + puppet PC00N alimentado pelos parametros do grafo, NAO segundo Player Object. Copiar pose funciona, mas nao e controle.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_84_ENTRADAS_DO_GRAFO_E_EQUIVALENCIA_COM_MARIO_SHADOW.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 83 (captura do produtor da locomocao) - ULTIMA ETAPA CONCLUIDA:**
> - Sessao ao vivo (D): corpo controlado = **slot 0** (`0x803500D0`). `+0x90` em movimento: so reset+colisao. **`+0x84` em movimento: 462 hits no setter `0x800661F4`** (`stfs f2,0x84(r3)`, LR `0x800C27E0` em `FUN_800C234C` <- `FUN_800C68F0`). Origem interna dos valores = **P**.
> - Correcao documental da T82 aplicada em `relatorios/RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md`: chamada = C, semantica do integrador = C, identidade do objeto e corpo controlado = **P**.
> - Procedimento exato para a proxima sessao registrado no relatorio T83. `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite atual: 1010 passed.
> **ATUALIZACAO (23/12/2026) - Tarefa 82 (escritor real do deslocamento) - ULTIMA ETAPA CONCLUIDA:**
> - `ator+0x90..0x98` = delta por frame; `FUN_800625B8` soma em `+0x84..0x8C`, propaga a `+0x04..0x0C` e zera para `DAT_804890C8` (C, instrucoes `0x80062870-0x800628E0`).
> - `FUN_80063EF8` = colisao entre atores, escreve empurrao em `+0x90..0x98` (C).
> - `FUN_800F6F6C/7018` = trilha de pontos, NAO ator (R); `FUN_800F31D8` = componente de animacao (R); `FUN_800D7D2C/8144` = emissores NW4R (R).
> - Produtor da locomocao = **P** (sem GDB stub nesta sessao). Proximo: watchpoint Z2 em `ator+0x90` descartando reset (`0x800628B8`) e colisao (`0x800640E8+`).
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite atual: 1010 passed. Detalhe: `investigacao/TAREFA_82_ESCRITOR_REAL_DO_MOVIMENTO.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 80 (auditoria final dos endpoints V2) - ULTIMA ETAPA CONCLUIDA:**
> - Epoch validado UMA vez (no `Receptor`); `drenar_datagramas` nao revalida. Modo V2 exige epoch; V1 e o padrao.
> - Retificação T81: a implementação então existente usava o puppet slot 5 para a geração, não o ator da posição transmitida; a alegação de associação ao slot local em T80 não correspondia ao código. Correção documentada em T81.
> - Reuso de ator no mesmo endereco: detectado apenas com sinal de ciclo de vida; sem sinal a continuidade e `presumida` e NAO demonstrada.
> - RFP2 com `--sessao-id` obrigatorio e sessao esperada por fragmento; teste UDP com origem real.
> - Pose: origem/destino revalidados; destino invalido desativa mailbox, aborta e restaura backup.
> - Monitor: UIA bruta preservada; `EM_ANDAMENTO` so com CPU medida ativa.
> - **V2 não validada no Dolphin**; V1 de produção segue sem geração. `REUTILIZACAO_SLOT5_COMPROVADA` = False. `988 passed` é referência da T80, não validação da T81. Detalhe: `investigacao/TAREFA_80_AUDITORIA_FINAL_ENDPOINTS_V2.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 79 (correcao da integracao V2) - ULTIMA ETAPA CONCLUIDA:**
> - RFP2 valida epoch por pose completa; os dois fragmentos compartilham a sequencia e a marca d'agua so avanca depois da pose validada.
> - RFCP com modos explicitos V1 (padrao) e V2 (`--epoch-v2`); o envio V2 agora usa `empacotar_v2` e `RastreadorGeracoes`, sem enviar zeros quando a leitura falha. Epoch e consultado antes de consumir a sequencia.
> - Ciclo de vida: `aceita` exige geracao de ator E de cena; `erro()` invalida a geracao tambem em `SPAWN_PENDING`/`DESPAWN_PENDING`.
> - Monitor: UIA vencida = pausa desconhecida; CPU desconhecida = `INDETERMINADO`, nao `NUCLEO_BLOQUEADO`.
> - **V2 testada apenas em simulacao local; nao validada no Dolphin.** V1 de producao segue sem geracoes. `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite 972 passed. Detalhe: `investigacao/TAREFA_79_CORRECAO_INTEGRACAO_V2.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 78 (auditoria corretiva da T77) - ULTIMA ETAPA CONCLUIDA:**
> - Monitor corrigido (offline): estado UIA por amostra (nao pegajoso), JSON `ToggleState`, menu recolhido, UIA em thread com frequencia separada, deltas de CPU por thread, logs incrementais, prioridade de processo encerrado e distincao DME perdido x sem conexao.
> - Maquina de ciclo de vida FAIL-CLOSED (offline): validadores obrigatorios, identidade completa do slot 5 (`estado_bloco=2` incluso), despawn so com evidencia + `2/2/1 -> 1/1/0`, transicoes concorrentes invalidam identidade, geracoes de ator/cena separadas.
> - Epoch: **filtro isolado/experimental**. RFCP V1 segue sem geracoes; V2 (`RFCP V2`/`RFP2`) e opt-in e nao foi validada em partida real. **A bridge de producao NAO esta protegida por geracao.**
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**; reconstrucao `1/1/0 -> 2/2/1` nao medida. Suite 941 passed. Detalhe: `investigacao/TAREFA_78_AUDITORIA_CORRETIVA_T77.md`.
> **ATUALIZACAO (23/12/2026) - Tarefas 76/77 (sessao P4 + diagnostico da transicao) - ULTIMA ETAPA CONCLUIDA:**
> - Despawn natural em modo 0 medido (D): `2/2/1 -> 1/1/0`; L1/L2 do Player preservados, L3 liberado. Reconstrucao `1/1/0 -> 2/2/1` = **P**; `REUTILIZACAO_SLOT5_COMPROVADA` = False.
> - A pausa da transicao tambem ocorre SEM puppet e SEM patch B. No controle limpo retomou apos **57,31 s** (D, reanalise dos JSONL). As execucoes com puppet foram truncadas (104 s e 218 s) - nao se pode afirmar que travaram.
> - Nao ha evidencia de que o modo 0 cause a pausa; causa raiz = **P** (faltam CPU/threads, janela, modal, logs e captura >= 300 s).
> - `monitorar_transicao.py` (somente leitura) separa `CARREGANDO/PAUSADO/ATIVO_SEM_FRAME/NUCLEO_BLOQUEADO/TRAVADO_SO/DME_PERDIDO/PROCESSO_ENCERRADO`.
> - `ciclo_vida_puppet.py` (estados/geracao) + `epoch_bridge.py` (sessao/jogador/geracao de cena/ator/sequencia) protegem a bridge contra mensagens antigas.
> - Cave `vtable+0x4C` funciona na cena de origem (D); na cena de destino = **P**. Fallback candidato: dispatcher central `FUN_80074EB8` (C). Nenhum hook novo instalado.
> - Detalhe: `investigacao/TAREFA_76_SESSAO_P4_DESPAWN_MODO0.md`, `investigacao/TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md`. Suite 893 passed.
> **ATUALIZACAO (22/12/2026) - Tarefa 72 (origem do deslocamento do ator) - ULTIMA ETAPA CONCLUIDA:**
> - `FUN_800625B8` = **integrador de transformacao visual** (C): le a raiz visual `+0x70` via `FUN_80031CF8(...,0x1D)`, pega a translacao do no (`+0x48`), grava em `+0xD4..+0xDC` e atualiza a posicao; NAO e o produtor do deslocamento.
> - Escritores de `+0x90`: resets para `DAT_804890C8` (pool[0] e atores), tabela estatica `0x803D1A04` (`decomp_007.c:44`), `param_2[2]` (`:63`), copia de `+0x1C` (`decomp_004.c:16053`). Qual roda por frame = **P**.
> - `DAT_804890C8..D0` sao usadas como ENDERECO de argumento (leitura), nao escrita -> provaveis constantes/defaults (H).
> - `0x804B9DA0` = gerenciador de scripts/mensagens; NAO e o corpo do Raguna (separados).
> - Evidencia historica de watchpoint em `pool[7]+0x84` PC `0x80062890` = dinamica HISTORICA, nao nova.
> - Detalhe: `investigacao/TAREFA_72_ORIGEM_DESLOCAMENTO_ATOR.md`.
> **ATUALIZACAO (22/12/2026) - Tarefa 71 (transformacao do ator e escritor da locomocao) - ULTIMA ETAPA CONCLUIDA:**
> - Offsets: `+0x10/+0x14/+0x18` = ROTACAO (o watchpoint da T70 mirava o campo errado); `+0x84..8C` = translacao da composicao; `+0x04..0C` = mundo.
> - `FUN_800ED694` = estado ANGULAR por script (reclassificada; nao escreve posicao).
> - `FUN_80064C6C` = compartilhada/polimorfica (vtable +0x50): Player +0x50 = `FUN_800B5018` (C); ator +0x50 = `FUN_80062998` (P).
> - `capturar_watchpoint.py`: `--enderecos` tem precedencia, remocao garantida no `finally`, caminhos resolvidos pelo checkout; 11 testes offline.
> - Captura dinamica NAO realizada (porta 2159 sem listener; Dolphin do operador preservado). Escritor real da translacao segue **P**.
> - Detalhe: `investigacao/TAREFA_71_TRANSFORMACAO_ATOR_E_ESCRITOR_LOCOMOCAO.md`. Suite 790 passed.
> **ATUALIZACAO (22/12/2026) - Tarefa 70 (origem do motion e escritor da locomocao) - ULTIMA ETAPA CONCLUIDA:**
> - Stub GDB ausente de novo (porta 2159 sem listener; Dolphin do operador PID 22812 preservado) -> captura PC/LR = **P**.
> - Ferramenta `capturar_watchpoint.py` corrigida: `--tamanho-watchpoint` permite forcar 4 B em enderecos alinhados a 8 (campo float isolado); continua Z2; +7 testes offline.
> - `FUN_80064C6C`: chamada com o ATOR humanoide (C); classificacao 'exclusiva do Player Object' NAO mantida como fato (P, conflito aberto).
> - `FUN_8013DF88`: registrador do ator, origem do indice de motion = **P** (assembly pendente); `DAT_8049912A/2E` usados como argumentos (C).
> - Detalhe: `investigacao/TAREFA_70_ORIGEM_MOTION_E_ESCRITOR_LOCOMOCAO.md`.
> **ATUALIZACAO (22/12/2026) - Tarefa 69 (escritor real da locomocao) - ULTIMA ETAPA CONCLUIDA:**
> - Stub GDB INDISPONIVEL nesta sessao (porta 2159 sem listener; reiniciar destruiria a sessao do operador) -> captura de PC/LR do escritor da posicao = **P**.
> - `FUN_800F33F8` (C): tabela de motion em `def+0x0C`, registros 0x24 B, `ator+0x138` = motion selecionado, `ator+0x100` = indice anterior, `ator+0x20C` = handle; chama `FUN_80064C6C` com o ATOR humanoide.
> - `FUN_80064C6C`: classificacao antiga (exclusiva do Player Object) segue em CONFLITO - P.
> - Escritores da posicao local: `FUN_800ED694` (script) C; locomocao normal P.
> - Detalhe: `investigacao/TAREFA_69_ESCRITOR_REAL_DA_LOCOMOCAO.md`.
> **ATUALIZACAO (22/12/2026) - Tarefa 68 (movimento real do ator protagonista) - ULTIMA ETAPA CONCLUIDA:**
> - Correcoes da T67: `FUN_8013DD20` = estado de interacao/efeito + `FUN_80093790` (relogio HXAB), NAO leitor do analogico/locomocao; `DAT_80571140=0` foi UMA captura; `DAT_805711C8=0` = canal ativo 0 (existem KPAD por canal); campo `canal1` da sonda removido (+2 testes).
> - Separados 5 processos: interacao/efeito (C), relogio HXAB (C), avaliacao de trilhas (C), movimento fisico (P), transformacao visual (C).
> - Selecao de motion: `+0x54` -> `FUN_8013DF88` -> `FUN_800ED518`/`FUN_800ED39C` -> `FUN_800F33F8` (`ator+0x138`/`+0x100`, `FUN_80064C6C`) - C nas chamadas, P na semantica do indice.
> - Escritores da posicao local: `FUN_800ED694` (script) C; locomocao normal PENDENTE. Sem captura PC/LR nesta sessao (sem stub/MCP).
> - Detalhe: `investigacao/TAREFA_68_FLUXO_REAL_DE_MOVIMENTO_ATOR_PROTAGONISTA.md`.
> **ATUALIZACAO (22/12/2026) - Tarefa 67 (decisao do objeto real do 2o jogador) - ULTIMA ETAPA CONCLUIDA:**
> - Vtables revalidadas AO VIVO (D): ator 0x80363E80 +0x0C=0x8013DD20 / +0x10=0x800938DC; Player Object 0x80366250 +0x0C=0x800B3C44 / +0x10=0x800B5F28; entrada 0x803500D0 +0x0C=0x80067984 / +0x10=0x80067CF0.
> - **DAT_80571140 = 0 em gameplay (D)** - o Player Object NAO conduz o jogador visivel em gameplay livre; o corpo visivel e o ator do slot 7 (vivo, classe 0x23, grupo 7).
> - `DAT_805711CC = 0x803BFF2C`, `DAT_805711C8 = 0` (D): um unico canal de input.
> - Tabela de animacao: grupos 0/5/7/32 validos (12x id 0x2E8); grupo 33 (`0x21`) FORA da faixa valida (lixo "SKG1") - R para tratar 0x21 como configuracao de animacao.
> - VEREDITO: **D - INCONCLUSIVA com inclinacao para A (ator humanoide)**. Falta: isolamento de input e segundo ator animando sem IA.
> - Detalhe: `investigacao/TAREFA_67_DECISAO_OBJETO_REAL_DO_SEGUNDO_JOGADOR.md`. Suite 777 passed.

> **ATUALIZACAO (22/12/2026) - Tarefa 66 (fluxo de locomocao, grafo e IA) - ULTIMA ETAPA: T65 (183442ca):**
> - T65: slot 5 estava INATIVO; sem contradicao T62 x T64. Classe do jogador = **0x23** (de ator+0xAC; o 0x26 anterior era derivacao manual errada).
> - T66 (C): FUN_80074EB8 despacha atores E Player Object pela MESMA interface de vtable (+0x54/+0x0C/+0x10); FUN_80094864 grava o id de animacao em **DAT_8049B004[grupo*0x38+comp*4]** (grupo = ator+0x25C); FUN_800F31D8 avalia o componente (gate ator+0x144; +0x98 = marcador 1/0); FUN_800F2E7C resolve trilhas HXAB por chave de 4 ints.
> - Respostas: A) dados minimos = grupo, ids por componente, tempo/fase (P), pos+yaw - nao basta stick/TRS; B) PARCIAL - pipeline e por ator, mas separar IA sem desligar animacao segue P; C) classe 0x23 INCONCLUSIVA; D) Rota A INCONCLUSIVA (tabela de animacao e global por grupo - caminho tecnico, nao bloqueio).
> - Detalhe: investigacao/TAREFA_66_FLUXO_LOCOMOCAO_GRAFO_IA.md. Suite 777 passed.

> **ATUALIZACAO (22/12/2026, Tarefa 64) - REORIENTACAO PARA O AVATAR REAL:**
> Rota ESCOLHIDA **A** (ator derivado do protagonista, dirigido pelas ENTRADAS do grafo de
> animacao, IA/input locais desligados). B (Player Object) CONGELADA; C (recomp) NAO AGORA
> (RFFRecomp so chega ao titulo); D (NPC atual) apenas transporte/validacao.
> Regra: pose copiada NAO prova animacao; pipeline do ator humanoide =
> `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F2E7C`/`FUN_800F3044`.
> CONTRADICAO aberta (P): `ator+0x25C` leu `0x21` no NPC natural do slot 5 (boot atual),
> contra `def[0x1B]+4 = 5` (T62) - campo precisa nova prova.
> Medicao read-only (PID 22812): jogador grupo `0x7`, gate `0x1`, ids globais `0x2E8`;
> slot 5 grupo `0x21`, gate `3`, ids mistos.
> Proximo marco: avatar reproduzir idle/andar/correr/direcao por entradas do grafo,
> sem IA, sem input local, Player intacto. Suite **777 passed**. Detalhe:
> `investigacao/TAREFA_64_REORIENTACAO_AVATAR_JOGAVEL.md`.
> **ATUALIZACAO (22/12/2026, Tarefa 62) - IDENTIDADE DO INTERLOCUTOR RESOLVIDA (C+D):**
> `ator+0x25C` = ID de personagem/NPC = campo `+4` da def da CLASSE do slot
> (`FUN_8007DAD4(n)=0x803369D8+n*0x18`; escrita em `FUN_80093AD4`). Nao e o slot (R).
> Lido: puppet classe `0x1B` -> `+0x25C=5`; jogador classe `0x26` -> `+0x25C=7`;
> entrada por slot tem `+4=30` (nao bate). Cadeia: `FUN_8013E2B4(+0x25C)` ->
> script `0x1194+(+0x25C-1)` (5 -> `0x1198` Bianca) -> `FUN_8010A6F4`. Modelo
> visual nao participa. Y -> bit `0x36` -> `FUN_8013DD20` (C estatico; P dinamico).
> Correcao da T61: componente 10 = `+0x9BC` (nao `+0x5B8`); pipeline do ator =
> `FUN_80094864`/`FUN_800F31D8`/`FUN_800F2E7C`. Stub GDB sem conexao (exige
> reinicio do Dolphin com `GDBPort=2159`). Suite **770 passed**. Detalhe:
> `investigacao/TAREFA_62_VALIDACAO_CAMINHO_Y_IDENTIDADE.md`.
> **ATUALIZACAO (22/12/2026, Tarefa 61) - ENCERRAR BECO DA T60 + MAPEAR AVATAR REMOTO:**
> Premissas da T60 REFUTADAS: botão A abre diálogo (R); heurística do dispatcher pausa (R); nova cópia de "Bianca" ao abrir diálogo (R).
> FATOS (C/D): botão de interação = Y (perfil dolphin2 = tecla S via GCPadNew.ini); dispatcher NÃO pausa no diálogo; 170 ocorrências de "Bianca" ocioso / 0 novas; identidade = slot da cena via `ator+0x25C` → `FUN_8013E2B4`; `FUN_8013DD20` → `FUN_8014D9A4` → `FUN_8010A6F4`; nenhum ponteiro de nome nos atores/entrada de cena; watchpoint Z3 no componente de animação é o próximo passo decisivo.
> Caminho de interação mapeado: Y (S) → `FUN_8013DD20` → `FUN_8014D9A4(0x36)` bitmap global → `FUN_8013E2B4(ator+0x25C=slot)` → `FUN_8010A6F4(script_id)` → diálogo lê tabela `0x80D02020`.
> Rota A (ator de cutscene baseado no protagonista) RECOMENDADA: spawn nativo D, pose D, posição/yaw D; falta animação nativa + congelar IA + item.
> Rota B (Player Object) CONGELADA: singleton global, 42 leitores não parametrizados, teardown modo 1.
> Ferramentas T60 classificadas: `localizar_buffer_nome_talk.py` obsoleta; `diff_estruturas_talk.py`/`capturar_texto_ui.py` úteis; `capturar_escritor_talk.py` incompleta (sequência errada); `rsp_daemon.py` travado.
> Suite **770 passed**. Detalhe: `investigacao/TAREFA_61_ENCERRAR_BECO_T60_MAPEAR_AVATAR.md`.
> **ATUALIZACAO (22/12/2026, Tarefa 60) - GATE REAL DO TALK PREPARADO (nao executado):**
> Fase 1 (localizar buffer do nome do interlocutor por varredura A/B ocioso x dialogo,
> somente leitura) e Fase 2 (watchpoint de hardware Z2 no buffer via GDB stub) com 16
> testes offline; suite **768 passed**. Execucao exige operador (fechar Dolphins,
> GDBPort=2159, 1 conexao por boot, restaurar INI). Detalhe:
> `investigacao/TAREFA_60_GATE_REAL_TALK.md`.
> **ATUALIZACAO (22/12/2026) - PESQUISA DE IDENTIDADE + PLAYER OBJECT (read-only):**
> `investigacao/PESQUISA_IDENTIDADE_RAGUNA_REFERENCIAS.md`: referencias nao trazem
> atalho para a identidade do interlocutor; solucao real = Player Object. Mapeado (C):
> objeto 0x16A8 B, construtor `FUN_8014FB80` (vtable 0x80366250), fabrica
> `FUN_80075094` -> singleton `DAT_80571140` + lista `DAT_8046AD74`; 53 funcoes
> referenciam o singleton (42 leitores); teardown em modo 1 percorre 0xAB entradas.
> Enderecos "foreign-game" do RFFRecomp nao existem no DOL do RFF (NAO usar).
> Frente B segue CONGELADA; bloqueio real = criacao/teardown do singleton.
> pytest.ini criado em `00-comum/ferramentas/` (suite local **752 passed**; +20 em
> `debug/tests`, conflito de nome de modulo resolvido).
> **ATUALIZACAO (22/12/2026, Tarefa 59) - CICLO DE VIDA SEGURO (analise, sem despawn):**
> `FUN_800A41B4` nao libera recursos; a liberacao esta em `FUN_80073390` (modo 1)
> e no ramo de substituicao de `FUN_80072AC4` (modo 0). Estrategias A-E avaliadas
> (A vaza/arrisca outro 0x1B; B modo 0 guardado; C nunca destruir; D pular a
> liberacao no slot 5; E recursos privados nao mapeada). Guardas offline
> `core/seguranca_slot5.py` (13 testes) bloqueiam operacoes perigosas.
> Executado (D): aquisicao `+1/+1/+1`, despawn NATURAL com D ativo (recursos do
> Player preservados) e recarga do slot 5; custo `+1` vazado por ciclo.
> `REUTILIZACAO_SLOT5_COMPROVADA` segue False no codigo de producao. Detalhe:
> `investigacao/TAREFA_59_CICLO_VIDA_SEGURO_PUPPET.md`.
> **ATUALIZACAO (22/12/2026, Tarefa 58 continuacao) - PUPPET PC00N CONSTRUIDO E POS/YAW SINCRONIZADOS (D):**
> rota nativa `FUN_800A4340(5,&pos)` executada por cave propria com hook em DADOS
> (vtable `0x80363E80+0x0C`); slot 5: estado 2, `+0x260=1`, raiz, lista; modelo
> PC00N confirmado (HXHB 59). Posicao pela mailbox2 -> `+0x04/+0x84` e yaw em
> `+0x14` provados; espelho jogador->puppet com erro mediano 0,00 por 45 s.
> Identidade do dialogo continua sendo o NPC do slot (Bianca) - sem campo no ator
> para sobrescrever; solucao = frente de Player Object. Def `0x1B` segue PC00N
> (restaurar com ator vivo NAO e inerte, T41). `REUTILIZACAO_SLOT5_COMPROVADA`
> continua **False** (primeira carga, nao reuso). Relogio HXAB avanca em gameplay
> (D). Detalhe: `investigacao/TAREFA_58_FECHAMENTO_DESPACHO_ANIMACAO_HXAB.md` §12.
> **ATUALIZACAO (22/12/2026, Tarefa 57) - AUDITORIA ESTRATEGICA E PROXIMO MARCO:**
> veredito: caminho **parcialmente correto**. A arquitetura de dois Dolphins + puppet
> continua sendo a frente principal (unica com evidencia dinamica real), mas o gargalo
> **nao e rede/transporte**: e o **puppet reproduzivel** (construcao segura, ciclo de vida,
> animacao, orientacao, IA). Sondagem somente-leitura das instancias abertas: PID 24664
> slot 5 livre (estado 0, `+0x260=0`, raiz 0); PID 1456 slot 5 em **estado 2 residual**
> (`+0x260=0`, raiz 0, classe `0xB7`) - recuperacao exige operador (savestate/reinicio).
> Arquiteturas: manter **A**; congelar **B** (dois Player Objects, bloqueios estruturais);
> monitorar **C** (RFFRecomp sem gameplay; ModernGekko congelado); **D** (autoridade) e o
> destino de longo prazo, prematuro agora. Ferramentas: o caminho dinamico disponivel e o
> **MCP GDB** ja configurado (read-only; `Z0` altera instrucao em RAM, watchpoints Z2/Z3/Z4
> preferiveis; 1 conexao por boot), nao o DAP sem build (MSVC/Qt ausentes). Descoberta
> estatica: o despachante de comandos usa o registro `0x804B8960` de objetos handler
> (vtable de handler `0x8035BAB8`); `0x8035BA88` e regiao de vtables (papel exato H).
> Proximo experimento escolhido: rastreio estatico do pipeline de animacao/direcao do
> ator `0x80363E80`. Suite **682 passed**. `REUTILIZACAO_SLOT5_COMPROVADA` continua False;
> nenhuma escrita no jogo. Detalhe:
> `investigacao/TAREFA_57_AUDITORIA_ESTRATEGICA_CONVERGENCIA_RF_COOP.md`.
>
> **ATUALIZACAO (22/12/2026, Tarefa 56) - VALIDACAO UDP BIDIRECIONAL LOOPBACK:** novo
> `02-implementacao/C-dolphin/ponte-real/teste_loopback_rfcp.py` cria sockets UDP reais
> apenas em 127.0.0.1, testa emissor/receptor RFCP dos dois lados e valida origem,
> seq, jogador e XYZ. Smoke 5.000 datagramas por sentido: 10.000 enviados, 5.000
> aceitos por lado, rollover exercitado; suite **682 passed**. Nao e teste de LAN,
> Dolphin, endpoint completo ou mailbox; nenhuma conexao/escrita no jogo. Detalhe:
> `investigacao/TAREFA_56_SMOKE_TEST_UDP_RFCP.md`.
>
> **ATUALIZACAO (22/12/2026, reconciliacao T55) - COMMIT `8426470e`:** o commit esta no HEAD local e `origin/main`; a alteracao de codigo/testes T55 foi commitada em 21/12/2026 21:56 -0300. Nesta sessao, README/indices foram atualizados localmente e continuam sem commit/push.
> **[RECONCILIADO NA T57]** A segunda frase esta SUPERADA: o commit `301f622b` (T56) incluiu README/indices e esta em `origin/main`; a arvore local estava limpa em `301f622b`. Ver T57 §B.
>
> **ATUALIZACAO (22/12/2026, Tarefa 55) - ROLLOVER DA SEQUENCIA RFCP:** receptor
> compara `seq` u32 em aritmetica modular; aceita o rollover `0xFFFFFFFF -> 0`,
> rejeita duplicatas/antigas e a distancia ambigua de meia faixa. Testes novos
> offline; suite completa **673 passed in 18.44s**, `py_compile` OK.
> Nenhum Dolphin aberto/conectado, nenhuma escrita em RAM/mailbox; sem commit/push.
> `REUTILIZACAO_SLOT5_COMPROVADA` continua False; bloqueio de `--apply` intacto.
> Validacao com dois endpoints reais continua pendente (os endpoints escrevem
> mailbox2). Detalhe: `investigacao/TAREFA_55_ROLLOVER_SEQUENCIA_RFCP.md`.
>
> **ATUALIZACAO (21/12/2026, Tarefa 54) - REFERENCIAS EXTERNAS, FERRAMENTAS DE RE E
> DEBUGGER DAP:** preparo do ambiente de engenharia reversa reproduzivel. DOL
> conferido (sha256 `6257218c...cae11`, sha1 `a6b300b1...435b`). Clones externos
> fixados em `%LOCALAPPDATA%\rf-coop-cache` (RFFRecomp `ef3ad325`, Wii-Kaitai
> `0582cb39`, miorom `0e0a5868`, dolphin-dap `ed0db509`, dolphin-dap-mcp
> `7b55074b`; RFF Tools ja existia em `6d9892f5`). Criados e testados
> `comparar_mapa_recomp.py`, `validar_nlcm.py`, `verificar_referencias.py` e
> `preparar_referencias.ps1`. Mapa externo 15.727 funcoes x projeto 15.416:
> 15.385 casadas por endereco, 342 so externas, 31 so projeto, 269 divergencias de
> tamanho, 0 de endereco; as 13 funcoes relevantes da T52/T53 estao presentes.
> NLCM validado conforme o `.ksy` real (header 0x38; offset de entrada alinhado a
> 0x800 no .dat). miorom: MANTER REFERENCIA EXPERIMENTAL (PPC 14/16 igual ao
> Capstone; XREF PPC nao implementado). MCP construido e testado (5/5) e mesclado
> no OpenCode local. **BLOQUEIO:** build do fork Dolphin DAP nao executado (sem
> MSVC e Qt); handshake/breakpoint condicional `0x800A4340`/`r3 == 5` pendentes.
> Suite: **671 passed**. `REUTILIZACAO_SLOT5_COMPROVADA` continua False;
> `--apply` bloqueado; nenhuma escrita no jogo. Detalhe:
> `investigacao/TAREFA_54_REFERENCIAS_EXTERNAS_DAP.md`.

> **ATUALIZACAO (21/12/2026, Tarefa 40) - FECHAMENTO DOS RECURSOS PC00N E DECISAO DE ROTA:
> auditados aquisicao/liberacao L1/L2/L3 (C): L2 = `FUN_80058314` (contador `0x80469958+id*0xC+0x20`),
> L1 = `FUN_80057FD8` (`entry+0x18`), L3 = `FUN_80058D20` (`0x8046A200+id*0x14+0xC`);
> `FUN_80057C10` libera L1+L2; despawn `FUN_80073390` libera TUDO em MODO 1 =
> INCONDICIONAL (ignora refcount de outros titulares - C por codigo). IDs recalculados
> (refuta L12[0]=(0,1) antigo): jogador classe 0x04 => idx 0 => **L1=0, L2=0, L3=2**;
> PC00N via def trocado usa EXATAMENTE os mesmos ids => recursos 100% compartilhados
> com o Player. O despawn do puppet com def trocado DESTRUIRIA recursos em uso pelo
> Player (risco de crash) - mitigacao: restaurar def 0x1B ANTES de qualquer despawn
> (aceita vazamento +1, nao corrupcao). A rota T39 e estaticamente segura para
> CONSTRUIR (C); o bloqueio real e a LIBERACAO posterior (modo 1). Externo
> RuneFactoryFrontierRecomp: boots ate titulo (som/teclado), gameplay/save/controle
> NAO provados; SHA-256 do manifesto CONFERE com o DOL local (recalculado);
> mapa de 15.727 funcoes APROVEITAVEL como fonte de simbolos (sem substituir o decomp).
> ModernGekko interno: cadeia parada entre runtime-com-hooks (fonte OK) e modulo
> recomp (sem HostCall, 0,5 FPS, hooks nunca executados) => CONGELAR. Estrategia:
> manter frente Dolphin como principal; PC00N NAO bloqueia a evolucao do co-op;
> proximo experimento de maior conhecimento/menor risco = captura somente-leitura dos
> REFCOUNTS L1/L3 antes/depois do despawn nativo de um slot secundario (valida o modo 1
> sem nenhuma escrita). `REUTILIZACAO_SLOT5_COMPROVADA` continua False; `--apply`
> bloqueado; nenhuma escrita nesta tarefa. Detalhe:
> `investigacao/TAREFA_40_FECHAMENTO_RECURSOS_PC00N_DECISAO.md`.

> **ATUALIZACAO (21/12/2026, Tarefa 31) - ENDURECIMENTO OFFLINE DO PUPPET
> PC00N (sem execucao real):** auditoria e correcao de
> `puppet_modelo_pc00n.py` APENAS offline (testes com mocks/memoria falsa).
> Corrigido: (1) conexao por PID exato via `core/conexao_segura.py`
> (`conectar_com_verificacao` confirma `get_pid()`; `--apply` EXIGE `--pid`,
> rejeitado ANTES de qualquer conexao); (2) timeout de spawn SEM sucesso =>
> rollback OBRIGATORIO de TODAS as regioes, nunca aviso silencioso;
> (3) rollback com verificacao INDIVIDUAL de cada regiao restaurada
> (def_idx, def_l3, mailbox), deteccao de conflito e arquivo de recuperacao;
> (4) identificacao do jogador por word de estado + vtable 0x80363E80, SEM
> supor pool[0]/pool[7] e SEM coordenada fixa de fallback, aborto em
> ambiguidade; (5) confirmacao do resultado em niveis separados - mailbox
> consumida / novo ator / raiz valida / RECURSO PC00N identificado via nome
> do mesh no no visual (a classe permanece 0x1B; raiz nao-nula NAO prova o
> modelo) + confirmacao visual humana (nunca automatica).
> **BLOQUEIO DE CICLO DE VIDA (CORRIGIDO nas Tarefas 32/33):** teardown e
> reutilizacao segura do slot 5 NAO comprovados (MAPA_CICLO_VIDA:
> DESCONHECIDO). **Estado 2 = DESTRUICAO nativa (FUN_800A4500), NAO respawn.**
> A ferramenta NAO zera o estado do slot 5 e NAO faz destruicao + recarga;
> --apply exige estado 0 e ABORTA em 1/2, permanecendo BLOQUEADO enquanto a
> carga/reutilizacao do slot 5 nao for comprovada.
> Tambem corrigidos no teste: stub `MemFalsa` (resolucao de sobreposicao de
> regioes pela MAIS ESPECIFICA e, em empate, pela definida por ULTIMO;
> simulacao de frame avancando/pausado; `hook_pid` com `ignora_pid` para o
> teste de PID divergente) e fixture (estado do slot em
> `ESTADO_BLOCO_BASE + ESTADO_OFF`, nao no inicio do bloco).
> **Estado: T30 = caminho estatico identificado; T31 = endurecimento offline
> concluido (suite 499 passed, 16,09 s, execucao local); teardown seguro do
> slot 5 = PENDENTE; primeira execucao real de --apply = NAO REALIZADA;
> modelo PC00N visivel no puppet = NAO CONFIRMADO; pose/animacao replicadas
> = NAO IMPLEMENTADAS.** Testes offline NAO comprovam funcionamento visual
> nem execucao real no Dolphin.

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

> **ATUALIZACAO (20/12/2026, Tarefa 23) - POSE ESQUELETICA FECHADA, REPLICACAO NAO:**
> - Pipeline CONFIRMADO: `+0x98..+0xBC` = TRS do osso -> `FUN_80041FC4` ->
>   matriz local `+0x68` (flag `0x400`) -> `FUN_80031520`/callback `+0x58` ->
>   matriz acumulada -> `FUN_80031620` -> GX. Travessia `FUN_800315C0` no modo 2.
> - Esqueletos HXHB (PC00=59, PC07=73 ossos): 29 ossos homonimos com o mesmo id,
>   pais consistentes, mas matrizes de referencia diferentes -> retargeting
>   necessario entre modelos distintos.
> - **Pose replicada ainda NAO implementada**; correspondencia origem x puppet e
>   supressao da avaliacao local sao PENDENCIAS. A POC atual continua XYZ.
> - Estrategia B (pose replicada) e a candidata do primeiro prototipo; C (hibrida)
>   e a arquitetura-alvo. Detalhe: `investigacao/AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` §23.

> **ATUALIZACAO (20/12/2026, Tarefa 24) - RETARGET PC00N -> PC07N_L:**
> - Vinculo runtime -> HXHB provado pela cadeia de pais (73/73 slot 7 ATIVO;
>   59/59 slot 0 INATIVO). HXHB: contagem/base/passo `0x78`/hash em `no+0x4C`.
> - Comparador completo (12 valores + polar/SVD): PC00 x PC07 = 1/29; controle
>   PC00 x PC00 = 59/59.
> - Formula: `Delta = inv(R_ref_origem) x L_anim_origem`; `L_alvo = R_ref_destino x Delta`.
>   Semantica de HXHB `+0x70`: **P** - nao usar como rest pose sem prova.
> - 44 ossos exclusivos do PC07 classificados (props, cauda, saia, auxiliares,
>   face, raiz): se so os 29 comuns forem replicados, eles mantêm animacao local
>   => implementacao pratica **C**.
> - **PENDENTE:** origem dinamica (Raguna PC00), recurso real do puppet, primeiro
>   teste dinamico de pose. Pose replicada NAO implementada. POC segue XYZ.
> - Detalhe: `investigacao/AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` §24.

> **ATUALIZACAO (20/12/2026, Tarefa 25) - VINCULO E +0x70:**
> - Validacao de pais corrigida (faixa + alinhamento antes do indice): slot 7
>   71/73 nao-raiz alinhados e 73/73 pais conferem; slot 0 INATIVO 56/59, 59/59.
> - Identidade individual por `+0x3C`: **P** (capturas antigas nao tem o campo;
>   sem Dolphin vivo). Hierarquia consistente != identidade.
> - HXHB `+0x70`: matriz 3x4 estatica na cadeia GX; bind/inverse bind **P**.
> - Comparador separa equivalencia de seguranca TRS; retarget matematico em
>   `core/retarget_pose.py` testado, nao aplicado aos dados reais (P).
> - 44 exclusivos: classificacao por nome = **H**.
> - Suite: **439 passed**. Detalhe: §25 da auditoria.

> **ATUALIZACAO (21/12/2026, Tarefa 28):** parser HXTB com politica solicitada x
> efetiva; `inverse(Hc x inv(Hp)) = Hp x inv(Hc)` (inversas, nao iguais);
> quaterniao HXHB `+0x3C` unitario com ordem `xyzw` apenas como evidencia
> geometrica (consumidor real **P**); `+0x70` e matriz estatica na cadeia GX
> (inversa = matriz de normais), bind/inverse bind **P**; NPC_GOODS com
> semantica diferente (F). Suite **462 passed**. Ver §26 da auditoria.

> **ATUALIZACAO (21/12/2026, Tarefa 29) - ENDERECO HXHB E CONSUMIDOR DO QUATERNIAO:**
> - Endereco runtime corrigido: `base_hxhb + base_rel (0x48) + indice*passo`;
>   `+0x70` continua `base_hxhb + ptr_rel`. Conferido com a captura (bases
>   0x91934B68 e 0x91921908).
> - O registro consumido por `FUN_800309E0` **e** uma entrada HXHB (PPC
>   `0x80030FF8`: `container+0x4C = param_2`; `FUN_80031268` le `+0x13`).
> - Cadeia fechada: HXHB `+0x3C..+0x48` -> TRS runtime `+0xA4..+0xB0`
>   (`FUN_80030B70`, `0x80030BD8..0x80030BF4`) -> `FUN_80041FC4` -> `+0x68`.
> - Ordem `xyzw` **confirmada no consumidor** `FUN_80233D84`.
> - `+0x70`: bind x inverse bind x correcao continua **P**.
> - Suite: **472 passed**. Detalhe: §27 da auditoria.

> **ATUALIZACAO (21/12/2026, Tarefa 32) - PUPPET PC00N: CICLO DE VIDA, PID E ROLLBACK:**
> - Estado 2 do slot 5 = **DESTRUICAO** nativa (`FUN_800A4500`), NAO respawn;
>   `--apply` exige estado 0 e ABORTA em 1/2.
> - `--apply` BLOQUEADO enquanto a carga/reutilizacao do slot 5 nao for comprovada.
> - `--apply`/`--rollback`/`--restaurar-def` exigem `--pid` (rejeicao antes da
>   conexao); backup v2 com PID; PID divergente bloqueia a restauracao.
> - Rollback com valor esperado: valor inesperado = conflito sem sobrescrita +
>   arquivo de recuperacao; restaura 3 regioes de RAM (estado do ator NAO DETERMINADO).
> - 8 backups falsos (PID 111) removidos; fixture autouse isola EVID.
> - Suite: **510 passed**. `--apply` real NAO executado; PC00N visivel NAO
>   CONFIRMADO; pose NAO IMPLEMENTADA.

> **ATUALIZACAO (21/12/2026, Tarefa 33) - RECONCILIACAO DOCUMENTAL E BACKUP v2:**
> - Blocos antigos que diziam "estado 2 -> respawn" / "aborta se != 0/2" foram
>   corrigidos no lugar (AGENTS, ESTADO, INDICE).
> - `--permitir-pid-divergente` nao dispensa mais o PID conectado; funcoes
>   internas (`aplicar`, `restaurar`, `restaurar_def`) recusam conexao de outro PID.
> - Backup v2: esquema por conjunto exato de campos e `sha256` canonico de todos
>   os campos (exceto o hash).
> - Suite: **515 passed**. Nenhuma operacao no Dolphin; reutilizacao do slot 5
>   continua DESCONHECIDA; `--apply` real continua NAO REALIZADO.

> **ATUALIZACAO (21/12/2026, Tarefa 34) - CICLO DE VIDA DO SLOT 5:**
> - ABI corrigida: `FUN_800A4500` e getter; estado 2 retorna o ator, nao destroi.
>   O despawn real e `FUN_80073390`.
> - Carga e ativacao genericas por slot (`FUN_80072D2C`, `FUN_800731EC` itera 33).
> - **Conclusao: C - INCONCLUSIVO.** Falta provar refcount apos modo 1, `+0x254`
>   final e observar um slot secundario liberado e recarregado.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua False; `--apply` bloqueado.
> - Detalhe: `investigacao/TAREFA_34_CICLO_VIDA_SLOT5.md`.

> **ATUALIZACAO (21/12/2026, Tarefa 35):** observador dinamico somente-leitura
> criado e testado offline (`debugger_dolphin/observar_ciclo_vida_slots.py`,
> 13 testes; conexao so por PID via `conexao_segura`, sem hook automatico, sem
> escrita). Contadores mapeados: L1 `0x80469958+id*0xC+0x20`,
> L3 `0x8046A200+id*0x14+0xC`; L2 NAO_MAPEADO. Captura dinamica **EXECUTADA**
> (PID 30704, 300 s, 4498 amostras, 14,99 Hz): lista de atores **vazia** o tempo
> todo (fora de gameplay), nenhuma transicao de slot; slot 5: **D - inconclusivo**.
> Suite: **534 passed**.

> **ATUALIZACAO (21/12/2026, Tarefa 36):** reutilizacao no analisador exige ordem
> `despawn -> carga -> ativacao` (o criterio `min(despawns, cargas)` foi refutado);
> classe do slot derivada de `FUN_8007DAE8` (bytes `+5`/`+6`) e IDs/refcounts L1/L3
> so com faixa validada (L2 `NAO_MAPEADO`). `REUTILIZACAO_SLOT5_COMPROVADA` segue
> False. Suite **544 passed**.

> **ATUALIZACAO (21/12/2026, captura em gameplay):** segunda captura no PID 30704
> (300 s, 14,99 Hz, 4498 amostras) registrou carga/despawn reais:
> **slot 9 reutilizado** (`0->2->0->2->0`, mesmo objeto pre-alocado) =>
> **mecanismo B**; slots 7/14/19 carregados e despawnados; slot 1 ativado.
> **Slot 5 nunca saiu do estado 0** => continua **D - inconclusivo**.
> Despawn observado: estado `2->0`, raiz `->0`, `+0x260 1->0`, remocao da lista;
> `+0x254` e dinamico. Criterio sequencial corrigido para aceitar
> `ativacao_direta` (`0->2`) apos despawn. `REUTILIZACAO_SLOT5_COMPROVADA` segue
> **False**. Suite: **547 passed**.

## ESTADO CORRENTE (20/12/2026) - ARQUITETURA DE DOIS DOLPHINS (frente principal)

> Esta frente substitui, como caminho principal, a investigacao de dois Player
> Objects numa unica instancia. O trabalho antigo permanece abaixo como historico
> e continua util (mapas do pool, controlador, recursos L1/L2/L3, teardown).

**Modelo:** Memory-Sync Co-op - cada jogador roda o seu proprio Rune Factory em um
Dolphin separado (diretorio de usuario independente) e uma bridge externa troca
estado entre as instancias. O personagem remoto e um "puppet" (ator criado no
jogo local e dirigido pela bridge), nao um segundo Player Object nativo.

**Evidencias desta sessao (18/12):**

- Duas instancias independentes rodando (Dolphin.exe + Dolphin2.exe, perfis
  `02-implementacao/C-dolphin/perfis/dolphin1` e `dolphin2`, cada um com seu
  NAND/save). Causa do travamento no boot: `GDBPort` presente em `[General]` do
  Dolphin.ini inicia o stub GDB e para a CPU (mesmo com GDBStubEnabled=False) -
  demonstrado por bisect de INI (variantes com e sem a linha).
- Independencia de input medida: monitor de movimento mostrou a instancia A
  deslocando so na janela em que o usuario movia A e a B so na janela de B.
- Ponte read-only UDP funcionando (`02-implementacao/C-dolphin/ponte-real/
  ponte_dupla.py`), evidencias `ponte_a.jsonl`/`ponte_b.jsonl`.
- Puppet criado via hook de spawn (Gecko no boot): `pool[5]` vivo, estado 2,
  raiz visual valida, vtable `0x80363E80`, na posicao da mailbox.
- Mecanismo do hook: Dolphin **reaplica Gecko a cada frame** (fato novo) - por
  isso mailbox/contadores devem ficar fora das regioes reescritas pelo code.
- Layout canonico do puppet: `00-comum/ferramentas/core/puppet_layout.py`
  (dispatcher `0x80408140`, mailbox2 `0x80408240`, contadores `0x80408260`).

**Resultados de 19/12 (D):**

- dispatcher v4 executando e comprovado (`hits`/`total` crescendo; ultimo
  `r3 = pool[5]`); mailbox2 controla a posicao do puppet (+0x04/+0x84).
- sincronizacao direta entre processos B->A estavel: erro tipico ~0,01,
  transientes de 1-2 frames; jogador local NAO e deslocado (0,0 medido).
- sincronizacao bidirecional simultanea por 180 s (dois `sincronizar_puppet.py`,
  um por instancia): ambos os sentidos acompanharam, com 0 leituras incoerentes.
- ponte UDP completa em loopback (`endpoint_coop.py` + `protocolo_coop.py`),
  180 s com os dois endpoints: ~3470 pacotes recebidos e aplicados por ponta,
  0 rejeitados, 0 leituras incoerentes de origem/sessao/ordem; sem o par, a
  mailbox permanece desativada (0 ciclos).
- controles exclusivos com janelas limpas: A andou 10543 com B parado (24);
  B andou 16415 com A parado (2,8) - PASS nos dois; os puppets acompanharam
  (7786 e 15914).
- Ainda NAO e multiplayer jogavel: e uma POC de puppet com posicao XYZ.
  Rotacao, animacao, mundo compartilhado e interface continuam pendentes.
  Ver `investigacao/SESSAO_18_12_DOIS_DOLPHINS.md`.


**Atualizacao 20/12 (D):** captura definitiva de 90 s executada nas duas instancias
(hz efetivo 18,6); estado/quadro de animacao ainda NAO identificados (matrizes de
ossos variam em todas as fases, inclusive parado; `+0x290` = estado de input;
`+0x148` descartado como fonte de estado vivo). Diagnostico de jogador endurecido
(ponteiro estavel, slot ativo, raiz valida, posicoes finitas, sessao valida,
empate rejeitado) com 11 testes offline. Detalhe: `investigacao/
SESSAO_18_12_DOIS_DOLPHINS.md` sec. 4.13-4.14.

**Atualizacao 20/12 c (D forte):** QUADRO DE ANIMACAO LOCALIZADO. Captura com
movimento (150 s, `observar_animacao_vivo.py` nas duas instancias; 734
amostras, 99 com movimento em A): o quadro e o **float `+0x98` do componente**
(de animacao; componente 10 no jogador = `ator+0x9B4` = `0x929E529C`,
550.0 em movimento, ~0,904 quadro/unidade, constante parado 634/634);
vel normalizada em `+0x94`. O puppet (slot 5) tem quadro 0.0 e vel
nao-finita — NUNCA recebeu animacao; a pendencia virou APLICAR animacao
(via `FUN_80094864` ou escrita nos campos, com autorizacao). Evidencia:
`re_raguna/campo_quadro_animacao_20261220_015500.json`. Analise offline:
`analisar_observacao.py` (novo). Suite: 384 passed.

> **CORREÇÃO (20/12, auditoria): a descoberta acima está NÃO COMPROVADA e SUSPENSA.**
> - `+0x98` do componente recebe um **marcador de sucesso** (`stw r0,0x98(r28)` com 1/0
>   em `FUN_800F31D8`, `etapa3_800F31D8.txt`), não um contador de quadro.
> - O endereço correto do componente 10 é `0x26C + 10*0xAC + 0x98 = 0x9BC`
>   (o texto acima diz `0x9B4`; absoluto `0x929E529C = pool0+0x9BC`).
> - A captura foi no slot 0 (vtable `0x803500D0`), que a documentação do projeto
>   distingue do Player Object `DAT_80571140` (`0x80366250`): o observador leu
>   componentes de uma estrutura inadequada (grupo `0xC1940000` fora do domínio,
>   componentes com vtable zero, contra `0x803501E8` no puppet).
> - `analisar_observacao.py` descartava palavras com bit de sinal ligado (floats
>   IEEE negativos) - corrigido; a correlação de ~0,987 entre `+0x98` e a coordenada
>   X reforça que o valor é espacial/derivado do movimento.
> - Contagem de testes atual: **389 passed** (não 384/361).
> - **Atualização 20/12 (d):** o relógio de animação do Player foi localizado
>   estaticamente: `Player+0x70` -> objeto+0x70 (`+0x08` trilhas, `+0x0C` base,
>   `+0x10` passo, `+0x14` duração, `+0x1C` tempo atual) -> `FUN_800AE9B4` ->
>   `FUN_80040728` -> `FUN_8004049C`. A **pose do esqueleto NÃO está resolvida**:
>   o consumidor das saídas das trilhas não foi localizado. `+0x166C`/`+0x1668`
>   são efeito/visual, não animação. Unidade temporal: P.
>   **CORREÇÃO (20/12, Tarefa 24):** o pipeline da pose HXAB do ator está FECHADO
>   (TRS `+0x98..+0xBC` -> `FUN_80041FC4` -> matriz local `+0x68`; ver §24 da
>   auditoria). O que continua pendente é o consumidor das saídas das TRILHAS do
>   Player Object - caminho distinto, não confundir com a pose do ator.

**Atualizacao 20/12 b (F/C+D):** estado de animacao POR COMPONENTE implementado
e testado em runtime (somente leitura):

- `00-comum/ferramentas/debug/estado_animacao_componente.py`: leitura tipada do
  controlador (12 componentes em `ator+0x26C+i*0xAC`), grupo (`+0x25C`),
  gate (`+0xB8`), cache global (`DAT_8049B004`, `DAT_8049B034`) e entrada da
  tabela de animacoes (passo `0x64`, busca por chave de 4 ints).
- `00-comum/ferramentas/debug/sondar_estado_animacao.py`: sondagem read-only
  em slot vivo (`--pid`, `--slot`, `--amostras`). Executado nas duas instancias
  (PID 36896 slot 0 e PID 27744 slot 0; evidencias em
  `00-comum/evidencias/re_raguna/estado_animacao_slot0_*.json`).
- 14 testes offline novos (`test_estado_animacao_componente.py`); suíte completa
  **384 passed** (20/12, execucao local).
- `diagnostico_jogador.py` corrigido (NameError `curtos` →
  `_contar_divergentes`: pos `+0x04` vs auth `+0x84` divergentes) e executado:
  INCONCLUSIVO nas duas instancias (stick sem variacao — jogador sem input no
  momento; o proprio resultado registra stick_max = 0).
- Pendente (resolvido no bloco 20/12 c acima): captura com MOVIMENTO para o
  diff temporal dos componentes localizar o campo do quadro (`frame`).

---

# ESTADO CONSOLIDADO - RF-Coop (atualizado 16/12/2026, HEAD `79cd40ef`)

Documento enxuto do estado atual. O histórico cronológico completo fica em
`LOG.md`; o registro de sessões antigas fica em `ESTADO_ATUAL.md` (legado).
**As seções numeradas abaixo estão em ordem cronológica de registro; em caso de
divergência, vale a seção de número mais alto e o bloco corrente.**

> Blocos datados de 13/12 e 14/12 são **históricos**. A reconciliação mais
> recente está nas seções "Reconciliação documental", "Reconciliação da fase 6",
> "Reconciliação da fase 8/9" e "Fase 10" ao final; o HEAD corrente é
> `24e0a81d`; a referência técnica desta auditoria é `c49e7d3c`.
> HEADs anteriores analisados continuam registrados.

---

## ESTADO CORRENTE (13/12/2026) — LEIA PRIMEIRO

- **FASES A–E FECHADAS estaticamente (13/12/2026) — ver §44.**
- **Raguna NÃO é movido pelo Player Object (C):** o único escritor de `ator+0xE0` é
  `FUN_800651D4`, com 3 chamadores (montaria/subobjetos) — nenhum associa Raguna ao
  Player. Duplicar `DAT_80571140` não cria segundo corpo visível. Um segundo **corpo**
  exige um segundo **Player Object**.
- **KPAD:** infraestrutura de **4 canais** confirmada estaticamente
  (`ReadAllControllerChannels`, `0x80043290`; blocos de `0x954` B em
  `0x803BF6E8+canal*0x954`; input do jogador em `+0x844`).
- **Segundo controle funcional:** confirmado estaticamente o caminho do canal 1
  (`0x803C0880`, stick `+0x58/+0x5C`); leitura em runtime **PENDENTE**.
- **Fábrica do Player Object:** alocação de instância **CONFIRMADA**
  (`FUN_800EB4F0`, `0x16A8` B no caso 0).
- **Coexistência funcional de dois Players:** **NÃO COMPROVADA**.
- **Corpo visível de Raguna:** **PENDENTE**.
- **Registro, update e renderização de P2:** registro aceita múltiplos nós (C);
  update tem gate não resolvido (P); renderização por handle é FE.
- **Alternância de `DAT_80571140`:** **hipótese incompleta**.
- **Tabela global de ações (`DAT_805711D4+0x128`):** precisa ser isolada ou
  contextualizada.
- **Teardown:** `FUN_800B29B0` zera `DAT_80571140` **quando `+0x140() != 0`** (não em
  todos os caminhos) e não
  decrementa `DAT_8049E2E0` (risco e vazamento, C).
- **Nenhuma POC aprovada.**
- Referências atuais: `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`,
  `AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md`,
  `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`,
  `PLANO_DESTRAVAMENTO_MOVIMENTO_COOP.md`.

## Nota de cronologia (12/12/2026) — datas não verificadas

As seções deste documento trazem rótulos de data `13/12/2026` e `14/12/2026` em
títulos, embora tenham sido publicadas em commit de 12/12/2026. O `git log` e as
datas dos arquivos mostram que **todos os commits e arquivos são de 12/12/2026**.
Não foi possível verificar a correspondência desses rótulos com datas reais; eles
são preservados como **rótulos da sequência de investigação**, não como datas
certificadas. O conteúdo técnico de cada seção foi mantido integralmente.

---

## 0. Análise arquitetural do segundo personagem (13/12/2026) — NOVO

- **CONFIRMADO:** cadeia completa de init do manager de controle:
  `FUN_80059270` (init único de cena, guarda `DAT_80571114`, `decomp_001.c:13668-13748`)
  → `FUN_80097F68(..., &DAT_803D29F8)` (:13742; constrói o descritor com ~25 subobjetos do
  heap "Script" `DAT_80468c48`, `decomp_003.c:12996-13508`)
  → `FUN_80097E68` (`:12951-12964`) → `FUN_80097EA8` (`:12968-12992`)
  → `FUN_8009ABD8(ctrl, C38(2), BE8(2))`. Teardown simétrico: `FUN_800593D0` →
  `FUN_800996E4(&DAT_803D29F8)` (`decomp_001.c:13754-13766`).
- **CONFIRMADO:** `DAT_805711C0` é gravado uma única vez, no boot, por `FUN_80097D44`
  (`decomp_003.c:12868-12896`; boot em `decomp_001.c:15091`) — manager singleton;
  não existe segundo registro nativo (Caminho 1 descartado).
- **CONFIRMADO:** `FUN_800A3310` aloca **dois** blocos de 0x400 B (ctrl[0] e ctrl[1]) e
  grava `idx=0` (`FUN_800A3580(reg,0)`, `decomp_003.c:20944-20961`). O ctrl[1] cru é
  intencional do jogo; só nunca passou por `FUN_8009ABD8`.
- **CONFIRMADO:** produtor dos comandos = `FUN_80116698(id_evento, input_struct)`
  (`decomp_008.c:11396+`), chamado com ids 0x1d/0x1e/0x1f/0x20 pelo updater de cena
  (`:13336-13352`); escreve sempre no ctrl do índice global, sem parâmetro de jogador.
  Os 4 callbacks (`FUN_80096bc0/c00/c40/c94`, `decomp_003.c:11891-11981`) não recebem
  índice de jogador.
- **CORREÇÃO:** `FUN_8007E64C` NÃO é loop de controle por ator — chama `FUN_8006454c(ent)`
  e itera filhos `+0x324` (`decomp_002.c:19296-19316`; chamadores `FUN_801e7280`
  `decomp_016.c:12819-12827`, câmera `decomp_004.c:14942`, `decomp_015.c:14360`).
  O ponto mínimo do escopo do Caminho 2 é `FUN_8006454c` (= alvo do hook `0x800F35E8`).
- **GARGALO (PENDENTE):** G1 = leituras de input dentro de `FUN_8006454c`/
  `FUN_800A7934`; G2 = design do escopo duplo (consumidor + produtor);
  G3 = origem física/canal da struct de input de `FUN_80116698` (handle `-0x7fb63b00`).
- **Veredicto de caminhos:** Caminho 2 (alternância escopada no update por entidade)
  recomendado; Caminho 3 (registro P2 próprio, protótipo em
  `02-implementacao/D-modulo-powerpc/src/module.c`) é fallback; Caminho 1 descartado.
- **Primeira tarefa executável:** decompilar `FUN_800A7934` e mapear todas as leituras de
  input em `FUN_8006454c` (tabela leitura→cmd→campo). Detalhes:
  `RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md`.

---

## 1. Auditoria G1+G3 (14/12/2026) — INPUT P2

Detalhe completo: `AUDITORIA_G1_G3_POC1_INPUT_P2.md` (§1a = 13/12 via
`ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md`; §1b = 14/12 abaixo).

- **CORRIGIDO:** `FUN_800A7934` não é o leitor do ator — é leitor de script/menus
  (cmd 2 e cmd 9; chamadores `FUN_8018e064/8018ea18`, script id 0x24).
- **CONFIRMADO:** `-0x7fb63b00` = tabela de 70 registros × 0x60 B (0x1A40 B, runtime;
  save/load `FUN_800c841c/83dc`, tamanho `FUN_800c845c`); bindings de `DAT_805712f4`
  (0x8C B/entrada); defaults globais via `FUN_801568d4` ← `DAT_80492824/25` ←
  `FUN_80080F48` ← script (`FUN_800A4914`).
- **CONFIRMADO:** `FUN_80074FD4` atualiza slot 0 (pool[0]) ANTES de `FUN_80074EB8`; cena
  roda antes da varredura → alternar só em `FUN_800938DC` é seguro.
- **CONFIRMADO:** `FUN_80097234` escreve cache `mgr+0xCC6/7` via `FUN_800a2be4` (não
  alimenta `FUN_800A2D40`).
- **NOVO PRODUTOR:** `FUN_800ACD2C` escreve cmd 0 (stick) de `DAT_805711CC+0x58/0x5C`.
- **HIPÓTESE forte:** cmds 1–8 alimentam a FILA de ação (`FUN_800a2b74→FUN_8009BE04`,
  `ctrl+0x10/+0x58=4`), não só o buffer `+0x28` — consumidor dentro da vtable Raguna
  PENDENTE.
- **C2:** 4 B bastam dentro de `FUN_800938DC` (1 saída, sem recursão); risco: scripts
  (`FUN_8010D6F0`) e menus (`FUN_8018e064/ea18`) fora do escopo.
- **POC-1:** Estratégia C (híbrida): alternar idx→1 em torno de `FUN_80116698` (produtor
  sintético) + alternância escopada em `FUN_800938DC(pool5)`. Protótipo `ctrl2_module.c`
  NÃO reutilizável (endereços não provados: 0x803C0880, mailbox 0x80408260).
- **Próxima tarefa única:** varredura dos 87 XREFs de `FUN_800a796c/8009bf34` + decomp de
  consumidores de `FUN_8009BE04`/campos `ctrl+0x10..0x58` (localizar leitor dos cmds 1–8
  na vtable Raguna).

## 1z. Análise profunda do input (13/12/2026) — supersseded pela §1

Detalhe completo: `ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md`.

- **CONFIRMADO:** `FUN_8006454C` **não lê input** — é montagem de matriz visual
  (posição/rotação/escala → nó). O controle roda em `FUN_80074EB8 → vtable+0x10 =
  FUN_800938DC → FUN_800F35D4 → vtable(+0x148)+0x10`.
- **CONFIRMADO:** produtor = `FUN_8011966c` (updater de cena) → `FUN_80116698(id 0x1d/1e/1f/20)`;
  struct de input = registros de 0x60 B (`+0x50` eixo, `+0x53` máscara, `+0x20/0x24` buffer
  anterior/hold — `FUN_80116608` depende do buffer). Escrita: `FUN_8009BF04(ctrl, cmd≤9)` →
  `ctrl+0x28+cmd*4`. Leitura: `FUN_800A7934 → FUN_800A3264 → FUN_8009BF34` (índice
  `+0x3314` re-derivado a cada acesso).
- **CONFIRMADO:** única escrita nativa de `+0x3314` é `FUN_800A3580(reg,0)` — ctrl[1]
  nunca tem produtor no DOL (bloco reservado).
- **CONFIRMADO (risco):** `FUN_8010D6F0` lê `+0x3314` — scripts mudam de ramo se rodarem
  dentro do escopo alternado.
- **Projeto G2:** híbrido — alternância escopada de 4 B em torno de `FUN_800938DC(pool5)`
  (consumidor) + cave de frame preenchendo `ctrl[1]+0x28..` a partir do canal 1
  (produtor). `FUN_8007E64C`/hook `0x800F35E8` **não** servem de ponto de alternância.

## 1c. Auditoria G4–G11 (14/12/2026) — fila REFUTADA, consumidor pendente

Detalhe completo: `AUDITORIA_G4_G11_CONSUMIDORES_FILA_INPUT_P2.md`.

- **REFUTADO:** "cmds 1–8 alimentam a fila de ação" — `FUN_8009BE04` reconstruído
  (`decomp_003.c:15698-15736`): **não enfileira**; valida gating `ctrl+0x70/71/72`,
  troca o **binding corrente** (`ctrl+0x10`, tabela `ctrl+0xC0+t*4`, tamanho via
  `FUN_8009F2F4`) e grava `ctrl+0x58=4` (executando). Fila real = lista dupla em
  `mgr+0x4C` (`FUN_8009BBBC/9BD68/9C068`), consumida por bytecode
  (`FUN_8009F044/F094/F100` via `FUN_800a2f2c`) — scripts de cena, não o ator.
- **CORRIGIDO:** `FUN_80116698` **não é pura** — executa `FUN_800A2E3C` (fila mgr+0x4C,
  mgr+0xCC4), `FUN_800CDF5C` (som), `FUN_800A2B74`→`FUN_8009BE04` (binding),
  `FUN_800A2B38`→`FUN_8009BA78`; Estratégia C rebaixada de "provada" para PROVÁVEL
  (efeitos colaterais enumerados).
- **CONFIRMADO:** cmds = **estado** (leitura não consome); binding corrente é **por ctrl**;
  fila `mgr+0x4C` é compartilhada; `FUN_8009BE04` exige `ctrl+0x58==1` e reescreve sem
  proteção (última vence).
- **PENDENTE (gargalo único):** leitor de `ctrl+0x28+cmd*4` dentro de
  `FUN_800938DC→FUN_800F35D4` — candidato nº1 `FUN_8006E668` (vtable+0x98), nunca
  decompilado por completo.
- **C2-B:** alternância no consumidor continua PROVÁVEL, não provada (12 componentes +
  scripts podem ler `+0x3314`). **C2-C:** P1 preservado por estrutura (buffer/hold/binding
  próprios), com globals `mgr+0xCC4` + som monitorados.
- **POC-1:** projeto fundamentado (§11 do relatório): 2 caves (produtor escopado em
  `FUN_80116698` + alternância no prólogo de `FUN_800938DC`), registro P2 dedicado,
  rollback do prólogo `0x800938DC`.
- **Próxima tarefa única:** decompilar `FUN_8006E668` e varrer XREFs de `FUN_8009bf34`.

## 1d. Auditoria FINAL (14/12/2026) — consumidor localizado, FUN_8006E668 refutada

Detalhe completo: `AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md`.

- **REFUTADO:** `FUN_8006E668` (vtable+0x98) é rotina de **som/direção** (lê flags de
  terreno, vtables +0x100/108/110/118, escreve `*in_r6`) — NÃO consome input. Chamador
  virtual: nunca localizado.
- **DESCOBERTA (fechamento G7):** o leitor de comando dentro do ator é
  **`FUN_8014D9A4(id)` → `FUN_800a3168(mgr,id)` → `FUN_800a3130` (decodifica
  bit/idx/canal) → `FUN_800a6adc`** —
  chamado por `FUN_8013DD20` (vtable+0x0C) com id `0x36` (`decomp_010.c:2034, 2065`).
  ~~A leitura respeita `manager+0x3314` a cada acesso → C2-B válido no ponto de leitura.~~
  **SUPERADO (14/12/2026):** `FUN_800A6ADC`/`FUN_800A6A24` leem o **bitmap global fixo
  `0x8049287E`**; não consultam o binding do ctrl nem `+0x3314`. Ver §28 e
  `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md` §2.
- ~~**CORRIGIDO:** o consumidor usa o **binding** (bytecode `ctrl+0x10`), não o buffer
  `+0x28` — buffer é interface produtor/script; `FUN_8009BF34` tem só 3 sítios, nenhum
  no ator.~~
  **SUPERADO (14/12/2026):** o leitor `FUN_800A6A24` não usa `ctrl+0x10`; lê o bitmap
  global. `ctrl+0x10` recebe o ponteiro do bytecode em `FUN_8009BE04`, mas não é o que
  o consumidor do ator consulta. A parte “`FUN_8009BF34` tem 3 sítios, nenhum no ator”
  continua válida para o buffer `+0x28`.
- **CORRIGIDO (escopo):** `FUN_8013DD20` (+0x0C) roda ANTES de `FUN_800938DC` (+0x10) —
  o hook de alternância deve cobrir o **nó inteiro de `FUN_80074EB8`** (3 chamadas
  virtuais), não só `FUN_800938DC`.
- **Estratégia C: MANTIDA** (reforçada). **POC-1: NÃO APROVADA** — falta o id de binding
  do MOVIMENTO (o 0x36 provado é do componente de efeito).
- **Endereços do protótipo (0x803C0880, 0x80408260, 0x80570FF4): NÃO comprovados** —
  manter como hipótese.
- **Próxima ação mínima:** varredura de ids de `FUN_8014d9a4/800a3168` no decomp
  (movimento incluído).

## 2. O que funciona (comprovado no Dolphin)
  (Dolphin 2609b, savestate s05, Interpreter64, GDB stub 9090).
- **Leitura/escrita de memória confiável** — shim DME puro-Python
  (`00-comum/ferramentas/dme_shim/`) após resolver incompatibilidade do
  DME nativo com o Dolphin 2609b
  (`investigacao/DME_INCOMPATIBILIDADE_DOLPHIN_2609B_10_12.md`).
- **Cadeia de desenho mapeada por completo** (estática + dinâmica):
  `FUN_800318A8 → FUN_800317E0 → ent+0x5c → FUN_8007C164 → FUN_80031620 → GX`.
- **Causa raiz da classe PC05/PC07 resolvida e validada ao vivo**
  (`CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`): jump table
  `0x80350DD0[slot]`; slot 5 → `b+0x1B`; fix `b=0x08` → 0x23 (PC07).
- **Layout do bloco de estado do slot 5 verificado empiricamente**
  (`investigacao/LAYOUT_BLOCO_ESTADO_SLOT5_VERIFICADO_10_12.md`):
  bloco `0x804867E8` (52 B), state word em `+0x18` = `0x80486800`.
- **116 testes estáticos PASS** + 82 testes unitários da CLI.
- **Caves/mailboxes sem colisão** — região `0x80409000+` validada ao vivo.

## 2. O que funciona parcialmente

- **Hook de frame**: já foi injetado e comprovadamente executado
  (breakpoint na cave `0x80408000` atingido, 10/12), mas a sessão foi
  perdida com a morte do processo Dolphin. Precisa ser reinstalado.
- **Spawn do 2º ator**: já foi criado/registrado/renderizado em sessões
  anteriores (mesh PC05 errada). Com `b=0x08` (PC07) ainda **não confirmado**.
- **Estabilidade**: ator válido é estável; trocas de mesh em runtime e
  registro manual na lista causam crash/congelamento.

## 3. Estado corrente do Dolphin (10/12, final da revisão)

**Nenhum processo com jogo rodando** — apenas cascas zumbis (`Dolphin.exe`
36-44 KB, sem janela): 39156, 41352, 33656. O Windows Event Log mostra
**AppHangB1** às 18:45, 20:41 e 21:13 ("Dolphin.exe parou de interagir com o
Windows e foi fechado") — as instâncias travam e o Windows as encerra,
deixando cascas impossíveis de matar sem elevação.

Último estado verificado (savestate s05 recém-carregado, antes do hang):

| Item | Valor |
|---|---|
| Frame counter | avançando (último check: `0x42EF`) |
| Hook `0x800F35E8` | `0x48314A19` (268 B aplicados e verificados) |
| Cave `0x80408000` | hook.bin (SHA256 `3ff2ef9c…`) |
| pool[5] | `0x0` (ponteiro residual desvinculado 10/12; objeto não desalocado) |
| Bloco de estado slot 5 | zerado (52 B, inalterado na desvinculação) |
| Limite de atores | 1 |
| Raguna 1 (slot 7) | `0x929EA3A0`, vtable `0x80363E80`, raiz `0x92A020C0` |
| Mailbox `0x80408220` | limpa |
| Core | RODANDO |
| Validação dinâmica do hook | ⏳ pendente (sem GDB disponível nesta execução — stub de uso único) |

## 4. O que foi validado APENAS estaticamente (não executado)

- **Controller hook v3** (`controller_v3.bin`, 204 B) — stack frame 192 B,
  LR dentro do frame, r14-r31+CR+CTR preservados, lógica pool5→CTRL2,
  **r3 de retorno preservado** (correção 10/12: epílogo não restaura mais r3).
- **Dispatcher v3** (`dispatcher_v3.bin`, 188 B) — chama
  `FUN_8009BF04(CTRL2, cmd, val)` com ABI correta; **ligado ao hook de
  frame** (correção 10/12: `bl 0x80409100` com guarda no trampoline).
- **Instalador v3** — `--init-ctrl` agora exige `--confirm WRITE`
  (correção 10/12); `--apply` transacional com backup de TODAS as regiões.
- **Branches com ABI correta** — alvo = origem + LI*4, validado por
  decodificação Capstone independente.
- **hook.bin (268 B)** — verificado por Capstone: dispatcher, original,
  hook_frame_entry e spawn presentes. Detalhes:
  `investigacao/CORRECOES_CONTROLLER_DISPATCHER_10_12.md`.
- **69 testes estáticos PASS** pós-correções.

## 5. O que está pendente

1. Reinstalar o hook de frame (`inject_hook.py --apply`).
2. Liberar slot 5 residual (backup + escrita verificada).
3. Retomar o core (GDB `c`) e executar `spawn_pc07_seguro.py --apply --confirm WRITE`.
4. Confirmar PC07 (vtable, classe 0x23, lista, mesh PC07N_L, raiz).
5. Aplicar controller v3 + dispatcher v3; inicializar CTRL2.
6. Validar CH0/CH1 e testes D4-D10 (movimento, simultâneo, animação, estabilidade).
7. Câmera dupla (por último).

## 6. Bloqueadores / restrições

1. **GDB stub single-session** — só 1 conexão por execução do Dolphin;
   usado apenas para retomar o core (`c`).
2. **Escritas na RAM exigem autorização explícita** por operação
   (regra do projeto).
3. **Processos-zumbi Dolphin.exe** podem permanecer na lista (sem janela,
   ~36 KB); o shim os ignora pela validação de MEM1.

## 7. Próxima task

Sequência autorizada em etapas: reinstalar hook → liberar slot 5 →
retomar core → spawn PC07 → verificar. Depois: CTRL2/CH1 e D4-D10.

## 8. Ferramentas (caminhos)

```
00-comum/ferramentas/caves_hooks/
  gerar_caves_v3.py            # gera controller_v3.bin + dispatcher_v3.bin
  instalar_controller_v3.py    # --check/--apply/--rollback/--init-ctrl (transacional)
  spawn_pc07_seguro.py         # --check/--apply --confirm WRITE/--rollback (spawn PC07)
00-comum/ferramentas/dme_shim/
  dolphin_memory_engine/       # shim compatível (instalado em site-packages)
00-comum/ferramentas/debug/
  retomar_gdb_v2.py            # retoma o core via GDB stub
  foto_jogo.py                 # screenshot da janela do jogo
00-comum/ferramentas/spawns/
  (scripts históricos — usar spawn_pc07_seguro.py)
00-comum/evidencias/controller_v2/
  controller_v3.bin / dispatcher_v3.bin (+ .asm.txt para auditoria)
00-comum/evidencias/spawn_pc07/
  backup_<timestamp>/          # manifests de backup do slot 5 / hook
```

## 9. Referências

- Histórico cronológico: `LOG.md`
- DME x Dolphin 2609b: `investigacao/DME_INCOMPATIBILIDADE_DOLPHIN_2609B_10_12.md`
- Layout do bloco de estado: `investigacao/LAYOUT_BLOCO_ESTADO_SLOT5_VERIFICADO_10_12.md`
- Auditoria das correções v3: `AUDITORIA_CONTROLLER_HOOK_V3.md`
- Causa raiz classe: `investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`
- Procedimento de abertura: `PROCEDIMENTO_ABERTURA_DOLPHIN.md`
- Plano de testes dinâmicos: `PLANO_TESTES_DOLPHIN.md`
- Documento Mestre (plano de fases): `RF-Coop_Documento_Mestre_Tasks.md`
- Relatório da sessão: `relatorios/RELATORIO_SESSAO_20261210.md`

## 10. Atualização 11/12/2026

- **AppHangB1: investigação CONGELADA** por decisão do usuário. Evidências preservadas
  (Event Log, WER, `investigacao/GDB_STUB_E_VALIDACAO_DINAMICA_10_12.md`). Nenhuma causa
  comprovada; retomar apenas com dump de threads + testes de 1 variável.
- **Caminho nativo de criação de ator mapeado**
  (`investigacao/AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md`):
  - `FUN_800731A8(slot)` = 1 se estado==0; `FUN_800731C8` = 1 se estado==2
  - `FUN_80072D2C` = máquina de estados do spawn (sub-estados +0x00/+0x08/+0x10; principal +0x18)
  - `FUN_800731EC` = **finalizador nativo** (estado→2, construtor vtable+0x48, registro na lista, flags)
  - **Correção:** `FUN_800A4490` é atualização por frame (animação), **não** destroy
- **Arquitetura do segundo controlador definida:** alternância escopada em `FUN_8007E64C(pool5)`
  com save/restore de `manager+0x3314`; `ctrl[1]` inicializado por `FUN_8009ABD8(ctrl1, C38(2), BE8(2))`;
  hook original `0x800A2D40` permanece intacto.

## 11. Atualização 12/12/2026

- **Diag ETAPA 1 corrigido:** `diag_etapa1_slot5.py` agora lê `raguna_subobjetos` ANTES da
  gravação do JSON e do SHA-256 (antes a leitura era posterior, deixando o campo fora da
  evidência). Ver `00-comum/ferramentas/debug/diag_etapa1_slot5.py`.
- **AGENTS.md na raiz:** criado `AGENTS.md` com as regras técnicas do projeto (regra #3 do
  plano). Antes existia apenas em `00-comum/docs/planos/AGENTS.md`.
- **Contradição W4 resolvida:** `DECISOES_TECNICAS_SPAWN_PC07.md` pt.3 afirmava que W4
  não adquire referências. A `AUDITORIA_FINAL_ESTRATEGIA_W4PP_SPAWN_PC07.md` refuta:
  o Caminho B (`FUN_800622F8` no construtor via `vtable+0x48`) adquire refs via
  `FUN_80057FD8/+1`, `FUN_80058314/+1`, `FUN_80058D20/+1`. Adendo pt.4 adicionado
  com a correção. O risco do modo 1 no despawn permanece válido.
- **Auditoria de callbacks e alocador:** A6 da `AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md`
  já possui a estrutura correta (Next/Prev/Ator) e documenta FUN_8007AEDC, FUN_8007B0F4,
  FUN_8007B03C, FUN_8007AFF0. Não há necessidade de versão duplicada.

## 12. Pendências para Etapa 2 (ordem recomendada, alinhado às evidências)

| # | Ação | Arranjo | Status | Evidência Necessária |
|---|------|---------|--------|---------------------|
| 1 | Comparar subobjetos do Raguna e objeto histórico | Leitura com jogo rodando | Pendente | Novo diagnóstico com JSON + SHA-256 |
| 2 | Confirmar lista e contador | Leitura do bloco slot 5 | Pendente | Confirmar count=2 vs 1 nó real |
| 3 | Preparar backups independentes | Backup de regiões críticas | Pendente | Manifestos de backup para cada escrita |
| 4 | Revisar estratégia de recursos | Análise técnica | Pendente | Decisão sobre W4 vs alternativas |
| 5 | Escrever count=1 no bloco slot 5 | 4 B, backup+rollback | Pendente (requer autorização) | Correção do contador para 1 |
| 6 | Restaurar pool[5]=0x929E8CE0 | 4 B, backup+rollback | Pendente (requer autorização) | Restauração do ponteiro |
| 7 | Escrever W4 (se aprovado) | 16 B, backup+rollback | Pendente (requer autorização) | principal=1 + subs=2/2/2 |
| 8 | Destravar jogo e observar spawn | Nenhuma escrita direta | Pendente | Observar finalizador nativo |

**Nota:** Limpeza de nó zumbi não necessária - Etapa 1b confirmou lista limpa com apenas Raguna.

## 13. Monitor C++ aprovado como ferramenta operacional (12/12/2026)

- **Aprovado**: `00-comum/ferramentas/debug/monitor_transicao_area.cpp` (compilado com
  Zig 0.17.1 → `monitor_transicao_area.exe`) é o monitor operacional principal do RF-Coop.
- **Validação**: testes de 30 s em 5 Hz, 10 Hz e 15 Hz, todos com contagem exata de amostras
  (150/150, 300/300, 450/450), 0 erros e 0 slots perdidos. Comparação simultânea com o
  monitor Python a 5 Hz: todos os campos idênticos (L1/L2/L3, pool[5], bloco 5, lista,
  Raguna, 33 slots).
- **Frequências recomendadas**: 15 Hz para investigação de transição de área e diagnósticos
  rápidos; 5 Hz para capturas longas de estabilidade e comparação com o Python.
- **SHA-256**: `monitor_transicao_area.cpp` = `a2a96b83…e851c7d4`;
  `monitor_transicao_area.exe` = `8ecd6b20…2e1cae5`.
- **Python/DME preservado** sem alterações como referência de comparação e ferramenta de
  análise (`monitor_transicao_area.py`, `diag_etapa1_slot5.py`, `diag_etapa1_dinamico.py`).
- **Ressalvas documentadas**: (a) equivalência simultânea Python×C++ comprovada apenas a
  5 Hz (10/15 Hz provadas por desempenho, não por comparação simultânea); (b) com múltiplas
  instâncias vivas do Dolphin, o leitor escolhe a primeira com MEM1 válida (desambiguação
  pendente); (c) intervalos individuais têm jitter de ±10–15 ms (granularidade do Sleep do
  Windows), sem perda de amostras - os timestamps reais por amostra ficam preservados no JSON.
- **Próximo uso planejado**: coleta de 150 s a 15 Hz durante travessia natural de área,
  comparando estados antes/durante/depois e investigando ordem de reconstrução dos slots.

## 14. FUN_8007DF64 e chamadores indiretos (12/12/2026)

- **Confirmado:** `FUN_8007DF64` é o método `+0x48` de **101 vtables** (construtor
  compartilhado da família); **nenhum branch direto** no `.text`. Chama
  `FUN_800622F8` diretamente, grava `+0x260 = -1` e `+0x268 = 0`, e **não** registra
  na lista de atores.
- **Confirmado:** existe chamada virtual direta ao `+0x48` (`FUN_8007e160`), que
  contorna a fila de loaders.
- **Descartado:** a ideia de que `FUN_8007DF64` seria um caminho paralelo exclusivo;
  ela é o construtor do caminho normal para sua família de classes.
- **Hipótese aberta:** a chamada direta pode permitir construir um segundo ator sem o
  deadlock de L1; não há prova de ator completo/visível nem de segurança.
- **Falta provar:** consumidor da tabela `0x8034FE50` (teardown), contexto de
  `FUN_8007e160`, nomes das classes das 101 vtables, comportamento no spawn natural
  de NPC.
- **Próximo passo:** investigar `FUN_8007e160` e seus chamadores; depois captura
  somente-leitura de um spawn natural de NPC.
- Detalhe: `00-comum/docs/relatorios/INVESTIGACAO_FUN_8007DF64_CHAMADORES_INDIRETOS.md`.

## 15. Documento central de conhecimento (12/12/2026)

- **Principal referência para futuras sessões:**
  `00-comum/docs/CONHECIMENTO_TECNICO_CONSOLIDADO.md` (16 seções, com fatos, hipóteses,
  hashes e evidências).
- **Ponto de entrada:** `00-comum/docs/INDICE_CONTINUIDADE_IA.md` (inclui
  "Como retomar o projeto em uma nova sessão").
- Este documento e o `LOG.md` continuam sendo a fonte cronológica; o central não os substitui.
- Nenhum código, binário ou configuração foi alterado nesta consolidação.

## 16. Tabela de fábricas e seletor runtime (12/12/2026)

- **Confirmado:** existem duas tabelas com ponteiros para as fábricas
  `FUN_800EAE04/800EAF18/800EB020`: `data1:0x80021C60` (trios `(ptr, fábrica, tamanho)`)
  e `data5:0x80357474` (array consecutivo de ponteiros).
- **Confirmado:** nenhum branch direto para as fábricas no `.text`; a "tabela 0x80021C80"
  é continuação da tabela iniciada em `0x80021C60`.
- **Pendente:** seletor runtime (nenhum acesso direto às tabelas; SDA `r13/r2` não
  localizada no DOL; possível consumo por módulo REL), destino do objeto criado,
  registro/update/desenho.
- **Hipótese (não demonstrada):** array de `data5` indexado por tipo de entidade.
- Caminho dos documentos: `00-comum/docs/INVESTIGACAO_TABELA_FABRICAS_SELETOR_RUNTIME.md`.

## 17. Bases SDA/SDA2 e tabelas de fábricas (12/12/2026)

- **Confirmado:** `r13 (SDA) = 0x80578640` e `r2 (SDA2) = 0x80579E40`, definidos em
  `__init_registers` (`0x80004224-0x80004230`); pilha em `0x80587D40`.
- **Confirmado:** as tabelas de fábricas estão fora do alcance de 16 bits da SDA/SDA2 →
  acesso direto impossível; acesso via ponteiro intermediário não comprovado.
- **Não localizado:** seletor runtime, consumidor das tabelas, destino do objeto criado.
- **Não comprovado:** envolvimento de módulos REL (nenhum `.rel` no repositório).
- Relatório: `00-comum/docs/INVESTIGACAO_SDA_R13_R2_FABRICAS.md`.

## 18. Tabela de cópia e stubs das fábricas (12/12/2026)

- **Confirmado:** registros `(fonte, tamanho, destino 0x8000C4xx)` a partir de `0x80021C30`;
  tamanhos conferem com as funções reais.
- **Confirmado:** destinos não contêm as funções (sem cópia no DOL); nenhum acesso ou chamada
  aos destinos no `.text`; consumidor da tabela **NÃO LOCALIZADO**.
- **Possível:** mecanismo de cópia+flush acionado por REL/carregador externo ao DOL.
- **Não comprovado:** relação com o seletor de fábricas ou com a criação de personagens.
- Relatório: `00-comum/docs/INVESTIGACAO_TABELA_COPIA_STUBS_FABRICAS.md`.

## 19. FUN_800E4034 e descritores 0x8000C4xx (12/12/2026)

- **Confirmado:** `FUN_800E4034` é destrutor/liberador de heap (r3=objeto; via
  `FUN_800545E4` → `FUN_80040E98`/`FUN_80094EC0`).
- **Confirmado:** os registros de 0x18 B têm a última word = ponteiro validado para esse
  destrutor (86 descritores irmãos em `0x8000BBxx-0x8000C5xx`).
- **Não localizados:** produtor e consumidor dos descritores; nenhuma chamada indireta.
- **Não comprovado:** relação funcional com as fábricas ou com o seletor runtime.
- Relatório: `00-comum/docs/INVESTIGACAO_FUN_800E4034_REGISTROS.md`.
- **Adendo 13/12:** `FUN_800E40B8` é a alocadora par (`0x16A8` B, vtable `0x8035B878`,
  tipo `0x56`, construtor base `FUN_8014FB80`). Relação com os descritores `0x8000C4xx`
  NÃO COMPROVADA. Módulos REL não estão no repositório (existem no disco do jogo).

## 20. Cadeia das fábricas e ciclo de vida (12/12/2026)

- **Confirmado:** família de construtores com vtables que compartilham
  `+0x18/+0x48/+0x4C/+0x98/+0xC4`; `FUN_800E40B8` (0x16A8 B, vtable `0x8035B878`, tipo `0x56`).
- **Confirmado:** fábricas referenciadas apenas em tabelas de dados; nenhum chamador executável no DOL.
- **Não comprovado:** registro como ator, update por frame, destruição chamada, consumidor dos
  descritores, relação com personagens jogáveis.
- **Inacessível:** módulos REL e suas relocações (disco do jogo não disponível no repositório).
- Relatório: `00-comum/docs/INVESTIGACAO_CADEIA_FABRICAS_CICLO_VIDA.md`.

## 21. Fontes externas ao DOL esgotadas (12/12/2026)

- **Confirmado:** não há módulos REL no material disponível (árvore extraída sem `.rel`;
  1931 entradas de `RUNEFACTORY.dat` sem candidato a REL).
- **Confirmado:** dos 183 arquivos `.arc` (U8, ~12,4 MB), nenhum contém referência a
  `FUN_800E40B8`, `FUN_800EAE04`, `0x8035B878`, descritores `0x8000C4xx` ou `FUN_800E4034`.
- **Conclusão:** a investigação de fontes externas ao DOL está esgotada com o material
  disponível; o `main.dol` é a única fonte de código. As tabelas de fábricas/descritores
  permanecem sem consumidor identificável (possivelmente material de desenvolvimento).
- Detalhe: `00-comum/docs/LOG.md` (seção de 12/12/2026).

## 22. Auditoria do caminho nativo de criação de atores (12/12/2026)

- **Confirmado:** cadeia de criação/registro ponta a ponta até `FUN_8007B03C` (ver §3 do
  documento `AUDITORIA_CAMINHO_NATIVO_CRIACAO_ATORES.md`).
- **Não localizado:** dispatcher por frame do método `+0x98` (varredura `lwz +0x98`→`bctrl`
  no DOL: 0 ocorrências); entrada do ator na cadeia de desenho; associação ator↔controle.
- **Não comprovado:** separação real `ctrl[0]`/`ctrl[1]`; liberação segura de recursos.
- **Veredicto:** critério final (menor conjunto nativo para 2º ator controlável) ainda não
  respondível; elo principal ausente = dispatcher `+0x98` + associação de controle.
- Documento: `00-comum/docs/AUDITORIA_CAMINHO_NATIVO_CRIACAO_ATORES.md`.

## 23. FUN_80074EB8 e iteração de atores (12/12/2026)

- **Confirmado:** `FUN_80074EB8` (`0x80074EB8`, 284 B; `decomp_002.c:12494-12528`) percorre
  `0x8046B7E4` e `0x8046AD74` e, para atores com bit 31 em `+0x9C`, chama `+0x54`, `+0x0C`,
  `+0x10` (nessa ordem). Não remove nós e não chama `+0x98`.
- **Chamadores:** `FUN_80074FD4` (`:12551`) e rotina de setup de cena (`:12964`).
- **Contradito:** a ideia de que `FUN_80074EB8` seja o dispatcher por frame.
- **Não comprovado:** semântica dos métodos `+0x54/+0x0C/+0x10` e do bit 31 de `+0x9C`;
  identidade da lista `0x8046AD74`; dispatcher do `+0x98` (busca ampliada pendente).
- Documento: `00-comum/docs/INVESTIGACAO_FUN_80074EB8_DISPATCHER_ATORES.md`.

## 24. Métodos virtuais de FUN_80074EB8 (12/12/2026, PARCIAL)

- **Confirmado (parcial):** `FUN_8013DF88` (`+0x54`) não é destruidor: spawna ator
  (`FUN_800A4340`), vincula `+0x2C8`/`+0xB20` e alterna bits 26/29 de `+0x9C`.
- **Pendente:** `FUN_8013DD20` (`+0x0C`, `decomp_010.c:2006`) e `FUN_800938DC`
  (`+0x10`, `decomp_003.c:9215`) não analisadas; semântica completa de `FUN_8013DF88` não
  comprovada; bits 30/31 e dispatcher `+0x98` continuam abertos.
- Detalhe: `00-comum/docs/INVESTIGACAO_FUN_80074EB8_DISPATCHER_ATORES.md` (adendo).

## 25. Item 2 concluído: FUN_8013DD20 e FUN_800938DC (12/12/2026)

- **Confirmado:** `FUN_8013DD20` (`+0x0C`) atualiza a máquina de estados/efeito do objeto acoplado em `+0x2C8`; `FUN_800938DC` (`+0x10`) atualiza os 12 componentes de `+0x26C`. Nenhum é destruidor; nenhum altera listas ou `+0x9C`.
- **Sequência `+0x54 → +0x0C → +0x10`:** ATUALIZAÇÃO (PROVÁVEL), não limpeza.
- **Pendente:** bits 30/31, dispatcher `+0x98`, comparação NPC (`0x80062998/0x80067984/0x80067CF0`), ator-slot-controle, significado do float.

## 26. Controlador nativo: FUN_8009ABD8 (12/12/2026)

- **CONFIRMADO** (`decomp_003.c:14938-14952`): `FUN_8009ABD8(ctrl, a, b)` opera na estrutura
  RECEBIDA: grava `ctrl[5]=a` (`+0x14`), `ctrl[6]=b` (`+0x18`), e os métodos
  `ctrl[0..3] = FUN_8009a8d0/FUN_8009aa58/FUN_8009ab48/FUN_8009ab7c`, `ctrl[4]=FUN_800a3a04()`.
  Não há índice global nem acesso ao manager `0x805711C0` na função.
- **PROVÁVEL:** inicializar `ctrl[1]` = chamar `FUN_8009ABD8` com o ponteiro de `ctrl[1]`
  (0x80B3B900 na evidência de 10/12; `ctrl[0]=0x80B3EDE0`).
- **PENDENTE:** como o loop de input preenche `ctrl[1]`; como o ator é associado ao índice
  `+0x3314` (manager `0x805711C0`); gates `CTRL2_NATIVE_INIT_CONFIRMED` e
  `CHANNEL1_INPUT_CONFIRMED` continuam falsos.
- **Superado:** qualquer plano de "criar bloco novo para simular controlador" - a estrutura
  nativa `ctrl[0/1]` é o caminho.

## 27. Cadeia de inicialização do controlador nativo (12/12/2026)

- **CONFIRMADO:** `FUN_8009ABD8` tem um único chamador direto: `FUN_80097EA8`
  (`decomp_003.c:12986`).
- **CONFIRMADO:** `FUN_80097EA8` (`decomp_003.c:12970-12992`) recebe o descritor `param_9`:
  inicializa `ctrl = param_9[1]` via `FUN_8009ABD8(ctrl, FUN_80118C38(2), FUN_80118BE8(2))`,
  registra 4 callbacks (`FUN_80096bc0/6c00/6c40/6c94`) em `FUN_800A3310(*param_9, ...)` e
  inicializa o canal 10 (`FUN_80118c88/c38(10)` → `FUN_801A62C4(param_9[6], ...)`).
- **CONFIRMADO:** `FUN_80097EA8` tem um único chamador: `FUN_80097E68` (`decomp_003.c:12962`),
  que recebe o descritor `param_9` e o repassa.
- **CORREÇÃO:** a chamada a `FUN_80074EB8` em `decomp_002.c:12964` pertence a OUTRA função;
  a afirmação anterior que as ligava estava errada (conflação de arquivos).
- **CONFIRMADO:** `0x80B3B900`/`0x80B3EDE0` não aparecem como constantes no código
  (são endereços de heap em runtime) → escritores não podem ser rastreados por literal.
- **PENDENTE:** produtor do descritor `param_9`; se ele é instanciado uma vez ou por jogador;
  comportamento dos 4 métodos; destino dos estados de botões/eixos.
- **Próxima tarefa:** rastrear a origem de `param_9` a partir da função de cena.

## 28. Auditoria definitiva de bindings e movimento (12/12/2026) — CORREÇÃO IMPORTANTE

- **CORRIGIDO (C):** o bitmap de input é **global e fixo** em `0x8049287E`
  (`FUN_800A3A04`), com `0x1800` bits (`FUN_800A39FC` = 768 B). `FUN_800A6ADC`
  **não** consulta `ctrl+0x10` nem o manager: apenas lê o bitmap global e normaliza
  sinal. A afirmação de 14/12 de que a leitura "respeita `+0x3314` a cada acesso"
  está **REFUTADA** para o caminho `FUN_8014D9A4 → FUN_800A3168 → FUN_800A6ADC`.
- **CONFIRMADO:** codificação do ID = offset de bit (bits 0–12 e 18–31) +
  largura−1 (bits 13–16) + flag de sinal (bit 17). `0x2011` tem largura **2**
  (não 1); `0x12059` = 10 bits em 0x59; `0x401F` = 3 bits em 0x1F.
- **CONFIRMADO:** no ciclo do ator só há leitura de `0x36` (`FUN_8013DD20`,
  efeito/interação) e `0x35` (animação). **Nenhum ID de movimento comprovado.**
- **NOVO (C):** `DAT_80571140` é o objeto do jogador, criado por `FUN_800EB4F0` a
  partir de um índice da tabela de 70 registros e registrado em `0x8046AD74`;
  não é o ator do pool. `+0x0C = FUN_800B3C44`, `+0x10 = FUN_800B5F28`.
- **NOVO (C):** "Único caminho contínuo stick→posição identificado na varredura
  estática realizada do código executável principal. A existência de outros
  caminhos não foi definitivamente excluída." É a classe de vtable `0x8036F2C8`
  (`FUN_8017FE00`; `+0x0C = FUN_80180574`, `+0x10 = FUN_80180028`), que lê
  `DAT_805711CC+0x58/0x5C` direto e grava `+4/+8/+0xC`. A associação dele ao
  Raguna/player **NÃO foi demonstrada** (ver §30: é o sistema de montaria).
- **NOVO (P):** nenhum escritor de `DAT_805711CC+0x58/0x5C` foi localizado
  estaticamente em `text1`.
- **Estratégia C:** mantida para bindings/ctrl, mas **insuficiente** para isolar
  movimento/analógico enquanto bitmap e stick forem globais. **POC-1 não aprovada.**
- Documento: `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`.

## 29. Identidade do controlador de movimento 0x8036F2C8 (12/12/2026)

- **CONFIRMADO:** `0x8036F2C8` é uma subclasse de objeto de cena com transformação
  (base `0x80351200`), instanciada por `FUN_80085A3C` (dispatcher de objetos de
  mapa) quando o descritor tem a flag `0x2000000` (`rlwinm. r0,r3,0,6,6` em
  `0x8008609C`; `beq` em `0x800860A0`) e um conjunto de outras flags zeradas.
  Instância de `0x194` B; construtor `FUN_8017FE00`.
- **CONFIRMADO:** ela **não é** o ator Raguna (`0x80363E80`) nem o objeto do
  jogador (`DAT_80571140`, vtable `0x80366250`); não há referência estática
  cruzada entre eles.
- **CONFIRMADO:** `+0x2F` (`+0xBC`) é campo genérico de "entidade atrelada":
  inicializado 0, nunca escrito estaticamente nesta classe; o mesmo padrão existe
  em `FUN_801B0B54` (`decomp_014.c:12182-12233`).
- **CONFIRMADO por evidência já existente:** pool[0] pode estar inativo enquanto
  o Raguna ativo está em outro slot (JSON de 11/12: pool[0] `vivo_260=0`, slot 9
  ativo) → **pool[0] não é sempre Raguna**.
- **CONFIRMADO:** o movimento stick do controlador só roda quando `+0xAC == 1`;
  esse estado é derivado das flags de cena em `+0x90` por `FUN_8008B708`
  (bit `0x800` → 1) (`decomp_003.c:3200-3266`).
- **PENDENTE:** proprietário real do controlador e entidade que ele movimenta.
  Falta o elo descritor de mapa → tipo de objeto (dados de mapa ausentes) ou
  medição em runtime.
- Documento: `AUDITORIA_IDENTIDADE_CONTROLADOR_MOVIMENTO_RAGUNA.md`.

## 30. Tipos de cena e identidade do 0x1F41 (12/12/2026)

- **CONFIRMADO:** os descritores de cena são estáticos no DOL (`FUN_8007D150`,
  64 cenas; entrada de 0x24 B; contagem `+0x5C`, array `+0x60`). Varredura
  completa: **764 descritores**, soma das contagens = 764.
- **CONFIRMADO:** em todo o jogo existe **um único descritor com a flag
  `0x02000000`**: cena `0x07`, entrada `#01`, tipo `0x01`, id `0x1F41`,
  posição `(2500, -220, 3330)`, `+0x10 = 310.0`, `+0x1C = -1`.
  Portanto o controlador `0x8036F2C8` é **singleton**.
- **CONFIRMADO:** o objeto `0x1F41` é usado pelo **sistema de montaria/ride** da
  cena 7: `FUN_801B0718` liga `+0xAC` e espelha a posição em `pool[0]`;
  `FUN_801B08A8` grava `+0xBC` = ator do pool; `FUN_801B0A04` desliga `+0xAC`;
  `FUN_801B0B54` desanexa, reposiciona e anima o ator; comandos de script
  `0x11D/0x11E/0x11F` (`decomp_008.c:4367-4428`).
- **CONFIRMADO:** `FUN_8008722C` **não** é registro de tipos; é a carga/anexação
  do recurso visual. O registro é a lista em `0x8046DDEC` (`cena+0x524`),
  entradas de 0x28 B, populada por `FUN_80089228` a partir de chunks
  HXHB/HXGB/HXMB/HXAB de um recurso **externo ao repositório**.
  Consulta: `FUN_800871EC/721C`.
- **PROVÁVEL:** `0x1F41` = controlador da montaria; `+0xBC` = ator anexado
  (rider/carga); `pool[0]` = ator espelho da montaria.
- **PENDENTE:** tipo exato da montaria e papel semântico do `+0xBC`.
- Documento: `AUDITORIA_COMPLETA_PROXIMA_ETAPA_RF_COOP.md`.

## 31. Caminho de movimento normal do jogador (12/12/2026)

- **CONFIRMADO:** cadeia do movimento normal do objeto do jogador:
  `DAT_805711CC+0x58/0x5C` (stick) → `FUN_800C677C/6880` → `FUN_800C0B1C`
  (chamada por `FUN_800C0808` ← `pool[0]` `+0x10 = FUN_80067CF0`) →
  `FUN_800B00C0` grava `DAT_80571140+0xD30..+0xD38` (vetor de intenção) e
  `+0xD50` (limite) → `DAT_80571140+0x0C = FUN_800B3C44` → `FUN_8007E314` →
  `vtable+0x170 = FUN_800B4428` (integração + colisão) grava
  `+0xCF4..+0xCFC` e `+0x84..+0x8C` → `+0x10 = FUN_800B5F28` monta a matriz e
  grava o nó `+0x1668`.
- **CONFIRMADO:** `DAT_80571140` não é um ator Raguna: a fábrica `FUN_800EB4F0`
  não chama `FUN_8013DB70` e a vtable `0x80363E80` não aparece no player.
- **CONFIRMADO (ordem de frame):** `FUN_80074FD4` atualiza `pool[0]` primeiro,
  depois varre `0x8046B7E4` (atores, inclui Raguna) e por último `0x8046AD74`
  (inclui `DAT_80571140`). O ator é atualizado antes do objeto do jogador.
- **PENDENTE:** elo entre `DAT_80571140` e o ator Raguna (`+0xE0`/nó). Nenhum
  escritor de `ator+0xE0` recebendo o player foi localizado estaticamente.
- Documento: `AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md`.

## 32. Associação Raguna ↔ player object (12/12/2026)

- **CONFIRMADO:** os 3 chamadores de `FUN_800651D4` (escritor de `+0xE0`) são
  `FUN_800731EC` (finalize do slot 0x18 → `DAT_80486404`), `FUN_800C5518`
  (montaria: `pool[0]+0xE0 = DAT_80571140`) e `FUN_800802F8` (anexação de
  subobjetos). **Nenhuma** chamada associa ator Raguna ↔ `DAT_80571140`.
- **CONFIRMADO:** `FUN_800C5518` é exclusiva do caminho de montaria/`RIDE_POSITION`;
  a direção é `pool[0] → +0xE0 → DAT_80571140`.
- **CONFIRMADO:** `DAT_80571140` não é ator Raguna (a fábrica `FUN_800EB4F0` não
  chama `FUN_8013DB70`); é entidade articulada própria do jogador.
- **PROVÁVEL:** `DAT_80571140` é a entidade visível do jogador (nó `+0x1668`,
  subobjetos, animação); o ator `0x80363E80` é uma entidade de personagem separada.
- **PENDENTE:** qualquer elo indireto ator↔player. Exige medição read-only
  (documentada) ou nova referência estática.
- **Nota:** branch `main`, HEAD `d863a36b` nesta sessão (mudou desde `7009a4d0`).
- Documento: `AUDITORIA_ASSOCIACAO_RAGUNA_PLAYER_OBJECT.md`.
- **Plano de destravamento (12/12):** decisão **PARCIALMENTE**; arquitetura de
  ações = B (`ctrl[1]` próprio); arquitetura de movimento = nenhuma sustentada
  até resolver Player↔ator; POC-1 continua bloqueada. Nenhum gate novo aberto.
  `PLANO_DESTRAVAMENTO_MOVIMENTO_COOP.md`.

## 33. Identidade do controlador 0x8036F2C8 e entidades (12/12/2026)

- **CONFIRMADO (R como controlador do jogador):** `+0xAC` (que habilita o
  movimento stick de `FUN_80180574`) só é escrito pelos comandos de script de
  montaria `FUN_801B0718` (=1) e `FUN_801B0A04` (=0). Fora do script,
  `0x8036F2C8` não lê o stick; só corrige altura de solo.
- **CONFIRMADO:** `+0xBC` (`param_1[0x2F]`) só é escrito por `FUN_801B08A8`,
  chamada do comando de script `0x11E` com um ator do pool obtido por
  `FUN_800A4500(id)`. Em jogo normal o campo é 0 e o bloco da entidade B não
  executa. Identidade concreta do ator: P (dados de script ausentes).
- **CONFIRMADO (R):** os nomes `plyr_*` em data5 (`0x803995A8`) são nomes de
  ícones/texturas de HUD/menus (tabela com `vol_*`, `B_btn_*`, `btryPwr_*`,
  `T_Dialog`), **não** modelos de personagem; os 4 `plyr_*` não provam 4 jogadores.
- **CONFIRMADO:** `DAT_80571140` é acessado por 34 funções / 163 sítios em
  `text1` (limite inferior) — escala mínima de um contexto por jogador.
- **Câmera:** classe própria (`FUN_80195CE8`/`FUN_801963A4`, `+0x791`,
  `+0x1B48`) sobre a tabela `DAT_803D18C8+cena*0x6D0`; única ligação estática =
  ajuste de Y da câmera em relação a `pool[0]` em `FUN_80073FE4` (FE fraco). Alvo
  primário completo: P.
- Documento: `AUDITORIA_IDENTIDADE_CONTROLADOR_E_ENTIDADE_JOGADOR.md`.

## 34. Input físico por canal e segundo Player Object (12/12/2026)

- **CONFIRMADO:** o jogo lê **4 canais** de controle nativamente
  (`ReadAllControllerChannels`, `0x80043290`): bloco por canal de `0x954` B em
  `0x803BF6E8 + canal*0x954`, `KPADReadControllerSamples` (`0x802BA63C`),
  struct de input do jogador em `+0x844` (`0x803BFF2C` no canal 0, 0x10C B).
- **CONFIRMADO:** o stick `+0x58/+0x5C` é escrito por `ProbeControllerType`
  (`0x80043540`, `0x800435A4/0x800435AC`) a partir das amostras KPAD
  (`+0x60/+0x64`). O ponteiro global `DAT_805711CC` é setado por
  `RefreshPlayerInputPointers` (`0x800A8474`) = `GetPlayerInputStruct(
  DAT_805711C8)` (`0x80043C20`).
- **CONFIRMADO:** `DAT_805711C8` é o índice do jogador (0–3) e **só é escrito
  com 0** (`FUN_800A8424`); o jogo original usa apenas o canal 0.
- **CONFIRMADO:** a hipótese histórica `0x803BFF2C + stride 0x954` está correta.
- **Arquitetura recomendada:** segundo Player Object com escopo de canal
  (`DAT_805711C8=1` + `RefreshPlayerInputPointers`) e alternância escopada de
  `DAT_80571140`; o bitmap global `0x8049287E` e o manager `+0x3314` continuam
  sendo os isolamentos pendentes.
- **PENDENTE:** segundo Player Object viável em runtime; controlador físico no
  Dolphin; identidade do corpo visível.
- Documento: `AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md`.

## 35. Duplicação do Player Object e ciclo de vida do P2 (12/12/2026)

- **CONFIRMADO:** a fábrica `FUN_800EB4F0` aloca instâncias de heap (`0x16A8` B no caso 0) e não contém singleton próprio; o construtor `FUN_8014FB80 → +0xC4 FUN_8007E210 → +0xC0 FUN_800AFB38` inicializa nó, L1/L2, ações e animação, e grava contadores globais `DAT_8049E2E0[idx]`/`DAT_8049E470[idx]`.
- **CONFIRMADO:** `DAT_80571140` é gravado só por `FUN_80075094` e registrado em `0x8046AD74`; o destrutor `FUN_800E41CC → FUN_800AF8A0` libera a instância sem limpar o global.
- **CONFIRMADO:** a tabela de ações correntes é global (`DAT_805711D4+0x128`, 36 entradas), trocada por `FUN_8016D4D0/D614`; o objeto de ação corrente do Player fica em `+0xDA4`.
- **CONFIRMADO:** 34 funções / 163 sítios acessam `DAT_80571140`: 10 escrevem no Player, ~10 exigem escopo (input/player/script), 14 são UI somente-leitura e 1 é montaria.
- **HIPÓTESE INCOMPLETA:** alternância escopada de `DAT_80571140`; cobre acessos diretos, mas não a tabela de ações global nem reentrância.
- **PENDENTE:** corpo visível de Raguna, associação Player↔ator, coexistência funcional de 2 instâncias, segundo controle no Dolphin.
- Documento: `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`.

## 36. Registro, update e teardown de duas instâncias (12/12/2026)

- **CONFIRMADO:** a lista `0x8046AD74` é genérica (`[head,+0][tail,+4][count,+8]`
  `[free,+0xC]`), aceita múltiplos nós do mesmo tipo e não tem checagem de
  unicidade (`FUN_8007AEDC/B03C/AFCC`). O nó do Player fica em `+0x15C`.
- **CONFIRMADO:** o teardown é `FUN_80074C4C`: remove o nó da lista
  (`FUN_8007AFF0`) e depois chama `vtable+0x18 = FUN_800B29B0`, que **zera
  `DAT_80571140` incondicionalmente** (`decomp_004.c:12219`) **[SUPERADO: a zeragem
ocorre dentro de `if (+0x140() != 0)`]**, e por fim
  `vtable+0x08 = FUN_800E41CC → FUN_800AF8A0`.
- **CONFIRMADO (risco):** destruir P2 enquanto o global aponta para P1 apagaria
  o ponteiro de P1. `DAT_8049E470[idx]` é decrementado, mas `DAT_8049E2E0[idx]`
  **não** é (vazamento).
- **CONFIRMADO:** a tabela de ações é estática/global (`DAT_804BF068..`,
  `FUN_8016CFE4`); o Player aponta para um objeto de ação em `+0xDA4`. O estado
  interno desses objetos é PENDENTE.
- **PENDENTE:** gate de update `+0x9C` bit 31 do Player (nenhum escritor
  localizado; pode ser herdado do heap) **[SUPERADO: `FUN_80061FF8` zera `+0x9C` antes das máscaras]**, inscrição/desenho do nó, transição de
  área com dois Players.
- Documento: `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`.

## 37. IDs de binding × movimento do P2 (12/12/2026)

- **CONFIRMADO:** `FUN_8014D9A4` tem 176 sítios literais; **nenhum** nos métodos
  do Player Object (faixa `0x800Bxxxx`). O movimento normal do Player é
  **nativo** (`FUN_800B00C0 → FUN_800B4428 → FUN_800B5F28`) e **não** usa binding.
- **CONFIRMADO:** no ciclo do ator só há `0x36` (efeito/interação) e `0x35`
  (animação). Os demais IDs são de UI, menus, scripts e efeitos.
- **CONFIRMADO:** o stick alimenta dois consumidores: o movimento nativo do
  Player e a máscara de direção `DAT_803541C0` usada pelos registros/bindings.
- **CONFIRMADO:** a troca de ação do Player é feita por código nativo
  (`FUN_800B31A0/31DC` → `FUN_8016D4D0/D614`), não pelo interpretador de binding.
- **Isolamento P1/P2:** separa-se em dois escopos — canal KPAD (movimento) e
  bitmap/ctrl (bindings/ações).
- **PENDENTE:** estado interno dos objetos de ação da tabela global; canal 1
  funcional em runtime; POC não aprovada.
- Documento: `AUDITORIA_IDS_BINDING_MOVIMENTO_P2.md`.

## 42. Auditoria recursiva dos callbacks das ações (12/12/2026)

- **CONFIRMADO:** 36 ações, 76 métodos, 68 `bctrl` (65 Player, 2 ACTION, 1 não resolvido), 100 `bl`.
- **CONFIRMADO (recursivo, profundidade 3):** 46 métodos sem efeitos no grafo, 1 com callbacks no Player, 25 com acesso não resolvido, 3 com `bctrl` não resolvido, 1 com callback no objeto de ação; ciclos detectados e limite explícito.
- **REFUTADO:** as 4 antigas "possíveis escritas no objeto de ação via `bl`" (nenhum sítio passa o objeto de ação em `r3` a destino que escreva em `r3`).
- **REFUTADO:** "nenhum método alcança globais" em profundidade 2 — `0x80169DD0 → 0x8014C1B4` incrementa `DAT_80571300`; `0x8016C234/0x8016C70C → 0x80040B64` escrevem estado do RNG (`DAT_80570670`, `DAT_80571010`, `DAT_803BE700`).
- **CONFIRMADO:** callback ACTION `+0x38` da ação `0x21` = `0x8016A334` (per-instância, sem globais); `+0x30` = **NULL** com `bctrl` **incondicional** em `FUN_80169DD0` (caminho perigoso se a ação executar; alcançabilidade P).
- **CONFIRMADO:** `Player+0x15F4 = &Player+0x15EC` (`FUN_800B2508`), vtable `0x80368CE8` (`FUN_800AF074`), slot `+0x0C = 0x801551CC`; profundidade P.
- **CONFIRMADO:** 12 testes sintéticos da ferramenta passam (`tests/test_auditar_acoes.py`).
- **PENDENTE:** 25 acessos não resolvidos, 3 `bctrl` não resolvidos, alcançabilidade do `+0x30` NULL, profundidade além do limite.
- **Compartilhamento da tabela: NÃO COMPROVADO** (restrições conhecidas para os métodos com efeitos globais).
- Documento: `AUDITORIA_RECURSIVA_CALLBACKS_ACOES_P2.md`.

## 44. Auditoria visual do slot 5 e correlação (13/12/2026)

- **CONFIRMADO:** a composição dos 8 filhos visuais do ator criado no slot 5 é **idêntica** à do Raguna original (6× `NPC_GOODS_*`, `PC07N_L`, `PC07N_L_EYE0`; mesmos ponteiros de esqueleto = recurso L1 compartilhado). A hipótese de "definição incompatível" está **REFUTADA**; os `NPC_GOODS_*` são componentes do próprio Raguna.
- **CONFIRMADO:** em runtime o segundo ator nasce com classe `0x23` (u32), mesh `PC07N_L`, raiz válida, vivo `1` e registro na lista; Raguna 1 intacto.
- **CONFIRMADO:** `pool[5]` pré-alocado **não deve ser zerado** (gera `Invalid read from 0x260` em `0x80072E00`); o critério de slot livre é o word de estado.
- **CONFIRMADO:** sessão observada com slot 5 vivo em `(72,1,323)` e slot 7 em `(52,1,323)` (20 unidades em X).
- **INCONCLUSIVO:** correlação com a imagem. A captura `00-comum/evidencias/correlacao_slot5_20261213.png` existe, mas a interpretação visual é do usuário: se a "segunda Eunice" estiver a ~20 unidades do Raguna, é o slot 5; senão é outro ator.
- **PENDENTE:** por que a aparência observada difere dos dados de mesh/classe.
- Documento: `AUDITORIA_VISUAL_SLOT5_E_CORRELACAO.md`.

## 45. Procedimento de medição de desenho por frame (13/12/2026)

- **CONFIRMADO:** `FUN_80064B98(r3=ator, r4=máscara)` → `FUN_800318A8(ator+0x70, máscara)`; bit 1 percorre a lista `+0x78` uma vez por travessia (`FUN_800317E0` chama o callback `+0x5C` de cada entrada).
- **CONFIRMADO:** cadeia do slot 0: vtable `0x803500D0+0x14 = FUN_80067DCC → FUN_800F2CBC → FUN_80064B98`. O Raguna tem `+0x14 = FUN_800555DC` (setter de posição), portanto PC07 não passa por esse caminho nesse slot.
- **CONFIRMADO:** o contador `0x80570FF4` é de retrace de vídeo (`FUN_8023F378`), podendo mudar entre leituras; a medição deve descartar amostras que cruzem mudança.
- **PENDENTE:** stub GDB inativo na sessão atual (porta 9090 fechada); suporte a breakpoint de hardware `Z1` não confirmado; contagem por frame não executada.
- Procedimento completo: `PROCEDIMENTO_MEDICAO_DESENHO_POR_FRAME.md`.

## 43. Caminho de animação do ator (12/12/2026)

- **CONFIRMADO:** `ator+0x148` é um componente embutido da classe de vtable `0x803501E8`, inicializado por `FUN_8007021C` dentro de `FUN_800F2A1C`; `+0x10 = FUN_8007038C` (sem referências aos globais do Player/input/ações).
- **CONFIRMADO:** `FUN_80255A0C` é a cauda de `__savegpr`; `FUN_800F31D8` **usa** `r3` (entidade) e `r4` (objeto de animação) — a leitura anterior de "contexto pelo thunk" está **REFUTADA**.
- **CONFIRMADO:** `FUN_800EF65C` valida animação × classe por tabelas estáticas (`DAT_8049F1B0` campo `+4`, `DAT_80338D00`, `DAT_8033AFE0`) sem referência a `DAT_80571140`, `pool[0]` ou controlador.
- **CONFIRMADO:** `FUN_80094864` calcula o componente por `DAT_8049F1B6[(id-0x287)*0x10]` (campo `+6` do mesmo registro), chama `FUN_800F31D8(ator, componente, id, param_3, param_4)` e grava `DAT_8049B004/B034/99218` por **classe × componente**.
- **COMPARTILHADO (P o impacto):** as tabelas por classe/componente são comuns a atores da mesma classe (Raguna duplicado).
- **PENDENTE:** semântica de `FUN_800EF88C`, limite do índice de componente (sem bounds check), independência dinâmica.
- Documento: `CONSOLIDACAO_EVIDENCIAS_RF_COOP.md` §7B.

## 38. Plano de implementação do segundo Player (12/12/2026)

- **CONFIRMADO (update real do Player):** `FUN_8005A4F0` (`decomp_001.c:15334+`)
  chama `DAT_80571140+0x0C` diretamente se `+0x9C < 0` (`:15401-02`) e varre
  `0x8046AD74` se `+0x9C < 0` e `vtable+0x140 == 0` (`:15413-14`);
  `FUN_8005A814` faz o mesmo para `+0x10` (`:15496-97`, `:15523-24`).
- **CONFIRMADO:** o bit 31 de `+0x9C` é preservado pelos construtores conhecidos
  (`FUN_80061FF8`, `FUN_800AFB38`) e **nenhuma escrita explícita de bit 31** foi
  encontrada em `text1` (varredura Capstone). Como o jogo funciona, o bit deve
  estar setado em runtime; a origem é P (herança de heap ou cópia não rastreada).
**[SUPERADO quanto ao heap: a cadeia de construtores zera `+0x9C`; a origem continua P por outros caminhos.]**
- **FORTE EVIDÊNCIA:** os 36 objetos de ação são stateless: 50+ métodos
  decompilados não escrevem no objeto de ação (`param_1`) nem referenciam
  `DAT_80571140`; escrevem apenas no Player (`param_2`). ~24 métodos não
  decompilados permanecem P.
- **CONFIRMADO (teardown):** `FUN_800B29B0` zera `DAT_80571140`
  incondicionalmente e não decrementa `DAT_8049E2E0`. **[SUPERADO: a zeragem ocorre
dentro de `if (+0x140() != 0)`]** Correção mínima proposta
  (não executada): `if (DAT_80571140 == param_1) DAT_80571140 = 0;` preserva o
  comportamento com 1 jogador.
- **Arquitetura escolhida (FE):** C — Player original + segundo personagem com
  estado físico/visual/input próprios, compartilhando mundo, câmera e tabela de
  ações. Nenhuma POC aprovada.
- Documento: `PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md`.

## 39. Decisão arquitetural pré-POC do P2 (12/12/2026)

- **CONFIRMADO:** `FUN_80075094` sempre sobrescreve `DAT_80571140` e registra na lista; não existe caminho pronto de registro sem substituir o global. Registro manual (`FUN_8007B03C` + `objeto+0x15C`) é estruturalmente possível (H).
- **CONFIRMADO:** update do Player tem dois caminhos: direto em `FUN_8005A4F0/A814` (fase 2, gate `+0x9C < 0`) e pela lista `0x8046AD74` (gate `+0x9C < 0` **e** `+0x140() == 0`, onde `+0x140 = FUN_8005A80C` retorna `+0x1A8`).
- **CONFIRMADO:** `+0x9C` bit 31 é preservado pelos construtores e por 166 cópias `lwz/stw +0x9C`; nenhuma escrita explícita do bit foi encontrada em `text1`. Origem: P (heap/template). **[SUPERADO quanto ao heap: `FUN_80061FF8` zera os 4 bytes de `+0x9C`; as máscaras posteriores apenas preservam o valor já zerado.]**
- **CONFIRMADO:** teardown `FUN_80074C4C → FUN_800B29B0` (com `FUN_8006D7CC` podendo chamar `FUN_800C4F2C`, que lê o global) zera `DAT_80571140` incondicionalmente e não decrementa `DAT_8049E2E0`. **[SUPERADO: a zeragem ocorre dentro de `if (+0x140() != 0)`]**
- **PARCIAL:** tabela de ações: 36 ações, **76 métodos**; 0 escritas diretas no objeto de ação/globais; callbacks separados por objeto (65 Player em 24 métodos, 2 ACTION, 1 não resolvido); profundidade dos callbacks P.
- **Correção de plano:** o primeiro marco deve ser A (segundo Player Object), não a arquitetura final C; nenhuma POC aprovada.
- Documento: `DECISAO_ARQUITETURAL_PRE_POC_P2.md`.

## 40. Desenho do ciclo de vida do P2 (12/12/2026)

- **PLANEJADO (não executado):** contexto do mod com `p1`, `p2`, nó da lista,
  índice de input e valores salvos; registro manual de P2 (`FUN_8007B03C` +
  `+0x15C`) **sem** chamar `FUN_80075094`; update de P2 sob escopo de
  `DAT_80571140` (opção direta `m0C/m10`); input por escopo de
  `DAT_805711C8`/`DAT_805711CC` + `FUN_800B00C0`; teardown de P2 sob escopo com a
  correção de identidade.
- **Invariantes definidos:** P1 preservado fora do escopo, canal 0 restaurado,
  refcounts não decrescentes, nenhum ponteiro de P2 em listas de P1, contadores
  não negativos.
- **Rollback:** savestate; despawn não é rollback.
- **PENDENTE:** valor do bit 31 de `+0x9C`, comportamento de `m0C/m10` diretos,
  segundo índice na fábrica, efeitos de `+0x144(1)`, callbacks que usam o global,
  37 métodos de ação, inscrição de render e transição de área.

## 41. Auditoria mestra de continuidade (12/12/2026)

- **Vtable `0x80366250` fechada (C):** os slots pendentes `+0x5C/+0x60/+0x15C`
  são vazios (`blr`); `+0x4C` e `+0x17C` são aliases de funções por instância
  (`FUN_80064B54`, `FUN_80080058`); `+0x58` opera só em campos do objeto;
  `+0x154/+0x178` têm dependência **indireta** da tabela de ações via
  `FUN_800B3CE4 → FUN_800B31DC → FUN_8016D4D0/D614`; `+0xB8 = FUN_800B2674` é o
  único slot com `DAT_80571140` direto, fora da cadeia `m0C/m10`.
- **Tabela de ações (C/FE):** os seletores **leem** a tabela e **escrevem no
  Player** (`+0xDA4`, `+0xDAC`); ação corrente é por instância. Os slots
  compartilhados `+0x18 = FUN_80150140` e `+0x1C = FUN_800B3E60` são `blr` puro
  (`4E800020`) em assembly → vazios/stateless (C). A ferramenta reproduzível de
  assembly reconstruiu a tabela pelo índice (36 ações, **76 métodos únicos**; a
  contagem anterior de 74 estava errada) e auditou todos: **0** escritas diretas
  no objeto de ação ou nos 3 globais; 49 sem chamada indireta; callbacks
  separados por objeto = **65 `bctrl` na vtable do Player (24 métodos)**,
  **2 na vtable do objeto de ação (2 métodos, PENDENTE)** e **1 não resolvido**
  em subobjeto do Player (`0x8016B994`); chamadas `bl` seguidas por 1 nível, sem
  escrita global; profundidade dos callbacks P. Dois Players na mesma tabela:
  **FORTE EVIDÊNCIA**, não prova final.
- **Documentação:** índice corrigido (PLANO_CONTINUACAO = histórico); README
  corrigido; contagem de métodos recalculada (76).
- Documento: `AUDITORIA_MESTRE_CONTINUIDADE_RF_COOP.md`.
- **Substitui (recomendações anteriores):** §34 ("arquitetura recomendada:
  segundo Player Object com escopo de canal") permanece apenas como direção
  geral, não como desenho aprovado; §35 e §38 ("arquitetura escolhida C") ficam
  **superadas** por §39/§40, que fixam o primeiro marco em **A (segundo Player
  Object)**; §36 (teardown) e §37 (bindings) continuam válidas como evidência,
  não como aprovação de POC. O §3 antigo (sequência de spawn) é **histórico**.
- Documentos: `DESENHO_CICLO_VIDA_P2.md` (proposta) e
  `REVISAO_DESENHO_CICLO_VIDA_P2.md` (revisão + rollback).
## 44. FECHAMENTO DAS FASES A–E (rodada de consolidação, 13/12/2026)

Documento: `FECHAMENTO_FASES_A_E_ASSOCIACAO_P2.md` (consolida A–E num só lugar).
**Nenhuma escrita em RAM/ROM/save, nenhum hook, nenhum Dolphin, nenhum commit.**

- **FASE A — FECHADA (estática), CONFIRMADO:** o ator Raguna (`0x80363E80`) **não** é
  movido pelo Player Object. O único escritor de `ator+0xE0` é `FUN_800651D4`
  (`decomp_002.c:2306-2328`) e seus 3 chamadores não incluem Raguna
  (`FUN_800731EC` slot 0x18, `FUN_800C5518` montaria sobre `pool[0]`, `FUN_800802F8`
  subobjetos). O update do Player é **direto no global**: `FUN_8005A4F0` fase 2
  (`mask&2`) chama `DAT_80571140+0x0C` se `+0x9C<0` (`decomp_001.c:15401-15402`) e a
  fase 4 (`mask&4`) varre `0x8046AD74` com gate `+0x140()==0` (`:15413-15414`);
  `FUN_8005A814` faz o mesmo para `+0x10`. **Nenhuma** escrita
  `ator+0xE0 = DAT_80571140` nem o inverso existe fora da montaria (C).
- **CONSEQUÊNCIA:** duplicar `DAT_80571140` **não** cria um segundo corpo visível
  (o ator não o segue) → arquitetura "duplicar/atar Player↔Raguna" é **MORTA**.
  Um segundo **corpo** exige um segundo **Player Object**; um segundo **ator** só
  ganha ações/bindings (não stick).
- **FASE B — PROJETO FECHADO (não executado):** 2ª instância de `FUN_800EB4F0` +
  registro manual `FUN_8007B03C(&0x8046AD74,obj)` + `obj+0x15C` (H) + update pelo
  caminho de **lista** (`FUN_8005A4F0` fase 4 / `FUN_8005A814`) sob save/restore de
  `DAT_80571140`; correção de identidade no teardown (`FUN_800B29B0`).
- **FASE C — FECHADA (estática), CONFIRMADO:** canal 1 = `0x803C0880`
  (`0x803BFF2C + 1*0x954`), stick em `+0x58/+0x5C`; escopo de input =
  `DAT_805711C8=1` + `RefreshPlayerInputPointers` + `FUN_800B00C0(p2, stick)`.
  O jogo original só usa o canal 0 (`DAT_805711C8` só recebe 0 em `FUN_800A8424`).
- **FASE D — FECHADO com 1 risco observável:** desenho e animação são **por
  instância** (dados) sobre **tabelas por classe** (leitura compartilhada,
  §43/§41); risco aberto = contador global `FUN_800EF88C` (P, não bloqueia).
- **FASE E — critérios definidos, execução pendente:** colisão usa mapa global de
  cena (FE); transição de área com 2 Players e destruição segura de P2 dependem da
  correção de identidade do teardown.
- **O QUE RESTA (só runtime, somente-leitura, exige autorização de sessão):**
  V1 `pool[ativo]+0xE0==0` e Δposição(Player)≠Δposição(ator); V2 stick no canal 1;
  V3 bit 31 de `Player+0x9C`. Todas usam ferramentas existentes (monitor C++,
  `rfcoop memory`), sem criar monitor novo.
- **DECISÃO:** Fase A/B/C/D fechadas estaticamente; **POC NÃO APROVADA** — depende de
  V1–V3 + correção de identidade do teardown. **Próxima ação única:** executar V1
  (1 coleta read-only de 30 s com `monitor_transicao_area.exe`).

---

## 41. Diagnóstico de acesso ao processo Dolphin (13/12/2026)

> **Nota de contexto:** a data de ambiente na execução deste bloco foi 13/12/2026.
> Scripts em `00-comum/ferramentas/debug/`, saídas em
> `00-comum/evidencias/spawn_pc07_controlado/`.

### 41.1 Por que o monitor antigo reportava `noEmu`

O `monitor_transicao_area.exe` falhava com `status=noEmu` porque procurava a
região de memória emulada assumindo **layout antigo do Dolphin**. O Dolphin atual
(5.0-x64, PID dinâmico por execução) usa uma região grande reservada de forma
diferente — o endereço base fixo não é mais válido.

**Prova (evidência `diag_vq_20261213_*.json`):**
`VirtualQueryEx` no PID 33544 reportou a região candidata:

- `base=0x13707E50000 size=0x12008000 type=0x400 (MEM_MAPPED) prot=0x04 (PAGE_READWRITE)`
- Tamanho ≈ 0x12008000 = ~288 MB — compatível com RAM emulada de Wii (24 MB MEM1 + 64 MB MEM2 + page tables).

**Conclusão:** o Dolphin não nega acesso; o `OpenProcess(0x410)` funciona
(handle aberto sem erro). O problema é só o **offset base** usado pelo monitor.
Não é problema de privilégio, nem de antivírus, nem de arquitetura.

### 41.2 Script `diag_vq_20261213.ps1`

Varredura `VirtualQueryEx` completa do espaço de endereços do processo Dolphin
(0x10000 até 0x7FF00000000), reportando regiões commit ≥ 16 MB. Read-only.
Requer PID passado por `-ProcId` porque o PID muda a cada sessão do emulador.

### 41.3 Próximo passo (mapeamento definitivo)

Executar `diag_mapa_gpu_20261213.ps1` — procura, dentro da região
`0x13707E50000`, pelos padrões literais:

- `0x804863EC` (ponteiro `pool[5]` do slot 5) — LE: `EC 63 48 80`
- `0x804863F4` (base do pool) — LE: `F4 63 48 80`

Se encontrado em um offset `R`, então `RAM emulada 0x80000000 ↔ região base + (R - 0x4863EC)`.
Esse delta é o que o monitor precisa para deixar de reportar `noEmu`.

### 41.4 Correção de classificação do estado anterior

Afirmado antes: "Dolphin encontrado, mas monitor reporta noEmu — acesso bloqueado".
**Classificação correta:** acesso funciona, base estava errada. Isso é um
**REFUTADO** parcial do bloqueio: a coleta V1 é viável assim que o delta for
descoberto. Não há necessidade de reiniciar o Dolphin nem mudar configuração.

---

## 42. Reconciliação da Fase C — canal 1

O documento `FECHAMENTO_FASES_A_E_ASSOCIACAO_P2.md` §4 registra canal 1 =
`0x803C0880` como "FECHADA (estática)", com afirmação implícita de endereço
confirmado. Auditoria anterior classificava `CHANNEL1_INPUT_CONFIRMED` como gate
**pendente**.

**Correção aplicada (preservando histórico):**

| Afirmado | Revisão |
|---|---|
| Canal 1 em `0x803C0880` | Endereço existe na estrutura KPAD (estático, C) |
| Stick entregue em `+0x58/+0x5C` | **FE**, não C — depende de alimentação física real |
| `CHANNEL1_INPUT_CONFIRMED` | **continua PENDENTE** — só fecha com V2 (leitura dinâmica do stick canal 1 com controle 2 conectado e mexido) |

**Regra:** manter o endereço como referência estrutural, mas nunca usar
`0x803C0880` como fonte de input sem antes executar V2.

---

## 43. Estado dos verificadores V1–V3 (13/12/2026)

| Verificador | Objetivo | Status | Bloqueio |
|---|---|---|---|
| V1 | Desacoplamento Raguna↔Player Object em runtime | aguardando delta de base RAM | precisa do resultado de `diag_mapa_gpu` |
| V2 | Canal 1 entrega stick em `0x803C0880+0x58/0x5C` | aguardando delta de base RAM | mesma dependência |
| V3 | Bit 31 de `Player+0x9C` no objeto da fábrica | aguardando delta de base RAM | mesma dependência |

Os três são somente-leitura, usam o mesmo monitor C++ existente, e nenhum exige
escrita em RAM/ROM/save. O único pré-requisito comum é descobrir o **delta
entre RAM emulada e região mapeada do processo**, que é o que
`diag_mapa_gpu_20261213.ps1` resolve.

---

## 44. POC-1 — conclusão atual

**POC-1 continua NÃO APROVADA.** Motivos atualizados:

1. Bloqueio técnico do acesso ao processo Dolphin — **parcialmente resolvido**:
   handle funciona, base corrigida pendente de confirmação pelo mapa.
2. Binding de movimento de Raguna — **ainda não identificado**.
3. V1–V3 sem execução (dependem do item 1).

Aprovada somente quando: delta de base confirmado → V1, V2, V3 executados com
sucesso → binding de movimento identificado → correção de identidade do teardown
projetada e validada.

---

## Reconciliação documental (14/12/2026) — HEAD `3f1e4ea3`

Esta seção não substitui evidência antiga: registra qual afirmação continua válida
e qual foi superada, com o documento e a seção de origem. Fontes técnicas atuais:
`AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`,
`AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md`,
`AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`,
`FECHAMENTO_FASES_A_E_ASSOCIACAO_P2.md`,
`investigacao/REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md`,
`investigacao/CORRELACAO_ENTIDADES_CENA_ASSETS.md`.

### Afirmações corrigidas / superadas

| Documento | Seção | Afirmação | Estado novo | Evidência |
|---|---|---|---|---|
| `ESTADO_CONSOLIDADO.md` | §1d | `FUN_8014D9A4(0x36)` consulta o binding do ctrl e respeita `+0x3314` | **SUPERADA** | `FUN_800A6ADC`→`FUN_800A6A24` lê `0x8049287E`; §28 e auditoria definitiva §2 |
| `ESTADO_CONSOLIDADO.md` | §1d | consumidor usa o binding `ctrl+0x10` | **SUPERADA** (o leitor não usa `ctrl+0x10`) | idem |
| `AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md` | §4.1 | leitura consulta o binding corrente e depende de `+0x3314` | **SUPERADA** (banner já no topo do documento) | auditoria definitiva §2 |
| `INDICE_CONTINUIDADE_IA.md` | “Auditoria FINAL (14/12)” | mesma conclusão de binding/`+0x3314` | **SUPERADA** (anotação já presente) | idem |
| `ESTADO_CONSOLIDADO.md` | §1d | `FUN_8006E668` não consome input | **VÁLIDA** | auditoria final §3.1 |
| `ESTADO_CONSOLIDADO.md` | §1d | consumidor no ator = `FUN_8013DD20` → `FUN_8014D9A4(0x36)` | **VÁLIDA** | `decomp_010.c:2034, 2065` |
| `ESTADO_CONSOLIDADO.md` | §1d | POC-1 não aprovada | **VÁLIDA** | falta binding de movimento |
| `investigacao/CORRELACAO_ENTIDADES_CENA_ASSETS.md` | §13 | artefatos de `pool_cena_20261213` “não versionados” | **CORRIGIDA** | estão no commit `3f1e4ea3` (fase 5) |
| `ESTADO_CONSOLIDADO.md` | §1d/§28 | pool de cena = elo dos personagens | **PENDENTE** (ver revisão do pool) | `REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md` |

### Quatro conceitos distintos

| Conceito | Identificador | O que é | Não confundir com |
|---|---|---|---|
| Ator humanoide do pool | `0x804863D8[slot]`, vtable `0x80363E80` | objeto de ator; raiz visual em `+0x70`; corpo skinned C164 | Player Object, `pool[0]` fixo |
| Player Object | `DAT_80571140`, classe `0x80366250`, 0x16A8 B | objeto do jogador criado por `FUN_800EB4F0`, registrado em `0x8046AD74`; dono da física/stick | ator do pool |
| `pool[0]` | `0x804863D8[0]` | primeiro slot do pool de atores; vtable varia (`0x803500D0` no ride) | “é sempre o Raguna/jogador” (REFUTADO) |
| Controlador de montaria | `0x8036F2C8`, singleton id `0x1F41` (cena 7) | objeto de cena que lê stick só com `+0xAC==1` via scripts de montaria | controlador de caminhada |

**POC continua NÃO APROVADA.** O segundo Player Object não tem validação funcional;
a associação Player↔ator segue pendente (V1).

---

## Reconciliação da fase 6 (14/12/2026) — HEAD analisado `40ff9d22`, HEAD atual `bdc18423`

Revisão independente do commit `40ff9d22`. As correções da fase 6 foram
registradas em `9cef2003` (`fase t`); o HEAD corrente é `bdc18423` (`fase 7`).
Nada foi executado no Dolphin nesta rodada; somente análise estática e testes
offline.

> **CI:** o repositório não tem workflow de CI para este projeto. Os resultados
> de teste citados aqui foram executados localmente pelo agente e não têm
> confirmação independente de CI.

### Fábrica do Player (`FUN_800EB4F0`)

- `switchdataD_80357308` tem **154 posições** (`0x268` B), **129 não nulas**
  (`symbols.txt` + leitura do DOL). Zeros: `67, 82-88, 99, 100-106, 140-143,
  145-148, 153`.
- A fábrica exige `índice < 0x9A` **e** `switchdataD_80357308[índice] != 0`
  (`decomp_006.c:11053`).
- **`0` é o único índice que produz a classe `0x80366250`** (Player original):
  `FUN_8014FB80` grava essa vtable e `0` não a sobrescreve.
- `1` usa o mesmo inicializador e tamanho `0x16A8`, mas sobrescreve a vtable para
  `0x8035B878` (difere em 3 slots: `+0x08`, `+0x1B4`, `+0x1F4`).
- `63`/`64` têm tamanho `0x16A8`, mas inicializador diferente (`FUN_80166518`);
  `64` sobrescreve para `0x80358140` (5 slots diferentes) e compartilha o alvo
  com `98/128/130`; `128/130` estão fora dos contadores (`>=100`).
- `DAT_8049E2E0`/`DAT_8049E470` = **u32[100]** (`0x190` cada), então índices
  `>=100` corrompem memória vizinha.
- **`+0x54` não indexa a tabela de 70 registros de input** por evidência: o único
  uso comprovado é nos contadores. A tabela `0x1A40` B é salva/restaurada em bloco
  por `FUN_800C841C/83DC`. A associação anterior era **presumida**.
- **Conclusão:** não é possível escolher um índice de P2 só com evidência
  estática. `1` é o único candidato não nulo de mesmo layout, mas é subclasse,
  não a classe do Player.
- **Artefato completo:** `00-comum/evidencias/fabrica_player_154_casos.json`
  (154 linhas com índice, alvo do switch, tamanho, inicializador e vtable).
- **Vtable `0x8035B878` (índice 1) vs Player:**
  - `+0x08` destrutores equivalentes (diff = um `beq` morto; FE de no-op);
  - `+0x1B4` getter de ID (`0x56` vs `0x55`), chamado por `FUN_801E72C0` com
    retorno ignorado;
  - `+0x1F4` retorna uma **tabela de ponteiros** (`0x8036BA70`) em vez da string
    `"MS00_0_F"` (`0x803664FC`) que o Player retorna. `FUN_8014FCBC` usa esse
    retorno como nome em `FUN_80031BE0`, então o índice 1 quebra esse caminho.
    **FE contrária à compatibilidade; P para o comportamento final.**
- **Vtable `0x80358140` (64/98/128/130):** difere em `+0x08` (destrutor),
  `+0x74` (update), `+0x1B4` (ID `0x95`), `+0x1EC` (init) e `+0x1F4`. É outra
  classe; não é candidata a segundo Player. `128/130` estão fora dos contadores.

### Evidência V1/V2/V3

- `00-comum/evidencias/validacao_v1_v2_v3_20261214.json` contém **5 leituras
  idênticas** (`retrace 0xF191`), sem timestamps: é **snapshot repetido**, não 5
  amostras temporais.
- Os retraces `0xF0C3/0xF0C5/0xF0C7` citados antes **não existem** no arquivo bruto.
- O stick do bloco KPAD foi lido em `base+0x840+0x58/0x5C`; o input começa em
  `base+0x844` (`+0x840` é a contagem de amostras). Esses valores foram
  **descartados** como leitura de stick.
- Correção registrada em `investigacao/VALIDACAO_READONLY_V1_V2_V3_14_12.md`.

### Ferramentas

- `achar_pool_cena.py`/`experimento_pool_esqueleto.py`: breakpoint de software
  `Z0` removido (pode alterar código); `Z1` sem suporte confirmado; agora só
  polling `read_bytes`.
- `inspecao_pool_cena.py`: sem janela temporal, filtro aprovado sem tabela; com
  janela e dados ausentes, `indeterminado`; máscaras 1/2/4 separadas.
- `spawn_mailbox_slot5.py`: `1 <= slots <= 33`, `slots >= slot+1`, backup que cobre
  a região alterada, `--apply --confirm WRITE`, `--rollback ... --confirm
  ROLLBACK`, verificação por gravação e rollback automático em falha.
- Testes offline: `77 passed` na última execução local em
  `00-comum/ferramentas/tests` (execução do agente; o projeto não tem workflow de
  CI que a confirme independentemente).

**POC continua NÃO APROVADA.**

---

## Reconciliação da fase 8/9 (14/12/2026) — HEAD `60306be8`

- **A fase 8 (`60306be8`) implementou o rollback compensatório** em
  `00-comum/ferramentas/experimentos/spawn_mailbox_slot5.py`.
- **A fase 9 (esta rodada) endureceu o rollback:** restauração das duas regiões
  com retentativa por região, arquivo de recuperação com endereço/região/bytes/
  erro/backup, mensagem que preserva os bytes quando o arquivo não pode ser
  gravado, validação estrita do backup (estrutura, tipos, endereços, stride,
  slots, tamanhos, SHA-256) e testes de falha durante o próprio rollback.
- **Os testes são locais:** o projeto **não tem CI configurado**; nenhum
  workflow confirma os números. Execução desta rodada: `112 passed` (suíte
  offline completa), sendo 55 de `test_spawn_mailbox_slot5.py`.
- **Não houve execução no Dolphin** nesta rodada.
- **V1, V2 e V3 continuam PENDENTES** (sem nova coleta).
- **A fábrica ainda não demonstrou uma alternativa segura para P2:** só o índice
  `0` produz a classe `0x80366250`; o índice `1` (`0x8035B878`) é incompatível no
  slot `+0x1F4`.
- **POC continua NÃO APROVADA.**
- HEADs preservados no histórico: `40ff9d22` (fase 6), `9cef2003` (registro da
  fase 6), `bdc18423` (fase 7), `60306be8` (fase 8).

---

## Fase 10 (14/12/2026) — auditoria completa e hardening

**HEAD real na análise:** `eb48680c` (fase 9); **HEAD atual:** `5e35a0eb`
(fase 11). Histórico preservado: `40ff9d22` (fase 6), `9cef2003` (registro),
`bdc18423` (fase 7), `60306be8` (fase 8), `eb48680c` (fase 9), `39e22b9c`
(fase 10), `5e35a0eb` (fase 11).

- **Backup do spawn endurecido (C):** forma canônica única (`0x` + 8 hex
  maiúsculos; stride `0x38`; hex minúsculo), validação estrita de estrutura,
  tipos, tamanhos e SHA-256. O hash protege somente os bytes da tabela/mailbox;
  não autentica metadados nem origem.
- **Rollback localizado (C):** restaura só o campo de classe do slot e a
  mailbox; compara o estado atual com original/esperado e **não sobrescreve**
  conflitos; registra recuperação com bytes originais/atuais/esperados.
  É rollback compensatório, **não** transação atômica: a revalidação antes da
  gravação reduz, mas não elimina, a corrida (TOCTOU).
- **Testes offline (locais, sem CI):** `142 passed` na suíte;
  `83 passed` em `test_spawn_mailbox_slot5.py`; `py_compile` OK.
- **Fábrica (C/FE):** artefato `00-comum/evidencias/fabrica_player_154_casos.json`
  com 154 casos, 129 válidos, 91 alvos distintos e **78 vtables distintas**
  (129/129 resolvidas; `0x8036FDD0` tem 32 sentinelas `0xFFFFFFFF`). Só o índice
  `0` produz `0x80366250`; o índice `1` (`0x8035B878`) difere em
  `+0x08/+0x1B4/+0x1F4` e o `+0x1F4` devolve tabela de ponteiros em vez do nome
  `"MS00_0_F"`. **Nenhuma alternativa segura demonstrada.**
  Verificador: `00-comum/ferramentas/diagnostico/verificar_fabrica_154_dol.py`.
- **Gate `+0x9C` (CORRIGIDO 14/12):** `FUN_80061FF8` **zera** os 4 bytes de
  `+0x9C` (`FUN_8000443C(param_1+0x27,0,4)`) e depois seta o bit 28;
  `FUN_800AFB38` seta o bit 27. A hipótese de bit 31 herdado do heap **não é
  sustentada**. `+0x144` (`FUN_800B2508`) não escreve `+0x9C`. A origem do bit
  31 continua **P**.
- **Teardown (C):** `FUN_800B29B0` zera `DAT_80571140` **dentro** de
  `if (+0x140() != 0)`; `FUN_8006D7CC(pool[0])` pode chamar `FUN_800C4F2C`, que
  lê e escreve o global. Correção exige escopo do global, não só guarda de
  identidade.
- **Profundidade 4 e varredura de `+0x9C` (14/12):** fechada no escopo (10
  corpos C + 3 helpers de lista por assembly, nenhum acessa `+0x9C`). A varredura
  reproduzível no DOL encontrou 4 stores de constante com bit 31, **todos fora
  do Player** (2 na pilha, 1 init de array, 1 descritor de imagem) e 4 cópias
  candidatas sem identidade de objeto demonstrada. Adendo:
  `investigacao/ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md`.
- **V1/V2/V3 e estabilidade de P1:** **PENDENTES** (Dolphin aberto sem jogo
  acessível ao DME, sem GDB stub e sem controles). Nenhum dado foi inventado.
- **POC continua NÃO APROVADA.**
- Relatório completo: `investigacao/FASE_10_AUDITORIA_COMPLETA.md`.

---

## Auditoria do scanner `+0x9C` e evidência V3 (14/12/2026) — branch `auditoria-scanner-9c-v3`, HEAD `ca68db11`

**Histórico:** scanner V2 do commit `9c397a03` (referência preservada); V2
(`varredura_escritas_9c_reproduzida_v2.json`) mantida intacta como comparação.

- **Defeitos corrigidos no scanner (v3.0, com testes):** `and`/`andc` X-form
  (opcode 31, XO 28/60) não decodificados; `andi.`/`andis.` liam RB em vez do
  imediato; máscara de `rlwinm`/`rlwimi` numerada na ordem numérica em vez da
  PowerPC (bit 0 = 0x80000000); `rlwimi` tratava bits preservados do destino
  como zero; `ori` com bit 15 ligado marcava bit31=True (não altera o bit 31);
  `or` genérico contado como cópia exata (167 "cópia" da V2 incluíam derivados);
  valor parcialmente conhecido tratado como constante integral.
- **Testes executados:** scanner `43 passed`; suíte de ferramentas
  `185 passed`; `py_compile` OK. Execuções reais registradas nesta sessão.
- **V3 (`varredura_escritas_9c_reproduzida_v3.json`), mesmo DOL
  (SHA `6257218c…cae11`) e mesmos 15.402 símbolos:** 500 stores tocando `+0x9C`;  **4 cópias exatas** (V2 reportava 167 rotuladas como cópia — eram cópias +
  derivados misturados); **156 linhagens derivadas** com cadeia;
  **59 constantes**; bit 31: **4 ligados** (os mesmos da V2 — 2 pilha
  `0x801A51AC`/`0x80269744`, 1 init de array `0x800BEADC`, 1 descritor de
  imagem `0x8018D90C`), **57 desligados comprovados**, **439 desconhecidos**;
  155 fontes não resolvidas; 1.026 stores indexados; identidade de objeto
  não comprovada em 156.
- **Nenhum escritor do bit 31 no objeto Player** identificado pela varredura
  corrigida. A origem do bit 31 continua **P** (parcial/inconclusiva).
- **Não reaberto:** profundidade 4 (fechada no escopo na rodada anterior);
  profundidade 5 não iniciada (nenhum caminho concreto a seguir).
- **POC:** objetivo real documentado = spawn/renderização do 2º ator (PC07) via
  caminho nativo (`spawn_mailbox_slot5.py` + savestate controlado).
  **Execução real 15/12/2026 (Dolphin Interpreter64 SC, PID 23424):** hook
  instalado (backup em `poc_pc07/hook_backup_exec.json`), mailbox consumida,
  **ator PC07 CRIADO E VIVO** (`pool[5]=0x929E8CE0`, estado 02, `+0x260=1`,
  classe `0x23` aplicada, estável >60 s). **Renderização visível NÃO ocorrida**
  (pos runtime do ator não localizada; teleportes sobrescritos pelo motor).
  **REPROVADO nesta sessão** para o critério completo criado+renderizado;
  bloqueio preciso = offset de posição runtime. Evidências em
  `00-comum/evidencias/poc_pc07/`; detalhe no adendo de execução do
  `ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md`.

---

## Correção 16/12/2026 - dependências do ciclo do Player

- `FUN_800B3C44` é **mista**: além do núcleo por instância, `FUN_800B38AC` lê
  `DAT_80570738` e `FUN_800B3880` lê `DAT_80499214`.
- `FUN_800B4428` é **mista**: integração/posição/yaw por instância, mas a colisão
  consulta a cena global `DAT_8046D8C8 + DAT_80471A18*0x4150` via `FUN_800B42E4`.
- `FUN_800B5F28` é **mista (pendente)**: `FUN_800AE9B4` → `FUN_80040728` não auditada.
- `FUN_8007E314`: slots `+0x154/+0x178` alcançam a tabela de ações global
  `DAT_805711D4`; `+0x140/+0x17C/+0x15C` não estão totalmente fechados.
- Conclusão: o ciclo `m0C/m10` **não está demonstrado independente** do estado
  global. A arquitetura P2 permanece **PROVÁVEL**, não provada.
- Detalhe: `analises/TABELA_DEPENDENCIAS_CICLO_PLAYER.md`.


> **ATUALIZACAO (21/12/2026) - Tarefa 37 (slot 9 x primeira carga do slot 5):**
> - Slot 9 reconstruido na captura: `0->2->0->2->0`, mesmo objeto pre-alocado,
>   raiz liberada e recriada no MESMO endereco, refcounts L1/L3 `1->0->1->0`.
>   Reutilizacao do slot 9: CONFIRMADA DINAMICAMENTE; mecanismo **B**.
> - Recursos do slot 9 (`L1=44,L2=44,L3=23`) NAO sao compartilhados com o slot 5
>   (`0x1B`: `25/25/12`; PC00N: `0/0/2`).
> - Analisador preserva contexto por transicao; reutilizacao exige a ordem
>   `despawn -> recarga -> ativacao` (`0->2` direto conta).
> - `preflight()` ampliado: `pool[5]` valido, `+0x260==0`, `+0x70==0`, slot 5 fora
>   da lista. `+0x254` NAO e indicador de ativo/inativo.
> - Slot 5: reutilizacao NAO COMPROVADA; `REUTILIZACAO_SLOT5_COMPROVADA = False`;
>   `--apply` de producao bloqueado; primeira carga PC00N NAO REALIZADA.
> - Decisao: **APROVADA PARA PREPARACAO** de um experimento isolado de primeira
>   carga (savestate recuperavel + recuperacao manual). Detalhe:
>   `investigacao/TAREFA_37_REUTILIZACAO_SLOT9_PRIMEIRA_CARGA_SLOT5.md`.

> **ATUALIZACAO (21/12/2026) - tentativa de primeira carga do slot 5 (REVERTIDA):**
> Executada UMA vez no Dolphin PID 30704 com savestate de recuperacao: preflight
> ok e escritas verificadas (def idx 0x19->0, L3 0xC->2, mailbox), mas o
> dispatcher do hook estava CONGELADO (loop de update de atores parado) -
> mailbox nao consumida e slot 5 nao ativou. Rollback por valor esperado
> restaurou as 3 regioes; slot 5 verificado livre; NENHUM ator criado.
> Guarda nova: `exigir_dispatcher_avancando` antes de escrever. Corrigido o
> preflight: L12[0] = (0,0) (DOL + RAM) e hook validado pelo destino do branch.
> `REUTILIZACAO_SLOT5_COMPROVADA` continua False.

> **ATUALIZACAO (21/12/2026) - Tarefa 38 (slot 5 em estado 2 sem ator):**
> - A tentativa real consumiu a mailbox e gravou estado 2 SEM criar ator: o def
>   PC00N pede L1/L2/L3 ja residentes (jogador), entao `FUN_800580A0` achou L2 e
>   `FUN_80072D2C:69` gravou 2 sem adquirir L1/L3, sem `+0x48` e sem lista.
> - `+0x48` NAO ocorre em todo caminho que poe estado 2 (C).
> - Nomenclatura: `0->2` observado = `transicao_observada_0_2`; NAO prova que o
>   estado 1 foi pulado.
> - Observador ganhou `--modo bloco5e9` (bloco 0x34 inteiro de 5 e 9, 60-120 Hz).
> - `primeira_carga_slot5.py`: sucesso so com estado 2 + raiz + `+0x260==1` +
>   lista + vtable + classe + recurso PC00N (mesh PC00 e HXHB 59); falhas salvas.
> - Estado residual 2: recuperacao por savestate/reinicio (NAO feita); sem
>   recuperacao nativa segura demonstrada. `REUTILIZACAO_SLOT5_COMPROVADA` False.
> - Suite: **578 passed**. Detalhe: `investigacao/TAREFA_38_SLOT5_ESTADO2_SEM_ATOR.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 39 (rota nativa FUN_800A4340 -> FUN_80072AC4):**
> - Rota de construcao NATIVA e generica (usada por FUN_800A7C60 em transicoes de
>   area, por slot): chama `+0x48`, cria raiz `+0x70`, poe `+0x260 = 1`, registra na
>   lista e grava estado 2 - SEM depender dos callbacks de carga.
> - A decisao em FUN_800A4340 depende de `pool[slot]+0x260` (FUN_80074E90), NAO do
>   estado do slot: funciona com estado 2 sem raiz/lista quando `+0x260 == 0`.
> - FUN_800622F8 le L1/L2/L3 do **def da classe** e adquire com refcount++: com o
>   def PC00N a rota constroi o modelo PC00N (F).
> - Refcounts compartilhados com o jogador: balanceamento **P** (nao validado em
>   runtime); def 0x1B e global (exige nenhum outro ator 0x1B ativo).
> - Nenhuma escrita autorizada: `REUTILIZACAO_SLOT5_COMPROVADA` continua False e
>   `--apply` de producao bloqueado.
> - Detalhe: `investigacao/TAREFA_39_ROTA_NATIVA_SLOT5.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 41 (destruicao segura do puppet PC00N):**
> - Destrutor auditado: a cadeia de classe (`FUN_8013DCB0` -> ... -> `FUN_80062284`)
>   NAO libera L1/L2/L3; ela libera a raiz visual e o heap. A liberacao de recursos
>   esta so em `FUN_80073390` (modo 1) e no teardown de `FUN_80072AC4` (modo 0). **C**
> - `FUN_80073390` recalcula os ids pelo def corrente (`+0xAC` -> `FUN_8007DAD4`),
>   nao usa `ator+0x29/+0x2A/+0x3F`. **C**
> - Estrategia A (restaurar def antes do despawn) preserva o Player mas vaza PC00N
>   (+1/ciclo) e, com modo 1, pode liberar PC05N de outro ator 0x1B. **F**
> - Caminho virtual `+0x8C` -> `FUN_800F3888` -> `FUN_80064D84` le o def e reage a
>   divergencia (libera L1/L2 modo 0 e reconstroi): restaurar o def cedo NAO e inerte. **C**
> - Estrategia B (modo 0 so no slot 5) e a mais segura em semantica, mas exige patch
>   (nao autorizado) e contadores conferidos. **C/P**
> - Experimento somente-leitura NAO realizado (Dolphin fechado; sem dois titulares).
> - **Nenhuma solucao comprovada.** `REUTILIZACAO_SLOT5_COMPROVADA` continua False.
> - Modelo puro `modelo_refcount.py` + 9 testes. Suite: **590 passed**.
> - Detalhe: `investigacao/TAREFA_41_DESTRUICAO_SEGURA_PUPPET_PC00N.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 42 (instrumentacao readonly L1/L2/L3):**
> - Observador estendido: recursos PC00N (L1=0 por lista em `0x80469958`, L2=0 em
>   `0x80469978`, L3=2 em `0x8046A234`), ids guardados no ator em `+0xA4/+0xA8/+0xFC`
>   (a notacao "+0x29" de relatorios antigos e indice de palavra), flag `+0xF8`,
>   PID por amostra e titulares efetivos (`+0x260 == 1` com ids 0/0/2).
> - Analisador `analisar_ownership_recursos.py`: eventos A/B/C/D, mudanca de
>   classe/raiz e classificacao por recurso (BALANCEADO, LIBERACAO_FORCADA,
>   TITULAR_SOBREVIVENTE_CORROMPIDO, etc.), exigindo frame crescente e PID unico.
> - 14 testes sinteticos. Suite: **604 passed**. Testes sinteticos NAO sao
>   validacao dinamica.
> - Estrategia A **descartada**; B **candidata, nao implementada**; experimento com
>   dois titulares **PENDENTE**. `REUTILIZACAO_SLOT5_COMPROVADA = False`;
>   `--apply` bloqueado; nenhuma solucao de destruicao segura comprovada.
> - Detalhe: `investigacao/TAREFA_42_INSTRUMENTACAO_READONLY_RECURSOS.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 43 (correlacao causal de ownership):**
> - Analisador reescrito: DECLARANTE != TITULAR COM AQUISICAO COMPROVADA; exige
>   `+0x260 == 1` exato, ponteiro validado no proprio analisador e ids `0/0/2`.
> - Identidade por INSTANCIA (`slot:ator:geracao`) - reutilizacao do slot ou troca de
>   ponteiro gera nova geracao; aquisicao e destruicao so se correlacionam na mesma
>   instancia.
> - Aquisicao comprovada: um unico novo candidato, sem saida concorrente, `+1` exato,
>   handle preservado, sem troca de classe/reconstrucao visual. Caso contrario
>   `AQUISICAO_AMBIGUA`.
> - Handle: 5 categorias; `valido_para_outro_valido` e INCONCLUSIVO (nao forcado
>   automaticamente); perda persistente exige janela posterior de 3 amostras.
> - Sentinela documentado: L1 vazio = 0, L2 = -1, L3 = 0.
> - 26 testes sinteticos cobrindo os 24 casos pedidos. Suite: **616 passed**.
> - Sem captura dinamica: matriz real `DADOS_INSUFICIENTES`. `REUTILIZACAO_SLOT5_COMPROVADA`
>   continua False; `--apply` bloqueado. Detalhe:
>   `investigacao/TAREFA_43_AUDITORIA_CORRELACAO_OWNERSHIP.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 44 (falsos eventos de destruicao e handles L2):**
> - L2: leitura e u32; sentinela canonico `0xFFFFFFFF` (o analisador usava `-1`).
>   Legado `-1` e normalizado e marcado. L1 = 0 e L3 = 0 mantidos.
> - Instancia viva (`+0x260` inteiro 1 + ponteiro validado) separada de declarante
>   (ids 0/0/2) e de titular (aquisicao comprovada).
> - Destruicao = diferenca entre instancias vivas; mudanca de IDs, troca de ponteiro,
>   erro de leitura e ausencia em amostra parcial NAO sao morte.
> - Sobreviventes = vivos antes ∩ vivos depois; titularidade por aquisicao comprovada
>   ou baseline documentado (`--baseline-slots`).
> - `BALANCEADO` exige handle nao sentinela antes/depois, igual, decremento de 1,
>   sobrevivente estavel e titular.
> - Observador: `declarantes_pc00n` (renomeado de `titulares_pc00n`), campos
>   validados e `leitura_completa`.
> - 27 testes sinteticos (32 casos da tarefa). Suite: **617 passed**.
> - Sem captura dinamica; `REUTILIZACAO_SLOT5_COMPROVADA` continua False;
>   `--apply` bloqueado. Detalhe: `investigacao/TAREFA_44_CORRECAO_CICLO_VIDA_E_HANDLES.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 45 (causalidade de aquisicao e decisao global):**
> - Aquisicao provada POR RECURSO: o candidato precisa declarar o ID (L1=0, L2=0, L3=2),
>   ser unico, sem evento concorrente, `+1` exato, handle nao sentinela preservado e
>   estavel numa amostra posterior valida.
> - `+0x260`: 1 vivo; 0 inativo; 2/outro = DESCONHECIDO (nao e morte); bool invalido.
> - Destruicao bloqueada por transicao desconhecida, falha de leitura, novo ator,
>   substituicao, multiplas destruicoes, IDs/classe alterados ou raiz alterada em vivo.
> - Baseline por identidade (slot + classe + vtable + IDs), fixado a instancia; nao migra.
> - Perda persistente (3 amostras) -> corrompido/forcado; transitoria -> inconclusivo;
>   janela curta -> inconclusivo; decremento > 1 -> DECREMENTO_REFCOUNT_INESPERADO.
> - Geral = BALANCEADO somente se L1, L2 e L3 forem balanceados; senao estado misto com a matriz.
> - Handles limitados a u32 (legado L2 -1 normalizado).
> - 32 testes. Suite: **622 passed**.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua False; `--apply` bloqueado.
>   Detalhe: `investigacao/TAREFA_45_FECHAMENTO_CAUSALIDADE_OWNERSHIP.md`.

> **ATUALIZACAO (21/12/2026, Tarefa 47) - INTERPOLACAO TEMPORAL OPCIONAL DO PUPPET:
> `protocolo_coop.Receptor` agora mantém buffer temporal (32 amostras) e `interpolado(atraso_ms)`;
> `endpoint_coop.py --interpolacao-atraso-ms` ativa explicitamente (padrao 0, DESLIGADO).
> Faz lerp XYZ entre estados recebidos, sem extrapolacao nem cruzar cena/mapa; perda/expiracao
> segue desativando mailbox. 4 testes novos; suite completa **627 passed**; py_compile OK.
> Dolphin ja aberto PID 24664 (nao conectado/manipulado), apenas 1 cliente identificado; endpoint
> nao iniciado pois escreve mailbox2. Validacao apenas offline, nenhum A/B visual/dinamico.
> Detalhe: `investigacao/TAREFA_47_INTERPOLACAO_TEMPORAL_PUPPET.md`. Nenhuma mudanca
> em `REUTILIZACAO_SLOT5_COMPROVADA` ou `--apply`.

> **ATUALIZACAO (21/12/2026) - Tarefa 46 (ledger causal completo):**
> - Ledger por recurso: aquisicoes, destruicoes, nao atribuidos, casamentos 1:1 e ciclos abertos.
> - Captura parcial = modo diagnostico: NAO prova aquisicao, destruicao, liberacao nem sobrevivente.
> - Reconstrucao visual/classe/IDs de OUTRO ator bloqueiam a atribuicao da aquisicao.
> - Baseline exige slot + classe + vtable + justificativa, fixado a instancia.
> - Perda persistente exige 3 FRAMES DISTINTOS posteriores; recuperacao cancela.
> - Delta nao explicado (ex.: +2, -2, contador sem evento) vira registro proprio.
> - Geral = BALANCEADO so com L1, L2 e L3 balanceados e todos os ciclos fechados.
> - 33 testes. Suite: **623 passed**.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua False; `--apply` bloqueado.
>   Detalhe: `investigacao/TAREFA_46_LEDGER_COMPLETO_E_PROVA_CAUSAL.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 48 (correcao do endpoint Memory-Sync):**
> - `endpoint_coop.py` NAO COMPILAVA no HEAD 979895e5 (docstring com duas aspas).
> - `Metricas` sem `pacotes_drenados`/`ciclos_limite_udp` e sem `registrar_drenagem`
>   (AttributeError reproduzido em teste).
> - Corrigido: atributos inicializados, `registrar_drenagem(drenados, limite)`,
>   `drenados_igual_recebidos` no resumo, `--max-pacotes-ciclo` de volta a 1.
> - 15 testes de integracao novos (drenagem + metricas). Suite: **645 passed**.
> - Detalhe: `investigacao/TAREFA_48_CORRECAO_ENDPOINT_MEMORY_SYNC.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 49 (teste A/B real): BLOQUEADO, nao executado.**
> - Duas instancias Dolphin necessarias: apenas **1** disponivel (PID 24664); nenhuma foi aberta/fechada.
> - Pre-flight da instancia: memoria OK, gameplay OK (slot 7 ativo), cena 12 / mapa 33,
>   frame avancando - mas **slot 5 sem puppet vivo** (`+0x260 = 0`, raiz `0`, estado `0`).
> - Nenhum endpoint iniciado, nenhum JSONL, nenhuma escrita.
> - Falta: segunda instancia independente + puppet vivo no slot 5 nas duas (hoje bloqueado
>   por `REUTILIZACAO_SLOT5_COMPROVADA = False`) + mesma cena/mapa.
> - Padrao de drenagem mantido em **1** por ausencia de evidencia A/B.
> - Metadata da T48 reconciliada (commit `adadf4a8` publicado).
> - Detalhe: `investigacao/TAREFA_49_TESTE_AB_MEMORY_SYNC.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 50 (preflight da primeira carga do slot 5): C - BLOQUEADO.**
> - PID 24664 reconfirmado; frame avancando (+90 em 1,5 s), **dispatcher = 0**.
> - Hook `0x800F35E8 = 0x4BF70F65` (instrucao ORIGINAL, `bl 0x8006454C`) - o hook Gecko
>   NAO esta instalado nesta sessao; destino calculado `0x8006454C`, esperado `0x80408000`.
> - Slot 5 impecavel: estado 0, `pool[5]=0x929E8CE0`, vtable `0x80363E80`, `+0x260=0`,
>   `+0x70=0`, fora da lista, mailbox zerada; cena 12, mapa 33.
> - Savestates: `dolphin1/RUFEMV.s07` (28.891.580 B, sha256 `250075d4...`) = recuperacao
>   pre-carga; `dolphin1/RUFEMV.s05` (30/11) com conteudo contraditorio na documentacao (P);
>   `dolphin2` sem s05/s07.
> - `--check` abortou: "hook 0x800F35E8 aponta para 0x8006454C (esperado 0x80408000)".
> - Falta: iniciar o Dolphin com o codigo Gecko habilitado (operador).
> - Correcao conceitual: a flag de reutilizacao NAO bloqueia a primeira carga isolada.
> - Detalhe: `investigacao/TAREFA_50_PREFLIGHT_PRIMEIRA_CARGA_SLOT5.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 51 (construcao nativa do slot 5): ROTA REFUTADA PARA SLOT VAZIO.**
> - `FUN_800A7C60` so chama `FUN_800A4340(slot)` se `FUN_800A4500(slot) != 0`, e o getter
>   retorna 0 para slot != 0 com `pool[slot]+0x260 == 0` (PPC `0x800A7C78`/`0x800A7C8C`).
> - Um slot 5 VAZIO nunca entra na reconstrucao de area: nao houve `--arm`, nem escrita,
>   nem transicao provocada.
> - Recuperacao do PID 1456 ainda NECESSARIA (slot 5 residual em estado 2, classe 0xB7).
> - DOL `6257218c...` conferido; hook e savestate `s07` conferidos.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua False; `--apply` bloqueado.
> - Detalhe: `investigacao/TAREFA_51_CONSTRUCAO_NATIVA_SLOT5.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 52 (gatilhos nativos para a primeira construcao do slot 5): B.**
> - A T51 refutou a reconstrucao de area para slot VAZIO (`FUN_800A4500` exige `+0x260 != 0`).
> - Existem TRES chamadores nativos de `FUN_800A4340` com slot vindo de dados de execucao:
>   `FUN_800ED5F4` (comando de script, `FUN_800ED694` 0x800ED9BC/0x800EDA34),
>   `FUN_8013DF88` (vtable `+0x54`, slot = `DAT_8049912E`, posicao NULL) e
>   `FUN_80212B5C` (gerenciador de cena, slot de `*(+0x64)`).
> - `FUN_80212B5C` NAO e a rota da mailbox: a rota antiga e `FUN_80212A74 -> FUN_800A4260`
>   (funcao irma). Documentacao corrigida.
> - `DAT_8049912E` e escrito pelo comando 0x4B de `FUN_800A4914` (mapeia 0->0x21,
>   1->0x1E, 2->0x1F; outros passam direto); `DAT_8049912A` pelo comando 0x48.
> - Nenhuma evidencia de que algum caminho selecione o slot 5 (dados de script nao
>   decodificados) - **classificacao B**, nao A.
> - Nenhuma escrita, nenhum spawn, nenhum hook. `REUTILIZACAO_SLOT5_COMPROVADA` continua False.
> - Detalhe: `investigacao/TAREFA_52_GATILHOS_NATIVOS_PRIMEIRA_CONSTRUCAO_SLOT5.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 53 (decodificacao de scripts para slot 5): D - INSUFICIENTE.**
> - A T52 identificou TRES caminhos nativos de construcao (`FUN_800ED5F4` script,
>   `FUN_8013DF88` vtable `+0x54`, `FUN_80212B5C` cena), mas NAO comprovou selecao do slot 5.
> - Inventario: 12 recursos de script (ids DAT 912-923) + `FACE*.hvt` (visuais, nao scripts).
> - Cadeia do DOL mapeada em parte: VM com pilha (`ctx+0x14/0x1C`) -> `FUN_8010D6F0` ->
>   `FUN_8010EBD4` -> `FUN_800A2F2C` -> `FUN_8009F044/F094/F100`; handlers em
>   `data5:0x8035BA88` -> `FUN_800ED694`.
> - **Laco de fetch/decode do bytecode NAO localizado** => fronteiras de registro nao
>   provadas => nenhuma ocorrencia de `0x4B/0xB/0xC` ou slot 5 pode ser classificada.
>   Isso NAO prova ausencia (nao e classificacao C).
> - `script.bin` (id 914, sha256 `5fd98dc8c3a9...`) tem header parcialmente lido
>   (`+0x04 = tamanho-0x14`, `+0x08 = 1`) e uma regiao de pares inicio/fim nao decodificada.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua False; `--apply` bloqueado.
> - Detalhe: `investigacao/TAREFA_53_DECODIFICACAO_SCRIPTS_SLOT5.md`.
