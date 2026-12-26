# Arquivo histórico anterior à T108

As prioridades e autorizações abaixo são históricas. Consulte ../ESTADO_CONSOLIDADO.md e o AGENTS.md da raiz.

# Regras técnicas do RF-Coop (atualizado 23/12/2026)
> **ATUALIZACAO (23/12/2026) - Tarefa 81 (correcao estatica V2):** RFCP V2 coleta identidade e posicao do mesmo ator local; `valido` nao equivale a `confiavel`, continuidade presumida bloqueia no modo seguro; sem sinal de lifecycle nao afirmar proteção completa. RFP2 revalida assinatura integral de origem/destino e cena; divergência interrompe, desativa mailbox e restaura backup. UIA preserva objeto JSON bruto quando vencida. **V2 não validada no Dolphin; reutilização slot 5 = False.** Suite completa T81: 1010 passed; py_compile passou. Sem herdar a contagem T80; sem validação no Dolphin.
> **ATUALIZACAO (23/12/2026) - Tarefa 76 (sessao P4: estrategia B medida no despawn) - ULTIMA ETAPA CONCLUIDA:**
> - Puppet PC00N vivo com aquisicao comprovada (baseline `1/1/0` -> `2/2/1`, `+1/+1/+1`, handles L1 `2442270368`/L2 `1103` preservados; guardas `permitido: true`).
> - Com B instalado e icache do JIT limpa, o despawn NATURAL mediu **`2/2/1 -> 1/1/0`** (o Player manteve L1/L2; L3 liberado) - comportamento previsto do modo 0.
> - A transicao de area paralisa o nucleo do emulador tambem SEM puppet e SEM B (controle limpo retomou apos ~57 s) - nao atribuivel ao patch B.
> - Metade da RECONSTRUCAO (`1/1/0 -> 2/2/1`) e "sem crescimento" NAO medidas; `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Tentativa de repeticao encerrada por instabilidade do Dolphin (hang no SO).
> - Correcao: `instalar_despawn_modo0.py` agora le o baseline aninhado do `--snapshot` (`carregar_baseline` + teste). Nova ferramenta `instalar_spawn_call_4c.py` (cave ancorada em vtable+0x4C). Suite **850 passed**.
> - Detalhe: `investigacao/TAREFA_76_SESSAO_P4_DESPAWN_MODO0.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 93 (integracao rede + cave) - ULTIMA ETAPA CONCLUIDA:**
> - Cave v2 com **modo delta**: consome vetor+validade+sequencia da mailbox (`AUX+0x100/+0x110/+0x114`); endpoint `--conducao` deriva delta do RFCP, alimenta a mailbox, desliga a mailbox2 absoluta e zera a validade no timeout. Avatar repassa a flag.
> - Ao vivo (D, uma instancia): driver simulando o endpoint moveu o puppet (`z 323->368.5`) e ele **parou** no timeout; identidade intacta. Dois Dolphins ponta-a-ponta = **P**.
> - Guardas do instalador completas (identidade total do puppet + integridade pos-escrita).
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite 1019 passed. Detalhe: `investigacao/TAREFA_93_INTEGRACAO_REDE_CAVE.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 92 (cave de conducao continua) - ULTIMA ETAPA CONCLUIDA:**
> - Cave em `FUN_800625B8` (gate pool[5]): calcula no auxiliar e grava o delta em `+0x90` antes do corpo original. Ao vivo (D): puppet andou continuamente (z 323->925), identidade intacta. Ja removida por rollback.
> - Bugs corrigidos no caminho: endereco do auxiliar (lis/addi com sinal), `mflr`/`mr` encodings, e o ajuste liquido de pilha `-0x60` ao voltar.
> - Pendente: vetor vindo da rede a cada frame. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
> **ATUALIZACAO (23/12/2026) - Tarefa 90 (delta para o integrador) - ULTIMA ETAPA CONCLUIDA:**
> - Flags `+0x9C` ao vivo: slot0 `0x88000000`, slots 5/7 `0xA8000000` — todos tomam o ramo `+0x90` do integrador (bit 22 zerado).
> - Entregar delta escrevendo `puppet+0x90` de fora (RSP ou stub PPC) NAO move o puppet (120 iteracoes, posicao cravada) — hipotese: o update do proprio puppet sobrescreve o delta antes do integrador consumir. Escrita RSP em MEM2 **persiste** (readback exato).
> - Proximo: injecao intercalada por watchpoint (substituir o valor na escrita do puppet) ou cave em jogo. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
> **ATUALIZACAO (23/12/2026) - Tarefa 89 (conducao continua em bancada) - ULTIMA ETAPA CONCLUIDA:**
> - Loop calc->setter em 120 iteracoes moveu o puppet (z 323->652 por segmento), identidade intacta (D). Mas o setter absoluto ignora colisao: o puppet saiu da casa (tela roxa).
> - Correcao de rota: entregar o **delta em `+0x90`** e deixar o integrador colidir/terrainar. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
> **ATUALIZACAO (23/12/2026) - Tarefa 88 (entrega ao puppet pelos setters) - ULTIMA ETAPA CONCLUIDA:**
> - Entrega demonstrada (D): candidata calculada no auxiliar aplicada ao puppet via `FUN_800661E8`/`FUN_8005D1BC`; puppet permaneceu em `(60,1,554.5)` apos 6 s rodando, identidade `(5,1,1)` intacta.
> - Pendente: conducao continua por rede (exige mecanismo em jogo) e equivalencia fina com o jogador local. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
> **ATUALIZACAO (23/12/2026) - Tarefa 87 (experimento do objeto auxiliar) - ULTIMA ETAPA CONCLUIDA:**
> - Executado (D): `FUN_80068044` chamado via GDB somente sobre o auxiliar em `0x8040D200` (vtable PC00N, pos/yaw copiados do puppet, scratch zerado). 60 frames simulados por vetor deslocaram `z 323 -> 847`; identidade do puppet **inalterada** `(5,1,1)` antes/depois.
> - Arquitetura C viavel (D). Entrega ao puppet pelos setters e equivalencia fina com o jogador local seguem **P**. Nada instalado no puppet.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite 1015 passed. Detalhe: `investigacao/TAREFA_87_EXPERIMENTO_OBJETO_AUXILIAR.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 86 (objeto auxiliar de movimento) - ULTIMA ETAPA CONCLUIDA:**
> - Mapa de campos (C): `FUN_80068044` le `+0x14` e o scratch `+0x25C..+0x264`; `FUN_80068AE0` so o scratch; ambas escrevem apenas o scratch e chamam `+0x28/+0x2C`.
> - Especificacao em `core/mover_aux.py` (+ testes): estrutura minima de 0x29C B com scratch/modo proprios e getters adaptados ao puppet; entrega pelos setters compartilhados. Nada alocado/executado no jogo (**P** dinamico).
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite 1015 passed. Detalhe: `investigacao/TAREFA_86_OBJETO_AUXILIAR_DE_MOVIMENTO_PARA_PC00N.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 85 (auditoria do pipeline de movimento) - ULTIMA ETAPA CONCLUIDA:**
> - Cadeia (C/D): `FUN_800C677C` (KPAD `DAT_805711CC+0x58/+0x5C`, deadzone 0,1) -> `FUN_800C68F0` -> `FUN_80068AE0`(modo 1)/`FUN_80068044`(outros) -> setter `+0x1C` (`0x800661F4`) -> `FUN_800C234C` (+`0x24`, `FUN_800C05D0`).
> - ABI (C): `FUN_80255A0C` so salva `r27-r31`; o "retorno undefined8" do Ghidra e artefato e `r3/r4` sao preservados.
> - PERIGO (C): as duas funcoes de calculo escrevem `obj+0x25C..+0x264` — no PC00N isso e **grupo/ID e flag de vida**. Chamada direta no puppet esta REFUTADA como segura.
> - Vtables: callbacks `+0x1C/+0x24/+0x28/+0x2C/+0x50` identicos entre slot 0 e PC00N; so `+0x54` difere.
> - Recomendacao: **arquitetura C** (objeto auxiliar de movimento com scratch proprio, getters adaptados do puppet e entrega pelos setters compartilhados). Nada implementado/instalado.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Detalhe: `investigacao/TAREFA_85_AUDITORIA_PIPELINE_MOVIMENTO_SLOT0.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 84 (entradas do grafo e equivalencia Mario/Shadow) - ULTIMA ETAPA CONCLUIDA:**
> - Selecao de motion mapeada (C): `vtable+0x54 FUN_8013DF88 -> FUN_800ED518/FUN_800ED39C -> FUN_800F33F8(def+0x0C, ator+0x138) -> FUN_80064C6C`; `FUN_80094864` grava o id em `DAT_8049B004[grupo*0x38+comp*4]` (global por grupo `ator+0x25C`).
> - Produtor do delta `+0x90` durante locomocao segue **P** - nao ha store isolado em `+0x50 FUN_80062998`/`FUN_80064C6C` e a cadeia `FUN_8007E314` usa voos `+0x140..+0x17C` que nao existem na vtable `0x80363E80`.
> - Recomendacao: seguir o modelo Shadow (alimentar o grafo do puppet PC00N com indice de motion/intencao/velocidade e acoes) em vez de duplicar o `Player Object` (singleton `DAT_80571140` nulo em gameplay); a copia de pose funciona (T58, D) mas nao e controle.
> - Proxima captura minima: watchpoint Z2 em `ator+0x90` descartando reset e colisao. Nenhuma escrita nesta tarefa.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Detalhe: `investigacao/TAREFA_84_ENTRADAS_DO_GRAFO_E_EQUIVALENCIA_COM_MARIO_SHADOW.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 83 (captura do produtor da locomocao) - ULTIMA ETAPA CONCLUIDA:**
> - Preflight inicial: nenhum Dolphin, stub desabilitado, sem listener. Numa continuacao (D) o stub foi habilitado por override, o core (que inicia parado) foi retomado via RSP, o jogo levou ~140 s ao gameplay e o Wii Remote interrompido foi reconectado pela UI.
> - Watchpoint Z2 (D): o corpo CONTROLADO e o **slot 0** (`0x929E48E0`, vtable `0x803500D0`) - sua posicao `+0x84` variou em 245 amostras enquanto slots 5/7 ficaram cravados. Em repouso no slot 7, 400 hits so de reset. **Em movimento real no slot 0: 745 hits = 743 reset (`0x800628B8`) + 2 colisao (`0x800640E8`, r31=slot0)**; delta sempre `(0,0,0)`. Conclusao (D): a locomocao normal NAO escreve `+0x90`.
> - Produtor encontrado (D): Z2 em `slot0+0x84` durante caminhada = 997 hits: 535 integrador (`0x80062890`) + **462 no setter `0x800661F4`** (`stfs f2,0x84(r3)`, LR `0x800C27E0` em `FUN_800C234C`, apos `FUN_800C68F0`). Origem interna dos valores em `FUN_800C68F0` segue **P**.
> - Documento historico `RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md` corrigido com nota: a chamada `FUN_800F2C58 <- FUN_80067984` e C; a semantica do integrador e C; a identidade do objeto e o corpo controlado pelo jogador sao **P**.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite atual: 1010 passed. Detalhe: `investigacao/TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 82 (escritor real do deslocamento) - ULTIMA ETAPA CONCLUIDA:**
> - Campo do deslocamento CONFIRMADO (C): `ator+0x90..0x98` e um delta por frame somado a `+0x84..0x8C` e propagado a `+0x04..0x0C` por `FUN_800625B8` (`0x80062870-0x800628E0`), que depois zera o delta para `DAT_804890C8` (`0x800628B8/C0/C8`).
> - Contribuinte provado (C): `FUN_80063EF8` = resolucao de colisao entre atores, escreve o empurrao em `+0x90..0x98` (`0x800640E8`, `0x80064148`, `0x80064414`, `0x80064468`, `0x800644F4`).
> - REFUTADO (R): `FUN_800F6F6C`/`FUN_800F7018` escrevem numa TRILHA de pontos (16 x 0xC, indice `+0x154`), nao no ator; `FUN_800F31D8` escreve no COMPONENTE de animacao; `FUN_800D7D2C/8144` sao emissores NW4R.
> - Vtable `0x80363E80` despejada do DOL: `+0x0C=0x8013DD20`, `+0x10=0x800938DC`, `+0x28=0x800555B4`, `+0x2C=0x80062990`, `+0x4C=0x80064B54`, `+0x54=0x8013DF88`, `+0xB0=0x80065140`.
> - Produtor da LOCOMOCAO (input/IA/fisica/script/root motion) segue **P**: exige watchpoint Z2 em `ator+0x90` com GDB stub, descartando reset e colisao. Nenhum Dolphin/GDB nesta sessao.
> - Pendencia separada (T81) registrada: `coletar_origem_v2()` sem validacao semantica completa da origem.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite atual: 1010 passed. Detalhe: `investigacao/TAREFA_82_ESCRITOR_REAL_DO_MOVIMENTO.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 80 (auditoria final dos endpoints V2) - ULTIMA ETAPA CONCLUIDA:**
> - Dupla validacao do epoch removida: `drenar_datagramas` nao revalida; o `Receptor` e o unico responsavel (teste integrado do caminho de producao).
> - `Receptor(modo="v2")` EXIGE epoch; V1 continua o padrao e nao aceita epoch. Reinicio de processo exige sessao nova (mesma sessao + seq reiniciada = `ordem`).
> - Retificação T81: T80 afirmou incorretamente que a geração RFCP já usava o slot local; o código ainda passava o ponteiro do puppet slot 5. T81 corrige para o ator local serializado, mas sem evidência de lifecycle a continuidade permanece presumida e a proteção contra reuso silencioso não é completa.
> - RFP2: `--v2` exige `--sessao-id`; sessao esperada comparada por fragmento; teste UDP valida a origem real (IP/porta).
> - Pose: origem/destino revalidados por ciclo; mudanca de destino desativa a mailbox, interrompe e restaura o backup.
> - Monitor: JSON bruto da UIA preservado; `EM_ANDAMENTO` exige CPU medida ativa, senao `INDETERMINADO`.
> - **V2 não validada no Dolphin**; V1 de produção sem geração. `REUTILIZACAO_SLOT5_COMPROVADA` = **False**. `988 passed` é referência histórica da T80, não validação da T81. Detalhes: relatórios T80/T81.
> **ATUALIZACAO (23/12/2026) - Tarefa 79 (correcao da integracao V2) - ULTIMA ETAPA CONCLUIDA:**
> - RFP2: validacao de epoch por **POSE COMPLETA** (`ReceptorPoseV2`); os dois fragmentos compartilham a sequencia; repetido/cruzado recusado; a marca d'agua so avanca apos a pose validada (antes o fragmento 1 era recusado como duplicado).
> - RFCP: modos explicitos **V1 (padrao)** e **V2 (`--epoch-v2`)**; V1 nao aceita V2 sem validacao e V2 nao faz downgrade para V1. O envio V2 usa `empacotar_v2` + `RastreadorGeracoes` (cena/ator); leitura falha NAO envia zeros.
> - Epoch antes da sequencia: pacote recusado por geracao nao consome `ultimo_seq`.
> - Ciclo de vida: `aceita` exige as DUAS geracoes; `erro()` invalida a geracao em `ALIVE`, `SPAWN_PENDING` e `DESPAWN_PENDING`.
> - Monitor: UIA desatualizada -> pausa desconhecida (bruto preservado); CPU desconhecida -> `INDETERMINADO` (nao `NUCLEO_BLOQUEADO`).
> - **V2 nao validada no Dolphin**; a bridge de producao em V1 continua sem geracoes. `REUTILIZACAO_SLOT5_COMPROVADA` = **False**. Suite **972 passed**. Detalhe: `investigacao/TAREFA_79_CORRECAO_INTEGRACAO_V2.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 78 (auditoria corretiva da T77) - ULTIMA ETAPA CONCLUIDA:**
> - Monitor: pausa UIA por amostra (sem ficar presa), JSON estruturado do PowerShell (`ToggleState On/Off/None`), menu recolhido em `finally` sem `Toggle()`, UIA em thread com frequencia propria e idade, deltas de CPU por thread (novas/encerradas/5 mais ativas), logs incrementais (truncamento/rotacao), prioridade de `PROCESSO_ENCERRADO` e separacao `DME_PERDIDO`/`SEM_CONEXAO`/`SEM_DME`.
> - Ciclo de vida FAIL-CLOSED: `ALIVE` exige validador obrigatorio + identidade completa (slot, ponteiro, vtable, classe, raiz, `+0x260=1`, `estado_bloco=2`, ids e recursos); despawn exige evidencia observada + contadores `2/2/1 -> 1/1/0`; transicao concorrente invalida identidade; geracoes de ator e cena separadas; `pode_spawn` exige evidencia positiva de slot livre.
> - Epoch: RFCP V1 inalterado; V2 opt-in com geracao de cena/ator (`protocolo_coop`), RFP2 com sessao/geracoes/amostra nos dois fragmentos (`endpoint_pose --v2`), `MarcaEpoch` no receptor; `endpoint_coop --epoch-v2` e `estado_ator=2` na identidade, e mailbox nao reativa apos reconstrucao.
> - **A bridge de producao em V1 continua SEM protecao por geracao**; V2 e experimental. Nada validado com Dolphin nesta tarefa.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite **941 passed**. Detalhe: `investigacao/TAREFA_78_AUDITORIA_CORRETIVA_T77.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 77 (monitor de transicao e ciclo de vida do puppet) - ULTIMA ETAPA CONCLUIDA:**
> - T76 deixou: despawn modo 0 medido `2/2/1 -> 1/1/0` (D); reconstrucao `1/1/0 -> 2/2/1` e repeticao = P; parada da transicao ocorre tambem SEM puppet/patch (controle retomou em ~57 s) -> nao atribuivel a B. Cave `+0x4C` funcionou; `+0x0C` refutada naquela cena.
> - `debugger_dolphin/monitorar_transicao.py` (somente leitura): classifica `CARREGANDO/PAUSADO/ATIVO_SEM_FRAME/NUCLEO_BLOQUEADO/TRAVADO_SO/DME_PERDIDO/PROCESSO_ENCERRADO` com frame, CPU do processo/threads, janelas/modais, logs e estado de pausa; nao interrompe a captura.
> - Reanalise dos JSONL da T76 (D): controle limpo retomou apos **57,31 s**; com puppet as capturas foram truncadas (104 s e 218 s) - sem prova de travamento permanente. Causa da pausa = **P** (faltam CPU/janela/modal/logs).
> - `core/ciclo_vida_puppet.py`: `ABSENT -> WAITING_SCENE -> SPAWN_PENDING -> ALIVE -> DESPAWN_PENDING -> ABSENT` (+ `SCENE_TRANSITION`/`ERROR_RECOVERY`) com geracao; sem duplicata; falha de leitura nao e slot livre; modo 0 so no slot 5.
> - `core/epoch_bridge.py`: envelope (sessao, jogador, geracao de cena, geracao de ator, sequencia) - filtro **isolado/experimental**; V1 de producao NAO aplica geracoes.
> - Hook de lifecycle: `+0x4C` provado so na cena de origem; destino = **P**. Dispatcher `FUN_80074EB8` chama `+0x54/+0x0C/+0x10` por frame (C) e e o fallback. Nada instalado.
> - Frente 3 (puppet visual x segundo jogador real) apenas delimitada: sem autonomia de animacao/movimento; Player Object segue congelado.
> - Nenhum Dolphin aberto; sem captura dinamica nova. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite **893 passed**. Detalhe: `investigacao/TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 75 (confiabilidade do preflight de ownership) - ULTIMA ETAPA CONCLUIDA:**
> - IDs do ator em `+0xA4/+0xA8/+0xFC` sao PALAVRAS u32 (`piVar5[0x29]/[0x2A]/[0x3F]`); os instaladores liam 1 byte e um id 2 virava 0. Corrigido + fixtures (P1).
> - Identidade do ator (P2): slot + ponteiro + classe + vtable + raiz + `+0x260` + ids, validada e comparada entre leituras.
> - Estabilidade (P3): 3 leituras reais (`capturar_leituras`), frame avancando e nenhum campo/contador/handle mudando; mudanca = evento concorrente.
> - Aquisicao (P4): baseline ANTERIOR obrigatorio (`--snapshot` / `--baseline`), delta exato +1 por recurso, mesma identidade de recursos/Player, handle preservado ou sentinela->valido. Declarar `+0x260 == 1` NAO basta.
> - Guardas estritas (`exigir_guardas_estrito`) abortam; `--apply` exige `--baseline` e savestate. Nao instalar B sem isso.
> - Ao vivo (somente leitura, PID 22812): 3 leituras, frame avancando, sem puppet vivo -> `permitido: false` (recusa correta). `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite **849 passed**. Detalhe: `investigacao/TAREFA_75_CONFIABILIDADE_PREFLIGHT_OWNERSHIP.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 74 (pendencias da T73: ownership, guardas e L2) - ULTIMA ETAPA CONCLUIDA:**
> - Layout canonico (C): L1 = lista ligada em `0x80469958` (no `+0`->`+8` objeto; `+0` handle, `+0x10` id, `+0x18` contador); L2 = `0x80469958+id*0xC` (`+0x1C` handle, `+0x20` contador, `+0x24` flag; id 0 -> `0x80469978`); L3 = `0x8046A200+id*0x14` (`+0xC` contador).
> - Discrepancia L2 1007 x sentinela RESOLVIDA (C+D): o observador lia `0x80469994/0x80469998` (somava `0x20` duas vezes). Ao vivo (somente leitura, PID 22812): L2 id 0 = handle 1103, contador 1 em `0x80469974/78`; `0x80469998` = `0xFFFFFFFF`. O fato 1007/1->2 da T59/T73 fica R; L2 = P ate nova medicao.
> - `core/ownership_slot5.py` reescrito: L1 pela lista, L2/L3 canonicos, `preflight` e `exigir_guardas` (ABORTA). Novo `caves_hooks/instalar_despawn_modo0.py` (estrategia B) com guardas que abortam, backup/rollback. Diagnostos com `0x80846958/0x8084A200` corrigidos para `0x804...`.
> - Sessao dedicada (P4) NAO executada: exige puppet vivo, savestate, despawn natural e limpeza de icache (escrita). Na instancia atual nao ha puppet (def `0x1B` -> ids `25/25/12`, L1 25 ausente) e as guardas abortam corretamente.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**. Suite **826 passed**. Detalhe: `investigacao/TAREFA_74_RESOLUCAO_PENDENCIAS_T73.md`.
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


