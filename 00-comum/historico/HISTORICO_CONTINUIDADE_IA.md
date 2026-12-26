# HISTÓRICO — ÍNDICE DE CONTINUIDADE PARA IA (arquivado na T109)

> **Este arquivo é histórico e está arquivado.** Os registros abaixo foram preservados como estavam quando a T109 moveu este conteúdo de 00-comum/docs/INDICE_CONTINUIDADE_IA.md. Nenhuma linha abaixo descreve o estado corrente; em divergência, vale o bloco T108 do 00-comum/docs/ESTADO_CONSOLIDADO.md e o AGENTS.md da raiz. Na T110 os links Markdown foram ajustados para resolver a partir desta pasta (`../docs/...`); os caminhos em código inline continuam referindo-se à pasta original 00-comum/docs/.

# ÍNDICE DE CONTINUIDADE PARA IA (conteúdo original)

**T108** · [Estado corrente](../docs/ESTADO_CONSOLIDADO.md) · [Reconciliação e auditoria](../docs/investigacao/TAREFA_108_RECONCILIACAO.md)

[T97-A · consumo](../docs/investigacao/TAREFA_97_CONFIRMACAO_CONSUMO.md) · [T97-B · item](../docs/investigacao/TAREFA_97_ITEM_NA_MAO_CAMINHO_CONSERVADOR.md). Os nomes originais foram preservados para manter os links.

## Referências anteriores à T108

Prioridades antigas são históricas.