> **ATUALIZACAO (22/12/2026) - Tarefa 64 (REORIENTACAO: avatar real do 2o jogador):**
> - Rota ESCOLHIDA: **A** - ator derivado do protagonista (PC00N) dirigido pelas ENTRADAS do grafo de animacao, IA/input locais desligados. B (Player Object) CONGELADA; C (recomp) NAO AGORA (RFFRecomp so chega ao titulo); D (NPC atual) = ferramenta temporaria.
> - Regra de animacao: pose copiada NAO prova animacao; o pipeline dos atores humanoides e `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F2E7C`/`FUN_800F3044` (NAO o do Player Object).
> - CONTRADICAO aberta (P): `ator+0x25C` leu `0x21` no NPC natural do slot 5 neste boot, contra `def[0x1B]+4 = 5` da T62 -> o campo NAO pode ser base de arquitetura sem nova prova.
> - Proximo marco: avatar reproduzir idle/andar/correr/direcao por entradas do grafo, sem IA, sem input local, Player intacto. Detalhe: `investigacao/TAREFA_64_REORIENTACAO_AVATAR_JOGAVEL.md`.
>
> **ATUALIZACAO (22/12/2026) - Tarefa 62 (validacao do caminho Y e da identidade; somente leitura):**
> - **`ator+0x25C` RESOLVIDO (C+D):** e o **ID de personagem/NPC** = campo `+4` da entrada de def da CLASSE do slot (`FUN_8007DAD4(n)=0x803369D8+n*0x18`; escrita em `FUN_80093AD4`, `decomp_003.c:9333`). Nao e o numero do slot (R).
> - Lido em RAM: puppet (classe 0x1B) -> `def[0x1B]+4 = 5` = `+0x25C = 5`; jogador (classe 0x26) -> `def[0x26]+4 = 7` = `+0x25C = 7`. A entrada por SLOT tem `+4 = 30` (nao bate).
> - **Por que o puppet e Bianca:** classe do slot 5 = 0x1B -> personagem 5 -> `FUN_8013E2B4(5)` -> script `0x1198` -> dialogo/retrato da Bianca. O modelo visual (PC00N) nao participa.
> - Caminho Y -> 0x36: `FUN_8013DD20` le `FUN_8014D9A4(0x36)` -> bitmap global `0x8049287E` -> `FUN_8013E2B4(+0x25C)` -> `FUN_8010A6F4(script)` (C). A ligacao fisica Y -> bit 0x36 continua **P** (watchpoint).
> - **Correcao de endereco (T61 errada):** componente 10 = `+0x26C + 10*0xAC + 0x98` = **`+0x9BC`** (nao `+0x5B8`); pipeline do ator = `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F2E7C`/`FUN_800F3044` (NAO o do Player Object).
> - Stub GDB: conexao unica consumida; `connect` recusado (WinError 10061). Watchpoint exige reinicio do Dolphin com `GDBPort=2159` (operador).
> - Detalhe: `investigacao/TAREFA_62_VALIDACAO_CAMINHO_Y_IDENTIDADE.md`. Suite 770 passed.
>
> **ATUALIZACAO (22/12/2026) - Tarefa 61 (encerrar beco da T60 + mapear avatar remoto):**
> - Premissas da T60 REFUTADAS: botão A abre diálogo (R); heurística do dispatcher pausa (R); nova cópia de "Bianca" ao abrir diálogo (R).
> - FATOS (C/D): botão de interação = Y (perfil dolphin2 = tecla S via GCPadNew.ini); dispatcher NÃO pausa no diálogo; 170 ocorrências de "Bianca" ocioso / 0 novas; identidade = slot da cena via `ator+0x25C` → `FUN_8013E2B4`; `FUN_8013DD20` → `FUN_8014D9A4` → `FUN_8010A6F4`; nenhum ponteiro de nome nos atores/entrada de cena; watchpoint Z3 no componente de animação é o próximo passo decisivo.
> - Ferramentas T60 classificadas: `localizar_buffer_nome_talk.py` obsoleta; `diff_estruturas_talk.py`/`capturar_texto_ui.py` úteis; `capturar_escritor_talk.py` incompleta (sequência errada); `rsp_daemon.py` travado por stub ocupado.
> - Caminho de interação mapeado: Y (S) → `FUN_8013DD20` → `FUN_8014D9A4(0x36)` bitmap global → `FUN_8013E2B4(ator+0x25C=slot)` → `FUN_8010A6F4(script_id)` → diálogo lê tabela `0x80D02020`.
> - Rota A (ator de cutscene baseado no protagonista) RECOMENDADA como próximo avatar: spawn nativo `FUN_800A4340` já D, pose D, posição/yaw D; falta animação nativa + congelar IA + item.
> - Rota B (Player Object) CONGELADA: singleton global `DAT_80571140`, 42 leitores não parametrizados, teardown modo 1 incondicional.
> - Suite 770 passed. Detalhe: `investigacao/TAREFA_61_ENCERRAR_BECO_T60_MAPEAR_AVATAR.md`.
>
> **CORRECAO (22/12/2026, pos-T61) - TRES PONTOS CRITICOS DA T61:**
> 1. **Y -> FUN_8013DD20 NAO PROVADO**: o chamador documentado de `FUN_8013DD20` e `FUN_80074EB8` via vtable+0x0C, nao `FUN_80116698`. O ID 0x36 e condicao de efeito/interacao, nao binding de movimento. A ligacao fisica Y -> bit 0x36 precisa prova dinamica (watchpoint no bitmap `0x8049287E` ou rastreamento do dispatcher).
> 2. **ator+0x25C NAO E SLOT**: o campo aparece em `DAT_8049B004` (sistema de animacao). Coincide com slots 5 e 7 na amostra, mas isso nao prova semantica de slot. Precisa descobrir quem escreve esse campo (construtor? carregamento de cena?).
> 3. **PIPELINE DE ANIMACAO ERRADO**: o watchpoint proposto em `puppet+0x26C+0x98` visava `FUN_800AE9B4/FUN_80040728/FUN_8004049C` (Player Object). Atores humanoides usam `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F2E7C/FUN_800F3044`. O componente 10 do ator em `+0x26C+10*0xAC+0x98` e marcador de sucesso (1/0), nao quadro. Tarefa 62 deve mirar o pipeline correto.

> **ATUALIZACAO (22/12/2026) - Tarefa 59 (ciclo de vida seguro do slot 5; sem executar despawn):**
> - `FUN_800A41B4` NAO libera recursos (e som/evento); a liberacao esta em
>   `FUN_80073390` (modo 1) e no ramo de substituicao de `FUN_80072AC4` (modo 0).
> - Estrategias: A (restaurar def) vaza PC00N e pode corromper outro ator 0x1B;
>   B (modo 0 guardado no slot 5) e a semanticamente correta; C (nunca destruir)
>   exige impedir o despawn nativo; **D (pular a liberacao no slot 5)** garante
>   zero risco ao Player ao preco de vazamento; E (recursos privados) nao mapeada.
> - Guardas offline: `core/seguranca_slot5.py` + 13 testes bloqueiam despawn
>   modo 1 com recursos do Player, def divergente, contador zerado e restauracao
>   de def com ator vivo.
> - Executado (D): aquisicao medida (`+1/+1/+1`), despawn NATURAL com o patch D
>   ativo (liberacoes puladas, recursos do Player preservados) e RECARGA do slot
>   5 no mesmo ciclo. Custo: `+1` vazado por recurso por ciclo. A estrategia D
>   fornece o procedimento justificado; `REUTILIZACAO_SLOT5_COMPROVADA` segue
>   False no codigo de producao (que nao instala o D).
> - Detalhe: `investigacao/TAREFA_59_CICLO_VIDA_SEGURO_PUPPET.md`; suite
>   **718 passed**.