> **ATUALIZACAO (24/12/2026) - Tarefa 96:** encontrada e corrigida offline a repetição do delta por frame na cave T93; cada `seq` agora é consumido uma vez, endpoint publica validity-last e loga contador AUX+0x120. Auditoria T94: endpoint aceitou tráfego, mas zero mailbox absoluta (esperado em `--conducao`); o JSONL não contém telemetria histórica da AUX. Frame remoto 14671 ficou congelado e puppet sem mudança nas capturas. E2E real segue não demonstrado; nova cave exige teste autorizado. Relatório `investigacao/TAREFA_96_CONSUMO_SEQ_UNICA_CAVE_E_AUDITORIA_E2E.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 95:** preflight somente-leitura criado para conferir perfis, savestates, GDB, logs, processos e portas antes do E2E. Testes offline adicionados; a ferramenta não comprova boot, frame, input nem puppet. dolphin2/dolphin3 com s04 passam verificações básicas; logs vazios e nenhum processo/UDP no preflight. Relatório `investigacao/TAREFA_95_PREFLIGHT_PREPARACAO_E2E.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 94:** tentativa E2E T93 bloqueada antes do teste: lado A relatado pausado no frame 14671; perfil dolphin3 abriu tela verde. Sem log útil/captura e sem Dolphin ativo no preflight; causa = **P**, não atribuída à T93. Não mexidos perfis, savestates ou caches. Antes de repetir, registrar linha de comando/PIDs/config/logs; estabilizar duas instâncias e confirmar frame/controle/puppet antes de instalar cave. Relatório `investigacao/TAREFA_94_TENTATIVA_E2E_REDE_CAVE_E_DOLPHIN.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 93:** modo delta RFCP -> mailbox -> cave e timeout demonstrados em uma instância com driver; identidade intacta. E2E com dois Dolphins continua **P**. Relatório `investigacao/TAREFA_93_INTEGRACAO_REDE_CAVE.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 81:** correção estática: origem RFCP V2 é o slot local selecionado, continuidade presumida bloqueada por padrão; RFP2 revalida assinatura integral de origem/destino e cena; UIA mantém JSON bruto quando vencida. Suíte offline 1010 passed e py_compile aprovado. V2 não validada no Dolphin; reutilização do slot 5 não comprovada (`REUTILIZACAO_SLOT5_COMPROVADA=False`). Relatório `investigacao/TAREFA_81_CORRECAO_IDENTIDADE_ORIGEM_RFCP_E_GUARDAS_V2.md`.
> **ATUALIZACAO (24/12/2026) - Tarefa 92 (cave de conducao continua) - ULTIMA ETAPA CONCLUIDA:**
> - Cave ao vivo conduz o puppet pelo pipeline nativo (D), identidade intacta; removida por rollback. Vetor de rede por frame = **P**.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_92_CAVE_DE_CONDUCAO_CONTINUA.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 88 (entrega ao puppet pelos setters) - ULTIMA ETAPA CONCLUIDA:**
> - Entrega pelo setter mantida apos 6 s rodando, identidade intacta (D). Conducao continua = **P**.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_88_ENTREGA_AO_PUPPET_PELOS_SETTERS.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 87 (experimento do objeto auxiliar) - ULTIMA ETAPA CONCLUIDA:**
> - Calculo nativo sobre o auxiliar confirmado (D): desloca candidatos, scratch so no auxiliar, identidade do puppet intacta. Entrega pelos setters = **P**.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_87_EXPERIMENTO_OBJETO_AUXILIAR.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 86 (objeto auxiliar de movimento) - ULTIMA ETAPA CONCLUIDA:**
> - Mapa de campos do calculo (C) e especificacao offline do auxiliar (`core/mover_aux.py`): scratch/modo proprios, getters do puppet, setters compartilhados. Nada executado no jogo (**P**).
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite 1015 passed. Detalhe: `investigacao/TAREFA_86_OBJETO_AUXILIAR_DE_MOVIMENTO_PARA_PC00N.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 85 (auditoria do pipeline de movimento) - ULTIMA ETAPA CONCLUIDA:**
> - Pipeline (C/D) KPAD -> `FUN_800C677C` -> `FUN_800C68F0` -> `68044/68AE0` -> setter `+0x1C`. ABI do helper confirmada em assembly.
> - Calculo direto no PC00N e **inseguro** (escreve grupo/flag de vida em `+0x25C..264`). Recomendado: objeto auxiliar de movimento.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_85_AUDITORIA_PIPELINE_MOVIMENTO_SLOT0.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 84 (entradas do grafo e equivalencia Mario/Shadow) - ULTIMA ETAPA CONCLUIDA:**
> - Grafo (C): `FUN_8013DF88 -> FUN_800ED518/ED39C -> FUN_800F33F8 (ator+0x138) -> FUN_80064C6C`; `FUN_80094864` grava em `DAT_8049B004` (global/grupo).
> - Produtor de `+0x90` na locomocao = **P**; sem store em `+0x50`/`FUN_80064C6C`.
> - Recomendacao: alimentar o grafo do puppet (Shadow), sem duplicar o singleton. Copia de pose ja funciona, mas nao e controle.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_84_ENTRADAS_DO_GRAFO_E_EQUIVALENCIA_COM_MARIO_SHADOW.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 83 (captura do produtor da locomocao) - ULTIMA ETAPA CONCLUIDA:**
> - Corpo controlado = **slot 0** (`0x803500D0`); Z2 em `slot0+0x90` em movimento real: 745 hits = 743 reset + 2 colisao, delta `(0,0,0)`. Locomocao nao passa por `+0x90`; proximo alvo = escritor de `slot0+0x84`. Produtor = **P**.
> - Procedimento completo para a proxima sessao (identificar ator, Z2 em `ator+0x90`, registrar PC/LR/regs, separar reset e colisao) no relatorio T83.
> - Documento historico de posicao do Raguna corrigido: chamada C, semantica C, identidade do objeto/corpo controlado P.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite atual: 1010 passed. Detalhe: `investigacao/TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 82 (escritor real do deslocamento) - ULTIMA ETAPA CONCLUIDA:**
> - `ator+0x90..0x98` = delta por frame somado a `+0x84..0x8C` e propagado a `+0x04..0x0C` por `FUN_800625B8`, que depois zera o delta (C).
> - `FUN_80063EF8` = colisao entre atores (C). `FUN_800F6F6C/7018` (trilha), `FUN_800F31D8` (componente de animacao) e `FUN_800D7D2C/8144` (emissores NW4R) NAO escrevem no ator (R).
> - Produtor da locomocao = **P**; exige watchpoint Z2 em `ator+0x90` com GDB stub. Vtable `0x80363E80` despejada do DOL.
> - Pendencia separada (T81): `coletar_origem_v2()` sem validacao semantica completa da origem.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite atual: 1010 passed. Detalhe: `investigacao/TAREFA_82_ESCRITOR_REAL_DO_MOVIMENTO.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 80 (auditoria final dos endpoints V2) - ULTIMA ETAPA CONCLUIDA:**
> - Epoch validado uma unica vez no `Receptor`; `drenar_datagramas` sem revalidacao. V2 exige epoch; V1 e o padrao.
> - Correção T81: a implementação analisada em T80 ainda usava o puppet slot 5 como origem da geração; a afirmação de slot local foi prematura e o código foi corrigido/documentado em T81.
> - Reuso no mesmo endereco: so com sinal de ciclo de vida; sem sinal = `presumida` (nao demonstrada).
> - RFP2 exige `--sessao-id`; sessao esperada por fragmento; teste UDP com origem real.
> - Destino da pose revalidado; mudanca aborta, desativa mailbox e restaura backup.
> - Monitor: UIA bruta preservada; `EM_ANDAMENTO` exige CPU medida ativa.
> - **V2 não validada no Dolphin**; V1 de produção sem geração. `988 passed` era referência T80, não resultado T81. `REUTILIZACAO_SLOT5_COMPROVADA` = False. Detalhe: `investigacao/TAREFA_80_AUDITORIA_FINAL_ENDPOINTS_V2.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 79 (correcao da integracao V2) - ULTIMA ETAPA CONCLUIDA:**
> - RFP2: epoch por pose completa; dois fragmentos = uma sequencia; repetido/cruzado recusado; marca d'agua so avanca apos validar a pose.
> - RFCP: V1 padrao x V2 opt-in (`--epoch-v2`), sem downgrade silencioso; envio V2 com `empacotar_v2` + `RastreadorGeracoes`; epoch antes de consumir sequencia.
> - Ciclo de vida: `aceita` exige as duas geracoes; `erro()` invalida geracao em ALIVE/SPAWN_PENDING/DESPAWN_PENDING.
> - Monitor: UIA vencida -> desconhecido; CPU desconhecida -> INDETERMINADO.
> - **V2 nao validada no Dolphin**; V1 de producao sem geracoes. `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite 972 passed. Detalhe: `investigacao/TAREFA_79_CORRECAO_INTEGRACAO_V2.md`.
> **ATUALIZACAO (23/12/2026) - Tarefa 78 (auditoria corretiva da T77) - ULTIMA ETAPA CONCLUIDA:**
> - Monitor corrigido (offline): pausa UIA por amostra, JSON `ToggleState`, menu recolhido, UIA em thread separada, deltas por thread, logs incrementais, classificacoes priorizadas.
> - Ciclo de vida FAIL-CLOSED (offline): validadores obrigatorios, identidade completa do slot 5, despawn com evidencia e contadores `2/2/1 -> 1/1/0`, geracoes de ator/cena separadas.
> - Epoch: **experimental/opt-in**. V1 de producao continua sem geracoes - **a bridge de producao nao esta protegida**. V2 (`RFCP V2`/`RFP2`) nao validada em partida real.
> - `REUTILIZACAO_SLOT5_COMPROVADA` = False. Suite 941 passed. Detalhe: `investigacao/TAREFA_78_AUDITORIA_CORRETIVA_T77.md`.
> **ATUALIZACAO (23/12/2026) - Tarefas 76/77 (sessao P4 + diagnostico da transicao) - ULTIMA ETAPA CONCLUIDA:**
> - Despawn natural em modo 0 medido (D): `2/2/1 -> 1/1/0`; L1/L2 do Player preservados, L3 liberado. Reconstrucao `1/1/0 -> 2/2/1` = **P**; `REUTILIZACAO_SLOT5_COMPROVADA` = False.
> - A pausa da transicao tambem ocorre SEM puppet e SEM patch B; no controle limpo retomou apos **57,31 s** (D). As execucoes com puppet foram truncadas (104 s e 218 s) - nao se pode afirmar que travaram.
> - `monitorar_transicao.py`: monitor somente-leitura (frame, CPU processo/threads, janelas/modais, logs, pausa) que separa carregando/pausado/core bloqueado/janela travada/processo encerrado/DME perdido.
> - `ciclo_vida_puppet.py` (ABSENT/WAITING_SCENE/SPAWN_PENDING/ALIVE/DESPAWN_PENDING/SCENE_TRANSITION/ERROR_RECOVERY) + `epoch_bridge.py` (sessao, jogador, geracao de cena/ator, sequencia) - mensagens antigas sao rejeitadas.
> - Hook `vtable+0x4C`: funciona na cena de origem (D), cena de destino = **P**. Fallback: dispatcher `FUN_80074EB8` (C). Nada instalado.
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


> **TAREFA 64 (22/12/2026) - REORIENTACAO: AVATAR REAL DO 2o JOGADOR (LEIA PRIMEIRO):**
> Rota ESCOLHIDA **A**: ator derivado do protagonista (PC00N) dirigido pelas ENTRADAS do grafo de animacao, IA/input locais desligados. B (Player Object) CONGELADA; C (recomp) NAO AGORA; D (NPC atual) apenas ferramenta.
> Regra: pose copiada NAO prova animacao; pipeline do ator humanoide = `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F2E7C`/`FUN_800F3044` (NAO o do Player Object).
> CONTRADICAO aberta (P): `ator+0x25C` = `0x21` no NPC natural do slot 5 vs `def[0x1B]+4 = 5` (T62).
> Proximo marco: avatar reproduzir idle/andar/correr/direcao por entradas do grafo, sem IA, sem input local, Player intacto. Detalhe: `investigacao/TAREFA_64_REORIENTACAO_AVATAR_JOGAVEL.md`.
> **TAREFA 62 (22/12/2026) - IDENTIDADE DO INTERLOCUTOR RESOLVIDA (C+D):**
> `ator+0x25C` = ID de personagem/NPC da CLASSE do slot (`def[classe]+4`; `FUN_8007DAD4(n)=0x803369D8+n*0x18`; escrita em `FUN_80093AD4`). Nao e slot (R).
> Puppet classe `0x1B` -> `+0x25C=5` (Bianca) -> `FUN_8013E2B4` -> script `0x1198`; jogador classe `0x26` -> `+0x25C=7` -> script `0x119A`.
> Y -> bit `0x36` -> `FUN_8013DD20` -> `FUN_8014D9A4` (bitmap `0x8049287E`) -> `FUN_8013E2B4` -> `FUN_8010A6F4`: C estatico; ligacao fisica Y -> 0x36 = P (watchpoint).
> Correcao: componente 10 = `+0x9BC` (nao `+0x5B8`); pipeline do ator = `FUN_80094864`/`FUN_800F31D8`/`FUN_800F2E7C`. Stub GDB sem conexao (exige reinicio com `GDBPort=2159`).
> Detalhe: `investigacao/TAREFA_62_VALIDACAO_CAMINHO_Y_IDENTIDADE.md`.
> **TAREFA 61 (22/12/2026) - ENCERRAR BECO DA T60 + MAPEAR AVATAR REMOTO:**
> Premissas da T60 REFUTADAS: botão A abre diálogo (R); heurística do dispatcher pausa (R); nova cópia de "Bianca" ao abrir diálogo (R).
> FATOS (C/D): botão de interação = Y (perfil dolphin2 = tecla S via GCPadNew.ini); dispatcher NÃO pausa no diálogo; 170 ocorrências de "Bianca" ocioso / 0 novas; identidade = slot da cena via `ator+0x25C` → `FUN_8013E2B4`; `FUN_8013DD20` → `FUN_8014D9A4` → `FUN_8010A6F4`; nenhum ponteiro de nome nos atores/entrada de cena; watchpoint Z3 no componente de animação é o próximo passo decisivo.
> Caminho de interação mapeado: Y (S) → `FUN_8013DD20` → `FUN_8014D9A4(0x36)` bitmap global → `FUN_8013E2B4(ator+0x25C=slot)` → `FUN_8010A6F4(script_id)` → diálogo lê tabela `0x80D02020`.
> Rota A (ator de cutscene baseado no protagonista) RECOMENDADA como próximo avatar: spawn nativo D, pose D, posição/yaw D; falta animação nativa + congelar IA + item.
> Rota B (Player Object) CONGELADA: singleton global, 42 leitores não parametrizados, teardown modo 1.
> Ferramentas T60 classificadas: `localizar_buffer_nome_talk.py` obsoleta; `diff_estruturas_talk.py`/`capturar_texto_ui.py` úteis; `capturar_escritor_talk.py` incompleta (sequência errada); `rsp_daemon.py` travado.
> Suite **770 passed**. Detalhe: `investigacao/TAREFA_61_ENCERRAR_BECO_T60_MAPEAR_AVATAR.md`.
> **TAREFA 60 (22/12/2026) - GATE REAL DO TALK: ferramentas prontas, execucao exige operador.**
> Fase 1 `experimentos/localizar_buffer_nome_talk.py` (SOMENTE LEITURA; varre MEM1 por
> "Bianca" UTF-16-BE ocioso x dialogo aberto, classifica estaveis/permanentes) e Fase 2
> `experimentos/capturar_escritor_talk.py` (GDB stub, watchpoint de HARDWARE `Z2` write
> no buffer do nome - nunca `Z0`; gatilho por arquivo `C:\Tools\rf-coop\watch_talk.trigger`).
> 16 testes novos; suite **768 passed**. Procedimento em
> `investigacao/TAREFA_60_GATE_REAL_TALK.md` §3 (fechar Dolphins, GDBPort=2159, 1 conexao
> por boot, restaurar INI ao final). NAO executado ainda.

> **ATUALIZACAO (22/12/2026) - PESQUISA DE IDENTIDADE + MAPEAMENTO DO PLAYER OBJECT (read-only):**
> `investigacao/PESQUISA_IDENTIDADE_RAGUNA_REFERENCIAS.md`. Referencias (playbook
> coop-anything, RFFRecomp) nao trazem atalho para "realmente o Raguna": puppet NPC
> continua util; solucao real = Player Object. Mapeado (C): objeto 0x16A8 B, construtor
> `FUN_8014FB80` (vtable 0x80366250), fabrica `FUN_80075094` grava o singleton
> `DAT_80571140` e registra em `DAT_8046AD74`; 53 funcoes referenciam o singleton
> (42 leitores); teardown `FUN_800736DC`/`FUN_80073808` percorrem 0xAB entradas em
> modo 1. Enderecos `kPlayerObject` do patch "foreign-game" do RFFRecomp NAO existem
> no DOL do RFF - NAO usar. Frente B (segundo Player Object) segue CONGELADA: o
> bloqueio real e criacao/teardown do singleton, nao os leitores.
> Suite: **752 passed** (pytest.ini criado em `00-comum/ferramentas/` resolve o
> conflito de coleta do `test_capturar_animacao_slot.py` duplicado em `debug/tests`).

> **TAREFA 59 (22/12/2026) - CICLO DE VIDA SEGURO: LEIA ANTES DE DESPAWNAR.**
> Estrategia D executada (D): despawn natural sem liberar recursos do Player e
> recarga do slot 5 no mesmo ciclo; custo `+1` vazado por recurso por ciclo.
> `FUN_800A41B4` nao libera recursos; a liberacao esta em `FUN_80073390`
> (modo 1) e no ramo de substituicao de `FUN_80072AC4` (modo 0). Estrategias
> A-E em `investigacao/TAREFA_59_CICLO_VIDA_SEGURO_PUPPET.md`; guardas offline
> em `core/seguranca_slot5.py`; `REUTILIZACAO_SLOT5_COMPROVADA` continua False
> no codigo de producao.

> **TAREFA 58 (continuacao, 22/12/2026) - PUPPET PC00N CONSTRUIDO (D): LEIA ANTES DA T57.**
> Rota nativa `FUN_800A4340(5,&pos)` via cave com hook em DADOS (vtable
> `0x80363E80+0x0C`); slot 5: estado 2, `+0x260=1`, raiz, lista; PC00N confirmado
> (HXHB 59). Posicao (mailbox2 -> `+0x04/+0x84`) e yaw (`+0x14`) provados;
> espelho jogador->puppet com erro mediano 0,00. Identidade do dialogo = NPC do
> slot (Bianca); sem campo no ator para sobrescrever - solucao = Player Object.
> Def `0x1B` segue PC00N (T41); `REUTILIZACAO_SLOT5_COMPROVADA` continua False.
> Detalhe: `investigacao/TAREFA_58_FECHAMENTO_DESPACHO_ANIMACAO_HXAB.md` §12.

> **TAREFA 57 (22/12/2026) - AUDITORIA ESTRATEGICA: LEIA PRIMEIRO.**
> Veredito: caminho **parcialmente correto**. Frente principal continua **A** (dois
> Dolphins + puppet) porque e a unica com jogo real e evidencia dinamica; **B**
> (dois Player Objects) fica CONGELADA; **C** (RFFRecomp/ModernGekko) apenas
> monitorada; **D** (autoridade unica) e destino de longo prazo, prematuro.
> **Gargalo real: puppet reproduzivel** (construcao, ciclo de vida, animacao,
> orientacao, IA) - nao a rede UDP, que ja tem POC loopback e teste de 180 s.
> Estado das instancias abertas (somente leitura): 24664 slot 5 livre; 1456 slot 5
> em estado 2 residual sem ator (recuperacao exige operador).
> Debug dinamico disponivel hoje: **MCP GDB** ja configurado e read-only
> (`Z0` altera instrucao em RAM; preferir watchpoints Z2/Z3/Z4; 1 conexao por
> boot). O DAP continua sem build (MSVC/Qt ausentes) - nao instalar sem tarefa.
> Proximo experimento escolhido: rastreio estatico do pipeline de animacao/direcao
> do ator `0x80363E80`. Detalhe completo:
> `investigacao/TAREFA_57_AUDITORIA_ESTRATEGICA_CONVERGENCIA_RF_COOP.md`.
> Suite **682 passed**. `REUTILIZACAO_SLOT5_COMPROVADA` continua False.
>
> **TAREFA 56 (22/12/2026) - smoke test de rede local:** criado `teste_loopback_rfcp.py`,
> troca UDP bidirecional em sockets reais `127.0.0.1`, passa cada datagrama no receptor
> RFCP real e valida origem/seq/jogador/XYZ. Execucao 5.000 por sentido: 10.000 enviados,
> 5.000 aceitos por lado, rollover `0xFFFFFFFE -> 4997`, sem falha. Suite **682 passed**.
> Nenhuma conexao/escrita no Dolphin; isso valida localhost, NAO LAN nem os endpoints
> com escrita mailbox2. Detalhe `investigacao/TAREFA_56_SMOKE_TEST_UDP_RFCP.md`.
>
> **RECONCILIACAO DOCUMENTAL (22/12):** README e INDEX agora descrevem corretamente
> a POC Memory-Sync com dois Dolphins (sem mundo compartilhado; endpoint não cria
> puppet). Commit `8426470e` contém a T55. Estado DAP reconferido: sem MSVC/Qt,
> build pendente; veja `GUIA_DEBUGGER_DOLPHIN_DAP.md`.
>
> **RECONCILIACAO (22/12/2026):** T55 esta incluida no HEAD `8426470e` (`main`/`origin/main`). O commit T55 tem data `2026-12-21 21:56 -0300`; `673 passed` foi reexecutado em 22/12. README e reconciliacoes documentais desta sessao estao locais e sem commit/push.
> **[RECONCILIADO NA T57]** SUPERADO: `301f622b` (T56) publicou README/indices em `origin/main`; em 22/12 a arvore local estava limpa em `301f622b` e a suite real foi 682 passed. Ver T57 §B.
>
> **TAREFA 55 (22/12/2026) - ROLLOVER RFCP:** receptor agora compara `seq` u32 em
> aritmetica modular; aceita `0xFFFFFFFF -> 0`, rejeita duplicatas/antigas e a
> distancia ambigua de meia faixa. Testes offline: suite **673 passed**; sem
> execucao nos Dolphins e sem escrita. Detalhe:
> `investigacao/TAREFA_55_ROLLOVER_SEQUENCIA_RFCP.md`.
>
> **TAREFA 54 (21/12/2026) - REFERENCIAS EXTERNAS + DAP:** ambiente de RE preparado.
> Clones fixados em `%LOCALAPPDATA%\rf-coop-cache` (RFFRecomp `ef3ad325`,
> Wii-Kaitai `0582cb39`, miorom `0e0a5868`, dolphin-dap `ed0db509`,
> dolphin-dap-mcp `7b55074b`); DOL conferido (sha256 `6257218c...`, sha1
> `a6b300b1...`). Ferramentas em `00-comum/ferramentas/analise_externa/`
> (`comparar_mapa_recomp.py`, `validar_nlcm.py`, `verificar_referencias.py`,
> `preparar_referencias.ps1`). Mapa externo 15.727 funcoes, 15.385 casadas por
> endereco com o projeto; endereco igual NAO confirma semantica. NLCM = indice de
> arquivos (header 0x38), NAO bytecode. miorom = referencia experimental (sem
> XREF PPC real). MCP dolphin-dap construido/testado (5/5) e mesclado no OpenCode
> local. **BLOQUEIO:** build do Dolphin DAP nao executado (sem MSVC/Qt) =>
> handshake/breakpoint `0x800A4340`/`r3 == 5` pendentes. Proximos guias:
> `REFERENCIAS_EXTERNAS_RF_COOP.md`, `GUIA_ANALISE_MAPA_RECOMP.md`,
> `GUIA_DEBUGGER_DOLPHIN_DAP.md`, `METODOLOGIA_RASTREAMENTO_VM.md`; detalhe:
> `investigacao/TAREFA_54_REFERENCIAS_EXTERNAS_DAP.md`. Suite **671 passed**.
> `REUTILIZACAO_SLOT5_COMPROVADA` continua False.
>
> Ponto de entrada curto. Leia este arquivo primeiro e depois o documento central.
> **FRENTE ATUAL (18/12/2026): dois Dolphins independentes (Memory-Sync Co-op).**
> **TAREFA 47 (21/12/2026):** interpolacao temporal XYZ opcional no protocolo (`Receptor.interpolado`),
> configurada por `--interpolacao-atraso-ms` no endpoint; padrao 0 (off). 627 testes offline,
> sem validacao dinamica. Um Dolphin ja aberto PID 24664, nao manipulado; A/B com dois clientes
> nao executado (endpoint escreve mailbox2). Detalhe: `investigacao/TAREFA_47_INTERPOLACAO_TEMPORAL_PUPPET.md`.
> A investigacao abaixo (dois Player Objects numa instancia) e historico.
> Comece por `investigacao/SESSAO_18_12_DOIS_DOLPHINS.md` e pelo bloco corrente
> do `ESTADO_CONSOLIDADO.md`. Layout canonico do puppet:
> `00-comum/ferramentas/core/puppet_layout.py`. UDP validado em 19/12
> (sincronizacao XYZ bidirecional); ainda e uma POC de puppet, nao multiplayer.
> Identificacao de jogador: `debugger_dolphin/diagnostico_jogador.py` (so por
> correlacao, com sessao valida). RELOGIO de animacao do Player Object:
> localizado estaticamente (Player+0x70 -> FUN_800AE9B4/FUN_80040728);
> consumidor das trilhas e ligacao ao esqueleto: P. Animacao do PUPPET:
> NAO identificada (pipeline distinto, ator 0x80363E80).
>
> **TAREFA 40 (21/12/2026):** recursos/refcounts PC00N fechados estaticamente —
> despawn `FUN_80073390` libera L1/L2/L3 em MODO 1 incondicional; PC00N compartilha
> ids 0/0/2 com o Player => despawn com def trocado destruiria recursos do Player;
> mitigacao = restaurar def antes de qualquer despawn. Rota T39 segura para
> construir, bloqueada no ciclo completo. RFFRecomp externo: mapa de simbolos
> aproveitavel, gameplay nao provado, SHA confere. ModernGekko interno: CONGELAR.
> Proximo experimento: captura somente-leitura de refcounts L1/L3 no despawn nativo.
> `REUTILIZACAO_SLOT5_COMPROVADA` False; `--apply` bloqueado. Detalhe:
> `investigacao/TAREFA_40_FECHAMENTO_RECURSOS_PC00N_DECISAO.md`.
> **TAREFA 31 (21/12/2026) - endurecimento do puppet PC00N, APENAS offline:
> ** conexao por PID exato (`--apply` EXIGE `--pid`; `conectar_com_verificacao`
> aborta em PID divergente; sem PID e rejeitado antes de conectar); preflight
> completo antes da 1a escrita; rollback compensatorio de TODAS as regioes
> com verificacao individual e arquivo de recuperacao; timeout sem sucesso =>
> rollback obrigatorio; identificacao do jogador por word de estado + vtable
> (aborto em ambiguidade, sem fallback fixo); confirmacao do RECURSO PC00N
> separada do estado do ator + confirmacao visual humana. Stub `MemFalsa`
> corrigido (sobreposicao resolvida pela regiao mais especifica e, em empate,
> pela definida por ultimo; frame avancando/pausado simulado); fixture do
> estado do slot corrigido para `ESTADO_BLOCO_BASE + ESTADO_OFF`. Suite
> local: **499 passed, 0 failed, 16,09 s**. **BLOQUEIO (CORRIGIDO nas Tarefas
> 32/33):** teardown e reutilizacao segura do slot 5 NAO comprovados;
> **estado 2 = DESTRUICAO nativa (FUN_800A4500), NAO respawn**. A ferramenta
> NAO zera o estado do slot, exige estado 0, aborta em 1/2 e --apply segue
> BLOQUEADO ate a reutilizacao ser comprovada. **Estado: T30 = caminho estatico identificado; T31 =
> endurecimento offline concluido; teardown seguro do slot 5 = PENDENTE;
> primeira execucao real de --apply = NAO REALIZADA; modelo PC00N visivel =
> NAO CONFIRMADO; pose/animacao replicadas = NAO IMPLEMENTADAS.** Testes
> offline NAO comprovam funcionamento visual nem execucao real no Dolphin.
> Detalhe: `investigacao/TAREFA_30_PUPPET_PC00N.md`.

> **ATUALIZACAO (20/12/2026, Tarefa 23):** pose do ator FECHADA:
> `+0x98..+0xBC` (TRS) -> `FUN_80041FC4` -> matriz local `+0x68` (flag `0x400`)
> -> travessia `FUN_800315C0` (modo 2) -> matriz acumulada -> `FUN_80031620` -> GX.
> Rig HXHB: PC00=59, PC07=73 ossos; 29 homonimos, referencias diferentes ->
> retargeting. **Pose replicada NAO implementada**; mapa origem x puppet e
> supressao local: P. POC continua XYZ. Estrategia B = primeiro prototipo.
> Ver `investigacao/AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` §23.

> **ATUALIZACAO (20/12/2026, Tarefa 24):** retarget PC00N -> PC07N_L.
> Vinculo runtime -> HXHB provado pela cadeia de pais (73/73 slot 7 ATIVO,
> 59/59 slot 0 INATIVO). Comparador completo: 1/29 compativel entre PC00 e PC07;
> controle PC00 x PC00 = 59/59. Formula: `Delta = inv(R_ref_o) x L_anim_o`,
> `L_alvo = R_ref_d x Delta`; semantica de HXHB `+0x70` = **P**. 44 ossos
> exclusivos do destino mantêm animacao local => **C** na pratica.
> **PENDENTE:** origem dinamica (Raguna), recurso do puppet, teste dinamico.
> Ver §24 do mesmo documento.

> **ATUALIZACAO (20/12/2026, Tarefa 25):** vinculo runtime -> HXHB validado sem
> circularidade (faixa + alinhamento antes do indice; slot 7 73/73 pais, slot 0
> inativo 59/59). Identidade individual dos 73 ossos por `+0x3C`: **P**.
> HXHB `+0x70`: matriz estatica na cadeia GX; bind x inverse bind **P**.
> Suite: **439 passed**. Detalhe: §25 da auditoria.

> **ATUALIZACAO (21/12/2026, Tarefa 28):** HXHB -> runtime rastreado (3 ossos em 2
> modelos); quaterniao `+0x3C` sem consumidor comprovado (**P**); `+0x70` na
> cadeia GX (posicao x normais), bind/inverse bind **P**; NPC_GOODS com semantica
> distinta (F). Suite **462 passed**. Ver §26 da auditoria.

> **ATUALIZACAO (21/12/2026, Tarefa 29):** endereco runtime HXHB corrigido
> (`base_hxhb + base_rel + indice*passo`); `FUN_800309E0` consome entrada HXHB
> (PPC `0x80030FF8`); HXHB `+0x3C..+0x48` -> TRS runtime `+0xA4..+0xB0`
> (`0x80030BD8..0x80030BF4`); ordem `xyzw` confirmada em `FUN_80233D84`;
> `+0x70` bind/inverse bind continua **P**. Suite **472 passed**. Ver §27.

> **ATUALIZACAO (21/12/2026, Tarefa 32):** puppet PC00N - estado 2 = DESTRUICAO
> (nao respawn), `--apply` exige estado 0 e esta BLOQUEADO ate comprovar a
> reutilizacao do slot 5; `--pid` obrigatorio em toda escrita; rollback com valor
> esperado (conflito nao sobrescreve, gera recuperacao); 8 evidencias falsas
> removidas. Suite **510 passed**. Ver `investigacao/TAREFA_30_PUPPET_PC00N.md`.

> **ATUALIZACAO (21/12/2026, Tarefa 33):** reconciliacao documental (blocos antigos
> "estado 2 -> respawn" corrigidos) e endurecimento final: `--permitir-pid-divergente`
> nao dispensa o PID conectado; funcoes internas recusam conexao de outro PID;
> backup v2 com esquema exato e sha256 canonico de todos os campos. Suite
> **515 passed**. Reutilizacao do slot 5 continua DESCONHECIDA.

> **ATUALIZACAO (21/12/2026, Tarefa 34):** ciclo de vida do slot secundario 5 -
> `FUN_800A4500` e getter (estado 2 NAO destroi); despawn real `FUN_80073390`;
> carga/ativacao genericas por slot. **Conclusao: C - INCONCLUSIVO** (faltam
> refcount apos modo 1, `+0x254` final e observacao dinamica).
> `REUTILIZACAO_SLOT5_COMPROVADA` continua False.
> Ver `investigacao/TAREFA_34_CICLO_VIDA_SLOT5.md`.

> **ATUALIZACAO (21/12/2026, Tarefa 35):** observador somente-leitura do ciclo de
> vida dos 33 slots criado e testado offline (`observar_ciclo_vida_slots.py`,
> 13 testes). Captura dinamica **EXECUTADA** (PID 30704, 300 s, 4498 amostras,
> 14,99 Hz): lista de atores vazia, nenhuma transicao - slot 5: **D - inconclusivo**.
> Suite **534 passed**.

> **ATUALIZACAO (21/12/2026, Tarefa 36):** analisador corrigido para exigir a
> sequencia `despawn -> carga -> ativacao` (ordem temporal, nao contagem) e IDs de
> recurso derivados de `FUN_8007DAE8` (bytes `+5`/`+6`), com L1/L3 so em faixa
> validada. `REUTILIZACAO_SLOT5_COMPROVADA` segue False. Suite **544 passed**.

> **ATUALIZACAO (21/12/2026, captura em gameplay):** slot 9 reutilizado
> (`0->2->0->2->0`, mesmo objeto) => **mecanismo B**; slots 7/14/19 com
> carga/despawn; **slot 5 nunca saiu do estado 0** => **D**. Despawn observado:
> estado `2->0`, raiz `->0`, `+0x260 1->0`, fora da lista.
> `REUTILIZACAO_SLOT5_COMPROVADA` segue **False**. Suite **547 passed**.
>
> **Tarefa 27 (21/12/2026):** ver bloco no topo do AGENTS.md e
> `investigacao/TAREFA_27_REVISAO_SEMANTICA_0x70.md`. Suite **453 passed,
> 1 skipped**. Tarefa 26 (mesmo dia): `TAREFA_26_HXTB_REPURSO_RETOULO.md`.


## Projeto

**RF-Coop** (`Luizalima3/rf-coop`): coop local verdadeiro em *Rune Factory: Frontier* (RUFEMV, NTSC-U)
no Dolphin 2609b. Meta: Raguna + Bianca (PC07) simultâneos, com dois controles independentes.

## Auditoria do scanner +0x9C (14/12/2026) — LEIA PRIMEIRO

- **Branch `auditoria-scanner-9c-v3`, HEAD `ca68db11`** (a partir de `9c397a03`).
- Scanner `varrer_escritas_9c.py` corrigido para **v3.0**: semântica PowerPC
  corrigida (`and`/`andc` X-form, `andi.`/`andis.` com imediato, máscaras
  `rlwinm`/`rlwimi` na numeração PowerPC, `ori` não altera bit 31, `or` genérico
  ≠ cópia), estados separados de cópia exata / linhagem derivada / constante
  integral / desconhecido, com cadeia de transformações.
- Testes: **43 passed** (scanner), **185 passed** (suíte de ferramentas),
  `py_compile` OK.
- **V3:** `00-comum/evidencias/varredura_escritas_9c_reproduzida_v3.json` —
  mesmo DOL (SHA `6257218c…cae11`), 15.402 símbolos. 4 cópias exatas,
  156 derivadas, 59 constantes, bit 31 ligado em 4 (todos **não-Player**),
  desligado em 57, desconhecido em 439, 155 fontes não resolvidas,
  1.026 stores indexados, identidade de objeto não comprovada em 156.
- **Origem do bit 31 de `Player+0x9C`: continua P (inconclusiva).**
- **POC de spawn/renderização: BLOQUEADO** nesta sessão (exige Dolphin com jogo
  rodando + autorização explícita de escrita; sem relação demonstrada com a
  análise de `+0x9C`). Detalhes: §8 do
  `investigacao/ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md`.

## ESTADO CORRENTE (12/12/2026) - LEIA PRIMEIRO

> **HISTÓRICO:** este bloco é de 12/12. O estado mais recente está nos blocos
> FASE 6/8/9/10 abaixo e no `ESTADO_CONSOLIDADO.md`; leia-o primeiro.

- **KPAD:** 4 canais confirmados estaticamente (`ReadAllControllerChannels`,
  `0x80043290`; blocos `0x954` B; input do jogador em `+0x844`).
- **Segundo controle funcional:** PENDENTE de runtime.
- **Fábrica do Player Object:** alocação confirmada; **coexistência funcional NÃO
  comprovada**.
- **Registro de P2:** a lista `0x8046AD74` aceita múltiplos nós (C); **update**
  tem gate não resolvido (`+0x9C` bit 31, P); **renderização** por handle é FE.
- **Teardown:** zera `DAT_80571140` quando `+0x140() != 0` (não em todos os caminhos) e não decrementa
  `DAT_8049E2E0` (C, risco).
- **Tabela de ações global** (`DAT_805711D4+0x128`): isolar/contextualizar.
- **Corpo visível de Raguna:** PENDENTE. **Nenhuma POC aprovada.**
- Referência principal: `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`.

## FASE 5 (HEAD `3f1e4ea3`) e correções de 14/12/2026

### Render / pool de cena
- `FUN_80255A04/50` são `_savegpr_25/_restgpr_25` (spill de r25–r31): **não** são
  getters de cena e não existe “struct de retorno de 64 bits”. `FUN_80089454(cena,
  máscara)` recebe cena em `r3` e máscara em `r4`.
- `FUN_8007B1A8` é **despachante de desenho** (`FUN_80031774(ent)` → `ent+0x5C` →
  `FUN_80040278`), **não** callback de animação. `FUN_8007B16C` alterna o bit
  **0x10** de `ent+0x34` (não 0x1000).
- Registro de cena = `cena+0x730+i*0x8C` (campos `+0x74..+0x88` = `+0x7A4..+0x7B8`),
  capacidade 50; populador `FUN_80086DE8` reconstrói por frame.
- O pool da sessão auditada é **geometria de mapa** (`MPR08`, `ROOF_*`, `R_+030_*`,
  `LIGHT01`) correlacionada a `Map/MAP12/MAP12.bin`, **não** personagens. As duas
  figuras femininas da captura **não foram identificadas** (a sessão da captura
  tinha `pool[5]` vivo; a auditada não).
- Docs: `investigacao/REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md`,
  `investigacao/CORRELACAO_ENTIDADES_CENA_ASSETS.md`.

### Input (correções definitivas)
- Bitmap de input é **global e fixo** em `0x8049287E` (0x1800 bits).
- `FUN_800A6ADC`/`FUN_800A6A24` **não** consultam `ctrl+0x10` nem `manager+0x3314`.
  A anotação anterior que dizia o contrário está **SUPERADA**
  (`AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md` §2).
- `FUN_8006E668` é rotina de som/direção: **REFUTADA** como consumidora de input.
- No ciclo do ator só há leitura de `0x36` (efeito/interação) e `0x35` (animação):
  **nenhum ID de movimento comprovado**.
- **POC NÃO APROVADA.** O segundo Player Object segue sem validação funcional.

### Quatro conceitos que não se confundem
| Conceito | Identificador |
|---|---|
| Ator humanoide do pool | `0x804863D8[slot]`, vtable `0x80363E80` |
| Player Object | `DAT_80571140`, classe `0x80366250` |
| `pool[0]` | primeiro slot do pool; **não** é sempre o Raguna |
| Controlador de montaria | `0x8036F2C8`, singleton `0x1F41` (cena 7) |

## FASE 6 (HEAD analisado `40ff9d22`; correções em `9cef2003`; HEAD atual `bdc18423`) — revisão independente

- **Fábrica `FUN_800EB4F0`:** `switchdataD_80357308` tem 154 posições (129 não nulas).
  Só o índice `0` produz a classe `0x80366250` (Player). O índice `1` tem o mesmo
  layout `0x16A8` e inicializador, mas vtable `0x8035B878`: `+0x1F4` devolve uma
  tabela de ponteiros em vez do nome `"MS00_0_F"` do Player (FE contra
  compatibilidade). `63/64` têm `0x16A8` com outro inicializador; `64/98/128/130`
  usam vtable `0x80358140`, com update/init diferentes.
- **Mapeamento completo:** `00-comum/evidencias/fabrica_player_154_casos.json`.
- **Contadores:** `DAT_8049E2E0`/`DAT_8049E470` = **u32[100]**; índices `>=100`
  corrompem memória vizinha.
- **`+0x54`:** indexa os contadores (C). A associação com a tabela de 70 registros
  de input **não foi provada** (a tabela é salva/restaurada em bloco).
- **Sem escolha de índice por conveniência:** nenhum índice de P2 pode ser
  escolhido só com evidência estática. `1..99` são apenas índices dentro dos
  limites, **não** uma faixa de classes compatíveis.
- **V1/V2/V3:** `validacao_v1_v2_v3_20261214.json` é **snapshot repetido**
  (`retrace 0xF191` em 5 leituras iguais, sem timestamps); a leitura de stick do
  bloco KPAD usou `+0x840` em vez de `+0x844` e foi descartada. Sem nova coleta:
  V1/V2/V3 continuam **PENDENTES**.
- **Ferramentas:** `Z0` removido (polling read-only), filtro temporal corrigido,
  máscaras separadas, script de escrita com backup/verificação/rollback
  automático (inclusive após escrita parcial).
  Testes offline: **77 passed** na última execução local (sem CI no projeto).
- **POC NÃO APROVADA.**

## FASE 8/9 (HEAD `60306be8`) — rollback compensatório e reconciliação

- A **fase 8** (`60306be8`) implementou o **rollback compensatório** em
  `00-comum/ferramentas/experimentos/spawn_mailbox_slot5.py`.
- A **fase 9** (esta rodada) endureceu: retentativa por região, arquivo de
  recuperação com endereço/região/bytes/erro/backup, preservação dos bytes na
  mensagem quando o arquivo não pode ser gravado, validação estrita do backup e
  testes de falha durante o próprio rollback.
- **Testes locais:** `112 passed` na suíte offline (55 de
  `test_spawn_mailbox_slot5.py`). O projeto **não tem CI configurado**; os números
  não têm confirmação independente de workflow.
- **Sem execução no Dolphin** nesta rodada. **V1, V2 e V3 continuam PENDENTES.**
- **A fábrica não demonstrou alternativa segura para P2:** só o índice `0` dá a
  classe `0x80366250`; o índice `1` (`0x8035B878`) é incompatível em `+0x1F4`.
- **POC NÃO APROVADA.**
- HEADs preservados: `40ff9d22` (fase 6), `9cef2003` (registro), `bdc18423`
  (fase 7), `60306be8` (fase 8).

## FASE 10 (HEAD técnico `c49e7d3c`; HEAD atual `24e0a81d`) — auditoria completa e hardening

- **Backup do spawn (C):** canonicalidade exata de endereço/stride/hex,
  validação estrita de estrutura, tipos, tamanhos e SHA-256. O hash cobre só os
  bytes da tabela/mailbox; não autentica metadados nem origem.
- **Rollback localizado (C):** restaura só o campo de classe do slot e a
  mailbox, detecta conflito e não sobrescreve alteração externa; arquivo de
  recuperação com bytes originais/atuais/esperados. É compensatório, não atômico.
- **Testes offline:** `142 passed` na suíte e `83 passed` no spawn (execução
  local; **sem CI configurado**).
- **Fábrica:** nenhuma alternativa segura para P2. Só o índice `0` dá
  `0x80366250`; o `1` (`0x8035B878`) é incompatível em `+0x1F4`. O artefato tem
  78 vtables distintas (129/129 resolvidas); verificador reproduzível em
  `ferramentas/diagnostico/verificar_fabrica_154_dol.py`.
- **Gate `+0x9C` (CORRIGIDO):** `FUN_80061FF8` zera os 4 bytes de `+0x9C` e seta o
  bit 28; `FUN_800AFB38` seta o bit 27. A hipótese de bit 31 herdado do heap não
  é sustentada. `+0x144` (`FUN_800B2508`) não escreve `+0x9C`. Origem do bit 31:
  **P**.
- **Teardown:** `DAT_80571140 = 0` ocorre dentro de `if (+0x140() != 0)`; o
  caminho `FUN_8006D7CC → FUN_800C4F2C` lê/escreve o global. Correção exige
  escopo, não só guarda de identidade.
- **Profundidade 4 (14/12):** fechada no escopo (10 corpos C + 3 helpers por
  assembly, nenhum acessa `+0x9C`). A varredura reproduzível no DOL encontrou
  **4 stores de constante com bit 31, todos fora do Player** (2 na pilha, 1 init
  de array, 1 descritor de imagem) e **4 cópias candidatas** de `+0x9C` sem
  identidade de objeto demonstrada. A escrita dinâmica de `FUN_8011FE08` tem
  destino `DAT_804B9DA0+0xE0+slot*0x80+0x9C`, não o Player.
  Adendo: `investigacao/ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md`.
- **V1/V2/V3/P1:** PENDENTES (sessão Dolphin sem jogo acessível, sem GDB stub,
  sem controles). Nada foi inventado.
- **POC NÃO APROVADA.**
- Relatório: `investigacao/FASE_10_AUDITORIA_COMPLETA.md`.

## Estado atual (13/12/2026) — HISTÓRICO

> Registro da sessão de 13/12; não é a próxima ação. As pendências abaixo foram
> reorganizadas no bloco corrente e nas "Últimas descobertas".

- Validação dinâmica confirmada (monitor C++ a 15 Hz; jogo executando).
- Transição de área real capturada: **L1 não foi liberado** (refcount 1 durante ~183 s de lista vazia).
- **Nenhum spawn da Bianca foi feito.** Nenhuma escrita na RAM sem autorização.
- Bloqueios: classe do slot 5 (`0x1B`, PC07 exige `0x23`), deadlock do Caminho A, risco do modo 1 no despawn.
- **Análise profunda do input concluída (13/12):**
  [`ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md`](../docs/analises/ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md).
  `FUN_8006454C` NÃO lê input (é matriz visual); controle = `FUN_800938DC → FUN_800F35D4`;
  produtor = `FUN_8011966c → FUN_80116698` (registros 0x60 B, buffer/hold);
  ctrl[1] nunca tem produtor nativo. Projeto híbrido recomendado:
  alternância escopada em `FUN_800938DC(pool5)` + cave de frame preenchendo ctrl[1] canal 1.
- **Análise arquitetural concluída (13/12):**
  [`RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md`](../docs/relatorios/RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md).
  Cadeia do manager confirmada
  `FUN_80059270 → FUN_80097F68(&DAT_803D29F8) → FUN_80097E68 → FUN_80097EA8 → FUN_8009ABD8`;
  ctrl[1] raw é intencional (`FUN_800A3310` aloca 2×0x400 B);
  produtor de comandos = `FUN_80116698` (global, sem índice de jogador);
  **correção:** `FUN_8007E64C` não é loop de controle por ator (chama `FUN_8006454c`).
  Gargalo = associação ator↔controle (G1–G3). Caminho recomendado: alternância escopada
  no update por entidade. Primeira tarefa: mapear leituras em `FUN_8006454c`/`FUN_800A7934`.

## Documento central

- [CONHECIMENTO_TECNICO_CONSOLIDADO.md](../docs/analises/CONHECIMENTO_TECNICO_CONSOLIDADO.md) ← comece por aqui.

## Documentos essenciais

1. `CONHECIMENTO_TECNICO_CONSOLIDADO.md` (este diretório)
2. `ESTADO_CONSOLIDADO.md`
3. `LOG.md` (cronologia completa)
4. `investigacao/AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md`
4b. `RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md` (análise arquitetural + caminhos)
5. `investigacao/MATRIZ_FUNCOES_E_EVIDENCIAS_SPAWN.md`
6. `investigacao/GRAFO_SPAWN_NATIVO.md`
7. `investigacao/DECISOES_TECNICAS_SPAWN_PC07.md`
8. `relatorios/INVESTIGACAO_FUN_8007DF64_CHAMADORES_INDIRETOS.md`
9. `../evidencias/spawn_pc07_controlado/` (JSONs + `.sha256`)
10. `../ferramentas/debug/` (monitor C++/Python e diagnósticos)
11. `INVESTIGACAO_FUN_80074EB8_DISPATCHER_ATORES.md`

## Últimas descobertas

- **Duplicação do Player Object e ciclo de vida do P2 (12/12):** a fábrica
  `FUN_800EB4F0` permite instâncias múltiplas (`0x16A8` B; contadores globais por
  índice em `DAT_8049E2E0`), mas `DAT_80571140` (34 funções/163 sítios) e a
  tabela de ações `DAT_805711D4+0x128` são globais. O corpo visível de Raguna
  continua PENDENTE (FE: é o Player Object). Alternância escopada de
  `DAT_80571140` = HIPÓTESE INCOMPLETA. Canais KPAD de 4 já confirmados
  estaticamente; 2º controle e 2º personagem não comprovados em runtime
  (`AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`).
- **Input físico por canal e segundo Player Object (12/12):** o jogo lê **4
  canais KPAD** nativamente (`ReadAllControllerChannels` `0x80043290`; blocos de
  `0x954` B em `0x803BF6E8+canal*0x954`; input do jogador em `+0x844`,
  `0x803BFF2C` no canal 0). O stick `+0x58/+0x5C` é escrito por
  `ProbeControllerType` (`0x80043540`) a partir das amostras KPAD; `DAT_805711CC
  = GetPlayerInputStruct(DAT_805711C8)` (`RefreshPlayerInputPointers`
  `0x800A8474`). `DAT_805711C8` é o índice do jogador (0–3) e só recebe 0 no DOL.
  Hipótese histórica `0x803BFF2C + 0x954` **CONFIRMADA**. Arquitetura
  recomendada: 2º Player Object com escopo de canal + alternância escopada de
  `DAT_80571140`; bitmap global e `+0x3314` continuam pendentes
  (`AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md`).
- **Identidade do controlador 0x8036F2C8 (12/12):** REFUTADO como controlador do
  jogador. `+0xAC` (movimento stick) só é ligado pelos scripts de montaria
  (`FUN_801B0718`/`FUN_801B0A04`); `+0xBC` só é escrito por `FUN_801B08A8` no
  comando de script `0x11E` com ator do pool (`FUN_800A4500(id)`) e é 0 em jogo
  normal. Os nomes `plyr_*` são ícones de HUD/menus, não modelos. `DAT_80571140`
  (Player Object) tem 34 funções / 163 sítios de acesso em `text1`. Câmera:
  classe própria; alvo primário P, com FE fraco de âncora em `pool[0]` para Y
  (`AUDITORIA_IDENTIDADE_CONTROLADOR_E_ENTIDADE_JOGADOR.md`).
- **Plano de destravamento do movimento (12/12):** caminho do Player Object
  completo (stick → `FUN_800C0B1C` → `FUN_800B00C0` → `FUN_800B4428` →
  `FUN_800B5F28`); nenhum elo estático Player↔ator do pool; arquitetura de ações
  B (`ctrl[1]`) é a mais sustentada, de movimento nenhuma. Decisão:
  **PARCIALMENTE**; próximo passo = fechar a associação Player↔ator
  (`PLANO_DESTRAVAMENTO_MOVIMENTO_COOP.md`).
- **Associação Raguna ↔ player object (12/12):** os 3 chamadores de
  `FUN_800651D4` (`+0xE0`) analisados: `FUN_800731EC` (slot 0x18 → `DAT_80486404`),
  `FUN_800C5518` (montaria: `pool[0]+0xE0 = DAT_80571140`) e `FUN_800802F8`
  (subobjetos). **Nenhuma** chamada associa ator Raguna (`0x80363E80`) a
  `DAT_80571140`; a única com o player é exclusiva da montaria e tem `pool[0]` no
  primeiro argumento. `DAT_80571140` não é ator Raguna (fábrica não chama
  `FUN_8013DB70`) e é PROVÁVEL entidade visível do jogador. Qualquer elo indireto
  está **PENDENTE** e exige medição read-only
  (`AUDITORIA_ASSOCIACAO_RAGUNA_PLAYER_OBJECT.md`).
- **Caminho de movimento normal do jogador (12/12):** `stick DAT_805711CC+0x58/5C
  → FUN_800C677C/6880 → FUN_800C0B1C (via FUN_800C0808 ← pool[0]+0x10)
  → FUN_800B00C0 grava DAT_80571140+0xD30.. e +0xD50
  → player+0x0C FUN_800B3C44 → FUN_8007E314 → vtable+0x170 FUN_800B4428
  (integração/colisão) grava +0xCF4.. e +0x84.. → +0x10 FUN_800B5F28 (matriz/nó)`.
  `DAT_80571140` NÃO é ator Raguna (fábrica não chama `FUN_8013DB70`).
  Ordem de frame: pool[0] → lista `0x8046B7E4` (Raguna) → lista `0x8046AD74`
  (player). **PENDENTE:** elo player↔ator (`+0xE0`/nó)
  (`AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md`).
- **Tipos de cena e o objeto 0x1F41 (12/12):** varredura completa dos descritores
  de cena no DOL (64 cenas, 764 descritores, contagens conferidas). Existe **um
  único** descritor com a flag `0x02000000`: cena 7 #1, tipo 1, id `0x1F41` → o
  controlador `0x8036F2C8` é **singleton**. O `0x1F41` é usado pelo **sistema de
  montaria/ride** (`FUN_801B0718` liga `+0xAC`; `FUN_801B08A8` grava `+0xBC`;
  `FUN_801B0A04` desliga; `FUN_801B0B54` desanexa/anima; comandos de script
  `0x11D/0x11E/0x11F`). `FUN_8008722C` **não** é registro de tipos: é carga de
  recurso visual; o registro é a lista `0x8046DDEC` (entradas 0x28 B) populada
  por `FUN_80089228` a partir de dados externos ao repositório
  (`AUDITORIA_COMPLETA_PROXIMA_ETAPA_RF_COOP.md`).
- **Identidade do controlador 0x8036F2C8 (12/12):** é subclasse de objeto de cena
  (base `0x80351200`), criada por `FUN_80085A3C` quando o descritor de mapa tem a
  flag `0x2000000` (confirmado em assembly `0x8008609C`); **não é** o ator Raguna
  nem `DAT_80571140`, sem referência cruzada estática. `+0x2F` (`+0xBC`) é campo
  genérico de entidade atrelada (init 0, nunca escrito estaticamente nesta
  classe). Pool[0] **não é sempre Raguna** (evidência de 11/12: pool[0] inativo,
  ator ativo no slot 9). Movimento stick só com `+0xAC==1` (flag de cena `+0x90`
  bit `0x800` via `FUN_8008B708`). Associação controlador→Raguna **NÃO
  DEMONSTRADA**; falta o elo descritor→tipo ou medição runtime
  (`AUDITORIA_IDENTIDADE_CONTROLADOR_MOVIMENTO_RAGUNA.md`).
- **Auditoria DEFINITIVA de bindings/movimento (12/12):** o bitmap é **global e fixo**
  em `0x8049287E` (0x1800 bits); `FUN_800A6ADC` **não** consulta `ctrl+0x10` nem
  `+0x3314` — a afirmação anterior de que a leitura respeitaria o índice está
  **REFUTADA**. ID = offset de bit + largura + sinal (`0x2011` = 2 bits). No ciclo do
  ator só há `0x36` (efeito) e `0x35` (animação): **nenhum ID de movimento comprovado**.
  Descoberto `DAT_80571140` (objeto do jogador, criado por `FUN_800EB4F0`) e o único
  controlador contínuo stick→posição (vtable `0x8036F2C8`, `FUN_80180574`/`FUN_80180768`),
  ainda **não associado** ao Raguna. Estratégia C insuficiente para isolar movimento;
  POC-1 não aprovada (`AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`).
- **Auditoria FINAL (14/12) — HISTÓRICO, PARCIALMENTE SUPERSEDIDO:** `FUN_8006E668`
  REFUTADA como consumidora (rotina de som/direção) — **válido**; **consumidor
  localizado**: `FUN_8013DD20` (vtable+0x0C) → `FUN_8014D9A4(0x36)` → `FUN_800a3168`
  → binding do ctrl selecionado — respeita `+0x3314`. **[SUPERSEDIDO 12/12: a leitura
  NÃO consulta o binding do ctrl nem respeita `+0x3314`; bitmap global `0x8049287E`.
  Ver §28 do ESTADO_CONSOLIDADO e `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`.]**
  Escopo corrigido: hook por NÓ de `FUN_80074EB8`. Estratégia C mantida;
  POC-1 NÃO APROVADA (falta id de binding do movimento)
  (`AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md`).
- **Auditoria G4–G11 (14/12):** fila REFUTADA — `FUN_8009BE04` é disparo de binding por
  ctrl (`ctrl+0x10/+0xC0+t*4/+0x58=4`), não fila; fila real = `mgr+0x4C`
  (`FUN_8009BBBC/9BD68`), bytecode via `FUN_8009F0xx`. `FUN_80116698` NÃO é pura
  (fila+som+binding). Gargalo único: leitor de `ctrl+0x28` no ator — candidato
  `FUN_8006E668` (+0x98). **[SUPERSEDIDO 12/12: `FUN_8006E668` é rotina de som/direção,
  não consome input; o consumidor do ator é `FUN_8013DD20`→`FUN_8014D9A4(0x36)`, que lê o
  bitmap global. Estratégia C insuficiente para movimento.]** Estratégia C mantida como
  PROVÁVEL (`AUDITORIA_G4_G11_CONSUMIDORES_FILA_INPUT_P2.md`).
- **Auditoria G1+G3 (14/12):** `FUN_800A7934` é leitor de script/menus (NÃO do ator);
  tabela `-0x7fb63b00` = 70×0x60 B (0x1A40 B) em runtime, bindings `DAT_805712f4`;
  `FUN_80074FD4` roda slot 0 antes da varredura; `FUN_800ACD2C` = produtor cmd 0;
  hipótese forte: cmds 1–8 → fila `FUN_8009BE04` (`ctrl+0x10/+0x58`)
  **[REFUTADA em G4–G11: `FUN_8009BE04` dispara binding por ctrl, não enfileira]**;
  POC-1 = Estratégia C (`AUDITORIA_G1_G3_POC1_INPUT_P2.md`).
- **Análise profunda do input (13/12):** `FUN_8006454C` não lê input (matriz visual);
  controle = `FUN_80074EB8 → FUN_800938DC → FUN_800F35D4 → vtable(+0x148)+0x10`;
  produtor = `FUN_8011966c → FUN_80116698`; ctrl[1] sem produtor nativo; risco
  `FUN_8010D6F0` lê `+0x3314`; projeto híbrido recomendado
  (`ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md`). **[SUPERSEDIDO 12/12: escopo deve ser o
  NÓ de `FUN_80074EB8` (3 chamadas), não só `FUN_800938DC`; a alternância de índice não
  isola o bitmap global nem o stick.]**

- `FUN_802559FC` é helper EABI de salvar registradores (não acessor de contexto).
- `FUN_8007DF64` = método `+0x48` de 101 vtables; chama `FUN_800622F8` direto e não registra ator.
- `FUN_800AFB38` = método `+0xC0` de ~77 vtables; adquire L1/L2 manualmente (possível dupla aquisição).
- Fábrica `FUN_800EAE04` aloca `0x1690` B, atribui vtable `0x80357768`, despacha `+0xC4` (tipo `0xB4`).
- Varredura PPC validada (448 referências ao pool `0x804863D8`).
- `FUN_80074EB8` analisada: processa atores marcados (`+0x9C` bit 31) em duas listas chamando
  `+0x54/+0x0C/+0x10`; **não** é o dispatcher de update e não remove nós. Dispatcher do `+0x98`
  continua NÃO LOCALIZADO.
- `FUN_8013DF88` (`+0x54`) analisada parcialmente: spawna/vincula ator e alterna bits 26/29 de
  `+0x9C` — NÃO é destruidor.
- `FUN_8013DD20` (`+0x0C`) e `FUN_800938DC` (`+0x10`) analisadas: a sequência de
  `FUN_80074EB8` é de **ATUALIZAÇÃO** (efeito acoplado + 12 componentes), não de limpeza.
- Ainda pendentes: bits 30/31 de `+0x9C`, dispatcher `+0x98`, comparação NPC
  (`0x80062998/0x80067984/0x80067CF0`), associação ator-slot-controle.

## Pendências prioritárias — HISTÓRICO

> Esta lista é de 10–13/12 e foi superada. O estado corrente está no bloco
> "ESTADO CORRENTE" no topo e em `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`.

1. Chamador da fábrica `FUN_800EAE04` (varrer ponteiros das fábricas).
2. Registro/update/draw/dtor da família `FUN_800AFB38`.
3. Consumidor da tabela `0x80021C80`.
4. Segundo controle independente (`ctrl[1]` + associação personagem↔controle):
   **SUPERSSEDÉE pela análise de 13/12** — ver `RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md`.
   Cadeia completa confirmada (incl. `FUN_80059270 → FUN_80097F68(&DAT_803D29F8)`);
   produtor de comandos identificado (`FUN_80116698`); pendências reduzidas a G1
   (leituras em `FUN_8006454c`/`FUN_800A7934`), G2 (design do escopo) e G3 (canal físico
   da struct de input do produtor).

## Restrições obrigatórias

- Não escrever na RAM/ROM/save/cave sem backup, reversão e autorização explícita.
- Não fazer spawn/despawn, patches, hooks ou carregar savestates sem autorização.
- Não usar `FUN_80073390(5)` como rollback; não executar `FUN_80073390(5)` nem `FUN_800A4490(5)` sem autorização.
- Não executar `instalar_v3_e_spawn.py` / `instalar_v4_completo.py` sem autorização.
- Não fazer commits sem autorização.
- Preferir monitoramento somente leitura.
- Não confundir jogo executando com spawn confirmado.

## Como retomar o projeto em uma nova sessão

1. Leia este índice e o `CONHECIMENTO_TECNICO_CONSOLIDADO.md`.
2. Consulte o `LOG.md` apenas para o trecho do assunto (use grep pelo endereço/função) antes de investigar.
3. Confirme o estado corrente no bloco "ESTADO CORRENTE" do topo deste índice e na
   `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`.
4. Confirme no `ESTADO_CONSOLIDADO.md` o que já está comprovado e o que está pendente.
5. Escolha a próxima ação mínima indicada pela auditoria mais recente (hoje: auditar
   os objetos de ação da tabela `DAT_805711D4+0x128`).
6. Nunca repita uma análise já documentada sem antes verificar os relatórios.
7. Registre novos resultados nos documentos correspondentes, preservando o histórico.
8. Ao final de qualquer sessão, atualize o `LOG.md`.

> Datas e referências de evidência estão no documento central. Em caso de divergência entre
> documentos, preserve as duas versões e indique qual é a mais recente.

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