> **ATUALIZACAO (22/12/2026) - Tarefa 58 (continuacao): puppet PC00N construido pela rota nativa + sincronizacao pos/yaw provada:**
> - Cave de chamada nativa `FUN_800A4340(5,&pos)` por hook de DADOS na vtable
>   `0x80363E80+0x0C` (patch de texto no retorno do trampolim ficou INERTE: o
>   JIT64 nao invalida bloco por escrita externa; o Gecko reaplica
>   `0x800F35E8` e a cave `0x80408000` a cada frame).
> - Execucao autorizada no PID 1456 (savestate `RUFEMV.s01`): slot 5 de livre
>   para estado 2, `+0x260=1`, raiz `0x92A07FC0`, na lista; modelo `PC00_B` /
>   HXHB 59 ossos = **PC00N CONFIRMADO** (visivel na tela, confirmado pelo
>   usuario; `hits` do dispatcher avancando).
> - Def da classe `0x1B` segue em PC00N (idx 0/L3 2): restaurar com ator vivo
>   NAO e inerte (T41). `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**
>   (primeira carga, nao reuso).
> - Posicao: mailbox2 -> `+0x04/+0x84` CONFIRMADO (D). Yaw: `+0x14`
>   CONFIRMADO (D; `FUN_8006454C` normaliza em `[0,2*pi)`), persiste e nao
>   exige cave para sincronizar.
> - Identidade: ao conversar com o puppet o jogo mostra **Bianca** (NPC do
>   slot 5 da cena). `+0xA4/+0xA8/+0xAC` iguais a zero no puppet e no jogador;
>   nao ha campo no ator para sobrescrever - a solucao real e a frente de
>   Player Object ("segundo Raguna").
> - Relogio HXAB **avanca em gameplay (D)**; leituras "congeladas" anteriores
>   eram aliasing (periodo ~1 s).
> - **Replicacao de POSE CONFIRMADA (D)**: cave com hook na vtable `+0x4C`
>   copia o TRS dos 59 ossos do jogador para o puppet; diferenca maxima
>   **0,0000** com as duas animacoes rodando (contadores 482/241 em 8 s).
>   Licao: cave deve usar ENDERECO NOVO por versao (JIT64 cacheia por
>   endereco; escrita externa nao invalida) e contadores FORA do codigo.
> - Ferramentas: `caves_hooks/gerar_spawn_call_v8.py` e
>   `instalar_spawn_call_v8.py` (backup/rollback, `--confirm`, `--savestate`),
>   `debugger_dolphin/inspecionar_pre_condicoes_t58.py`,
>   `experimentos/sondar_yaw_ator.py`, `experimentos/espelhar_puppet.py`;
>   suite **705 passed**. Detalhe:
>   `investigacao/TAREFA_58_FECHAMENTO_DESPACHO_ANIMACAO_HXAB.md` §12.

> **ATUALIZACAO (22/12/2026) - Tarefa 57 (auditoria estrategica; sem alterar o jogo):**
> - Veredito: caminho **parcialmente correto**. Frente principal **A** (dois Dolphins +
>   puppet) mantida; **B** (dois Player Objects) CONGELADA; **C** (RFFRecomp/ModernGekko)
>   monitorada; **D** (autoridade unica) e destino de longo prazo.
> - **Gargalo real = puppet reproduzivel** (construcao, ciclo de vida, animacao,
>   orientacao, IA do NPC), NAO rede/transporte.
> - Debug dinamico disponivel hoje = **MCP GDB** `rfcoop-dolphin` (read-only, ja no
>   OpenCode); `Z0` altera instrucao em RAM -> preferir watchpoints Z2/Z3/Z4; 1 conexao
>   por boot do stub. DAP segue SEM build (MSVC/Qt ausentes).
> - Proximo experimento: rastreio estatico do pipeline de animacao/direcao do ator
>   `0x80363E80`. Relatorio:
>   `00-comum/docs/investigacao/TAREFA_57_AUDITORIA_ESTRATEGICA_CONVERGENCIA_RF_COOP.md`.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua False; nenhuma escrita no jogo.

> **ATUALIZACAO (21/12/2026) - Tarefa 54 (referencias externas, ferramentas de RE
> e debugger DAP; sem execucao no jogo):**
> - DOL conferido: sha256 `6257218c...cae11` e sha1 `a6b300b1...435b`.
> - Ferramentas novas em `00-comum/ferramentas/analise_externa/`:
>   `comparar_mapa_recomp.py`, `validar_nlcm.py`, `verificar_referencias.py`,
>   `preparar_referencias.ps1`.
> - Cache externo (fora do Git): `%LOCALAPPDATA%\rf-coop-cache` com os clones
>   fixados (RFFRecomp, Wii-Kaitai, miorom, dolphin-dap, dolphin-dap-mcp).
>   NUNCA versionar esses clones.
> - Mapa externo: 15.727 funcoes; 15.385 casam por endereco com o projeto.
>   Endereco igual NAO confirma semantica - nao importar simbolos automaticamente.
> - NLCM e o INDICE de arquivos (header 0x38), NAO o bytecode dos scripts.
> - miorom: MANTER COMO REFERENCIA EXPERIMENTAL (sem XREF PPC real); nao adicionar
>   dependencia.
> - Dolphin DAP: fork fixado, mas **build NAO executado** (faltam MSVC e Qt).
>   MCP construido/testado (5/5) e registrado no OpenCode local. Nao substituir o
>   Dolphin 2609b nem tocar em `dolphin1`/`dolphin2`.
> - Guias: `00-comum/docs/referencias/REFERENCIAS_EXTERNAS_RF_COOP.md`,
>   `GUIA_ANALISE_MAPA_RECOMP.md`, `GUIA_DEBUGGER_DOLPHIN_DAP.md`,
>   `METODOLOGIA_RASTREAMENTO_VM.md`; detalhe em
>   `investigacao/TAREFA_54_REFERENCIAS_EXTERNAS_DAP.md`.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua False; nenhuma escrita no jogo.

> **ATUALIZACAO (21/12/2026) - Tarefa 31 (endurecimento do puppet PC00N; sem
> execucao real):** auditoria e correcao de `puppet_modelo_pc00n.py` APENAS
> offline. Corrigido: conexao por PID exato (`core/conexao_segura.py`;
> `--apply` EXIGE `--pid` e `conectar_com_verificacao` aborta se o PID
> conectado divergir); preflight completo antes da 1a escrita (frame, hook,
> defs 0x1B/0x04, tabela L1/L2 do idx 0, conflito de classe 0x1B em outros
> atores, estado/identidade do slot 5, mailbox zerada, limite de atores,
> posicao do jogador validada SEM supor pool[0]/pool[7] e SEM fallback fixo);
> identificacao do jogador por word de estado + vtable 0x80363E80, com
> aborto em ambiguidade; rollback compensatorio de TODAS as regioes com
> verificacao individual, deteccao de conflito e arquivo de recuperacao;
> timeout de spawn SEM sucesso => rollback obrigatorio (nunca aviso
> silencioso); confirmacao em niveis separados (mailbox consumida / novo
> ator / raiz valida / RECURSO PC00N via nome do mesh no no visual, classe
> continua 0x1B) + confirmacao visual humana (nunca automatica).
> **BLOQUEIO DE CICLO DE VIDA (CORRIGIDO nas Tarefas 32/33):** teardown e
> reutilizacao segura do slot 5 NAO comprovados (MAPA_CICLO_VIDA:
> DESCONHECIDO). **Estado 2 = DESTRUICAO nativa (FUN_800A4500), NAO respawn.**
> A ferramenta NAO zera o estado do slot 5 e NAO faz destruicao + recarga;
> --apply exige estado 0 e ABORTA em 1/2, permanecendo BLOQUEADO enquanto a
> carga/reutilizacao do slot 5 nao for comprovada.
> **Estado: T30 = caminho estatico identificado; T31 = endurecimento offline
> concluido (suite 499 passed, 16,09 s, local); teardown seguro do slot 5 =
> PENDENTE; primeira execucao real de --apply = NAO REALIZADA; modelo
> PC00N visivel no puppet = NAO CONFIRMADO; pose/animacao replicadas = NAO
> IMPLEMENTADAS.** Testes offline NAO comprovam funcionamento visual nem
> execucao real no Dolphin. Detalhe: `investigacao/TAREFA_30_PUPPET_PC00N.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 26 (HXTB decodificado parcialmente):**
> Diretorio HXTB0001 confirmado (stride 0x20; fim dos blocos implicito nas
> Chara: beg[i+1], ultimo ate 0x20+regiao; campos +0x18/+0x1C sempre 0).
> **Hash de nome decifrado: h = h*137 + byte (mod 2^32)** — 121/121 entradas.
> Blocos internos: 16 B = parametros de goods (nao matrizes); blocos grandes
> com entropia ~7 (comprimidos/cifrados) — SEM matriz de repouso. Conclusao
> do criterio: **C**. Semantica de HXHB +0x70 continua **P** (revisao com 8
> combinacoes quaternion/produto por osso, det bruto e permutacoes de escala:
> nenhuma explica; mediana 166-180 graus). Carregador HXTB nao localizado no
> DOL (literal "HXTB0001" em 0x8034c420 sem referencia estatica). Detalhe:
> `investigacao/TAREFA_26_HXTB_REPURSO_RETOULO.md`.
>
> **ATUALIZACAO (21/12/2026) - Tarefa 27 (analise de +0x70; semantica NAO esclarecida):**
> `analisar_referencia_hxhb` refeito com 16 combinacoes independentes
> (bind/invbind x 2 ordens de produto x wxyz/xyzw x conj): a ordem
> **q=xyzw** (x,y,z,w) explica o campo com angulo mediano 0.000 graus
> (PC00 56/56; PC07 65/71 < 5 graus), det bruto sem reflexao, erro de
> escala 0. O registro +0x3C..+0x48 e um quaterniao unitario (x,y,z,w),
> NAO (w,x,y,z) - na epoca apenas **evidencia geometrica**; a Tarefa 29
> confirmou a ordem no consumidor `FUN_80233D84`. Paridade bind/invbind
> (0.000 em bind=Hc_x_invHp e invbind=Hp_x_invHc) reflete a relacao
> **`inverse(Hc x inverse(Hp)) = Hp x inverse(Hc)`** - as duas matrizes sao
> **inversas uma da outra, NAO iguais**. `+0x70` como bind x inverse bind x
> correcao permanece **P** (FUN_80031620 nao distingue as hipoteses).
> Ver `investigacao/TAREFA_27_REVISAO_SEMANTICA_0x70.md`.

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

> **ATUALIZACAO (20/12/2026) - Tarefa 23 (pose esqueletica replicada):**
> O caminho da pose esta FECHADO de ponta a ponta: `+0x98..+0xBC` e TRS (3/4/3 floats);
> `FUN_80041FC4(entrada+0x68, entrada+0x98)` converte para a matriz local quando
> `entrada+0x34 & 0x400`, consumida por `FUN_8003149C` na travessia `FUN_800315C0`
> (modo `+0x32 == 2`); `FUN_80031520`/callback `+0x58` compoem a matriz acumulada.
> Esqueletos HXHB: PC00=59 ossos, PC07=73; 29 ossos homonimos, mas as matrizes de
> referencia diferem (retargeting necessario entre modelos diferentes).
> **Pose replicada AINDA NAO implementada**; correspondencia origem x puppet e
> supressao da avaliacao local continuam PENDENTES. A POC atual continua sendo
> sincronizacao XYZ. Estrategia B (pose replicada) e a candidata do primeiro
> prototipo. Detalhe: `investigacao/AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` §23.

> **ATUALIZACAO (20/12/2026) - Tarefa 24 (retarget PC00N -> PC07N_L):**
> - Vinculo runtime -> HXHB provado pela cadeia de pais: 73/73 (slot 7) e 59/59
>   (slot 0). O modelo em `no+0x4C` e HXHB (contagem/base/passo/ hash).
> - Comparador de transformacoes refeito (12 valores + decomposicao polar):
>   PC00 x PC07 = 1/29 compativel; controle PC00 x PC00 = 59/59.
> - Retarget: `Delta = inv(R_ref_origem) x L_anim_origem`;
>   `L_alvo = R_ref_destino x Delta` (quaternioes na mesma ordem, validados
>   offline). Semantica da matriz HXHB `+0x70`: **P** (bind x inverse bind nao
>   provado) - calculos dependentes suspensos.
> - 44 ossos exclusivos do PC07 classificados; se so os 29 comuns forem
>   replicados, os 44 mantêm animacao local => implementacao pratica e **C**.
> - Origem dinamica (Raguna PC00 ativo?) e recurso real do puppet: **P**
>   (Dolphins fechados durante a tarefa). Pose replicada continua NAO implementada.
>   Detalhe: §24 do mesmo documento.

> **ATUALIZACAO (20/12/2026) - Tarefa 25 (prova de vinculo e semantica de +0x70):**
> - Validador de pais NAO circular: ponteiro precisa estar dentro da tabela e
>   alinhado pelo stride ANTES de dividir; separa dentro_tabela/alinhado/indice/pai.
>   Slot 7: 71 ponteiros nao-raiz alinhados, 73/73 pais conferem, 8 nomes
>   coincidentes. Slot 0 (INATIVO): 56 alinhados, 59/59, 10 nomes.
> - `entrada+0x3C`: classificador implementado (`vinculado`, `indice_errado`,
>   `fora_da_tabela`, `desalinhado`, `nome/id divergente`, `leitura_incompleta`);
>   so `vinculado` conta. Execucao em ator vivo: **P** (Dolphins fechados).
> - **Identidade individual dos 73 ossos: P** (hierarquia consistente NAO prova
>   identidade).
> - HXHB `+0x70`: matriz afim 3x4 estatica por osso usada na cadeia GX; a inversao
>   e da matriz de NORMAIS. Bind x inverse bind x correcao: **P** (bloqueio
>   documentado em §25.3).
> - Comparador separa `equivalente` (12 elementos) de `decomposicao_trs_segura`:
>   PC00 x PC07 = 1/29 equivalente e 29/29 TRS-segura; controle 59/59.
> - `core/retarget_pose.py`: formula matricial completa testada (14 testes com
>   esperados independentes); NAO aplicada aos `+0x70` reais enquanto P.
> - Suite: **439 passed**. Detalhe: §25 do mesmo documento.

> **ATUALIZACAO (21/12/2026) - Tarefa 28 (HXHB -> runtime, +0x3C e +0x70):**
> - Parser HXTB: `politica_solicitada` x `politica_efetiva` + `motivo_rejeicao_politica`;
>   politica contraditoria rejeitada com campos efetivos nulos; stride invalido
>   rejeita a interpretacao; retorno tipado `ResultadoBlocos`.
> - `inverse(Hc x inv(Hp)) = Hp x inv(Hc)` (inversas, NAO iguais) - teste com
>   matrizes nao comutativas.
> - Quaterniao HXHB `+0x3C..+0x48` unitario; ordem `xyzw` = evidencia GEOMETRICA
>   (0 grau em 71/71 e 56/56 com conjugacao), **consumidor real NAO localizado (P)**.
>   O TRS de runtime NAO vem de HXHB `+0x3C` (vem da trilha HXAB em `+0xC0`) - C.
> - `+0x70`: matriz estatica por osso na cadeia GX; inversa = matriz de NORMAIS
>   (`FUN_802544A0` posicao / `FUN_802544F0` normais). Bind x inverse bind: **P**.
> - NPC_GOODS (6): `+0x4C` = 0 e `+0x70` = identidade (humanoides: escala 1 e
>   translacao acumulada) - semantica DIFERENTE (F); qual campo diverge: P.
> - Suite: **462 passed**. Detalhe: §26 do mesmo documento.

> **ATUALIZACAO (21/12/2026) - Tarefa 29 (endereçamento HXHB e consumidor do quaternião):**
> - CORRIGE o T28: o endereço de runtime da entrada é
>   `base_hxhb_runtime + base_rel (+0x0C) + índice*passo`; antes faltava `base_rel`.
>   `+0x70` continua `base_hxhb_runtime + ptr_rel` (relativo ao cabeçalho).
>   Conferência com a captura: PC07 `0x91934B20+0x48 = 0x91934B68` (base da
>   captura) e PC00 `0x919218C0+0x48 = 0x91921908` - ambas conferem.
> - CORRIGE o T28: o registro consumido por `FUN_800309E0` **É** uma entrada HXHB:
>   `FUN_80030F50` grava em `container+0x4C` o `param_2` do `FUN_80031268`
>   (`0x80030FF8`) e `FUN_80031268` lê a fonte em `*(+0x13)+0xC/+0x28*i`.
> - Cadeia fechada: HXHB `+0x2C/+0x3C/+0x4C` -> runtime TRS `+0x98/+0xA4/+0xB4`
>   (`FUN_80030B70`, `0x80030BA8..0x80030BF4`) -> `FUN_80041FC4` -> `+0x68`.
> - Ordem `xyzw` **confirmada pelo consumidor** `FUN_80233D84` (`param_2[0..3]` =
>   x,y,z,w), não apenas por geometria.
> - `+0x70`: bind x inverse bind x correção continua **P**.
> - Suite: ver §27 da auditoria.

> **ATUALIZACAO (21/12/2026) - Tarefa 32 (puppet PC00N: ciclo de vida, PID e rollback):**
> - Estado 2 do slot 5: **CORRIGIDO na Tarefa 34** - `FUN_800A4500` e um GETTER
>   (`return pool[slot]`); estado 2 retorna o ponteiro do ator, NAO o destroi
>   (a premissa anterior "estado 2 = DESTRUICAO" esta REFUTADA). A destruicao
>   real e o despawn `FUN_80073390`. `--apply` exige estado 0 e ABORTA em 1/2.
> - `--apply` BLOQUEADO enquanto a carga/reutilizacao do slot 5 nao for comprovada
>   (`REUTILIZACAO_SLOT5_COMPROVADA = False`).
> - `--apply`, `--rollback` e `--restaurar-def` exigem `--pid` (rejeicao ANTES da
>   conexao); backup v2 grava PID; PID divergente bloqueia a restauracao.
> - Rollback compara o valor ESPERADO da operacao: valor inesperado = conflito,
>   sem sobrescrita, com arquivo de recuperacao. Restaura 3 regioes de RAM; o
>   estado do ator fica NAO DETERMINADO.
> - 8 backups falsos (PID 111) removidos de `evidencias/puppet_pc00n/`; fixture
>   autouse isola EVID. Suite: **510 passed**. Primeira execucao real de
>   `--apply`: NAO REALIZADA; PC00N visivel: NAO CONFIRMADO; pose: NAO IMPLEMENTADA.

> **ATUALIZACAO (21/12/2026) - Tarefa 33 (reconciliacao documental e backup v2):**
> - Blocos antigos de AGENTS/ESTADO/INDICE que diziam "estado 2 -> respawn" ou
>   "aborta se != 0/2" foram CORRIGIDOS no lugar (marcados T32/T33).
> - `_validar_pid_backup`: `--permitir-pid-divergente` NAO dispensa mais a
>   identificacao do PID conectado (`pid=None` continua bloqueado).
> - `aplicar`/`restaurar`/`restaurar_def` recusam internamente conexao cujo
>   `get_pid()` difere do PID pedido (`_garantir_pid`).
> - Backup v2: esquema validado por conjunto exato de campos (o operador `<`
>   mascarava campo ausente quando havia `versao`) e `sha256` sobre JSON
>   canonico de TODOS os campos exceto o proprio hash.
> - Suite: **515 passed**. Sem operacao no Dolphin; `--apply` real continua NAO
>   REALIZADO e a reutilizacao do slot 5 continua DESCONHECIDA.

> **ATUALIZACAO (21/12/2026) - Tarefa 34 (ciclo de vida do slot secundario 5):**
> - **ABI corrigida:** `FUN_800A4500` e getter; estado 2 retorna o ator, nao destroi.
>   O despawn real e `FUN_80073390` (destrutor `+0x18`, L1/L3 modo 1, listas,
>   `FUN_80073544` -> estado 0).
> - **Carga/ativacao genericas por slot:** `FUN_80072D2C` usa `slot`; `FUN_800731EC`
>   itera os 33 slots (a afirmacao de slot 0 fixo no MAPA esta superada).
>   Casos especiais do slot 0 em `FUN_800A4340`/`FUN_800A4500` tem ramo generico.
> - **Conclusao: C - INCONCLUSIVO.** Falta: seguranca de refcount apos modo 1,
>   valor final de `+0x254` e observacao dinamica de um slot secundario liberado
>   e recarregado. `REUTILIZACAO_SLOT5_COMPROVADA` continua False.
> - Detalhe: `investigacao/TAREFA_34_CICLO_VIDA_SLOT5.md`.

> **ATUALIZACAO (21/12/2026) - Tarefa 35 (observacao dinamica do ciclo de vida):**
> - `debugger_dolphin/observar_ciclo_vida_slots.py`: somente leitura, conexao so
>   pelo `--pid` (`conexao_segura`), sem `hook()` automatico, sem GDB/breakpoints,
>   sem `write_*`, sem chamar funcoes do jogo; amostra os 33 slots (~20 Hz) em JSONL.
> - Contadores: L1 `0x80469958+id*0xC+0x20`; L3 `0x8046A200+id*0x14+0xC`;
>   L2 NAO_MAPEADO (lista ligada).
> - Captura dinamica **EXECUTADA** (PID 30704, 300 s, 4498 amostras, 14,99 Hz):
>   lista de atores VAZIA durante toda a captura (fora de gameplay), nenhuma
>   transicao de slot. Slot 5: **D - inconclusivo**.
>   `REUTILIZACAO_SLOT5_COMPROVADA` continua False.
> - 13 testes offline do observador + 6 do analisador; suite **534 passed**.

> **ATUALIZACAO (21/12/2026) - Tarefa 36 (analisador sequencial e IDs de recurso):**
> - Reutilizacao passa a exigir a ORDEM `despawn -> carga -> ativacao`
>   (`min(despawns, cargas)` foi refutado); conclusao A exige `reutilizacoes >= 1`.
> - Classe do slot derivada da logica real de `FUN_8007DAE8` (bytes `+5`/`+6`);
>   slot 0 sem estado de cena = `NAO_MAPEADO`.
> - IDs L1/L2/L3 e refcounts L1/L3 so com faixa validada; L2 `NAO_MAPEADO`.
> - `puppet_modelo_pc00n.py` NAO alterado; `REUTILIZACAO_SLOT5_COMPROVADA` False.
> - Suite: **544 passed**. Proxima captura deve comecar em gameplay.

> **ATUALIZACAO (21/12/2026) - captura em gameplay (PID 30704):**
> - Segunda captura (300 s, 14,99 Hz): **slot 9 reutilizado** (`0->2->0->2->0`,
>   mesmo objeto pre-alocado) => **mecanismo B**; slots 7/14/19 carregados e
>   despawnados; **slot 5 nunca saiu do estado 0** => **D - inconclusivo**.
> - Despawn observado (D): estado `2->0`, raiz `->0`, `+0x260 1->0`, remocao da
>   lista; `+0x254` e dinamico.
> - Criterio sequencial aceita `ativacao_direta` (`0->2`) apos despawn.
> - `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
> - Suite: **547 passed**.
>
> **Tarefa 30 (21/12/2026) - PUPPET PC00N preparado (sem executar):** a classe
> do slot 5 (`0x1B`) pega recursos PC05N via def `0x803369D8 + 0x1B*0x18`
> (idx=0x19, L3=0x0C); o jogador usa classe `0x04` (idx=0, L3=2 = PC00N).
> Ferramenta `debug/puppet_modelo_pc00n.py` reescreve idx->0 e L3->2, libera
> o slot 5 e redisperta o spawn (backup + rollback). AGUARDA execução com o
> usuário. Ver `investigacao/TAREFA_30_PUPPET_PC00N.md`. Suite **478 passed**.

> **FRENTE ATUAL: Memory-Sync Co-op — dois Dolphins independentes com puppet.**
> As frentes antigas (dois Player Objects numa instância; spawn PC07 com W2/W4)
> são HISTÓRICO e não devem ser retomadas como caminho principal.
> Fontes: `00-comum/docs/INDICE_CONTINUIDADE_IA.md` (bloco corrente no topo),
> `00-comum/docs/ESTADO_CONSOLIDADO.md` (bloco corrente no topo) e
> `00-comum/docs/investigacao/SESSAO_18_12_DOIS_DOLPHINS.md`.

## Regras gerais (valem para toda sessão)

1. Nunca inventar endereços, funções ou resultados. Distinguir fato, hipótese e teste pendente.
2. Antes de afirmar que algo funciona, apresentar evidência: leitura de RAM com
   controle positivo, diff de imagem A/B ou teste automatizado executado.
3. `00-comum/docs/ESTADO_CONSOLIDADO.md` prevalece sobre documentos antigos
   (em divergência, vale o bloco corrente do topo).
4. Não usar `0x8003CE20` como hook — é `blr`. Hook auditado é `0x800F35E8`.
5. `0x804B9F14` não é fonte autoritativa de posição (o jogo a reescreve).
6. Não tratar ponteiro não-nulo de slot como slot ocupado; usar o word de estado em
   `0x804866FC + slot*0x34`.
7. Não considerar `class_id = 0x23` como prova de Raguna renderizável.
8. Não misturar ModernGekko com códigos Gecko; são frentes diferentes.
9. Não escrever em ROM, save, memória do jogo ou cave sem backup, plano de reversão e
   **autorização explícita do usuário por operação** (escritas autorizadas até hoje:
   mailbox2 do puppet, tabela de classe do slot 5, hook de spawn; sempre com
   backup + rollback validado).
10. Não fazer commit/push sem relatório e autorização.
11. Materiais proprietários (`sys/`, `disc/`, `rom_extraida/`, `dat_extraido/`,
    `decomp_ruf/functions/`) permanecem locais e fora do Git.
12. Ao mover arquivos, atualizar imports, caminhos, documentação e testes antes de
    declarar organização concluída.
13. **Não criar arquivos de trabalho na raiz.** Scripts, logs, relatórios, backups e
    experimentos nascem diretamente no diretório definitivo
    (ver `00-comum/docs/organizacao/REGRAS_ORGANIZACAO_ARQUIVOS.md`).
14. Central de documentação única: `00-comum/docs/` (índice em `00-comum/docs/INDEX.md`).
    Não criar segunda pasta `docs/` na raiz.
15. Não abrir/fechar Dolphins automaticamente; cada Dolphin tem PID explícito e
    perfil próprio (`perfis/dolphin1`, `dolphin2`). **Exceção (22/12/2026): o
    usuário autorizou explicitamente o agente a reiniciar o Dolphin nesta sessão**
    (para liberar o stub GDB). A autorização vale por sessão e deve ser citada no
    registro da operação.
16. Não executar `sincronizar_puppet.py` / `endpoint_coop.py` sem autorização:
    escrevem na mailbox2 (única escrita em jogo fora do spawn).
17. Scripts de leitura usam `SessaoLeitura` (`00-comum/ferramentas/debug/`),
    aberto com QUERY_INFORMATION|VM_READ — sem VM_WRITE/VM_OPERATION.

Índice: `README.md`, `00-comum/docs/INDEX.md`, `00-comum/docs/ESTADO_CONSOLIDADO.md`,
`00-comum/docs/organizacao/REGRAS_ORGANIZACAO_ARQUIVOS.md`, `00-comum/REFERENCIAS.md`.

---

# ESTADO TÉCNICO CORRENTE (19/12/2026) — ARQUITETURA DE DOIS DOLPHINS

> **Tarefa 26 (21/12/2026):** HXTB decodificado parcialmente (ver topo do
> AGENTS.md); criterio C; hash h*137+c decifrado; blocos grandes opacos.

## A. Arquitetura vigente

- **Memory-Sync Co-op:** cada jogador roda seu Rune Factory em um Dolphin
  separado (perfis `02-implementacao/C-dolphin/perfis/dolphin1` e `dolphin2`,
  NAND/save/config próprios). Uma bridge externa troca estado por UDP.
- **Controles independentes:** cada instância responde apenas ao próprio input
  (medido em janelas exclusivas: A PASS, B PASS — 18/12 e 19/12).
- **Puppet:** ator criado no slot 5 (`pool[5]`) por hook de spawn (Gecko no boot,
  hook `0x800F35E8` → cave `0x80408000` → `FUN_800A4260`). vtable `0x80363E80`,
  raiz visual != 0, vivo (+0x260 = 1).
- **Puppet visível (D):** aparece de pé na cena ao lado do jogador, é
  interativo como NPC, e a posição é imposta pela mailbox2 (`0x80408240`).
- **Dispatcher v4 (D):** cave `0x80408140` chamada 1x/frame pelo hook;
  escreve SOMENTE `+0x04` e `+0x84` (posição mundo e espelho autoritativo).
  Contadores em `0x80408260` (hits/total/último r3) crescem; último r3 = pool[5].
- **Sincronização XYZ bidirecional (D):** dois endpoints `endpoint_coop.py`
  rodando 180 s por ponta: ~3470 pacotes aplicados por ponta, 0 rejeitados,
  erro mediano ~0, transientes de 1-2 frames (atraso de pipeline ~4-6 frames).
- **Não é multiplayer jogável ainda:** é POC de puppet por posição XYZ.

## B. Pendências da frente atual (em ordem)

1. **Animacao (quatro coisas distintas):**
   - HISTORICO/REFUTADO: a hipotese de que `+0x98` (e `+0x94`) do componente
     seria quadro/velocidade. `FUN_800F31D8` grava `+0x98` como marcador de
     sucesso (1/0); o endereco correto do componente 10 e `0x9BC`
     (0x26C + 10*0xAC + 0x98), nao `0x9B4`.
   - CONFIRMADO (estatico): RELOGIO de animacao do Player Object:
     `Player+0x70` -> objeto+0x70 (`+0x08` trilhas, `+0x0C` base, `+0x10`
     passo, `+0x14` duracao, `+0x1C` tempo atual) -> `FUN_800AE9B4` ->
     `FUN_80040728` -> `FUN_8004049C`.
   - PENDENTE: consumidor das trilhas -> esqueleto (nao localizado).
   - PENDENTE: animacao do PUPPET (pipeline do ator `0x80363E80`, distinto)
     - NAO identificada. NAO aplicar animacao ao puppet ate a pose ser
     comprovada.
   - CONFIRMADO (20/12, Tarefa 23): pose do ator = TRS em `+0x98..+0xBC` ->
     `FUN_80041FC4` -> matriz local `+0x68` (flag `0x400`), aplicada a cada
     travessia no modo 2. Rig por modelo (HXHB): PC00 59, PC07 73; 29 homonimos
     com referencias diferentes -> retargeting. Supressao local do puppet e
     correspondencia origem x puppet: desenho, NAO implementadas.
2. **Orientação (yaw):** a rotação vem da matriz do ator; não sincronizada.
   Campo candidato: `+0x14` (yaw em radianos, ver FUN_8006454C/FUN_80070BE4).
3. **Pausas do dispatcher:** quando o loop de update da lista de atores para
   (diálogo/menu), `hits`/`total` congelam; `MaquinaPuppet` já detecta stall e
   desativa a mailbox; ao retomar há salto (comportamento documentado).
4. **Mundo compartilhado:** divergência de cena/mapa aborta a aplicação
   (`decidir_aplicacao`), mas não há ainda mundo coerente entre instâncias.
5. **Interface/estética:** puppets com aparência de NPC; aqui entra a frente
   "segundo Raguna" (usar o sistema de personagem do protagonista, não NPC disfarçado).

## C. Ferramentas e layouts (fontes de verdade)

| Item | Valor |
|---|---|
| Layout do puppet | `00-comum/ferramentas/core/puppet_layout.py` (cave 0x80408000, hook 0x800F35E8, dispatcher 0x80408140, mailbox 0x80408220, mailbox2 0x80408240, contadores 0x80408260, POOL 0x804863D8) |
| Artefatos PPC | `02-implementacao/A-gecko-powerpc/hooks/` (`hook.bin` reconstruído de `hook_trampoline.s` + `hook_main.c` + `link_hook.ld`; dispatcher de `p2_puppet_dispatch.s`) |
| Protocolo UDP | `02-implementacao/C-dolphin/ponte-real/protocolo_coop.py` (RFCP, 56 B) |
| Endpoint | `02-implementacao/C-dolphin/ponte-real/endpoint_coop.py` (escreve SOMENTE mailbox2) |
| Máquina de estados | `maquina_puppet.py` (NORMAL/PAUSA/RECUPERANDO) |
| Diagnóstico do jogador | `00-comum/ferramentas/debugger_dolphin/diagnostico_jogador.py` |
| Captura de animação | `00-comum/ferramentas/debug/capturar_animacao_slot.py` |
| Testes offline | `python -m pytest 00-comum/ferramentas/tests -q` → 389 passed (execucao local 20/12/2026) |

## D. Desempenho

- Dolphin 2609b JIT64 SC em uso nas duas instâncias (não mais Interpreter).
- Sem `GDBPort` em `[General]` dos perfis (faz o stub GDB travar o boot).

---

# HISTÓRICO — ESTADO TÉCNICO CONSOLIDADO (11/12/2026, frente antiga)

> **ATUALIZACAO (21/12/2026) - Tarefa 40:** fechamento dos recursos PC00N e decisao
> entre Dolphin e recompilacao estatica. **Refcounts (C):** aquisicao L2/L1/L3 via
> `FUN_80058314`/`FUN_80057FD8`/`FUN_80058D20`; despawn `FUN_80073390` libera
> L1/L2/L3 em **MODO 1 incondicional** (ignora refcount de outros titulares).
> **IDs recalculados:** jogador (classe 0x04, idx 0) => L1=0, L2=0, L3=2 — os MESMOS
> do PC00N via def trocado (refuta L12[0]=(0,1) antigo). Consequencia: despawn do
> puppet com def trocado destruiria recursos do Player; mitigacao = restaurar o def
> 0x1B antes de qualquer despawn (vazamento +1 em vez de corrupcao). Rota T39:
> segura para construir (C), bloqueada no ciclo completo pela liberacao. Externo
> RFFRecomp: mapa 15.727 funcoes aproveitavel como simbolos; gameplay/save/controle
> nao provados; SHA-256 do manifesto confere com o DOL local. ModernGekko interno:
> congelado (modulo recomp sem HostCall; 0,5 FPS; hooks nunca executados).
> Proximo experimento recomendado: captura somente-leitura de refcounts L1/L3 no
> despawn nativo de um slot secundario. `REUTILIZACAO_SLOT5_COMPROVADA` continua
> **False**; `--apply` **bloqueado**; nenhuma escrita nesta tarefa. Detalhe:
> `00-comum/docs/investigacao/TAREFA_40_FECHAMENTO_RECURSOS_PC00N_DECISAO.md`.

> **HISTÓRICO.** O bloco abaixo refere-se às frentes antigas (dois Player Objects
> e spawn PC07). Não é o estado corrente; preserve as conclusões (valen como
> base para as frentes atuais), mas não retome como caminho principal.

---

# ESTADO TÉCNICO CONSOLIDADO (frente antiga, atualizado 11/12/2026)

> Fatos abaixo têm evidência registrada (arquivo/linha do decomp ou JSON de sessão).
> Hipóteses e pendências estão marcadas explicitamente.

## 1. Validação dinâmica (11/12/2026) — CONFIRMADA

Primeira validação dinâmica do projeto com o jogo efetivamente executando:

- Dolphin PID 9640 (Interpreter64 SC), ~1–2 FPS.
- 12 amostras em 8,8 s: 6 avanços de frame, 0 retrocessos, 0 erros de leitura
  (frames 15159 → 15171).
- Raguna íntegro; `pool[5] = 0x929E8CE0`; bloco do slot 5 zerado;
  classe do slot 5 = `0x1B`; lista de atores: count 1, um nó real.
- Critério: o diagnóstico antigo (3 leituras em ~0,6 s) gerava falso negativo a
  1–2 FPS; o novo usa ≥10 amostras em 8–10 s e exige ≥2 avanços monotônicos.
- Evidência: `00-comum/evidencias/spawn_pc07_controlado/diag_etapa1_dinamico_20261211_165019.json`
- Script: `00-comum/ferramentas/debug/diag_etapa1_dinamico.py`
- **Não é teste de spawn:** nenhum spawn da Bianca foi realizado.

## 2. Estrutura dos subobjetos (`+0x26C`)

- `+0x26C` contém **12 objetos embutidos** no próprio ator, stride `0xAC`,
  inicializados por `FUN_80255624` com construtor `FUN_8007021c`
  (`decomp_003.c:9072`; destrutor `FUN_8009357c` em `decomp_003.c:9093`).
- `FUN_8007021c` grava no primeiro word de cada elemento a vtable de classe
  `0x803501E8` (`decomp_002.c:9720`; símbolo `.data` de 0x50 B em `symbols.txt:30988`).
- A igualdade dos 12 primeiros words **não** representa ponteiros para objetos
  independentes. O critério antigo do diagnóstico (`ok=false`) produzia falso
  negativo; Raguna vivo e objeto histórico apresentam o mesmo padrão 12/12.
- Conteúdo interno da vtable `0x803501E8`: **inconclusivo** (requer `data5.bin`).

## 3. Pool e bloco do slot 5

Três coisas distintas, que não devem ser confundidas:

| Item | Endereço | Significado |
|---|---|---|
| Ponteiro do pool | `0x804863EC` (= `0x804863D8 + 5*4`) | objeto **pré-alocado** no boot (`FUN_800716f4`); nunca realocado |
| Bloco de estado | `0x804866E4 + 5*0x34` | ciclo de spawn: `+0x18` 0=livre, 1=criando, 2=ativo |
| Estado do objeto | `pool[5] + 0x260` | `1` = vivo |

**Ponteiro não nulo não significa personagem ativo** (estado atual: `pool[5]`
não nulo, `+0x260 = 0`, bloco zerado = livre/reutilizável).

## 4. Classe do slot 5

- Byte A: `0x8049B14D`. **Byte B decisivo: `0x8049B14E`** (`0x8049B035 + 5*0x38`).
- `FUN_8007dae8` case 5: **classe = byte B + 0x1B** (`decomp_002.c:18823-18825`;
  o byte A é ignorado nesse case).
- Valor atual: A=0, B=0 → **`0x1B`**. PC07 exige `0x23`, ou seja, byte B = `0x08`.
- A patch histórica de 2 B em `0x8049B14D` cobria A e B; **não afirmar que a
  classe PC07 está aplicada** (não está nesta sessão).

## 5. Lista de atores

- `0x8046B7EC` **é o contador da lista** (= header `0x8046B7E4 + 8`), **não um
  limite independente** de personagem (`FUN_8007aedc:16450` incrementa;
  `FUN_8007afcc:16467` decrementa).
- O gate de spawn compara esse count com um teto hardcoded, ajustado pela
  presença da vassoura: `if (7 - (vassoura?1:0) <= count) aborta`
  (`decomp_002.c:11006` e `:11096`). Não há configuração de limite no jogo.
- Contagem atual: 1 (Raguna).

## 6. Aquisição e liberação de recursos

- `FUN_800622F8` (montagem visual, `decomp_002.c:154+`) faz aquisições
  síncronas: L2 `FUN_80058314` (`+0x20 += 1` sempre, `decomp_001.c:12926`);
  L1 `FUN_80057fd8` (`+0x18 += 1` no reuso, `decomp_001.c:12794`);
  L3 `FUN_80058d20` (contador+1 sempre, `decomp_001.c:13435`).
- **Caminho B** (dentro do finalize) incrementa referências próprias.
- **Caminho A** (fila assíncrona) não conclui quando L1 já está carregado:
  `principal=2` direto e retorno (`decomp_002.c:11098-11125`).
- `FUN_80073390` (despawn) libera **L1 e L3 em modo 1**
  (`decomp_002.c:11366-11368`).
- **L2 possui liberação própria:** `FUN_80058468` → sempre modo 1
  (`decomp_001.c:12985`).
- **Modo 1 libera incondicionalmente**, mesmo com refcount > 0
  (`decomp_001.c:12658-12663` e `13548-13552`) — pode liberar recursos ainda
  usados por outro personagem.
- **Despawn não é rollback seguro; rollback deve ser planejado por savestate.**

## 7. Transição de área

- `FUN_800A7C60` (`decomp_004.c:3380-3459`) reconstrói atores **por slot**,
  dirigida por evento (comando de script `0x122`: `decomp_008.c:4430-4433`;
  também por proximidade: `decomp_018.c:11676-11678`).
- **Slot 0:** caminho especial com cleanup em **modo 0** (`FUN_80065254`,
  `decomp_002.c:2361-2366`), destrutor `vtable+0x18` e construtor
  `vtable+0x48`, com estado salvo/restaurado (`decomp_004.c:3413-3451`).
- **Outros slots:** `FUN_800A4580` → `FUN_80073390` (modo 1) → `FUN_800A4340`
  (`decomp_004.c:3453-3454`; `291-303`; `170-237`).
- **A ordem dos slots depende dos dados do script de evento** (não disponíveis
  no repositório). **Não há comprovação de que Bianca seja processada antes de
  Raguna**; a hipótese de spawn sem W4 permanece **inconclusiva**.
- `FUN_80073584` (`decomp_002.c:11438+`) é um teardown total que destrói todos
  os atores e zera `pool[i]` dos 33 slots; seu chamador `FUN_8005cadc`
  (`decomp_001.c:16813`) não tem chamador direto no dump → quando ocorre é
  **inconclusivo**.

## 8. Pendências de prova

1. Monitoramento somente-leitura de uma transição natural de área (ordem real
   de liberação/reconstrução e refcounts L1/L2/L3).
2. Conteúdo da vtable `0x803501E8` (requer `data5.bin` local).
3. Recarga automática de recursos pelo ator sobrevivente após liberação
   prematura (teste dinâmico).
4. Origem do `+1` atual no refcount de L1 id 0.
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
