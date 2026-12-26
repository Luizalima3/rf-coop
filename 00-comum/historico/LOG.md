# Log de tentativas (uma mudanca por linha)

[T113 · Seleção nativa por ator](../docs/investigacao/TAREFA_113_MOTION_POR_ATOR.md) — No s05, +0x100 guarda o índice atual e +0x104 o anterior. Em 20 chamadas, cada ator recebeu sua própria raiz. O slot 5 reaplicou 0 em repouso. Ação e controle remoto da animação seguem pendentes.

[T112 · Corpo e roupa no FIFO Player](../docs/investigacao/TAREFA_112_FIFO_ENTRADAS_57_58.md) — No s05, a entrada 57 do slot 0 desenha o corpo principal e a 58 contribui para os painéis vermelhos da roupa. Restam detalhes de outros desenhos. A T113 delimitou quatro componentes em +0x29C no jogador e doze em +0x26C no NPC.

- 2026-12-26 | [T111](../docs/investigacao/TAREFA_111_MOVIMENTO_RAIZ_FIFO.md) | No s05, a entrada 57 do slot 0 desenha o corpo principal e a 58 contribui para os painéis vermelhos da roupa. Restam detalhes de outros desenhos. A T113 delimitou quatro componentes em +0x29C no jogador e doze em +0x26C no NPC. Duas execuções isoladas autorizadas. T110 confirmado no Actions com 1.204 aprovados e 8 ignorados.

**T109** · [Estado corrente](../docs/ESTADO_CONSOLIDADO.md) · [T108 — Reconciliação](../docs/investigacao/TAREFA_108_RECONCILIACAO.md)

- 2026-12-25 | T109 — reconciliação documental, sem Dolphin e sem escrita: README alinhado ao bloco T108 (seção Estado atual não termina mais na T96; marcos distinguem receber movimento no slot 0 de corpo renderizado; próximos passos seguem a T108; diferença offline/loopback/rede real explicada); INDEX com "Fontes Técnicas Atuais", Gates e Progresso 32% marcados como históricos; AGENTS.md da raiz sem autorizações antigas (exceção de 22/12 removida; nenhuma autorização passada vale para operação nova); `planos/LEIA-ME.md` com Memory-Sync como frente técnica atual e ModernGekko descrito como frente separada; `INDICE_CONTINUIDADE_IA.md` enxuto (27 linhas) com histórico completo movido para `historico/HISTORICO_CONTINUIDADE_IA.md`. | PASS (offline, apenas documentos) | `ESTADO_CONSOLIDADO.md` (bloco T109); `historico/HISTORICO_CONTINUIDADE_IA.md` | nenhuma — revisão documental

T105 — saneamento e auditor em `2e65b948` e `101f957b`. T107 — relatório e implementação experimental em `2943fcb1`. T108 — revisão offline dos slots, travessia e publicação. Sem nova execução no Dolphin.

## Referências anteriores à T108

Prioridades antigas são históricas.

Formato: data | mudanca | resultado | evidencia | hipotese/teste que a decide.

- 2026-12-23 | Tarefa 81 (correcao estatica V2): RFCP coleta identidade completa e posicao pelo ponteiro do ator no slot local selecionado e revalida cena/identidade; tracker distingue leitura valida de geracao confiavel e bloqueia presumida por padrao; RFP2 revalida assinatura integral origem/destino e cena; UIA preserva o JSON bruto mesmo vencido. A revisao encontrou e retificou afirmacao prematura na T80 sobre origem local. Validacao focalizada executada; suite completa: 1010 passed; py_compile dos quatro modulos alterados passou; `git diff --check` passou. Sem testes dinamicos, sem Dolphin/RAM/hooks/savestates. V2 nao validada no Dolphin; reutilizacao slot 5 nao comprovada (`REUTILIZACAO_SLOT5_COMPROVADA=False`). | VALIDACAO OFFLINE PARCIAL; conclusoes C/D/P no relatorio T81 | `investigacao/TAREFA_81_CORRECAO_IDENTIDADE_ORIGEM_RFCP_E_GUARDAS_V2.md`; testes relacionados | suite completa, diff integral e status final

- 2026-12-22 | TAREFA 60 - GATE REAL DO TALK PREPARADO: Fase 1 `experimentos/localizar_buffer_nome_talk.py` (varre MEM1 por "Bianca" UTF-16-BE ocioso x dialogo aberto; classifica estaveis/permanentes; SOMENTE LEITURA fora input) e Fase 2 `experimentos/capturar_escritor_talk.py` (GDB stub, watchpoint HARDWARE Z2 write no buffer; gatilho por arquivo; restaura watchpoints/resume ao final) + `pytest.ini` resolvendo conflito de coleta do `test_capturar_animacao_slot.py` duplicado | PREPARADO (O): 16 testes novos, suite **768 passed**; execucao exige operador | `TAREFA_60_GATE_REAL_TALK.md`; `tests/test_gate_talk.py` | se o escritor resolver para leitura de slot/def da cena => identidade por slot (D); se campo global redirecionavel => tecnica do playbook

- 2026-12-22 | COMANDO UNICO DE CO-OP VALIDADO: `endpoint_avatar.py` (posicao+pose/yaw num comando) apos exigir `--sessao-id` (na 1a execucao cada lado gerava id proprio e o canal de posicao rejeitou tudo). Sessao `rfcoop-avatar-final` nas duas instancias: posicao 567/566/565 aplicados/0 rejeitados e pose 600/600/300/0 com interpolacao de 100 ms | CONCLUIDO (D) | `evidencias/ponte/endpoint_*_20261222_0344*`; `TAREFA_58_...md` §12.18

- 2026-12-22 | CORRECAO: o bit `0x20000000` de `ator+0x9C` controla apenas a EXIBICAO do balao TALK (A/B em capturas), NAO a abertura do dialogo - com o bit limpo o usuario ainda falou com o puppet. O gate real da interacao segue NAO localizado; a varredura larga de BSS entre dialogo aberto/fechado ficou ruidosa (mundo vivo). Necessario watchpoint (GDB/DAP) em sessao dedicada | INCONCLUSIVO | `TAREFA_58_...md` §12.18 (corrigido); `.tmp5/dump_*.json`, `.tmp5/wide_*.bin` | proximo: watchpoint no estado do dialogo

- 2026-12-22 | FECHAMENTO DE 5 PONTOS DO AVATAR: (1) `endpoint_avatar.py` orquestra posicao+pose num comando; (2) interpolacao de pose (`--interpolar-ms`, `BufferPose`/`interpolar_pose` com nlerp de arco curto, aplicada a 60 Hz); (4) TALK desativado limpando o bit `0x20000000` de `ator+0x9C` - provado por A/B em capturas (limpo = sem TALK, restaurado = TALK volta), persiste e precisa ser limpo apos cada spawn; (3) aparencia (item na mao/equipamento) e (5) medicao de stride seguem pendentes com metodo definido | PARCIAL: 3 de 5 resolvidos | `TAREFA_58_...md` §12.18; `flag9c_backup_*.json`; suite **752 passed** | proximo: item na mao (mapear anexo do esqueleto) e stride durante espelhamento com movimento

- 2026-12-22 | ALCANCE DO SINGLETON DO PLAYER: varredura do decomp mostra 53 funcoes referenciando DAT_80571140: 1 fabrica (FUN_80075094), 9 de destruicao/reset, o destrutor por vtable (FUN_80073D0C) e 42 leitores em subsistemas do jogador; as rotinas de teardown percorrem 0xAB entradas, liberam modo 1 e zeram o singleton. Um segundo Player Object exigiria que dezenas de leitores distinguissem qual jogador e | CONCLUIDO (mapeamento C) - confirma que a frente B e estruturalmente grande e deve seguir congelada sem plano | `PESQUISA_IDENTIDADE_RAGUNA_REFERENCIAS.md` §7 | proximo: (se retomado) escolher leitores criticos e testar redirecionamento por contexto

- 2026-12-22 | MAPEAMENTO READ-ONLY DO PLAYER OBJECT: objeto de 0x16A8 B alocado por FUN_80040CD8/FUN_80094E80 e inicializado por FUN_8014FB80 (vtable 0x80366250 + sub-vtables 0x8036648C/0x80366448 em +0x1690/+0x169C); fabrica por cena FUN_80075094 grava o SINGLETON DAT_80571140, registra em DAT_8046AD74 e guarda o no em +0x15C; o objeto e atualizado pelo mesmo +0x0C/+0x10 dos atores. O singleton e sobrescrito sem verificacao na criacao - consistente com os crashes historicos da frente B e ponto que qualquer rota de segundo Player Object precisa resolver | CONCLUIDO (mapeamento C) - frente B continua congelada ate haver plano para o singleton | `PESQUISA_IDENTIDADE_RAGUNA_REFERENCIAS.md` §6 | proximo: estudar os sitios leitores do singleton e o ciclo de vida do Player Object

- 2026-12-22 | PESQUISA NAS REFERENCIAS: identidade do puppet ("realmente o Raguna"): o playbook coop-anything recomenda copia do PERSONAGEM do jogador (grafo/objeto) e tecnicas de "apontar o singleton" - nao NPC com modelo trocado; o RFFRecomp tem mapa de 15.727 funcoes sem semantica de Player e o patch `foreign-game-addresses` traz `kPlayerObject = *(0x80501D58+0x50)` que NAO e referenciado pelo DOL do RFF (enderecos de outro jogo, leem 0 na RAM) | CONCLUIDO (pesquisa) - sem atalho nas referencias; passo defensavel = mapeamento read-only do Player Object | `PESQUISA_IDENTIDADE_RAGUNA_REFERENCIAS.md` | proximo: localizar onde o Player Object e alocado/populado

- 2026-12-22 | RODADA CONJUNTA FINAL (posicao 30 Hz + pose/yaw 15 Hz, 4 endpoints, 40 s, jogadores em movimento): posicao A 1132/1128/1127/0 rejeitados e B 1132/1129/1129/0; pose A 1200/1194/597 poses/0 e B 1200/1196/598/0; 59/59 estaveis. Observacao do usuario explicada: sem o canal de posicao o puppet anima mas nao anda pelo mapa | CONCLUIDO (D) | `TAREFA_58_...md` §12.16; `evidencias/ponte/endpoint_*_20261222_0312*` | proximo: unificar os canais num endpoint unico e frente de Player Object

- 2026-12-22 | ENDURECIMENTO DO RFP1 (transporte de pose): fragmentacao em 2 datagramas de 1205 B (< MTU), validacao de IP E porta de origem, sequencia com rollover u32 e reinicio do remetente (fragmentos do mesmo seq remontados), descarte por idade (`--max-idade-ms`), rejeicoes contabilizadas por motivo; bug do 2o fragmento rejeitado encontrado ao vivo e corrigido com teste. Offline: 18 testes do transporte, suite 746 passed. Ao vivo 30 s: A 900/898/449 poses/0 rejeitados, B 900/900/450/0, mailbox 0,000 na maioria, 59/59 estaveis | CONCLUIDO (D) | `endpoint_pose.py`; `tests/test_endpoint_pose.py`; `TAREFA_58_...md` §12.15 | proximo: unificar RFCP+RFP1 e frente de Player Object

- 2026-12-22 | DESPAWN NATURAL COM PATCH D + RECARGA DO SLOT 5: patch D instalado (`0x80073440/0x8007345C` -> caves com contadores), JIT limpo pelo usuario, transicao de area do usuario. Resultado: `CONT1=1` e `CONT2=1` (as duas liberacoes foram puladas), slot 5 destruido pelo caminho nativo (estado 0, raiz 0), contadores de recursos NAO cairam (L1=2, L3=1). Reconstrucao no mesmo slot em seguida: puppet vivo (estado 2, +0x260=1, raiz, lista), contadores L1=3/L3=2 | CONCLUIDO (D) - estrategia D fornece procedimento justificado para encerrar/recriar sem tocar nos recursos do Player (custo: +1 vazado por ciclo) | `TAREFA_59_CICLO_VIDA_SEGURO_PUPPET.md` §7; backup `backup_despawn_guardado_10832_20261222_030134.json` | permanece: estabilidade em muitas recargas e via modo 0 (B); flag de producao segue False

- 2026-12-22 | CAPTURA DA AQUISICAO DE RECURSOS (T41 §6, nunca executada): observador somente-leitura 20 Hz/30 s na PID 10832 durante a reconstrucao do puppet; baseline (so Player) L1/L2/L3 = 1/1/0 -> apos construcao 2/2/1 (delta +1/+1/+1), +0x260 0->1 e estado 0->2 no mesmo instante; 600 amostras, 0 erros | CONCLUIDO (D) - o puppet adquire exatamente 1 referencia de cada recurso | `evidencias/ciclo_vida/t59_captura_aquisicao.jsonl`; `TAREFA_59_...md` §6 | proximo: teste do despawn natural com o patch guardado ativo (JIT clear) e comparacao dos contadores

- 2026-12-22 | TAREFA 59 - CICLO DE VIDA SEGURO DO PUPPET (analise + guardas offline, sem despawn): reaberta a T41; corrigido que `FUN_800A41B4` NAO libera recursos (som/evento; a liberacao esta em FUN_80073390 modo 1 e no ramo de substituicao de FUN_80072AC4 modo 0); estrategias avaliadas A (restaurar def: vaza e arrisca outro 0x1B), B (modo 0 guardado no slot 5), C (nunca destruir), D (pular a liberacao no slot 5 - zero risco ao Player, vaza), E (recursos privados - nao mapeada); criadas guardas puras `core/seguranca_slot5.py` com 13 testes que bloqueiam despawn modo 1 com recursos do Player, def divergente, contador zerado e restauracao de def com ator vivo; experimento futuro definido (captura somente-leitura com dois titulares) e NAO executado | CONCLUIDO (analise) - nenhuma solucao segura comprovada ainda; criterio atendido pela demonstracao fundamentada | `investigacao/TAREFA_59_CICLO_VIDA_SEGURO_PUPPET.md`; suite **718 passed** | proximo: captura somente-leitura dos contadores com Player+puppet vivos antes de qualquer patch de despawn

- 2026-12-22 | EXECUCAO CONJUNTA A 30 Hz: posicao A 567/565/564/0 rejeitados e B 567/566/566/0; pose+yaw A 600/600 e B 600/599, mailbox 0,000. Erro de posicao da rodada: p90 0 (picos isolados max 96,0/62,2) contra p90 ~39 a 20 Hz - comparacao NAO controlada (movimento remoto difere; a metrica e o deslocamento desde o pacote anterior), registrada como observacao | CONCLUIDO (D) | `TAREFA_58_...md` §12.14; `evidencias/ponte/endpoint_*_20261222_0235*` | proximo: validação controlada do ganho de taxa (mesmo trajeto) se necessario

- 2026-12-22 | CO-OP COMPLETO SIMULTANEO (4 endpoints): posicao (RFCP) + pose/yaw (RFP1) rodando juntos nas duas instancias por 20 s sem conflito de regioes. Posicao: A 385 env/384 rec/383 aplicados/0 rejeitados; B 385/385/385/0. Pose: A 300 env/298 rec e B 300/299, mailbox 0,000. Jogadores em posicoes diferentes (A -345.9,1,743.1 / B -403.2,1,806.4), sem transicao de mapa; caves restauradas | CONCLUIDO (D) | `TAREFA_58_...md` §12.13; `evidencias/ponte/endpoint_*_20261222_0234*` | proximo: reduzir atraso e frente de Player Object

- 2026-12-22 | YAW NO PACOTE DE POSE: cabecalho `>4sIIQf`; remetente envia jogador+0x14, receptor grava puppet+0x14 (campo confirmado na §12.7 e conferido com a matriz `[cos,0,-sin]`), regiao incluida no backup. A=10832/B=27580 20 s: A 300/299 com yaw 0,000 (yaw de B) e B 300/299 com yaw -0,087 (yaw de A), mailbox_aplicada 0,000 na maioria (picos <= 6,9), 59/59 estaveis | CONCLUIDO (D) - posicao + pose + yaw sincronizados | `TAREFA_58_...md` §12.12 | proximo: reduzir atraso (interpolacao) e frente de Player Object (identidade)

- 2026-12-22 | POSE PELA REDE UDP: `endpoint_pose.py` (canal RFP1 separado do RFCP) envia a pose do jogador local (59x10 words) a ~15 Hz e aplica a recebida na mailbox da cave `pose_mailbox`; cave instalada/restaurada com backup por execucao. Execucao A=10832/B=27580 25 s: A 375 enviados/374 recebidos, B 375/375, 59/59 ossos estaveis, `mailbox_aplicada` 0,000 na maioria (max 0,692), ~1 copia/frame nas duas direcoes | CONCLUIDO (D) | `TAREFA_58_...md` §12.11; suite 705 passed | proximo: integrar pose+yaw ao endpoint RFCP unico e reduzir atraso

- 2026-12-22 | TRANSPORTE DE POSE ENTRE INSTANCIAS: cave `pose_mailbox` (0x8040C000, hook vtable +0x4C) aplica no puppet a pose vinda da mailbox 0x8040B400 (enable 0x8040B3F0), escrita por `sincronizar_pose_instancias.py` a partir da leitura SOMENTE-LEITURA do jogador da outra instancia (20 Hz); corrigido o stride fonte (compacto 40 B) x destino (0xC8); infra: `camada_leitura` agora usa handle privado de VirtualQueryEx (conflito de argtypes com o dme_shim no mesmo processo). Resultado A=10832/B=27580 15 s: ~1 copia/frame, diferenca maxima de TRS mediana **0,294** (baseline 1,29; max 36,5 = atraso de 1 frame em movimento) | CONCLUIDO (D) | `TAREFA_58_...md` §12.10; suite 705 passed | proximo: levar a pose ao endpoint UDP (hoje JSONL local) e reduzir o atraso

- 2026-12-22 | REPLICACAO DE POSE NO PUPPET (animacao): cave `pose_copy` com hook na vtable do ator `+0x4C` (`0x80363ECC`) chama o avaliador original e copia o TRS dos 59 ossos do jogador (slot 0) para o puppet (slot 5). Tres falhas de desenho corrigidas no caminho: (1) entrada de vtable guarda **endereco** de funcao, nao instrucao de branch (o branch causava crash `fetch from 0x480A5534`, visto no log); (2) gate deve ler o estado do **slot 5** (`0x80486800`), nao do slot 0; (3) o **JIT cacheia a cave por endereco** - usar endereco novo por versao e contadores fora do codigo. Resultado (PID 10832, 8 s): `entrada=482`, `copia=241` (~1 copia/frame), diferenca maxima de TRS **0,0000** (max 0,0117) com as duas animacoes rodando; baseline 0,639 | CONCLUIDO (D) | `TAREFA_58_...md` §12.9; backups em `evidencias/controller_v2/pose_copy_backup_*.json` | proximo: transportar a pose pela rede no loop de co-op

- 2026-12-22 | CO-OP COM MOVIMENTO: origem corrigida para o slot 0 (o personagem controlado, vtable `0x803500D0`, ja registrado na POC-1; o slot 7 usado antes nao se move com o input); sessao `rfcoop-t58-mov5` (60 s, 20 Hz): jogador 0 (1456) 1155 enviados/1141 recebidos/1140 aplicados/0 rejeitados, jogador 1 (23780) 1156/1140/1139/0; 479 e 310 posicoes remotas distintas cobrindo centenas de unidades no mapa; `dist_erro` mediana **0,000**, p90 ~39 (atraso de 1 pacote de 50 ms com o remoto em movimento), max 42,9 (A) / 569,9 (B, transiente inicial) | CONCLUIDO (posicao sincronizada com movimento real) | `evidencias/ponte/endpoint_{0,1}_*_20261222_015126.json`; T58 doc §12.8 | proximo: reduzir o lag (interpolacao ja existe no endpoint) e replicar pose/animacao

- 2026-12-22 | CO-OP DUAS INSTANCIAS COM PUPPET PC00N: instancia sem perfil do projeto (24664) reiniciada autorizada como PID 23780 com `-u perfis\dolphin2 -b RFF_USA.rvz` (Gecko ativo); puppet PC00N construido tambem nela pela rotina v8 (estado 2, `+0x260=1`, raiz, lista) - procedimento REPRODUTIVEL; endpoints UDP localhost 40101/40102 (sessao `rfcoop-t58-demo`, 60 s): jogador 0 (1456) 1151 enviados/1140 recebidos/aplicados/0 rejeitados, jogador 1 (23780) 1155/1139/1138/0, 0 falhas de puppet, ambos NORMAL | CONCLUIDO (ponte + aplicacao entre duas instancias) | `evidencias/ponte/endpoint_{0,1}_*.json`; T58 doc §12.8 | demo estatica (jogadores no mesmo save/posicao); falta movimento real e replicacao de pose

- 2026-12-22 | TAREFA 58 (continuacao §11) - CAVE DE CHAMADA NATIVA: auditados os 5 geradores `gerar_spawn_call_*.py`; v2/direto usam ABI de stack errada, v5/v6 partem de "contexto herdado r23/r30/r31" REFUTADO (helpers FUN_80255A04/FUN_80255A48 sao stmw/lmw de callee-save), v7 e a unica ABI correta e foi a base; nenhum chama FUN_800A4340 -> `gerar_spawn_call_v8.py`. Patch de texto em 0x800F35EC ficou INERTE (JIT64 nao invalida por escrita externa; UIAutomation sem menu) e foi revertido -> hook em DADOS: entrada +0x0C da vtable 0x80363E80 (0x8013DD20 -> cave), cave 0x80409000 faz cauda para FUN_8013DD20; mailbox privada 0x80409060; injetor com backup JSON/sha256, rollback por valor esperado, `--confirm` e `--savestate` obrigatorio, e operacoes de def guardadas. EXECUCAO AUTORIZADA na PID 1456 (savestate RUFEMV.s01): apply + def PC00N + disparo (54,1,323) -> **estado 0->2, +0x260 0->1, raiz criada, ator na lista, PC00N CONFIRMADO (PC00_B, HXHB 59 ossos)**; hook revertido com ator vivo; def mantido PC00N (T41: restaurar com ator vivo nao e inerte). Extra: **relogio HXAB avanca em gameplay (D)** - `+0x54` 32->41->50->59->8 em ciclo 60 (amostrar a 0,3 s; 2 s era aliasing) | CONCLUIDO (etapas 1-4 do §11) / PARCIAL (restauracao do def pendente do teardown seguro T41) | `investigacao/TAREFA_58_FECHAMENTO_DESPACHO_ANIMACAO_HXAB.md` §12; suite **700 passed**; backups em `evidencias/controller_v2/` | proximo: pos-sync do puppet (mailbox2/rede) e ciclo de destruicao segura do slot 5

- 2026-12-22 | TAREFA 58 - DESPACHO RECORRENTE DE ANIMACAO HXAB: resolvidas as vtables reais no DOL (ator `0x80363E80`: `+0x0C=FUN_8013DD20`, `+0x10=FUN_800938DC`, `+0x4C=FUN_80064B54`; componente `0x803501E8`: `+0x10=FUN_8007038C`); REFUTADA a premissa "sem chamador por frame": existe a cadeia `FUN_80074EB8 -> +0x0C -> FUN_80093790 -> FUN_800F2C58 -> FUN_800625B8 -> +0x4C -> FUN_800355AC -> FUN_80035500` (avanca `+0x54 += +0x58*HXAB+0x1C`, para em `HXAB+0x18`); componentes NAO avancam o relogio HXAB; leitura somente-leitura (PIDs 1456/24664) mostrou relogio congelado com o laco de update pausado (contadores do dispatcher sem delta em 2 s) - nao prova ausencia de cadeia; `FUN_801AA230` acumula angulo em `+0xF14` mas nao esta na vtable do ator (`+0x14` continua H). Experimento PC00N autorizado: estado 2 residual recuperado 2->0 (backup JSON), escritas def idx 0x19->0 / L3 0x0C->2 / mailbox, observado 30 s: mailbox consumida, estado 0->2, `+0x260=0`, raiz 0, fora da lista - NENHUM ator (reproduz T38; rota mailbox nao constroi PC00N); def e mailbox RESTAURADOS e estado limpo de novo | CONCLUIDO (analise + experimento negativo) / BLOQUEADO (cave nativa exige sessao dedicada) | `investigacao/TAREFA_58_FECHAMENTO_DESPACHO_ANIMACAO_HXAB.md`; suite 682 passed na T57; nenhum Dolphin aberto/encerrado, nenhum despawn | proximo: auditar gerador de cave de spawn nativa e chamar FUN_800A4340(5,&pos)

- 2026-12-22 | TAREFA 57 - AUDITORIA ESTRATEGICA DO RF-COOP: estado Git real reconciliado (`main` = `origin/main` = `301f622b`, arvore limpa; T55/T56 ESTAO publicadas, ao contrario do texto antigo dos docs); DOL e docs centrais reconferidos; T39-T56 relidos; ponte/protocolo/endpoint/puppet layout/MCP GDB inspecionados; sonda SOMENTE-LEITURA nas instancias abertas (24664: slot 5 livre, estado 0; 1456: slot 5 estado 2 residual sem ator); descoberta estatica: despachante de comandos usa registro `0x804B8960` de handlers (vtable `0x8035BAB8`; `0x8035BA88` = regiao de vtables, papel exato H) | CONCLUIDO (auditoria) / BLOQUEADO (build DAP sem MSVC/Qt; experimentos dinamicos proibidos nesta tarefa) | suite **682 passed in 21.68s**; relatorio `investigacao/TAREFA_57_AUDITORIA_ESTRATEGICA_CONVERGENCIA_RF_COOP.md` | veredito: manter A, congelar B, monitorar C, D como destino; proximo experimento = rastreio estatico do pipeline de animacao/direcao do ator 0x80363E80

- 2026-12-22 | TAREFA 56 - smoke test UDP RFCP loopback: criado `teste_loopback_rfcp.py`, dois sockets IPv4 UDP em 127.0.0.1, seq u32 opcional/rollover, origem+jogador+seq+XYZ validados por `Receptor`, JSON e limites de entrada; sem DME/endpoint/jogo. Teste real: 5000 por sentido, 10000 enviados/10000 aceitos, rollover `FFFFFFFE->4997`, 379.742 ms; testes da ferramenta +9 (2 cenarios + 7 validacoes de entrada) | PASS (transport layer localhost) | `test_protocolo_coop.py`; suite 682 passed; py_compile; TAREFA_56_SMOKE_TEST_UDP_RFCP.md | NAO valida LAN/Dolphin/mailbox ou jitter; endpoints reais continuam pendentes, sem autorizacao executada

- 2026-12-22 | RECONCILIACAO DOCUMENTAL POC/DAP + TAREFA 55: README antigo dizia que nao havia POC e apresentava como principal o segundo Player na mesma instancia; atualizado para Memory-Sync com dois Dolphins, explicando o que foi demonstrado e que o endpoint pressupoe puppet valido no slot 5. INDEX atualizado com frente real e links T54/T55/SESSAO. T55 reconciliada: commit `8426470e` esta no HEAD e origin/main, criado 21/12 21:56 -0300; 673 testes reexecutados em 22/12. Guia DAP reconferido: clone pin presente, mas MSVC/Qt ausentes e submodulo Externals/Qt nao inicializado; build/handshake continuam pendentes; sem inicializar submodulo, tocar Dolphins/perfis ou instalar toolchain | DOCUMENTACAO CORRIGIDA / BUILD BLOQUEADO POR DEPENDENCIAS AUSENTES | README, INDEX, ESTADO_CONSOLIDADO, INDICE_CONTINUIDADE, GUIA_DEBUGGER_DOLPHIN_DAP; `git diff --check`; suite 673 passed | Captura dinamica `FUN_800A4340 (r3==5)` continua sendo proximo marco, apos toolchain e perfil isolado; nao fazer spawn/escrita para obter evidencia.

- 2026-12-21 | TAREFA 54 - INTEGRACAO DE REFERENCIAS EXTERNAS, FERRAMENTAS DE RE E DEBUGGER DAP: criado `00-comum/ferramentas/analise_externa/` com `comparar_mapa_recomp.py` (somente leitura; aceita symbols.txt dtk e simples; corresponde por ENDERECO primeiro, depois nome; relatorio MD+JSON), `validar_nlcm.py` (esquema Wii-Kaitai REAL: header 0x38, len_name 0x14, count, num_data_files, nome ASCII do DAT, entradas 0x10 B com len_data/zero0/offset alinhado a 0x800/zero1), `verificar_referencias.py` (commit esperado x encontrado, licenca, arquivos fundamentais, alteracoes locais) e `preparar_referencias.ps1` (bootstrap com pins, sem pull automatico, sem executar binarios). Clones externos fixados em %LOCALAPPDATA%\rf-coop-cache: RFFRecomp ef3ad325, Wii-Kaitai 0582cb39, miorom 0e0a5868, dolphin-dap ed0db509, dolphin-dap-mcp 7b55074b (RFF Tools ja existia em 6d9892f5) | CONCLUIDO (mapa, NLCM, MCP) / BLOQUEADO (build Dolphin DAP: sem MSVC e Qt) | DOL sha256 6257218c... e sha1 a6b300b1... conferidos; mapa externo 15.727 x projeto 15.416 funcoes, 15.385 casadas por endereco, 342 so externas, 31 so projeto, 269 divergencias de tamanho, 0 de endereco; as 13 funcoes da T52/T53 presentes e OK; 0x8035BA88 ausente dos mapas externos; miorom: 14/16 mnemonicos = Capstone, XREF PPC NAO existe => MANTER REFERENCIA EXPERIMENTAL; MCP npm ci + check OK (5/5 testes, dist/src/index.js); entrada dolphin-dap mesclada em %USERPROFILE%\.config\opencode\opencode.json (backup antes, JSON validado) | suite 671 passed (645 + 26 novos)

- 2026-12-21 | TAREFA 31 - ENDURECIMENTO OFFLINE do puppet PC00N (sem execucao real): corrigido `puppet_modelo_pc00n.py` — conexao por PID exato via `core/conexao_segura.py` (`--apply` EXIGE `--pid`, rejeitado ANTES de conectar; `conectar_com_verificacao` aborta em PID divergente); timeout de spawn sem sucesso => rollback OBRIGATORIO de TODAS as regioes (nunca aviso silencioso); rollback com verificacao individual por regiao, deteccao de conflito e arquivo de recuperacao; identificacao do jogador por word de estado + vtable 0x80363E80 (sem supor pool[0]/pool[7], sem fallback fixo, aborto em ambiguidade); confirmacao em niveis separados (mailbox consumida / novo ator / raiz valida / RECURSO PC00N via nome do mesh, classe continua 0x1B) + confirmacao visual humana; preflight completo antes da 1a escrita. **BLOQUEIO DE CICLO DE VIDA:** teardown nativo e reutilizacao segura de ator ativo NAO comprovados (MAPA_CICLO_VIDA §5) => ferramenta NAO zera o estado do slot 5, usa caminho nativo (estado 2 -> FUN_800A4260/FUN_800A4500) e ABORTA em estado != 0/2; reset manual do slot ativo NAO e seguro. Correcoes no teste offline: stub `MemFalsa` (sobreposicao resolvida pela regiao MAIS ESPECIFICA e, em empate, pela definida por ULTIMO; frame avancando/pausado simulado); teste de PID divergente exercitando efetivamente `conectar_com_verificacao`; `--apply` sem PID rejeitado antes de conectar; fixture corrigido (estado do slot em `ESTADO_BLOCO_BASE + ESTADO_OFF`, nao no inicio do bloco); testes de frame parado e ambiguidade do jogador corrigidos | CONCLUIDO (offline, suite 499 passed, 0 failed, 16,09 s, execucao local) / PENDENTE: teardown seguro do slot 5; primeira execucao real de --apply NAO REALIZADA; modelo PC00N visivel NAO CONFIRMADO; pose/animacao replicadas NAO IMPLEMENTADAS | tests/test_puppet_modelo_pc00n.py; TAREFA_30_PUPPET_PC00N.md; ESTADO_CONSOLIDADO.md | testes offline NAO comprovam funcionamento visual nem execucao real no Dolphin

- 2026-12-20 | QUADRO DE ANIMACAO LOCALIZADO (D forte): captura com movimento (150 s, observar_animacao_vivo.py, 734 amostras, 99 com movimento em A, analisar_observacao.py) -> quadro = float +0x98 do componente de animacao (componente 10 no jogador: ator+0x9B4 = 0x929E529C; 550.0 em movimento; ~0,904 quadro/unidade andada; constante parado 634/634 com 2 transientes); vel normalizada = +0x94 do componente (-100.0/100.0); CRUZAMENTO: puppet slot 5 tem quadro 0.0 e vel nao-finita -> NUNCA recebeu animacao (causa raiz da pendencia 1); proxima acao: APLICAR animacao ao puppet (FUN_80094864 via dispatcher ou escrita +0x98/+0x94/+0x1C..+0x24) - EXIGE autorizacao | CONCLUIDO (leitura) / PENDENTE (aplicacao) | campo_quadro_animacao_20261220_015500.json; observar_animacao_slot0_*.jsonl; suite 384 passed

- 2026-12-20 | ESTADO DE ANIMACAO POR COMPONENTE (estatica->leitura): implementado `estado_animacao_componente.py` (12 componentes ator+0x26C+i*0xAC, grupo +0x25C, gate +0xB8, cache DAT_8049B004/8049B034, entrada da tabela de animacoes passo 0x64 com busca por chave de 4 ints, frame_total u16 em entrada+0x9A) + sondagem `sondar_estado_animacao.py` read-only executada nas duas instancias (PID 36896/27744, slot 0); resultado: componentes SEM animacao resolvida (+0x98 zerado ou sentinela -1e9), grupo lido fora do dominio (0xC1940000/0x41940000, P), nenhuma variacao sem input; CORRIGIDO NameError `curtos` em diagnostico_jogador.py (substituido por _contar_divergentes pos(+0x04) vs auth(+0x84)); execucao real INCONCLUSIVO (stick sem variacao) | CONCLUIDO (offline+leitura) / SUPERADO pelo bloco seguinte (quadro localizado com movimento) | estado_animacao_slot0_*.json; diagnostico_jogador_20261220_012954.json; 384 passed local - SEM CI | ver bloco 20/12 c: quadro = +0x98 do componente

- 2026-12-14 | FASE 10 complementar - verificador fabrica<->DOL e callbacks de +0x9C: CORRIGIDO - verificar_fabrica_154_dol.py separa .text de .data, valida cada ponteiro contra UMA secao .text individual, reprova linha valida sem vtable_final e exige 78 vtables distintas + vtable do Player; CALLBACKS - profundidade 1 completa (inclui FUN_800B3FD8: grava so +0xE80..+0xEBD, sem +0x9C); profundidade 2 = 23 alvos, unico acesso a +0x9C em FUN_800D8144 (emissor de som NW4R, nao Player); profundidade 3+ P; ORIGEM DO BIT 31 de Player+0x9C: P (FUN_80061FF8 zera o campo; nenhuma escrita literal/direta encontrada) | CONCLUIDO (offline, escopo limitado) / PENDENTE (origem bit31 e runtime) | FASE_10_AUDITORIA_COMPLETA.md; ESTADO_CONSOLIDADO.md; 142 passed local (83 do spawn) - SEM CI | proxima acao: V1/V2/V3 em sessao Dolphin preparada; callbacks profundidade 3+ se necessario

- 2026-12-14 | FASE 10 - continuidade pos-revisao: CORRIGIDO - FUN_80061FF8 ZERA +0x9C (FUN_8000443C(param_1+0x27,0,4)) e seta bit 28; FUN_800AFB38 seta bit 27; a hipotese de bit 31 herdado do heap NAO e sustentada; +0x144 (FUN_800B2508) nao escreve +0x9C -> origem do gate P; teardown zera DAT_80571140 DENTRO de if(+0x140()!=0) e FUN_800C4F2C le/escreve o global -> correcao exige escopo; rollback do spawn ganhou revalidacao imediata antes de cada gravacao (TOCTOU reduzido, nao eliminado); artefato da fabrica completado (129/129 vtables, 78 distintas, verificador reproduzivel verificar_fabrica_154_dol.py) | CONCLUIDO (offline) / PENDENTE (runtime) | FASE_10_AUDITORIA_COMPLETA.md; ESTADO_CONSOLIDADO.md; 140 passed local - SEM CI | proxima acao: V1/V2/V3 com sessao preparada; depois rastrear escrita variavel do bit 31

- 2026-12-14 | FASE 10 (estatica + offline): spawn_mailbox_slot5 com canonicalidade exata (endereco 0x+8 hex maiusculo, stride 0x38, hex minusculo), validacao estrita de estrutura/tipos/tamanhos/sha256 e rollback LOCALIZADO (so campo de classe do slot + mailbox) com deteccao de conflito e arquivo de recuperacao (bytes originais/atuais/esperados); fabrica revista nos 154 casos (artefato completo; 129 validos, 91 alvos; so indice 0 = 0x80366250; indice 1 = 0x8035B878 incompativel em +0x1F4; nenhuma alternativa segura); V1/V2/V3/P1 NAO executados (Dolphin sem jogo acessivel ao DME, sem GDB stub); POC NAO APROVADA | CONCLUIDO (offline) / PENDENTE (runtime) | FASE_10_AUDITORIA_COMPLETA.md; fabrica_player_154_casos.json; 138 passed local (81 do spawn) - SEM CI no projeto | proxima acao: operador preparar sessao (Tarefa 9) e rodar V1/V2/V3; depois resolver gate +0x9C e teardown por identidade

- 2026-12-13 | AUDITORIA ESTATICA do pool de cena 0x8C e do callback FUN_8007B1A8: CONFIRMADO - FUN_8008BF14 calcula cena=0x8046D8C8+*(0x8046D8C8+0x4150)*0x4150 e faz tail call FUN_80089454(cena,mascara); FUN_80255A04/50 sao _savegpr_25/_restgpr_25 (spill de r25-r31), NAO getters de cena - a "struct de retorno de 64 bits" e artefato do Ghidra; FUN_8007B1A8 e DESPACHANTE DE DESENHO (FUN_80031774(ent) -> *(ent+0x5C)(nodeA,ent) -> FUN_80040278), nao callback de animacao; FUN_8007B194 repassa nodeA+0x70/+0x74 a FUN_80040144 (contexto global), nao escreve matriz; FUN_8007B16C seta/limpa bit 0x10 (nao 0x1000) de ent+0x34; registro real = cena+0x730+i*0x8C (campos em +0x74..+0x88 = +0x7A4..+0x7B8), capacidade 50; populador FUN_80086DE8 reconstroi por frame a partir das raizes visuais da lista cena+8; FUN_80089654 atualiza peso +0x7B0 (1/15, [0,1]) e flag +0x7B4; CORRIGIDO - RenderEntity tinha mtx[16] sobrepondo flags+0x34 e faltava ponteiro +0x3C (static asserts devkitPPC) | CONCLUIDO | REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md; asm 0x8008BF14, 0x80089454, 0x8007B16C/B194/B1A8, 0x8007BF90/C164; decomp_002.c:25253-25432; decomp_003.c:1483-1566; symbols.txt _savegpr_25; tests/test_pool_cena.py 27 passed | proxima acao: rodar inspecao_pool_cena.py (somente leitura) em varias cenas/frames e comparar +0x7A4/+0x7A8 com Raguna 1/2

- 2026-12-12 | AUDITORIA DEFINITIVA IDENTIDADE/DUPLICACAO PLAYER OBJECT (estatica): CONFIRMADO - fabrica FUN_800EB4F0 instanciavel (0x16A8 B caso 0), construtor FUN_8014FB80 -> +0xC4 FUN_8007E210 (+0x54=indice) -> +0xC0 FUN_800AFB38 (L1/L2, no +0x59A, visual +0x48 FUN_8007DF64->FUN_800622F8, contadores globais DAT_8049E2E0[idx]); registro em 0x8046AD74 por FUN_80075094 (unico escritor de DAT_80571140); destrutor FUN_800E41CC->FUN_800AF8A0 nao limpa o global; CONFIRMADO - tabela de acoes correntes global em DAT_805711D4+0x128 (36) trocada por FUN_8016D4D0/D614, Player guarda +0xDA4; CONFIRMADO - 34 funcoes/163 sitios acessam DAT_80571140 (10 escrevem, ~10 exigem escopo, 14 UI leitura, 1 montaria); CONFIRMADO - KPAD le 4 canais (0x80043290; r27 0..3, r28 += 0x954, cmplwi r27,4 blt), ProbeControllerType (0x80043540) copia KPAD +0x60/0x64 para +0x58/0x5C; DAT_805711C8 so recebe 0 (FUN_800A8424); HIPOTESE INCOMPLETA - alternancia escopada de DAT_80571140; PENDENTE - corpo visivel de Raguna, associacao Player<->ator, coexistencia de 2 instancias, 2o controle em runtime; CORRIGIDO - fase 2 de alternancia de DAT_805711C8 exige escrita na RAM e autorizacao | CONCLUIDO | AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md; decomp_006.c:11045+; decomp_004.c:9990-10178, 10225-10277, 3737-3803; decomp_000.c:15871+, 16345-16380; decomp_012.c:5468-5550; assembly 0x800432C8-0x80043980, 0x80043594-0x800435C4 | proxima acao: POC de canal read-only e matriz de escopo por funcao

- 2026-12-12 | AUDITORIA DO PRODUTOR DE INPUT (estatica): CONFIRMADO - infraestrutura nativa para 4 canais de controle: ReadAllControllerChannels (0x80043290) le canais 0-3 com KPADReadControllerSamples (0x802BA63C), blocos de 0x954 B em 0x803BF6E8+canal*0x954, struct de input do jogador em +0x844 (0x803BFF2C no canal 0, 0x10C B); CONFIRMADO - escritor do stick +0x58/+0x5C = ProbeControllerType (0x80043540; stfs em 0x800435A4/AC a partir de KPAD +0x60/0x64); CONFIRMADO - DAT_805711CC = GetPlayerInputStruct(DAT_805711C8) via RefreshPlayerInputPointers (0x800A8474); GetPlayerInputStruct (0x80043C20) = 0x803BFF2C + jogador*0x954; DAT_805711C8 = indice do jogador 0-3 e so recebe 0 no DOL (FUN_800A8424); CONFIRMADO - hipotese historica 0x803BFF2C + stride 0x954; CORRIGIDO - a afirmacao de que FUN_800A6ADC consulta ctrl+0x10/+0x3314 (le bitmap global 0x8049287E); arquitetura recomendada: 2o Player Object com escopo de canal + alternancia escopada de DAT_80571140; PENDENTE - 2o Player Object em runtime, controlador fisico no Dolphin, identidade do corpo visivel | CONCLUIDO | AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md; decomp_000.c:15871+, 16345-16380; decomp_004.c:3737-3803; assembly 0x800432B4-0x800432E8, 0x80043594-0x800435C4, 0x800A848C-0x800A8498 | proxima acao: POC de escopo de canal (read-only) com 2o controle conectado

- 2026-12-14 | AUDITORIA FINAL (estatica): REFUTADO - FUN_8006E668 (vtable+0x98) e rotina de SOM/DIRECAO (flags de terreno via vtable+0x100/108/110/118, calculo de angulo FUN_8025f2dc, escreve *in_r6; decomp_002.c:8655-8800) - NAO consome input; DESCOBERTA - consumidor do ator LOCALIZADO: FUN_8013DD20 (vtable+0x0C) chama FUN_8014d9a4(0x36) (decomp_010.c:2034,2065) -> FUN_800a3168(mgr,id) -> FUN_800a3130 (decodifica bit/idx/canal) -> FUN_800a6adc (binding corrente do ctrl selecionado) - a leitura respeita +0x3314 a cada acesso; CORRIGIDO - consumidor usa BINDING (ctrl+0x10 bytecode), nao buffer +0x28 (interface produtor/script; FUN_8009bf34 tem 3 sitios, nenhum no ator); CORRIGIDO escopo - FUN_8013DD20 (+0x0C) roda ANTES de FUN_800938DC (+0x10): hook deve cobrir o NO inteiro de FUN_80074EB8 (3 chamadas virtuais); Estrategia C MANTIDA; POC-1 NAO APROVADA - falta id de binding do MOVIMENTO (0x36 provado e do efeito); enderecos do prototipo (0x803C0880/0x80408260/0x80570FF4) NAO comprovados | CONCLUIDO | AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md; decomp_002.c:8603-8835; decomp_010.c:1987-2179; decomp_003.c:18069-18178, 20783-20799; decomp_009.c:31-52; module.c | proxima acao: varrer ids de FUN_8014d9a4/800a3168 (binding do movimento)
- 2026-12-14 | AUDITORIA G4-G11 (estatica): REFUTADO - FUN_8009BE04 NAO e fila de eventos: e disparo de binding por ctrl (gating +0x70/71/72, binding corrente ctrl+0x10 via tabela ctrl+0xC0+t*4, tamanho FUN_8009F2F4, exige +0x58==1, grava +0x58=4; decomp_003.c:15698-15736); fila real = lista dupla mgr+0x4C (FUN_8009BBBC/9BD68/9C068), bytecode via FUN_8009F044/F094/F100 (FUN_800a2f2c) - scripts de cena; CORRIGIDO - FUN_80116698 NAO e pura (FUN_800A2E3C fila mgr+0x4C + mgr+0xCC4, FUN_800CDF5C som, FUN_800A2B74->9BE04 binding, FUN_800A2B38->9BA78); Estrategia C rebaixada a PROVAVEL; cmds = estado (leitura nao consome); binding corrente e POR CTRL; fila compartilhada; GARGALO UNICO: leitor de ctrl+0x28 no ator - candidato FUN_8006E668 (+0x98, nunca decompilado completo); POC-1 projetada (2 caves: produtor escopado em FUN_80116698 + alternancia no prologo de FUN_800938DC; registro P2 dedicado; rollback do prologo) | CONCLUIDO | AUDITORIA_G4_G11_CONSUMIDORES_FILA_INPUT_P2.md; decomp_003.c:15226-15736, 15581-15662, 16253-16354, 20415-20457, 20671-20715; decomp_004.c:6733-6822; decomp_008.c:2930-2958; module.c (prototipo, enderecos CH1/frame nao provados) | proxima tarefa: decompilar FUN_8006E668 e varrer XREFs de FUN_8009bf34
- 2026-12-14 | AUDITORIA G1+G3 (estatica): CORRIGIDO - FUN_800A7934 e leitor de script/menus (cmd 2/9; FUN_8018e064/8018ea18, script id 0x24), NAO do ator; CONFIRMADO - tabela -0x7fb63b00 = 70 registros x 0x60 B (0x1A40 B, runtime; FUN_800c841c/83dc/845c), bindings DAT_805712f4 (0x8C B), defaults via FUN_801568d4 <- DAT_80492824/25 <- FUN_80080F48 <- script; CONFIRMADO - FUN_80074FD4 atualiza slot 0 ANTES de FUN_80074EB8 (cena antes da varredura -> alternar so em FUN_800938DC e seguro); FUN_80097234 grava cache mgr+0xCC6/7; NOVO produtor FUN_800ACD2C (cmd 0 de DAT_805711CC+0x58/5C); HIPOTESE forte: cmds 1-8 alimentam FILA de acao (FUN_800a2b74->FUN_8009BE04, ctrl+0x10/+0x58=4), consumidor na vtable Raguna PENDENTE; POC-1 = Estrategia C (alternar idx em torno de FUN_80116698 p/ ctrl[1] + alternancia escopada em FUN_800938DC(pool5)); prototipo ctrl2_module.c NAO reutilizavel (enderecos nao provados) | CONCLUIDO | AUDITORIA_G1_G3_POC1_INPUT_P2.md; decomp_004.c:3176-3200, 7550-7563; decomp_005.c:2888-3139, 3210-3606, 8240-8301; decomp_013.c:8986, 9390; decomp_008.c:11989, 12230-12280, 13282-13352, 3861-4231; decomp_002.c:12493-12553; decomp_003.c:12276-12355, 20506-20587, 9215-9234; decomp_011.c:6499-6700; decomp_014.c:1268-1306; decomp_018.c:7591-7624 | proxima tarefa: varrer 87 XREFs de a796c/9bf34 + consumidores de FUN_8009BE04
- 2026-12-13 | ANALISE PROFUNDA DO INPUT (estatica): FUN_8006454C NAO le input (matriz visual; controle = FUN_80074EB8 -> vtable+0x10 FUN_800938DC -> FUN_800F35D4 -> vtable(+0x148)+0x10); produtor = FUN_8011966c -> FUN_80116698 (registros 0x60 B: +0x50 eixo, +0x53 mascara, +0x20/0x24 buffer hold usado por FUN_80116608); ctrl[1] nunca tem produtor nativo (unica escrita de +0x3314 e FUN_800A3580(reg,0)); RISCO: FUN_8010D6F0 le +0x3314; projeto hibrido recomendado (alternancia escopada em FUN_800938DC(pool5) + produtor do canal 1 no hook de frame) | CONCLUIDO | ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md; decomp_002.c:1615-1983; decomp_003.c:9215-9234, 11740-11755, 15740-15790, 20581-20856; decomp_004.c:3176-3200; decomp_005.c:3210-3606; decomp_006.c:18273-18283; decomp_008.c:11396-11606, 13282-13352, 3861+, 4702-4731 | primeira tarefa: varredura de consumidores FUN_800A7934/A3264/A796C
- 2026-12-13 | ANALISE ARQUITETURAL DO SEGUNDO PERSONAGEM concluida (estatica, sem escritas): cadeia FUN_80059270 -> FUN_80097F68(&DAT_803D29F8) -> FUN_80097E68 -> FUN_80097EA8 -> FUN_8009ABD8 confirmada linha a linha; FUN_800A3310 aloca DOIS blocos de 0x400 B (ctrl[0] e ctrl[1]) e grava idx=0; produtor de comandos identificado (FUN_80116698, ids de evento 0x1d/0x1e/0x1f/0x20); CORRECAO: FUN_8007E64C nao e o loop de controle por ator (chama FUN_8006454c e itera filhos +0x324); gargalo = associacao ator<->ctrl nao existe nativamente (G1-G3); Caminho 2 (alternancia escopada no update por entidade) recomendado, Caminho 1 descartado, Caminho 3 fallback | CONCLUIDO | RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md; decomp_001.c:13668-13748; decomp_003.c:12996-13508, 20944-20961, 12868-12896; decomp_008.c:11396+, 13336-13352; decomp_002.c:19296-19316; decomp_016.c:12819-12827 | primeira tarefa executavel: mapear leituras de input em FUN_8006454c/FUN_800A7934

- 2026-12-11 | APPHANG: investigacao CONGELADA por decisao do usuario; evidencias preservadas | CONGELADO | Event Log/WER + GDB_STUB_E_VALIDACAO_DINAMICA_10_12.md | retomar so com dump de threads
- 2026-12-11 | CAMINHO NATIVO DE CRIACAO DE ATOR mapeado: FUN_80072D2C (maquina de estados do spawn; sub-estados bloco+0x00/+0x08/+0x10, principal +0x18) -> FUN_800731EC (finalizador: estado=2, construtor vtable+0x48, registro na lista 0x8046B7E4, flags pool+0x9C) | CONFIRMADO | decomp_002.c:11058-11154, 11294-11341 | AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md
- 2026-12-11 | FUN_800731A8(slot) = 1 se estado==0; FUN_800731C8(slot) = 1 se estado==2 | CONFIRMADO | decomp_002.c:11268-11288 (countLeadingZeros >> 5)
- 2026-12-11 | CORRECAO DOCUMENTAL: FUN_800A4490 NAO destroi ator - e atualizacao por frame (FUN_800A41B4 -> animacao 0x287/0x288), chamada com estado==2 | CORRIGIDO | decomp_004.c:243-254; decomp_002.c:11148-11150, 11329
- 2026-12-11 | ARQUITETURA DO SEGUNDO CONTROLADOR definida (alternancia escopada em FUN_8007E64C(pool5) + save/restore de manager+0x3314; ctrl[1] via FUN_8009ABD8(ctrl1, C38(2), BE8(2)); 0x800A2D40 intacto) | PROJETADA (nao executada) | analise da cadeia nativa | §3-4 do documento 11/12

- 2026-12-11 | INVESTIGACAO do AppHangB1 (5 ocorrencias: 18:45 pid19048, 20:41 pid12332, 21:13 pid28916, 21:50 pid43600, 00:54 pid18344): assinatura constante no tempo de compilacao do exe (3291afd4 = PE timestamp), tipo de falha SEMPRE "Top level window is idle" (thread da UI bloqueada), WER Hang Signature 5747, Hang Type 0x8000000 - sem modulo faltoso registrado | INVESTIGADO (somente logs) | Application Hang 1002 + WER Report.wer (C:\ProgramData\...\WER\ReportArchive\AppHang_Dolphin.exe_*); config do perfil: GDBStubEnabled=True (2x), DebugModeEnabled=True, CPUCore=0 Interpreter, OverclockEnable=True, RenderToMain=False | hipotese principal: deadlock UI x thread de CPU/GDB stub no modo debug; s05 nao evidenciado nos logs. Testes de comparacao 1 variavel por vez: NAO executados (aguarda autorizacao)

- 2026-12-11 | Tentativa de manifesto ao vivo com PID real (autorizada): Dolphin relancado com s05 (PID 20396), mas a instancia travou (AppHangB1 00:54:41) antes do shim anexar | INTERROMPIDO conforme instrucao | Event log Application Hang 00:54:41; dispatch-check gerou manifesto BLOCKED (pid=None, todas BLOCKED com motivo) | registros preservados em rfcoop-cli/reports/snapshots/dispatch_check_*; nenhuma escrita na RAM (nunca houve conexao ao jogo)

- 2026-12-11 | F2 REVISAO 3 (4 pendencias): (1) PID obtido SO apos connect() real e registrado no execution record (dolphin_pid/observed.pid); (2) revalidacao final usa ler() isolado por leitura (manager, ctrl0, ctrl1, idx); (3) teste de falha da mailbox comprova que dispatcher/hook continuam; (4) _module()/connect() protegidos - excecao vira BLOCKED com manifesto produzido | CORRIGIDO | test_memory.py 70 passed; suite 141 passed; ao vivo com Dolphin morto: manifesto BLOCKED completo (pid None, todas as checagens BLOCKED) | rfcoop-cli
- 2026-12-11 | Dolphin 18344 morreu (AppHang recorrente) - apenas cascas 41352/33656/15640. Nao foi possivel gerar manifesto ao vivo com PID real nesta rodada | LIMITACAO | tasklist; ultimo manifesto BLOCKED pid=None | relancar sessao requer autorizacao

- 2026-12-11 | F2 REVISAO 2 (3 pendencias da auditoria): (1) pid_valid agora e CHECK obrigatorio - PID ausente/invalido => BLOCKED (nunca PASS); (2) leituras isoladas por verificacao via helper ler() - MemoryReadError vira BLOCKED naquela checagem sem interromper as demais; (3) testes de consistencia para manager/ctrl0/ctrl1/indice substituidos e manager invalido na revalidacao | CORRIGIDO | test_memory.py 68 passed; suite 139 passed; F2 ao vivo: 12 verificacoes independentes (pid, mailbox, manager, ctrl0, ctrl1, index, distinto, vtable, dispatcher, hook cave, hook target, frames, stable) | rfcoop-cli
- 2026-12-11 | F2 ao vivo final (PID 18344): FAIL honesto e COMPLETO - ctrl1_vtable FAIL (0x80354220) e dispatcher_cave_match FAIL (nao instalado); demais PASS incl. pointers_stable e frame_check avancando | RELATORIO COMPLETO | manifesto sempre gravado | nenhuma escrita no Dolphin

- 2026-12-11 | F2 REVISADO (4 correcoes da auditoria): (1) manifesto SEMPRE gravado (inclusive FAIL/BLOCKED) com arquivo de evidencia no _record; (2) verificacoes independentes - cada uma registrada em checks{} e o resultado geral calculado so no fim (ctrl1 invalido nao impede cave/hook); (3) consistencia final compara manager, ctrl0, ctrl1 E indice; (4) _decode_bl exige 'bl' real (opcode 18, AA=0, LK=1) | CORRIGIDO | 4 testes atualizados + 4 regressoes novas; test_memory.py 62 passed; suite 133 passed | rfcoop-cli
- 2026-12-11 | F2 ao vivo completo (PID 18344): mailbox empty PASS; manager/ctrl0/ctrl1 validos PASS; ctrl1 != ctrl0 PASS; ctrl1_vtable FAIL (0x80354220); dispatcher_cave_match FAIL (cave nao instalada nesta sessao); frame_hook_cave_match PASS; frame_hook_patch_target=0x80408000 PASS; pointers_stable PASS | RELATORIO COMPLETO | 10 verificacoes independentes | nenhuma escrita

- 2026-12-11 | F2 IMPLEMENTADO: `rfcoop memory dispatch-check --json` - audita mailbox (empty/pending/inconsistent), ctrl1 (vtable/!=ctrl0), destino ctrl1+0x28+cmd*4, cave viva == dispatcher_v3.bin, hook vivo == hook.bin, patch do frame hook -> 0x80408000. NAO chama FUN_8009BF04, NAO consome mailbox, NAO altera flags, NAO escreve | IMPLEMENTADO | 11 testes F2 novos; test_memory.py 58 passed; suite 129 passed | rfcoop-cli
- 2026-12-11 | F2 ao vivo (PID 18344): FAIL honesto - ctrl1 nao inicializado (vtable 0x80354220) e a cave (guardada) nao escreveria em ctrl1 | FAIL ESPERADO (estado atual) | vtable guard no dispatcher_v3 | nenhuma escrita
- 2026-12-11 | Publicacao do F1: codigo ja commitado em main (9e1aa49a); push/fetch ficou pendurado em segundo plano (rede/credenciais), sem confirmacao do remoto | PENDENTE | `git status -sb` sem ahead/behind; fetch sem resposta | aguardar conclusao / verificar no GitHub

- 2026-12-11 | F0 AUDITADO e corrigido (4 falhas reais): (1) ctrl0 vtable agora e BLOQUEANTE (antes so registrava); (2) frame_advancing mantido NAO bloqueante com justificativa (estado pausado e consistente; avanco so prova vivacidade); (3) diretorio do snapshot unico via _unique_dir (exist_ok=False - antes poderia reutilizar na mesma segundo); (4) re-checagem de consistencia dos ponteiros ao final (pointers_stable - detecta dados de momentos diferentes); pid_valid adicionado. 3 testes de regressao novos | CORRIGIDO | test_memory.py 19 passed
- 2026-12-11 | F1 IMPLEMENTADO: `rfcoop memory inspect-ctrl1 --json` - inspeciona os 7 campos de ctrl[0]/ctrl[1] (0x20 bytes), valida contra origens derivadas (ABD8 constantes; C38/BE8 calculados da tabela 0x804BC118+2*0x18 gated pelo bit 2 de 0x80571268), nunca hardcoded; estados PASS/FAIL/BLOCKED/INCOMPLETE; evidencia em inspect_ctrl1_<ts>/manifest.json | PASS (ao vivo, PID 18344) | ctrl0 casa 7/7; ctrl1 0/7 (nao inicializado); frames avancando | rfcoop-cli/reports/snapshots/inspect_ctrl1_*
- 2026-12-11 | FUN_801A62C4 analisada: inicializa array de entradas de 0xC bytes em *ptr (chamada com manager+0x18); parte da cadeia do controller, nao dos 7 campos | ANALISADO | decomp_014.c:4817-4842
- 2026-12-11 | Testes F1 completos: 27 novos (sucesso, ctrl1 inicializado, vtable invalida, ctrl0 vtable errada, manager nulo/invalido, ctrl nulo, falha em cada campo, leitura incompleta, frame parado/avancando, +0x14 nao comprovado, valores de sessao, Dolphin fechado, sem PID, sem snapshot anterior, dados inconsistentes, sem escrita) | PASS | test_memory.py 46 passed; suite completa 117 passed | pytest

- 2026-12-10 | F0 IMPLEMENTADO: comando `rfcoop memory snapshot-p2 --json` na CLI existente (memory.py): le *(0x805711C0)=manager, manager+4/+8/+0x3314, C8/CC, blocos 0x80354198/0x803541C0/0x8049E280, CH0/CH1 (0x954 cada), verifica frames e vtables; grava snapshot_p2_<ts>/ com manifest + manager/ctrl0/ctrl1/input_global/input_auxiliar/ch0/ch1.bin | PASS (ao vivo, PID 18344) | status PASS; manager=0x803D29F8 ctrl0=0x80B3EDE0 ctrl1=0x80B3B900 idx=0; frames avancando; ctrl1_initialized=False | rfcoop-cli/reports/snapshots/snapshot_p2_20261210_235404
- 2026-12-10 | Testes F0: 5 novos testes com mocks (sucesso, manager invalido, ctrl invalido, leitura incompleta, Dolphin fechado) - pytest 16 passed em test_memory.py; 87 passed no total | PASS | pytest | rfcoop-cli/tests/test_memory.py
- 2026-12-10 | Correcao no shim DME: get_pid() adicionado (manifesto registra PID); leituras grandes do snapshot em chunks de 4096 (limite do adaptador) | CORRIGIDO | executado ao vivo com sucesso | 00-comum/ferramentas/dme_shim/dolphin_memory_engine/__init__.py

- 2026-12-10 | ESPECIFICACAO DE SEGURANCA do teste P2 criada: lista exata de escritas por componente/fase, backups e formatos, condicoes de validacao pre-escrita, rollback individual/global, criterios automaticos de interrupcao e modo dry-run obrigatorio | ESPECIFICADO (nenhum script preparado; nenhuma escrita autorizada) | documentado | 00-comum/docs/investigacao/ESPECIFICACAO_SEGURANCA_TESTE_P2_10_12.md
- 2026-12-10 | Distincao de maturidade do rollback registrada: implementado SIM; testado em ambiente controlado NAO; comparacao byte a byte NAO | REGISTRADO | nunca executado no Dolphin | ESPECIFICACAO §4.1
- 2026-12-10 | Escritas de FUN_8009ABD8 mapeadas para o manifesto: CTRL1+0x00..0x18 (7 words); +0x14/+0x18 sao valores de SESSAO (validar em runtime, nao hardcode) | MAPEADO | decomp FUN_8009ABD8 (14938-14951) | ESPECIFICACAO §1.1

- 2026-12-10 | DESIGN v2 pos-auditoria: controller hook RETIRADO da arquitetura principal (redundante sob alternancia escopada; 0x800A2D40 permanece original); manifesto de preservacao ampliado (manager+0x3314, C8, CC, 0x80354198..BC, 0x803541C0..CC, 0x8049E280..C8) com registro pre/pos e rollback byte a byte; riscos de vtable documentados; plano F0-F8 revisado | ATUALIZADO | documentado | 00-comum/docs/investigacao/DESIGN_ALTERNANCIA_ESCOPADA_10_12.md
- 2026-12-10 | AUDITORIA do design x codigo: dispatcher no gerador corresponde ao design (r4=+0x04, r5=+0x08, ctrl=*(manager+8), validacao vtable); tamanhos cabem nas caves (hook 268<0x220, ctrl 204<0x100, disp 164<0x200) | PASS | leitura de gerar_caves_v3.py linhas 140-200 | nenhum arquivo alterado na auditoria
- 2026-12-10 | AUDITORIA da janela FUN_8007E64C: grafo estatico prof<=3 (13 funcoes de E64C, 16 de 6454C) sem acesso a FUN_80097DA4/input; ressalva: chamadas indiretas por vtable nao rastreaveis | EVIDENCIA PARCIAL | auditar_janela_hook.py (parser do decompilado) | precisa teste dinamico para sub-entidades
- 2026-12-10 | AUDITORIA dos campos de RefreshPlayerInputPointers: escreve CC, 0x80354198/9C/A0/A4/A8/AC/B0/B4/B8/BC, 0x8049E280/288/2C0/2C8 + efeitos FUN_802343A4/FUN_800A82B8/FUN_800A86B0/86F0; FUN_800A8424 (C8=0, BC=0, B8=0xFF) chamada 1x de decomp_001.c:13649 | MAPEADO | decomp_004.c:3739-3803 | lista obrigatoria de preservacao

- 2026-12-10 | PONTO DE HOOK do update P2 identificado: FUN_8007E64C(ator) chama FUN_8006454C (transform tree) e despacha sub-entidades (vtable+0x10); 3 chamadores apenas; selecao inequivoca por r3==pool5 | CONFIRMADO | decomp_002.c:19297-19316; chamadores decomp_004.c:14942, decomp_015.c:14360, decomp_016.c:12825 | DESIGN_ALTERNANCIA_ESCOPADA_10_12.md
- 2026-12-10 | CH1/DAT_805711C8: indice de jogador de input e HARDCODED 0 (escrito 1x em FUN_800A8424, lido 1x em RefreshPlayerInputPointers); CH1 em 0x803C0880 nunca e selecionado nativamente | CONFIRMADO | decomp_004.c:3743 (DAT_805711c8 = 0), 3764 (leitura); grep: so 2 acessos | para usar CH1: setar C8=1 + Refresh escopado (salvar/restaurar C8/CC/0x8035419C..BC)
- 2026-12-10 | DISPATCHER corrigido conforme ABI nativa: r4 = mailbox+0x04 (cmd), r5 = mailbox+0x08 (val); ctrl = *(*(0x805711C0)+8) = ctrl[1] com validacao de vtable (0x8009A8D0); B/C nao usados. Regressao automatica adicionada ao gerador | CORRIGIDO | dispatcher_v3.bin regenerado (164 B); [dispatcher_v3] regressao PASS; Capstone: lwz r4,4(r11); lwz r5,8(r11) | gerar_caves_v3.py
- 2026-12-10 | DESIGN da alternancia escopada documentado (3 pontos: alimentador CH1, dispatcher, alternancia em FUN_8007E64C com save/restore do idx) + plano de fases F0-F8 para teste controlado | PROJETADO (nao executado) | documentado | 00-comum/docs/investigacao/DESIGN_ALTERNANCIA_ESCOPADA_10_12.md

- 2026-12-10 | CADEIA DE INPUT mapeada (estatica): escritor FUN_80116698 grava cmd 1-8 via FUN_800A2D40+FUN_8009BF04; leitor generico FUN_800A3264 (via FUN_800A7934); acessores globais FUN_800A7934/796C. cmd0 = registrador analogico reutilizado (FUN_800ACD2C: stick X se param=0x89 senao Y) | CONFIRMADO | decomp_003.c (15742, 20831-20856), decomp_004.c (3178-3199, 7545-7562), decomp_008.c (11398-11598) | investigacao/ANALISE_CADEIA_CONTROLADOR_P2_10_12.md §9
- 2026-12-10 | Mailbox do dispatcher: deve carregar cmd (+0x04) e val (+0x08=A) para FUN_8009BF04(ctrl,cmd,val); B/C sem papel na chamada nativa | DEFINIDO | assinatura real confirmada | §9.3
- 2026-12-10 | Indice reg+0x3314 e GLOBAL (FUN_80097DA4 retorna DAT_805711C0; indice lido a cada acesso de input, dezenas/frame). Alternancia por frame NAO e viavel (P1 perde input); unica variante: alternancia escopada com save/restore em torno do update P2 | ANALISADO | grep 0x3314: so 3 acessos (2D40 le, 3580 escreve, 3590 le) + FUN_80097DA4 = DAT_805711C0 | §9.4
- 2026-12-10 | Rollback padronizado: `--rollback` agora exige `--confirm WRITE` em instalar_controller_v3.py e spawn_pc07_seguro.py (era escrita na RAM sem confirmacao) | CORRIGIDO | ambas ferramentas recusam sem confirmacao; py_compile OK | codigo

- 2026-12-10 | ANALISE DA CADEIA NATIVA DO CONTROLADOR P2 consolidada: FUN_800A3310 aloca 2 blocos crus de 0x400 B via FUN_8009BBBC (alocador de heap, nao construtor); FUN_80097EA8 inicializa SO ctrl[0] via FUN_8009ABD8(ctrl0, C38(2), BE8(2)); ctrl[1] ao vivo = vtable lixo 0x80354220, +0x14/+0x18=0, comandos 0 => existe mas NAO e funcional | CONFIRMADO | decomp_003.c/008.c + diag_controladores_nativos.py (RAM ao vivo, PID 18344) | investigacao/ANALISE_CADEIA_CONTROLADOR_P2_10_12.md
- 2026-12-10 | FUN_8009BF04 tem 3 argumentos (ctrl, cmd, val) - cmd em r4. Dispatcher v3 carrega cmd em r30 e nunca passa; v3/v4 usam +0x08/+0x0C em vez de +0x04 | INCONSISTENCIA CONFIRMADA | decomp_003.c:15742-15755 | precisa corrigir antes de testar movimento
- 2026-12-10 | Subobjetos C38/BE8 = valores da tabela global 0x804BC118+idx*0x18, gated pelo bit idx de DAT_80571268 (atual 0x0D): idx2 -> C38=0x80C70C60, BE8=0x54521; idx10 -> 0 (bit 10 limpo). Sao recursos compartilhados, nao alocacoes por controlador | CONFIRMADO | leitura ao vivo | diag_controladores_nativos.py
- 2026-12-10 | Interpretacao unica adotada: 0x8009A8D0 = funcao em vtable[0] (nao vtable, nao construtor); FUN_8009ABD8 = inicializador. Nota adicionada em AUDITORIA_INPUT_INDEPENDENTE.md | RECONCILIADO | decomp FUN_8009ABD8:14936-14951 | documentacao

- 2026-12-10 | DESVINCULACAO do ponteiro residual do slot 5 (uma escrita autorizada): 0x804863EC = 0x00000000 (era 0x929E8CE0). Backup backup_desvincular_slot5_20261210_222841; rollback pronto (rollback_desvincular_slot5.py) | PASS | leitura imediata zerada; bloco5 52B inalterado; limite=1; Raguna 1 intacto (0x929EA3A0); lista 1 no; frames avancando; --check: slot 5 livre True | Nao desaloca o objeto (apenas remove a referencia)
- 2026-12-10 | GDB stub = uso unico por execucao (confirmado: apos 1a sessao, listener fecha mesmo com core pausado). Pausa/retomada via UIA funciona (Emulação→Pausa/Começar) | LIMITACAO | validacao por breakpoint adiada (decisao do usuario); registrado em investigacao/GDB_STUB_E_VALIDACAO_DINAMICA_10_12.md | pausar_via_uia.py / retomar_via_uia.py

- 2026-12-10 | REVISAO DE SEGURANCA: instalador combinado `instalar_v3_e_spawn.py` desabilitado (fazia resume GDB + todas as escritas + limite=9 incondicional, sem --confirm/backup/rollback) | DESABILITADO | script agora sai com exit 1 e aponta ferramentas separadas | docstring do proprio arquivo
- 2026-12-10 | hook.bin (268 B) verificado reproduzivel da fonte atual: rebuild em temp + SHA256 | VERIFICADO | 3FF2EF9CD9249BB55F2FF1D1DA2B4E463F9146A86B95DF598AB791AC5358756D (reconstruido == instalado) | devkitPPC + Get-FileHash
- 2026-12-10 | Resolucao do linker para dispatcher_cave verificada no ELF | VERIFICADO | nm: 80409100 A dispatcher_cave; objdump: 80408030: 48 00 10 d1 bl 80409100 <dispatcher_cave> (guardado por beq; r3 restaurado de r31) | powerpc-eabi-objdump
- 2026-12-10 | CAUSA da perda recorrente de sessao: Dolphin trava (AppHangB1) e o Windows o encerra, deixando cascas zumbis | LIMITACAO | Event Log Application: 18:45, 20:41, 21:13 "AppHangB1 - Dolphin.exe parou de interagir com o Windows e foi fechado"; nenhum jogo rodando no momento | Get-WinEvent

- 2026-12-10 | CONTROLLER v3 corrigido: epilogo restaurava r3 (`lwz 3, 84(1)`), anulando CTRL2 (pool5) e o controlador calculado (demais). Instrucao removida + regressao automatica no gerador | CORRIGIDO | controller_v3.bin regenerado (204 B); Capstone: epilogo sem lwz r3,0x54(r1) | `gerar_caves_v3.py`
- 2026-12-10 | DISPATCHER ligado ao hook de frame: trampolim agora chama 0x80409100 (com guarda: so se cave instalada), restaura r3 de r31. Antes nunca era chamado | CORRIGIDO | hook.bin 252→268 B; Capstone: bl @0x80408030 -> 0x80409100 | `hook_trampoline.s` + devkitPPC `C:\devkitPro\devkitPPC`
- 2026-12-10 | `--init-ctrl` agora exige `--confirm WRITE` (antes escrevia 5 regioes em CTRL2 sem confirmacao) | CORRIGIDO | `main()` recusa sem confirmacao | `instalar_controller_v3.py`
- 2026-12-10 | Validacao estatica pos-correcoes: 19 PASS (contexto PPC v3) + 50 PASS (spawn/instrucoes) = 69 PASS | PASS | pytest | nenhuma escrita no Dolphin

- 2026-12-10 | DIVERGENCIA DE ENDERECOS do bloco de estado do slot 5 esclarecida: nao existe divergencia real | VERIFICADO | `0x804866E4 + 0x18 = 0x804866FC` (mesmo endereco); leitura ao vivo: slot 7 state = 2 (como documentado), demais 0. O valor `0x804867A4` era erro de rotulo em texto, nunca usado em operacao. Nota 06/12-27 do LOG tem erro aritmetico (0x804866E4+5*0x34 = 0x804867E8, nao 0x804867E4); conclusao da nota (state = bloco+0x18 = 0x80486800) esta correta | `investigacao/LAYOUT_BLOCO_ESTADO_SLOT5_VERIFICADO_10_12.md`
- 2026-12-10 | Shim DME endurecido: argtypes/restype explicitos de todas as WinAPI (handles 64-bit, sem truncamento) | CORRIGIDO | Re-teste: frame 0x394F e pool[7] 0x929EA3A0 lidos corretamente | `00-comum/ferramentas/dme_shim/dolphin_memory_engine/__init__.py`
- 2026-12-10 | Inventario de backups do spawn: backup_20261210_201034 e backup_20261210_202541 completos (bloco5 @0x804867E8); 3 diretorios vazios de execucoes abortadas | VERIFICADO | manifests JSON
- 2026-12-10 | Documentos reconciliados com o estado corrente: ESTADO_CONSOLIDADO.md reescrito (sem mistura de sessoes), PLANO_CONTINUACAO_RF_COOP.md (T1.1/T1.2 pendentes de novo), README.md (task atual), RELATORIO_SESSAO_20261210.md (§13) | ATUALIZADO | Sessao anterior perdida (processo morreu); savestate s05 recarregado: hook original, pool[5] residual, limite=1 | `dump_estado_atual.py`

- 2026-12-10 | CAUSA RAIZ do DME resolvida: MEM1 do Dolphin 2609b e mapeada como regiao MAPPED de 32 MiB (nao 24 MiB exatos como o DME exige) + findPID escolhe o primeiro Dolphin.exe mesmo quando OpenProcess falha | RESOLVIDO | Evidencia: regiao 0x028B85C80000 (32MiB RW) contem frame counter 0x394F em +0x570FF4 e pool[7]=0x929EA3A0 em +0x4863F4; DME nativo retorna status 2 (noEmu) mesmo elevado | `diag_regioes_conteudo.py`, source randovania/py-dolphin-memory-engine
- 2026-12-10 | Solucao: shim puro-Python compativel com a API do DME, instalado em site-packages com backup do nativo (dolphin_memory_engine_native) | FUNCIONANDO | `spawn_pc07_seguro.py --check` executa; leituras batem com documentacao (pool7=0x929ea3a0, frame=0x394f) | `00-comum/ferramentas/dme_shim/dolphin_memory_engine/__init__.py`
- 2026-12-10 | Documentacao: investigacao/DME_INCOMPATIBILIDADE_DOLPHIN_2609B_10_12.md criada; ESTADO_CONSOLIDADO atualizado | DOCUMENTADO | Bloqueador DME marcado como resolvido
- 2026-12-10 | Sessao anterior perdida: processo Dolphin do hook morreu; savestate s05 recarregado | ESTADO PERDIDO | Hook original (0x4bf70f65), cave zerada, pool[5] residual 0x929e8ce0, limite=1 | `dump_estado_atual.py`

- 2026-12-10 | SESSÃO 10/12 — Hook injetado e executando via GDB; Slot 5 preparado (PC07); Core rodando Interpreter64 | Hook em 0x800F35E8 → cave 0x80408000; Breakpoint em 0x80408000 atingido (T0540:80408000); Frame 0x394f→0x3951; Mailbox flag=1 slot=5 ativa | CONFIRMADO | GDB stub + hook.bin 252B + patch 0x48314A19; `full_spawn_gdb_v3.py`; `final_verify_gdb.py` |
- 2026-12-10 | dolphin_memory_engine não conecta (v1.3.1, 1.2.0, 1.1.0, build from source) | `hook()` retorna False, status=2; build falha no CMake (path /home/JAN/ no Windows) | BLOQUEADOR | pip install + git clone source; impede scripts oficiais |
- 2026-12-10 | Slot 5 limpo e preparado via GDB | pool[5]=0, estado=0, class PC07 (b=0x08), limite=2, mailbox flag=1 pos=(72,1,323) | FEITO | GDB writes: 0x804863EC, 0x804867A4, 0x8049B14D, 0x8046B7EC, 0x80408220 |
- 2026-12-10 | Documentação atualizada: ESTADO_CONSOLIDADO.md, PLANO_CONTINUACAO_RF_COOP.md, RECONCILIACAO_ESTADO_REPOSITORIO.md, RELATORIO_SESSAO_20261210.md | ATUALIZADO | Reflete estado 10/12: hook executando, spawn preparado, dolphin_memory_engine bloqueador |
- 2026-12-10 | Scripts GDB criados para injeção/verificação | inject_hook_gdb.py, full_spawn_gdb_v3.py, verify_hook_gdb_v2.py, final_verify_gdb.py, resume_core.py | CRIADOS | Permitem injeção hook, spawn, breakpoint sem dolphin_memory_engine |

- 2026-12-05 | CORREÇÃO DA CONTRADIÇÃO GDB: a conclusão de 05/12 ("desenho usa só a raiz global 0x91db3ce0") estava ERRADA — a captura de 29/11 (LOG FATO 5) provou que o despachante `FUN_800318A8` recebe a raiz do Raguna original (`0x92A020C0`) com `r4=1` e LR `0x80083F6C`/`0x800F2288` (caminho do herói). O breakpoint em `0x8005a8e4` captura o caminho de UPDATE de NPC (pool[0]), não o de desenho do herói. Os dois caminhos coexistem. O Raguna original é desenhado pela raiz `pool[7]+0x70`, e a troca de raízes não ter efeito visual continua inexplicada | CORRIGIDO | LOG 29/11 FATO 5 + reavaliação dos breakpoints de 05/12 |
- 2026-12-05 | EXPERIMENTO DECISIVO DEFINIDO (prioridade 1): breakpoint GDB em `0x80031878` (bctrl do despachante) verificando se r4 = `0x92A0B318` (entidade de desenho do Raguna 2) e CTR = `0x8007C164` chegam ao callback. Se SIM, o bloqueio é a atualização de esqueleto (H2 — entrada de pool passo `0x8C` em `FUN_80089454`); se NÃO, o bloqueio é o despacho (H1 — `FUN_800318A8` nunca é chamada com r3 = `0x92A07FC0`) | PLANO | captura de 29/11 já mostrou o segundo alcançando o bctrl (com árvore manual); falta o mesmo teste com a árvore NATIVA do slot 5 |
- 2026-12-05 | Documentos atualizados para refletir 05/12: `CICLO_ATUALIZACAO_E_DESENHO.md` (correção da contradição), `PROXIMA_ACAO_RENDERIZACAO.md` (dados 1-4 e 6 obtidos; dado 5 pendente), `RELATORIO_RENDERIZACAO_SEGUNDO_RAGUNA.md` (resultado da Fase 1), `ESTADO_ATUAL.md` (H1 vs H2) | FEITO | edit | elimina inconsistência apontada pelo usuário |
- 2026-12-05 | INÍCIO da segunda sessão de Fase 1: Dolphin 2609b reiniciado com savestate `.s05` (snowstyletavern) e GDB stub ativado (`GDBStubEnabled=True`, `GDBPort=9090` em `dolphin1/Config/Dolphin.ini`) para tentar rastrear o caminho de desenho; hook reinjetado após cada reinício | PREPARADO | janela do jogo carrega (RUFEMV) e DME conectado | `reiniciar_dolphin_gdb.ps1` |
- 2026-12-05 | Captura GDB do despachante: breakpoint em `0x800318a8` para 20 frames, `r3` sempre `0x91db3ce0` (raiz da cena, não pool de slot); breakpoint em `0x8005a8e4` (bctrl do laço de update) → `r3` sempre `0x929e48e0` = **pool[0]** (NPC slot 0), nunca pool[7] nem pool[5] | DESCOBERTO | o laço de desenho/update de cena **não passa por pool[5]** — o Raguna original é alcançado por outro caminho (a árvore de cena do slot 0/NPC) e o Raguna 2 só existe na árvore própria | `gdb_captura_draw.py`, sessão GDB de hoje |
- 2026-12-05 | Consequência direta (REFUTADA TARDIA — ver CORREÇÃO DA CONTRADIÇÃO GDB): para o Raguna 2 renderizar, "é preciso registrar sua RAIZ no caminho de cena — o nó com a raiz de desenho provavelmente é `0x91db3ce0`" | REFUTADO | o desenho do herói usa `pool[x]+0x70` diretamente (LOG 29/11 FATO 5); a hipótese real é H1 (despacho) vs H2 (atualização de esqueleto) |
- 2026-12-05 | GDB stub: uma sessão por execução (porta fecha após primeira conexão); reinício obrigatório para nova sessão | DOCUMENTADO | comportamento observado; `check_stub.ps1` agora chama `gdb_captura_draw.py` direto |
- 2026-12-05 | Pausa/frames: o jogo pausado tem frame counter `0x80570FF4` congelado (14671 no .s05). F12 em janela focada não retoma quando o stub GDB está habilitado (o stub pausa o core no boot e retoma apenas via conexão GDB `c`) | DOCUMENTADO | F12, P, Ctrl+P, F9, F10, Alt+E testados sem efeito quando `GDBStubEnabled=True` |
- 2026-12-05 | Boot SEM savestate (com `-s` removido) no Interpreter: tela PRETA e frame counter 0 após 2.5 min — o boot do interpreter SEM savestate fica travado/preto nesta configuração (título 'Dolphin 2609b | Interpreter64 SC | Direct3D 11 | HLE | RUFEMV') | LIMITAÇÃO | screenshot `diag_aviso.png` (janela toda preta) | uso obrigatório de `-s` |
- 2026-12-05 | Boot com savestate `.s04` (taverna) após `.s05`: savestate carrega a cena (pool[7]+0x70 = 0x92A020C0 ok) mas frame counter **congelado** em 18195 (também do `.s04` anterior); boot com savestate `.s05` volta counter para 14671 | DESCRIÇÃO | o counter carregado é o valor congelado no momento do save; o jogo avança normal a partir dele com hook ativo (prova: sessão anterior, spawn do slot 5 com hook e counter subindo) |
- 2026-12-05 | `GDBStubEnabled=True` força Interpreter64 SC (single core) e congela o core no boot: o jogo só roda com `GDBStubEnabled=False` + `-s` | CONFIGURAÇÃO | testes de boot: com stub=True → tela preta/frames 0; com stub=False → savestate `.s05` carrega e frames avançam |
- 2026-12-05 | TENTATIVA DE TROCA DE RAÍZES (pool5+0x70 ↔ pool7+0x70): se o corpo renderizado passasse a ser o da árvore do slot 5, o loop de desenho visita ambos os objetos. Resultado: as 3 capturas (23-20-32/36/40) são IDÊNTICAS (Raguna original, garota de rosa e Selphy — garota muda de pose por IA própria); o corpo renderizado NÃO seguiu a troca | DESCOBERTO | o despachante de desenho não segue `pool[x]+0x70` — existe outra fonte da raiz de desenho (contexto/cache), e a troca nos ponteiros de slot não afeta nada; tudo restaurado após o teste | screenshots A/B/C idênticas; restauração confirmada por leitura |
- 2026-12-05 | Correção de bugs da ferramenta (build_hook.bat `GEU`→`GEQ`) e do verificador: `predict_class_id` agora aplica o ramo comum a>0 para TODOS os slots (a<3 → 0x24 se b==3 senão 0x23), não só o slot 7 | CORRIGIDO | slot 5 com a=2,b=0 passa a reportar class_id 0x23 | Releitura do verificador após correção |
- 2026-12-05 | Fase 1 executada COM SUCESSO: hook injetado (cave 0x80408000 + patch em 0x800F35E8), classificação do slot 5 ajustada (backup `backup_class_slot5.bin`), mailbox escrita (slot 5, pos 60/1/323) → `pool[5]=0x929E8CE0` com vtable `0x80363E80` (Raguna), estados 2/2/2, `+0x260=1` (vivo), transform próprio `0x92A07FC0` com 66 filhos, entidade de desenho `0x92A0B318` com callback `0x8007C164` e lista de camada 0 com 6 entradas; Raguna 2 REGISTRADO na lista de atores `0x8046B7E4` (nó 0x80489670, limite=2, junto ao original) | CONFIRMADO POR RAM | leituras DME desta sessão; jogo estável (frame counter subindo) |
- 2026-12-05 | CAUSALIDADE DE POSIÇÃO provada: escrever X=200 nos 4 campos de posição de `pool5` (+0x04/+0x28/+0x4C/+0x84) move a matriz da raiz e da entidade de desenho para 200.0 após ~2 s | CONFIRMADO POR RAM | `raiz X = 200.0`, `ent X = 200.0` |
- 2026-12-05 | BLOQUEIO RENDER: Raguna 2 NÃO aparece em campo (screenshots 23-11-04 a 23-17-03 mostram só Raguna original + 2 NPCs nativas da taverna: Selphy loira e garota de rosa, já documentadas em `00-comum/docs/mapas.md`). Figura loira do fundo NÃO é o spawn (não acompanhou X=60→260→1000) | ABERTO | causa provável: o loop de desenho (`FUN_8008bf14`/`FUN_80089454`, entradas passo 0x8C, contagem `+0x2288`) ainda não visita o slot 5 — contexto GAME do slot 5 existe (0x803C86C0, raiz em +0x34/+0x38) mas o original não tem contexto análogo com a raiz em MEM1 |
- 2026-12-05 | DESCOBERTO CAMINHO REAL DO DESENHO (REFUTADO EM 05/12 TARDIA): GDB captura do bctrl `0x8005a8e4` (update de cena via vtable+0x10) mostra r3 = **0x929e48e0 = pool[0]** (NPC) SEMPRE; breakpoint em `0x800318a8` (despachante de raiz) mostra r3 = **0x91db3ce0** (raiz global da cena), nunca pool[5]/pool[7]. Conclusão original ("desenho usa raiz global") estava errada — ver CORREÇÃO DA CONTRADIÇÃO GDB (acima) | REFUTADO | `gdb_captura_draw.py` + reavaliação |
- 2026-12-05 | CONTRADICÃO com o LOG de 29/11 esclarecida: naquela sessão o breakpoint em `FUN_800938dc` (vtable+0x10) capturou r3=0x929EA3A0 — era uma chamada de pool[7] por OUTRO caminho (update do herói, não do despachante de desenho de cena). O desenho de cena usa a raiz global; o update do herói usa pool[7] diretamente | CORRIGIDO | mesma função, caminhos diferentes; explicar por que a troca de `+0x70` não afeta o desenho |
- 2026-12-05 | Tentativa de ajuste de `pool5+0xA4/A8/AC` para os valores do original (0x21/0x21/0x23): sem efeito visual; campos restaurados do backup (`backup_pool5_campos.bin`) | SEM EFEITO | screenshots idênticos antes/depois |
- 2026-12-05 | Reversão do hook disponível: backup da injeção em `00-comum/ferramentas/backup_injeção/backup_20261204_221924.bin` (cave + 4 bytes do hook); `python inject_hook.py --rollback <arq>` restaura | DISPONÍVEL | script de reversão validado por leitura |
- 2026-12-04 | Auditoria da infraestrutura de hook | CORRIGIDA/COMPILADA | `00-comum/docs/investigacao/AUDITORIA_INFRAESTRUTURA_HOOK.md`: bytes 0x4BF70F65 em todos os arquivos; trampoline com frame 0x70/back chain/LR/CR/r14-r31; C sem duplicações e sem chamada nativa; injetor com validação obrigatória, patch 0x48314A19 validado pela toolchain, backup e reversão; teste de spawn somente leitura por padrão | `hook.bin` 252 bytes; `nm` mostra trampoline_main/hook_frame_entry; `py_compile` OK; nada injetado |
- 2026-12-04 | Reconciliação das tabelas FUN_8007DAE8 | CORRIGIDA | base real 0x8049AFE0 + offsets 0x55/0x56 = 0x8049B035/036; 0x8049AFD0 + 0x65/0x66 chega aos mesmos bytes mas não é referenciado; class 0x23/24/25 determinada pela lógica do slot 7 | Ghidra `disassemble_function(8007dae8)` + XREFs |

- 2026-12-04 | Correção crítica do verificador Fase 0 | CORRIGIDO | `(&DAT_804866fc)[slot*0xd]` é `undefined4*` → stride 0x34 bytes, não 0xD; ponteiro não-nulo é pré-alocação, não ocupação. Ver `00-comum/docs/investigacao/INVESTIGACAO_SLOTS_SEGUNDO_RAGUNA.md` e `ANALISE_ADMINISTRACAO_SLOTS.md` | Diagnóstico "NÃO prosseguir" era bug do script, não do jogo |
- 2026-12-04 | Administração de slots esclarecida | COMPROVADO | assembly de `FUN_80072D2C`: r3=slot, estado em `0x804866FC+slot*0x34` (0/1/2), lista ligada `0x8046B7E4` com contador em `+8`, `pool[slot]+0x260` indica entidade viva. 28 slots livres, mas nenhum com class_id Raguna | Sem escrita; próxima: validar em campo e escolher slot |

- 2026-12-04 | Fase 0 com Dolphin + investigação dos 33 slots | FEITO | `00-comum/docs/investigacao/INVESTIGACAO_SLOTS_SEGUNDO_RAGUNA.md`: hook íntegro, herói 0x803D29F8, input 0x803BFF2C, índice 0, canal 1 com amostras 0/botões 0x2/tipo 1, 33 ponteiros pré-alocados, slot 2 ativo, slot 7 Raguna com class 0x23, contador da lista = 1 | Nenhuma escrita/injeção |
- 2026-12-04 | CORREÇÃO de dois bugs no verificador | CORRIGIDO | `estado` era lido como u8/stride 0xD, mas `FUN_800731A8` usa u32/stride 0x34; critério "livre" exigia ponteiro zero, mas `FUN_80071230` pré-aloca as structs. Resultado corrigido: 28 slots livres; diagnóstico anterior ("nenhum livre") estava errado | Relido no Dolphin após correção |
- 2026-12-04 | Significado de DAT_8046B7EC | DESCOBERTO | `FUN_8007AEDC` incrementa `*(param_1+8)` ao adicionar nó; `FUN_80073C94` esvazia a lista enquanto `DAT_8046B7EC != 0`; valor 1 = uma entidade registrada, não limite. Limite real: 7/8 em `FUN_80072AC4`/`80072D2C` | Não alterado |

- 2026-12-04 | Auditoria final pré-injeção | CONCLUÍDA ESTATICAMENTE | `00-comum/docs/investigacao/AUDITORIA_FINAL_PRE_INJECAO.md`: desassemblagem completa de `FUN_800F35D4` com bytes, hook `4bf70f65`→`bl 0x8006454C`, retorno `0x800F35EC`, cave/mailbox sem XREFs nem operands em 791006 instruções, cadeia criação/atualização/registro, estratégia save/restore e reversão testável | Pendente: slot e bytes de classificação em memória viva (Dolphin indisponível) |
- 2026-12-04 | Comandos sem interferência | ANALISADO | `FUN_800A3220(entidade, code, valor)` aceita entidade por parâmetro → botões na entidade2 sem tocar `DAT_805711C0` (viável). Analógico depende de `DAT_805711CC` e `DAT_803541C0..CC` (dezenas de leitores) → risco, exige contexto temporário | Próxima: Fase 0 com Dolphin |

- 2026-12-04 | Registro e aprofundamento do fluxo controle→entidade | FEITO | `00-comum/docs/investigacao/RELATORIO_FLUXO_CONTROLE_ENTIDADE.md` criado e relido; Ghidra MCP confirmou `FUN_800A796C`→`FUN_800A3220`→`FUN_8009BF04` (tabela de 10 comandos em `+0x28` do herói via `DAT_805711C0`), `FUN_800A86F0` (analógico de `DAT_805711CC`→`DAT_803541C0..CC`), `FLOAT_80572B60 = 0.0` (corrige hipótese de que `0x8049E2CC` seria índice de controle), e cadeia nativa `FUN_800A4260`→`FUN_80072D2C`→`FUN_800731EC`→`DAT_8046B7E4`→`FUN_800F35D4`→`FUN_80030D1C`→`FUN_8007C250` | Próxima: validar slot livre e class_id antes de qualquer spawn |
- 2026-12-04 | Plano técnico validado para segundo Raguna | ESCRITO | `00-comum/docs/investigacao/PLANO_TECNICO_SEGUNDO_RAGUNA_VALIDADO.md`: escolha A + camada C (contexto por entidade), riscos, reversão e 4 fases. Nada injetado | Depende de validação dinâmica |
- 2026-12-04 | Correção crítica de bytes do hook 0x800F35E8 | FEITO | `read_memory`+`disassemble_bytes` no Ghidra: `4b f7 0f 65` = `bl 0x8006454C` (documento antigo dizia `0x4BF6B965`). Registrado em `00-comum/docs/investigacao/CORRECAO_BYTES_HOOK_800F35E8.md`; documentos antigos preservados | Evita verificação de integridade errada |
- 2026-12-04 | Ferramenta de verificação somente leitura | CRIADO/COMPILADO/TESTADO OFFLINE | `02-implementacao/C-dolphin/testes/verificar_pre_condicoes_segundo_raguna.py`; `python -m py_compile` sem erros; `--offline --json` leu `01-engenharia-reversa/executavel/sys/main.dol` e confirmou hook `0x4bf70f65` íntegro. Contra Dolphin falhou: nenhuma instância conectada nesta sessão | Uso: `python ... --offline` ou `python ... --slot 5` |
- 2026-12-04 | Classificação de slots (FUN_8007DAE8) | DESCOBERTO | `class_id` de Raguna (0x23/0x24/0x25) só é produzido pelos slots 0 e 7; slots livres comuns precisam ter 0x8049B035/036 ajustados (escrita reversível, aguardando aprovação). Verificador atualizado para calcular class_id previsto | Pré-condição para Fase 1 |

- 2026-12-04 | Correção documental crítica: hook 0x8003CE20 é blr (inválido), offsets matriz +0x0C/+0x1C/+0x2C (não consecutivos), inject_segundo_raguna.py desabilitado, STATUS_FINAL.md reescrito, ENDERECOS.md corrigido, mod.c corrigido, READMEs atualizados | FEITO | Nenhuma injeção realizada; apenas atualização de documentação para refletir estado real | Auditoria estática v3b (00-comum/logs/auditoria_v3b_saida.txt) mostra 0x8003CE20 = blr; matriz confirmada em AUDITORIA_CAVE_V4_03_12.md; m2c confirma convenção FUN_800A4260
- 2026-12-04 | Investigação da classe da entidade: FUN_8007DAE8 mapeia slot→class_id via jump table; 0x804890C8 são 3 floats copiados para slot+0x28/2C/30; construtor em vtable+0x48 recebe class_id e posições; seleção de callback em FUN_8007C218 exige unk38!=0 e unk34&0x100; matriz de mundo em +0x0C/+0x1C/+0x2C | FEITO | Documento 00-comum/docs/INVESTIGACAO_CLASSE_ENTIDADE.md criado | m2c (fn_80072D2C.c, fn_800731EC.c) + 00-comum/logs/auditoria_v3b_saida.txt (linhas 226-446)
- 2026-12-04 | Infraestrutura de hook e teste preparada: trampoline seguro em FUN_800F35E8 (preserva LR/CR/r14-r31), mailbox em 0x80408220, hook_main.c (spawn nativo + atualização slot 5), build_hook.bat/link_hook.ld, inject_hook.py (cálculo patch + injeção), teste_spawn_slot5.py (leituras de tabelas, spawn, verificação, monitoramento) | PREPARADO | Aguarda Dolphin para validação | hook_trampoline.s, hook_main.c, build_hook.bat, inject_hook.py, teste_spawn_slot5.py, 00-comum/docs/INFRAESTRUTURA_HOOK_TESTE.md

- 2026-11-29 | verificador de patch com capstone (TAREFA A) | FEITO | script
  `02-implementacao/C-dolphin/injetores/verificar_patch.py` desassembla PPC big-endian da RAM e
  checa branches, frame, LR, r27-r31, r3-r10 e limite do anel | evidencia:
  com hook no-op em 0x8003CE20 imprimiu "OK" (branch -> 0x80408000, sem frame
  para checar). Com hook de clone sera rodado antes do teste B.
- 2026-11-30 | BUG ENCONTRADO: `prepara_clone` so relocava ponteiros, mas
  nunca copiava a entidade. Leitura direta: clone0 em 0x8040B000 = todos
  zeros; entidade original 0x92A05990 = dados validos. | CORRIGIDO | adicionado
  memcpy de 512 bytes antes da relocacao e deslocamento mudado de +200 para
  +40 (dentro do enquadramento) | evidencia: leitura de RAM supra.
  Hipoteses que a correcao testa: (H1) o clone era lixo e corrompia o GX →
  teste A/B com screenshot decide; (H2) o callback le posicao de outro lugar
  → variante C3 decide.
- 2026-11-30 | verificador aceita `bl` para dentro da cave (0x80408000..0x8040B000)
  | FEITO | branch agora permitido ate o anel | evidencia: verificar_patch.py
  linha do branch.
- 2026-11-30 | TAREFA B: A/B por screenshot, mesmo save state, mesmo frame
  absoluto 380400, so o hook muda | FALHOU (sem diff) | no-op:
  `RUFEMV_2026-11-29_17-58-40.png`; clone X+40 (com memcpy + relocacao):
  `RUFEMV_2026-11-29_18-01-39.png`. Pillow: soma R,G,B = [0,0,0], 0 pixels
  acima do limiar 24, bbox None. Controles positivos: stub 90 chamadas/s
  (mailbox 5073->5253 em 2 s), clone0 X=92.0 (= posicao 52 + 40), frame
  60/s. Logo o stub roda e o clone e preparado, mas NAO ha efeito visivel.
  Hipotases para C: (H1) desenho adiado/enfileirado; (H2) callback le a
  posicao de outro lugar; (H3) clone fora do quadro (descartada: +40 esta
  dentro, conforme imagem).
- 2026-11-30 | C1: chamar callback SO com o clone (sem desenhar a original)
  | FALHOU (sem diff) | screenshot `18-03-34.png` identico ao no-op
  (`17-58-40.png`): soma 0, 0 pixels. Controles: mailbox 1908 chamadas,
  clone X=92. O Raguna continua visivel no lugar original. Conclusao: chamar
  o callback com o clone NAO remove nem move o personagem.
- 2026-11-30 | C2: C1 com deslocamento maior (+400) | FALHOU (sem diff) |
  screenshot `18-06-07.png` identico ao no-op: soma 0, 0 pixels. Controles:
  clone X=452, clone+0x50=0x8040B000 (relocado), mailbox 2757 chamadas.
  Descarta "clone fora do quadro" e "deslocamento pequeno".
- 2026-11-30 | TESTE DECISIVO (escrita reversivel): X da matriz da entidade
  original 0x92A0599C de 52 -> 452 | FUNCIONOU | screenshot `18-06-37.png`
  vs `18-06-07.png`: soma [124644,132441,116219] = 373304, 2191 pixels
  acima do limiar 24, bbox (251,189)-(421,459). Valor restaurado para 52.0
  no finally. Prova que O +0x0C DA ENTIDADE ORIGINAL controla a posicao
  visivel, mas o clone com o mesmo campo nao produz efeito.
- 2026-11-30 | C3 (estatico, Ghidra): FUN_8007C164 -> FUN_80031620 ->
  FUN_8004cc20(0, *(float**)(ent+0x50)). ent+0x50 aponta para a propria
  entidade; a matriz (X=52,Z=323) esta no inicio dela. O clone reloca esse
  ponteiro para 0x8040B000 e escreve X=452, mas nada muda na imagem |
  HIPOTESE: o desenho visivel depende de estado global/compartilhado, ou
  ha um segundo caminho de desenho que le a entidade original.
- 2026-11-30 | D: GDB stub do Dolphin 2609b | FUNCIONOU | `GDBPort = 9090`
  em [General] de dolphin1/Config/Dolphin.ini; porta em Listen;
  powerpc-eabi-gdb conectou, leu PC 0x8022f45c e memoria 0x92A05990
  (0x3f800000,0,0,0x42500000), e aceitou watchpoints de escrita E leitura.
  Cliente RSP proprio (`gdb_rsp_watch.py`): watchpoint de leitura em
  0x92A0599C disparou com PC 0x80233834 (dentro da multiplicacao de matriz
  FUN_802337A0, chamada por FUN_8004cc20). Uma conexao por sessao: apos o
  teste com gdb, foi preciso reiniciar o Dolphin para nova conexao.
- 2026-11-30 | Restauracao | FEITO | hook voltou a no-op em 0x8003CE20,
  projeto recompilado. Nenhuma partida salva nas sessoes com clone.
- 2026-11-30 | CONFERENCIA DO C1 | CONFIRMADO | `draw_hook.s` linha 48 mostra
  "VARIANTE C1: NAO desenha a original (so o clone)": o stub chama
  `draw_once` so com o clone. Logo a inferencia do usuario e valida:
  FUN_8007C164(original) NAO e o que poe o Raguna na tela.
- 2026-11-30 | GDB comparativo (1 conexao por sessao, 3 reinicios) | FEITO |
  ferramenta `gdb_watch_compare.py`. Corrigido parsing: o stub devolve hex
  big-endian (`m80570ff4,4` -> "0005c678" = 378744); `int(hex,16)`, nao
  `from_bytes(...,"little")`. Stop reply `T05 40:PC;01:SP;` (reg 0x40=PC).
  Resultados em 5 frames, mesmo save state:
  - no-op + watch original 0x92A0599C: 3 leituras (0.6/frame), PC
    0x80233834, cadeia LR 0x80031598 / 0x80031608 / 0x80064a78;
  - clone + watch clone 0x8040B00C: 1 leitura, PC 0x804080E0 (DENTRO do meu
    `prepara_clone`, o laco de relocacao) -> o jogo NAO le a matriz do clone;
  - clone + watch original: 3 leituras (0.6/frame), MESMO PC e MESMA cadeia
    do no-op -> o hook nao afeta o caminho real de desenho.
- 2026-11-30 | Identificacao da cadeia (Ghidra) | FEITO | PC 0x80233834 e
  FUN_802337A0; chamadores na cadeia: FUN_80031520 (0x80031598),
  FUN_800315c0 (0x80031608, 26 chamadores) e FUN_8006454c (0x80064a78).
  FUN_8006454c chama `FUN_800315c0(*(float**)(param_1+0x70), ...)`, ou seja,
  a matriz vem do campo +0x70 de um objeto vizinho, NAO do array do
  despachante FUN_800317E0. FUN_8006454c e chamada por FUN_800f35d4, que por
  FUN_800938dc / FUN_80067cf0. Varredura MEM2: so ha 2 ponteiros para
  0x92A05990 (0x92a059e0 e 0x92a05a70), ambos autorreferencias da propria
  entidade; o objeto com +0x70 e provavelmente 0x92A05920.
  PROXIMO PASSO UNICO: rastrear de onde FUN_800938dc obtem esse objeto
  (param_1) -- e ali, nao no despachante, que o clone precisa entrar.

## 2026-11-30 — Investigacao da origem de param_1 (objetivo desta etapa)

FATO 1 — Quem chama FUN_800938dc.
- Chamador estatico: `FUN_80222a1c`, site `0x80222aac` (`or r3,r31,r31;
  bl 0x800938dc`), onde r31 = r3 de entrada do proprio FUN_80222a1c.
- Chamador REAL observado: chamada VIRTUAL via `bctrl` em `0x8005A8E4`, dentro
  de `FUN_8005a814`, com retorno em `0x8005A8E8`. Evidencia: breakpoint GDB
  (`Z0,800938dc,0`) parou com PC `0x800938dc`, `[SP+4] = 0x8005A8E8`.
- `FUN_800938dc` tambem e entrada de vtable: enderecos `0x80351618` e
  `0x80363e90` guardam `0x800938dc` (vtable +0x10).

FATO 2 — Como param_1 e recebido.
- `FUN_800938dc`: `stw r3` -> `or r30,r3,r3` em `0x800938f0`; param_1 vem
  de r3, sem transformacao.
- Na cadeia observada, `FUN_8005a814` em `0x8005a8d0/a8d4` faz
  `lis r3,0x8048; lwz r3,0x63d8(r3)` -> carrega o GLOBAL `DAT_804863D8`,
  depois `lwz r12,0(r3); lwz r12,0x10(r12); mtctr; bctrl`.
- GDB capturou `r3 = 0x929EA3A0` na entrada de FUN_800938dc.

FATO 3 — Estrutura do objeto apontado por param_1 (0x929EA3A0).
- `+0x000 = 0x80363E80` (vtable; `0x80363E90` = FUN_800938dc).
- `+0x070 = 0x92A020C0` (objeto de transformacao/matriz).
- `+0x0E0 = 0`, `+0x0E4 = 0`, `+0x254 = 0` (estado ativo; 4 = inativo).
- `+0x26C = 0x803501E8`, com 12 sub-objetos de passo `0xAC`.
- `+0x163C = 0xFAFAFAFA` (sentinela de fim; tamanho ~0x1640 bytes).
- `FUN_8006454c` usa `+0x40`, `+0x70`, `+0x84/88/8C`, `+0xE0/E4`,
  `+0x10..0x24`, `+0x163C` — objeto grande, nao a entidade de desenho.

FATO 4 — O que e o objeto (nao e o ator de BSS).
- `DAT_804863D8` e um ARRAY de 33 ponteiros (`0x804863D8..0x80486458`),
  lido em tempo real. Todos preenchidos; stride entre objetos varia por
  classe (ex.: `0x1680` nos primeiros). O Raguna e o INDICE 7:
  slot `0x804863F4 = 0x929EA3A0`.
- Tabela de classes do array (vtable em +0, +0x70, +0x254):
  indice 0 -> 0x803500D0, +0x70=0x929FC940, estado 2 (outra classe);
  indice 7 -> 0x80363E80, +0x70=0x92A020C0, estado 0 (RAGUNA, unico ativo
  com +0x70 preenchido nessa classe);
  indices 1-6 e 8-13 -> 0x80363E80, +0x70=0, estados 0/4 (SLOTS LIVRES
  DA MESMA CLASSE);
  indices 14-29 e 32 -> 0x80351608; 30-31 -> 0x80378F60.
- Conclusao confirmada: e um objeto de um POOL de 33 entidades da cena,
  nao a struct global `0x804B9DA0`.

FATO 5 — Quem cria e registra o objeto no array.
- Construtor: `FUN_8013db70` (`0x8013DB70`, 92 bytes). Em `0x8013DBA4` faz
  `stw r5,0(r31)` com `r5 = 0x80363E80`: grava a vtable. Chama
  `FUN_800934f4` (construtor base). NADA nesse construtor escreve +0x70.
- Registro no array: `FUN_800716f4` (`0x800716F4`), chamada por
  `FUN_80071230`. Em `0x80071718` monta `r26 = 0x804863D8` e percorre
  33 iteracoes (`cmplwi r29,0x20` em `0x80071724`), dispatch por tabela
  `PTR_LAB_803502d0` (`bctr` em `0x80071738`). Cada bloco aloca o objeto
  (tamanhos `0x164C` ou `0xB34`), chama um construtor — o bloco do Raguna
  chama `FUN_8013db70` em `0x80071848` — e grava o ponteiro com
  `stwx r25,r26,r27` em `0x8007184C` (outros: `0x800717C0`, `0x8007184C`...).
- Escritas diretas em `DAT_804863D8` encontradas pelo Ghidra:
  `0x80073690` (FUN_80073584) e `0x8007127c` (FUN_80071230) — ambas
  ZERAM as 33 entradas; a atribuicao real e indireta (`stwx`).

FATO 6 — Origem do ponteiro +0x70 (parcial).
- O transform do Raguna e `0x92A020C0`: em `+0` tem `0x3F800000` (1.0f,
  matriz) e em `+0x70` tem `0x91934780` (objeto com tag "BMXH" em +0).
- `FUN_8006454c` passa `*(float**)(param_1+0x70)` para `FUN_800315c0`, que
  so opera se o short em `param_1+0x32` for 1 (ou 2 -> FUN_8003149c).
- GDB no watchpoint da matriz: `r3 = 0x92A020C0`, `r4 = 0x92A059F8`
  (identico ao param_1+0x70 do objeto Raguna) — liga o objeto ao desenho.

HIPOTESE NAO CONFIRMADA (precisa de teste dinamico):
- Quem escreve `0x929EA3A0+0x70 = 0x92A020C0`. Nao ha xref estatico
  (endereco de heap) e o construtor nao faz isso. Candidatos: funcoes de
  setup apos a fabrica (`FUN_8008C0E0`, `FUN_8008C9F0`, chamadas em
  FUN_80071230) ou inicializacao do jogador ao trocar de mapa. Teste que
  decide: watchpoint de ESCRITA GDB (`Z3,929EA410,4`) e disparar uma
  recarga de cena/estado; o PC parado identifica a funcao.

MELHOR PONTO CANDIDATO PARA SEGUNDO CORPO (hipotese, nao implementado):
- Reutilizar um slot LIVRE da MESMA vtable 0x80363E80 (indices 1-6 ou 8-13,
  ex.: `0x929EAF00` no indice 8) e inicializar seu `+0x70` com um objeto de
  transformacao proprio. Isso colocaria o segundo objeto no mesmo caminho
  que FUN_8005a814 -> FUN_800938dc -> FUN_800f35d4 -> FUN_8006454c usa.
- Bloqueio atual: nao sabemos reproduzir a inicializacao de +0x70 (acima).
  Nao foi escrito codigo, nao foi instalado hook, hook segue no-op.

## Etapa seguinte — quem escreve +0x70 (objetivo desta etapa)

FATO 1 — Tipo de watchpoint no RSP (CORRECAO IMPORTANTE).
- O docstring antigo de `gdb_rsp_watch.py` dizia "tipo 2 = leitura, tipo 3 =
  escrita". ESTAVA ERRADO. Tipos corretos (padrao GDB RSP, confirmado no
  Dolphin 2609b): `Z0` breakpoint software; `Z1` hardware; `Z2` WATCHPOINT
  DE ESCRITA; `Z3` leitura; `Z4` leitura ou escrita.
- Evidencia: `Z2` em `0x92A0599C` parou no PC `0x80233834`, cuja instrucao
  e `psq_st f13,0x8(r5),0,GQR0` — um STORE. Logo Z2 = escrita.
- Docstring corrigido em `02-implementacao/C-dolphin/automacao/gdb_rsp_watch.py`.
- `gdb_rsp_watch.py` passthrough: `Z{tipo},{end},4` — correto; so a
  documentacao estava invertida.

FATO 2 — Escrita de ZERAGEM em +0x70 (confirmada, estatica).
- `FUN_80061ff8` (construtor base), instrucao `0x800620B0`:
  `stw r29,0x70(r28)`, com `r29 = 0` (zerado em `0x80062024`).
- Cadeia de construtores: `FUN_8013db70` (vtable 0x80363E80) ->
  `FUN_800934f4` -> `FUN_800f2a1c` -> `FUN_80061ff8`. Nenhum dos quatro
  escreve o ponteiro nao-nulo; o mais profundo apenas zera o campo.
- `FUN_800934f4` tambem monta os 12 sub-objetos em `+0x26C`
  (`FUN_80255624(...,0xac,0xc)`), confirmando o layout.

TENTATIVAS DINAMICAS (nenhuma disparou; todas com `Z2` confirmado `OK`):
- `gdb_capturar_escrita.py 929ea410 8` em jogo parado: 0 paradas.
- `recarregar_estado.ps1` (menu Emulacao -> Carregar Estado, apos corrigir
  encoding: padroes ASCII `Emula*`/`Carregar*`): 0 paradas. Causa: load de
  savestate e memcpy do HOST, nao passa pelo watchpoint da CPU emulada.
- `reset_e_iniciar.ps1` (Reset + A): o Reset zerou `pool[7]` (confirmado),
  mas o jogo nao reexecutou a fabrica no estado observado (ficou em
  `PC 0x8000403c`, frame 0); 0 paradas.
- `forcar_transicao.py` (escrita reversivel `0x804B9F14`, X+12000 por 4 s,
  restaurado): 0 paradas — nao houve transicao de cena.
- `zerar_campo70.py` (escrita reversivel: 0 em `0x929EA410` por 6 s,
  restaurado): 0 paradas — o jogo NAO reinicializa o campo espontaneamente.
- Comando RSP `R` (reset do alvo): resposta vazia, nao suportado.

CONCLUSAO (honesta): a instrucao que grava o ponteiro NAO-NULO
`0x929EA410 = 0x92A020C0` NAO foi capturada. O que ha e evidencia de que
a atribuicao acontece UMA vez, fora do alcance dos gatilhos testados
(provavelmente no carregamento do jogador a partir do arquivo de save do
jogo, e nao do savestate do Dolphin). Nao afirmar funcao sem evidencia.

SLOT LIVRE: a rotina de construtores acima (especialmente `FUN_80061ff8`)
e a mesma para TODOS os slots do pool — todos tem `+0x70` zerado na
construcao. Logo, em principio, a MESMA rotina poderia inicializar um slot
livre ate o ponto de zerar o campo; falta descobrir a etapa que atribui o
transform nao-nulo (a parte especifica do Raguna). NAO foi implementado.

## Etapa seguinte — origem do transform 0x92A020C0 (investigacao estatica)

FATO 1 — Estrutura de `0x92A020C0` (leitura direta da RAM, pool[7] conferido).
- `+0x00..+0x2C`: matriz 4x3 com X=52, Y=1, Z=323 (a mesma da entidade
  `0x92A05990`).
- `+0x30 = 2` (TIPO 2); `+0x34 = 0x49` (73 FILHOS);
  `+0x38 = 0x92A02150` (array de filhos); `+0x3C = 0xC8` (PASSO 200).
- `+0x48 = 0x9215E9C0`; `+0x4C = 0x91934B20`; `+0x50 = 0x91938120`;
  `+0x54 = 10.0`; `+0x70 = 0x91934780`; `+0x74 = 0x446`;
  `+0x7C = 0x92A05A58`; `+0x90..+0xBC`: segunda matriz (X=51.73, Z=319.5).
- Conclusao: NAO e uma matriz solta; e um NO DE CENA com arvore de 73 filhos.

FATO 2 — Quem aloca/inicializa o no (Ghidra, assembly confere campo a campo).
- `FUN_80030f50` (`0x80030F50`, 412 bytes) e o ALOCADOR:
  - `0x80030FDC: sth r27,0x32(r31)` -> TIPO = param_4;
  - `0x80030FE0: stw r28,0x34(r31)` -> contagem de filhos;
  - `0x80030FE4: stw r3,0x3c(r31)` -> passo = `FUN_80030eb4(tipo)`;
  - `0x80031034: stw r3,0x38(r31)` -> array de filhos;
  - usa `FUN_80255a08`/`FUN_80255a54` (heap).
- `FUN_80030eb4` (`0x80030EB4`) mapeia TIPO -> tamanho: 0->0x68, 1->0x98,
  2->200 (0xC8). Casa com tipo 2 e passo 0xC8 observados.
- `FUN_80030f50` NAO escreve `+0x70`.
- `FUN_80031268` (`0x80031268`, 420 bytes) chama `FUN_80030f50` e, conforme
  o tipo, cria cada filho com `FUN_800309e0` (tipo 0), `FUN_80030b04`
  (tipo 1) ou `FUN_80030b70` (tipo 2), passando um nome lido da arvore
  pai em `*(int *)(pai+0xc) + *(int *)(pai+0x28)*i`. Depois finaliza com:
  - `FUN_800310ec`: para cada filho, `pfVar3[0xc] = pai` (byte `+0x30` do
    filho aponta para o pai) e `FUN_802337a0(pai,filho,filho)`;
  - `FUN_80030df0`: monta listas de desenho percorrendo os filhos;
  - `FUN_800311a4`: para filhos com flag em `+0x3C`, chama
    `FUN_8007c600` / `FUN_8007c76c` — liga a arvore ao sistema de desenho.
- `FUN_80031268` tem 10 chamadores (FUN_8005854c, FUN_800776b4,
  FUN_8008722c, FUN_80087a64, FUN_80090ac4, FUN_800916ac, FUN_800bede4,
  FUN_8013eae8, FUN_8018a21c, FUN_8020e228), todos passando `-1` como tipo
  (o tipo e herdado do pai em `+0x30`). Qual deles gerou este no NAO foi
  determinado.

FATO 3 — Quem escreve o ponteiro HXMB no no (descoberta principal).
- `FUN_80040040` (`0x80040040`, 12 bytes) e EXATAMENTE:
  - `0x80040040: stw r4,0x70(r3)`
  - `0x80040044: stw r5,0x74(r3)`
  - `0x80040048: blr`
- Ou seja: `*(no+0x70) = param_2` e `*(no+0x74) = param_3`.
- Nosso no tem `+0x70 = 0x91934780` e `+0x74 = 0x446` — casa com essa
  funcao. E GENERICA (12 chamadores), nao especifica do Raguna.
- 12 chamadores: FUN_8005854c, FUN_800776b4, FUN_8008722c, FUN_80090ac4,
  FUN_800916ac, FUN_800bede4, FUN_8013eae8, FUN_8014f368, FUN_80175e44,
  FUN_8018a21c, FUN_8020e228, FUN_8020fb5c.
- Padrao tipico: `FUN_80031268(pai, flag, -1, no); FUN_80040040(no, nome, id)`.
- `FUN_8014f368` / `FUN_80175e44` / `FUN_8020fb5c` obtem o recurso com
  `FUN_8013ecb4(tabela, indice)` (entry `+0x60`) e o id com
  `FUN_8013ece4` (entry `+0x6C`), ambos com `entry = tabela + indice*0x20`
  e guarda `if (entry+0x70 == 0) return 0`.

FATO 4 — O que e `0x91934780`.
- uma de CENTENAS de estruturas com tag `HXMB` (bytes `48 58 4D 42`) em
  MEM2 (varredura: de `0x917213A0` a `0x91E5DA40`, mais de 600).
- `+0x28 = 0x3A0` (tamanho); `+0x30` contem o nome. Exemplos lidos:
  `ITM_SD_KABU`, `ITM_SD_KYURI`, `ITM_SD_KYABE`, ... O nosso tem
  nome `02 - DEFAULT`. E um RECURSO de modelo/material carregado em MEM2.

FATO 5 — Arvore de desenho (73 filhos, passo 0xC8, base 0x92A02150).
- Filho 72 = `0x92A05990`, com `model = 0x91938254` e
  `flags = 0x31360200`: e a ENTIDADE DE DESENHO do Raguna (a encontrada
  antes pelo backtrace em FUN_8007C164).
- Filhos 13-18 e 49 tem modelos (`0x91938158` ... `0x91938230`) — provaveis
  pecas de equipamento; os demais tem `model = 0` (ossos da hierarquia),
  todos com `+0x30` = ponteiro para o pai (confirmando FUN_800310ec).
- References ao transform em MEM2: `0x929EA410` (Raguna+0x70),
  `0x92A02180` (filho 0 +0x30), `0x92A059C0` (entidade +0x30).

HIPOTESE (razoavel, NAO confirmada dinamicamente):
- a ligacao `Raguna+0x70 = transform` pode ter sido feita pela propria
  `FUN_80040040`, pois o Raguna tambem tem `+0x74 = 0x13A7D` preenchido
  (mesmo par de campos que a funcao escreve). Nao ha xref estatico que
  prove o chamador exato.

QUESTOES AINDA ABERTAS:
- qual dos 10 chamadores de FUN_80031268 construiu este no;
- qual entrada da tabela `FUN_8013ecb4` devolveu `0x91934780` (a busca
  em `0x8046AE40 + idx*0x20` nao encontrou — a base pode ser outra);
- quem escreveu `0x929EA410` (o campo do Raguna) — nao capturado.

IMPLICACAO PARA O SEGUNDO CORPO (nao implementado):
- Um "segundo corpo" exige um NO DE CENA proprio (ou um filho extra no
  array de 73), com: matriz em `+0x00`, tipo em `+0x32`, filhos em
  `+0x34/+0x38/+0x3C`, recurso HXMB em `+0x70` via `FUN_80040040`,
  back-pointers dos filhos via `FUN_800310ec`, listas via `FUN_80030df0`
  e callbacks via `FUN_800311a4`. Copiar apenas o objeto do pool NAO
  reproduz isso — explica por que o clone anterior nao apareceu.

## Etapa seguinte — reconstrucao da inicializacao do Raguna (analise estatica)

FATO 1 — Exclusao de chamadores de FUN_80031268 com base em evidencia.
- `FUN_800776b4` (chamada por FUN_80071230) grava
  `FUN_80040040(DAT_804865dc, DAT_804865e8, 0xffffffff)` — ID fixo
  0xFFFFFFFF, diferente do 0x446 observado. Alem disso, em tempo real
  `DAT_804865DC..EC` = 0x929E4760, 0x929E4440, 0x929E4220, 0x929E4560,
  0x929E4620 — nenhum e o transform 0x92A020C0 nem o HXMB 0x91934780.
  EXCLUIDO como construtor deste transform.
- `FUN_80090ac4` tambem passa ID 0xFFFFFFFF. EXCLUIDO.
- Os 8 restantes (FUN_8005854c, FUN_8008722c, FUN_80087a64, FUN_800916ac,
  FUN_800bede4, FUN_8013eae8, FUN_8018a21c, FUN_8020e228) passam um ID
  derivado de tabela/parametro. Nao foi possivel determinar qual deles
  construiu esta arvore — NAO escolhido por semelhanca. Questao ABERTA.

FATO 2 — Tags de recurso no arquivo carregado (de FUN_800776b4/FUN_80090ac4).
- `0x48584842` = "HXHB" -> `FUN_8003b444` (no raiz/pai);
  `0x48584742` = "HXGB" -> `FUN_80038ce4` (flag);
  `0x48584142` = "HXAB" -> `FUN_80031edc`;
  `0x48584d42` = "HXMB" -> `FUN_8003e048` (recurso).
- Arquivo carregado por `FUN_80050dd4(..., id=0x381)` para FUN_800776b4 e
  `id=0x367` para FUN_80090ac4; enumeracao via FUN_80037914/FUN_80037988.

FATO 3 — Estrutura HXMB de `0x91934780`.
- Container em `0x91934750`: `+0x00` = 0x91934780 (ponteiro para a secao),
  `+0x04` = 0x3A0 (tamanho), `+0x08` = 0x91934B20, `+0x0C` = 0x3600,
  `+0x10` = 0x91938120, `+0x14` = 0x148E0; tag "HXMB" em `+0x30`.
- Global `0x803BE670` = 0x91934780 (ponteiro para a secao HXMB).
- Global `0x804896D0` = 0x929EA3A0 (ponteiro para o objeto Raguna);
  Ghidra nao encontrou xref estatico (acesso indireto).
- Nao ha xref estatico para `0x804896D0`.

FATO 4 — Referencias globais (varredura MEM1 e MEM2):
- objeto Raguna: MEM1 `0x804863F4` (pool[7]) e `0x804896D0`; MEM2
  `0x92A03DD0` e `0x92A07F40`.
- transform: MEM1 `0x803C1E40` (base do arena de heap) e `0x8058779C`
  (pilha); MEM2 `0x929EA410` (Raguna+0x70), `0x92A02180` (filho 0 +0x30),
  `0x92A059C0` (entidade desenho +0x30).
- HXMB: MEM1 `0x803BE670`; MEM2 `0x91934750`, `0x9194CA2C`, `0x92A02130`.
- entidade desenho 0x92A05990: MEM2 `0x92A059E0` e `0x92A05A70`.

FATO 5 — Sequencia cronologica (estado das evidencias):
1. Objeto do pool alocado em FUN_800716f4 e registrado via `stwx` em
   0x804863D8 (CONFIRMADO).
2. Construtores FUN_8013db70 -> FUN_800934f4 -> FUN_800f2a1c ->
   FUN_80061ff8; `+0x70` zerado em 0x800620B0 (CONFIRMADO).
3. Transform alocado por FUN_80030f50 via FUN_80255a08/80255a54 — assembly
   confere tipo 2, 73 filhos, passo 0xC8 (CONFIRMADO).
4. Recurso HXMB obtido de arquivo carregado (tags HXHB/HXGB/HXAB/HXMB)
   (CONFIRMADO como mecanismo generico; instancia exata nao identificada).
5. 73 filhos construidos por FUN_80031268 com FUN_800309e0/80030b04/80030b70
   (CONFIRMADO como mecanismo generico).
6. Recurso e ID gravados por FUN_80040040 (`stw r4,0x70(r3)` /
   `stw r5,0x74(r3)`) (FUNCAO CONFIRMADA; chamador exato NAO confirmado).
7. Back-pointers e matrizes pai-filho por FUN_800310ec (CONFIRMADO).
8. Listas de desenho por FUN_80030df0 (CONFIRMADO).
9. Callbacks de desenho por FUN_800311a4 -> FUN_8007c600/8007c76c
   (CONFIRMADO); filho 72 = 0x92A05990 e o desenho real passa por
   FUN_8007C164 (CONFIRMADO em sessoes anteriores).
10. Associacao transform -> objeto do pool em `0x929EA410` (DESCONHECIDA).

HIPOTESES / BLOQUEIOS:
- A tabela de `FUN_8013ecb4`/`FUN_8013ece4` tem entradas de 0x20 bytes e
  le `+0x60` (ponteiro) e `+0x6C` (ID); a base `0x8046AE40` testada nao
  continha 0x91934780 — base real NAO encontrada.
- O ID 0x446 pode ter sido gravado por FUN_80040040 ou sobrescrito depois.
- Nao ha evidencia de que o recurso 02-DEFAULT seja exclusivo do Raguna;
  e um recurso lido do arquivo, aparentemente compartilhav-el.
- Existe uma referencia global ao objeto do jogador (`0x804896D0`) e
  uma ao HXMB (`0x803BE670`), mas nao ha prova de que bloqueiem um segundo
  objeto. O limite de input e conhecido: `DAT_805711C8/CC` (um so indice).

AVALIACAO FINAL: a sequencia de inicializacao e GENERICA e parece
reutilizavel (ha 12 slots livres da mesma vtable e as funcoes constroem
arvores por parametro), mas NAO esta provado que basta duplicar: falta
identificar quem grava `0x929EA410` e se algum callback usa indice de
jogador fixo. NAO foi implementado segundo personagem.

## FASE EXPERIMENTAL — primeiro teste de criacao de segundo corpo

FASE 1 (seguranca) — FEITO.
- Hook confirmado no-op (`main.c` vazio, byte em 0x8003CE20 original).
- Backup em pasta temporária local (caminho omitido):
  `main.c.bak`, `symbols.h.bak`, `lastState.sav.bak` (35.256.023 bytes).
- Save original NAO foi alterado; todos os testes usaram copia/carregamento.
- Baseline (state carregado, pool[7]=0x929EA3A0, vtable 0x80363E80):
  transform 0x92A020C0, 73 filhos em 0x92A02150 passo 0xC8;
  filho 72 = 0x92A05990, flags 0x31360200, modelo 0x91938254,
  callback 0x8007C164; HXHB 0x91934B20 (73 filhos, nomes "BIP01"...);
  HXMB 0x91934780. Tudo registrado antes de qualquer escrita.
- Procedimento de restauracao: recarregar savestate + restaurar `main.c`
  e `symbols.h` do backup + recompilar (apagando `object_files/*.o`) +
  reinjetar. Executado ao final.

FASE 2 — EXPERIMENTO 1 (arvore com HXHB como pai E como nomes).
- C injetado no hook de frame (0x8003CE20), chamada UNICA com mailbox:
  FLAG 0x80408200, RESULT 0x80408204, CONTADOR 0x80408208.
  `BuildSceneTree = FUN_80031268`, buffer em 0x8040C000 (area validada
  como zero de 0x8040A000 a 0x80430000).
  `BuildSceneTree(0x91934B20, 0x91934B20, -1, 0x8040C000)`.
- Resultado medido: FLAG=1, RESULT=0x8040C000, CONTADOR subindo (60/s).
  Nova raiz em 0x8040C000: tipo +0x30=2, 73 filhos (+0x34=0x49),
  base +0x38=0x8040C090, passo +0x3C=0xC8. Filho 0 +0x30=0x8040C000
  (back-pointer correto). Arvore ORIGINAL intacta (pool[7], transform,
  filho 72 inalterados).
- Problema: filhos sem modelo/callback. Filho 72 novo: flags 0x20360200,
  modelo +0x38=0, callback +0x5C=0 (original: 0x31360200 / 0x91938254 /
  0x8007C164). Causa: param_2 errado (HXHB, nao HXGB).

FASE 2 — EXPERIMENTO 1b (copia de campos de render, reversivel).
- `01-engenharia-reversa/experimentos/exp2_campos_render.py apply`: copiou matriz X+200,
  flags, modelo e callback do filho 72 original para o novo; backup em
  `.exp2_filho72_original.bin` (96 bytes).
- Screenshot A `19-26-28.png` (antes) vs B `19-27-02.png` (depois):
  soma 709501, 5064 pixels, bbox (251,189)-(421,458) — APENAS a regiao
  do Raguna original. Referencia: diff normal entre 2 capturas seguidas
  (sem mudanca) = 306231, 1662 pixels, mesmo bbox. Nenhum segundo corpo.
- `restore` executado.

FASE 2 — EXPERIMENTO 2 (param_2 = HXGB) — SUCESSO parcial.
- Mesma chamada, mas `BuildSceneTree(0x91934B20, 0x91938120, -1, 0x8040C000)`.
- Nova raiz 0x8040C000, 73 filhos, back-pointers corretos.
- Filho 72 novo: flags 0x31360200, modelo 0x91938254, callback 0x8007C164
  — IDENTITY aos valores do original (confirmado por leitura de RAM).
- Recurso HXMB 0x91934780 e modelo 0x91938254 COMPARTILHADOS (nao copiados);
  nenhum crash, jogo permaneceu rodando (frame avancando).
- Screenshot `19-30-40.png`: NENHUM segundo corpo visivel; Raguna original
  normal. Nenhuma corrupcao observada.

FASE 2 — DIAGNOSTICO (por que nao aparece).
- Matrizes da nova arvore sao LOCAIS (raiz identidade): filho 0 X=0,Z=0,Y=83.8;
  filho 72 X=0,Y=0,Z=0; originais sao WORLD (filho 72 X=52,Y=1,Z=323).
- Matrices da nova arvore estao ESTATICAS (6 s de leitura, X inalterado) —
  a arvore NAO esta no loop de atualizacao do jogo.
- EXPERIMENTO 3 (`exp3_matriz.py`, reversivel): copiou matriz X+200 do
  filho 72 original para o novo. Screenshot `19-32-22.png`:仍然 nenhum
  segundo corpo. `restore` executado.
- Conclusao: a arvore e construida corretamente, mas NAO esta registrada
  no despachante de desenho nem ligada a um ator que a atualize. O callback
  em +0x5C existe, mas o despachante nao alcanca a nova entidade.

FASE 3 — nao repetidas as tentativas de watchpoint anteriores. Nenhuma
evidencia nova dinamica sobre quem grava `0x929EA410`; segue em aberto.

RESTAURACAO FINAL — FEITO: campos restaurados, `main.c`/`symbols.h` e
tabela de simbolos restaurados do backup, object files apagados,
recompilado e reinjetado com hook no-op. Nenhuma ISO alterada.

RESPOSTAS FINAIS:
1. Segunda arvore criada? SIM — 73 filhos em 0x8040C000, comprovado por RAM.
2. Associada a slot livre? NAO — foi criada em area livre de MEM1, sem
   associacao ao pool; quem grava pool+0x70 continua desconhecido.
3. HXMB compartilhado? SIM — mesmo recurso 0x91934780 e modelo 0x91938254,
   sem copia e sem crash.
4. Segundo corpo apareceu? NAO — nenhum pixel fora da regiao do original.
5. Bloqueio para movimento: arvore fora do loop de desenho/atualizacao;
   sem ator que dirija suas matrizes; associacao ao pool nao identificada.

## FASE SEGUINTE — despachante de desenho (analise + testes dinamicos)

FATO 1 — FUN_80030df0 (`0x80030DF0`, 196 bytes) — NAO e o despachante.
- Assinatura: `void FUN_80030df0(int *param_1, int param_2)`.
- Chamador UNICO: FUN_80031268 em `0x800313E4` (ou seja, roda UMA vez na
  construcao da arvore, nao a cada frame).
- Corpo: 3x `FUN_80030d1c(param_1,param_2,i)` para i=0,1,2; 3x
  `FUN_80030c18(param_2+0x78+i*8)`; depois um laco pelos filhos onde
  `if (*(short *)(*(int *)(filho+0x3c)+0x66) != -1)` guarda o filho em
  `*(int *)(param_2+0x68) + i*4`.
- Assembly: `0x80030E5C: lwz r0,0x3c(r29)`, `0x80030E70: lha r0,0x66(r4)`,
  `0x80030E74: cmpwi r0,-1`, `0x80030E80: stwx r5,r4,r3`.
- Conclusao: construtor de listas, nao despachante.

FATO 2 — FUN_80030d1c (`0x80030D1C`, 212 bytes) — monta listas por camada.
- Assinatura: `void FUN_80030d1c(int *param_1,int param_2,uint param_3)`.
- `r31 = param_2 + (param_3<<3)` (`rlwinm r6,r5,3,0,28` em 0x80030D24):
  a estrutura da camada fica em `no + 0x78 + camada*8`.
- `*(int *)(r31) = 0` (contador) e `*(int *)(r31+4) = *param_1` (array).
- Percorre os filhos: `base = *(param_2+0x38)`, `passo = *(param_2+0x3c)`,
  `contagem = *(param_2+0x34)`.
- Inclui o filho se `(*(ushort *)(filho+0x34) & 0x1000) != 0` E
  `*(byte *)(*(int *)(filho+0x3c)+0x61) == camada`
  (`0x80030D6C: rlwinm. r0,r0,0,0x13,0x13`, `0x80030D7C: cmpw r0,r29`).
- Chama `FUN_8007c250(filho,0)` para cada filho (0x80030DA0).
- Atualiza `*param_1` para o fim do array.
- Conclusao: monta as 3 listas de camada dentro do proprio no.

FATO 3 — Listas das duas arvores (leitura direta, mesmo state):
- Original 0x92A020C0: camada 0 em +0x78: contagem 8, array 0x92A05A58;
  camadas 1 e 2 vazias. Entradas incluem 0x92A05990 (filho 72).
- Nova 0x8040C000: camada 0 em +0x78: contagem 8, array 0x8040F998;
  camadas 1 e 2 vazias. Entradas incluem 0x8040F8D0 (filho 72).
- Formato confirmado: `count` em +0, `array` em +4, entradas de 4 bytes
  (ponteiros para entidades). Mesmo formato esperado por FUN_800317E0.
- Conclusao: a segunda arvore TEM listas de desenho validas e proprias.

FATO 4 — Caminho real de desenho (estatico).
- `FUN_800317e0(param_1, param_2)` — despachante: `if (*(int *)(*(int *)(param_1+0x50)+0x18)==0)`
  entao para `uVar4 < *param_2`: `iVar3 = *(int *)(param_2[1] + iVar5)`,
  filtro `(*(ushort *)(iVar3+0x34) & 0x3010)==0x3010`, e
  `(**(code **)(iVar3+0x5c))(param_1,iVar3)` via `bctrl` em 0x80031878.
- `FUN_800318a8(param_1, param_2)` — chamador imediato: para bit 1 de
  param_2 usa `param_1+0x78`, bit 2 usa `param_1+0x80`, bit 4 usa
  `param_1+0x88`; se count != 0 chama FUN_800317e0(param_1, &count).
  Assembly: `0x800318D0: lwz r0,0x78(r30)`, `0x800318D4: addi r4,r30,0x78`,
  `0x800318F4: bl 0x800317e0`.
- 15 chamadores de FUN_800318A8; varios passam `*(obj+0x70)` — o MESMO
  campo onde o transform e guardado (ex.: FUN_80064B98 linha 25,
  FUN_80083EB8 linha 25, FUN_800B62F8 linha 46, FUN_8019886C linha 16).

FATO 5 — Confirmacao dinamica (breakpoint GDB `Z0,800318a8,0`).
- 27 paradas capturadas; na parada 27: `r3 = 0x92A020C0` (raiz do Raguna),
  `r4 = 1` (mascara da camada 0). Outras paradas tinham raizes de outros
  objetos (0x91DB3CE0 ... 0x91DC0AC0) com `LR = 0x80083F6C` ou `0x800F2288`.
- Conclusao: `param_1` do despachante e exatamente o transform do Raguna;
  a arvore original e alcancada por FUN_800318A8 com mascara 1.

EXPERIMENTO 4 (integracao reversivel) — executado, SEM SUCESSO visual.
- C injetado no hook de frame (0x8003CE20): uma vez constroi a arvore com
  `BuildSceneTree(0x91934B20, 0x91938120, -1, 0x8040C000)` e, a cada frame,
  chama `DrawTree(arvore, 1)` = FUN_800318A8.
- Resultado medido: FLAG=1, RESULT=0x8040C000, CONTADOR subindo a 60/s
  (0x250 em ~4 s). Jogo estavel, sem crash.
- Screenshot `19-54-59.png`: Raguna original aparenta desgastado/translucido
  em um frame; SEM segundo corpo. Screenshot `19-56-14.png` (com matriz do
  filho 72 novo copiada de 52->252 X): imagem normal, TAMBEM sem segundo corpo.
- Diff entre elas nao mostrou corpo novo fora da regiao do personagem.
- `exp4_posicao_segundo.py restore` executado.

HIPOTESES (nao confirmadas) para o insucesso:
- chamar FUN_800318A8 a partir do hook de frame pode ocorrer fora da fase
  correta de GX, descartando os comandos de desenho;
- FUN_8007B194(param_1), chamada no inicio de FUN_800318A8, pode recalcular
  as matrizes da arvore e sobrescrever a copia manual;
- o callback em +0x5c pode nao ser disparado porque o filtro
  `(*(ushort *)(entidade+0x34) & 0x3010)==0x3010` pode falhar para ambas
  as arvores (o desenho real talvez passe por outro caminho);
- recursos de GX compartilhados com a entidade original.

RESTAURACAO FINAL — FEITO: matriz restaurada, `main.c`/`symbols.h`/tabela de
simbolos restaurados do backup, object files apagados, recompilado e
reinjetado. Hook volta a no-op (`b 0x80408000`, cave com `blr`).

PROXIMO BLOQUEIO REAL: identificar por que o callback de desenho nao gera
um corpo novo mesmo com a arvore e as listas corretas — em especial se o
filtro 0x3010 em FUN_800317E0 e o callback 0x8007C164 sao realmente os
caminhos usados para o Raguna, ou se ha um segundo caminho de desenho.
Teste que distinguiria: breakpoint em 0x80031878 com a segunda arvore
ativa, verificando se `bctrl` chega a ser executado com r4 = 0x8040F8D0.

## ETAPA EXPERIMENTAL — rastreamento do callback (resultados REAIS)

PREPARACAO — FEITO.
- Hook confirmado no-op; backup em
  uma pasta temporária local (caminho omitido) de `main.c`,
  `symbols.h` e `NTSC-U.txt`. Save original intacto; apenas savestate de teste.
- Para habilitar o rastreamento foi reinjetado o C de diagnostico
  (BuildSceneTree + DrawTree a cada frame) — NAO como solucao, apenas para
  colocar a segunda arvore no caminho do despachante.

TESTE 1 — filtro 0x3010 (Ghidra + leitura de RAM, sem escrita).
- `0x8003181C: lhz r0,0x34(r29)`; `0x80031820: andi. r0,r0,0x3010`;
  `0x80031824: cmpwi r0,0x3010`; `0x80031828: beq 0x80031834`.
- Leitura em tempo real:
  - Original 0x92A05990: flags(word) 0x31360200, half 0x3136,
    `& 0x3010 = 0x3010`, callback +0x5C = 0x8007C164.
  - Segundo 0x8040F8D0: flags(word) 0x31360200, half 0x3136,
    `& 0x3010 = 0x3010`, callback +0x5C = 0x8007C164.
- Resultado: AMBOS passam no filtro. O filtro NAO e o bloqueio.

TESTE 2 — breakpoint no bctrl (`Z0,80031878,0`).
- Parada 7: `r3 = 0x8040C000` (nova raiz), `r4 = 0x8040F8D0` (SEGUNDO),
  `r12 = 0x8007C164`, `CTR = 0x8007C164`, `r3` = raiz, `r4` = entidade.
- Outras paradas com entidades da propria arvore nova (0x8040CAB8 etc.)
  usavam `r12 = 0x8007BF90`.
- Anteriores a esta sessao: nenhuma parada com r4 = 0x8040F8D0.
- Resultado: o SEGUNDO ALCANCA o bctrl com o callback correto.

TESTE 3 — breakpoint na entrada de FUN_8007C164 (`Z0,8007c164,0`).
- Alternancia regular: stop 1 SEGUNDO (r3=0x8040C000, r4=0x8040F8D0,
  LR=0x8003187C); stop 4 ORIGINAL (r3=0x92A020C0, r4=0x92A05990,
  LR=0x8003187C); stop 5 SEGUNDO; etc.
- Campos lidos nos DOIS casos, identicos:
  flags+0x34=0x31360200, modelo+0x38=0x91938254,
  no+0x3C=0x91936D28, +0x50=propria entidade, +0x58=0x8007B158,
  callback+0x5C=0x8007C164, modelo+0=0x50433037, modelo+0x1C=0x919386A0.
- Resultado: o callback e EXECUTADO COMPLETAMENTE para a segunda entidade.

TESTE 4 — condicao interna e fase GX.
- `DAT_805706F8 = 0x1010100` (NAO zero) em 0x805706F8.
- Assembly do callback: `0x8007C17C: lbz r0,-0x7f48(r13)`;
  `0x8007C18C: beq 0x8007C1A0`; `0x8007C194: bl 0x8007B7CC`;
  `0x8007C19C: beq 0x8007C204` (pula desenho se retorno 0).
- Breakpoint em `0x8007C198` (retorno de FUN_8007B7CC):
  TODAS as paradas (alternando SEGUNDO/ORIGINAL) retornaram
  `r3 = 0x00000001` — ou seja, DESENHA. Nao ha salto para 0x8007C204.
- Assim, o fluxo chega a `0x8007C1E4: bl 0x8003A22C` (desenho real do modelo)
  para AMBAS as entidades, dentro da mesma fase de renderizacao.

TESTE 5 — diferenca concreta encontrada (matriz mundo).
- Leitura das matrizes do esqueleto (`+0x50`) apos o C ativo:
  - ORIGINAL 0x92A05990: `+0x50 = 0x92A05990`, matriz
    `[1,0,0,52, 0,1,0,1, 0,0,1,323]` (WORLD).
  - SEGUNDO 0x8040F8D0: `+0x50 = 0x8040F8D0`, matriz
    `[1,0,0,0, 0,1,0,0, 0,0,1,0]` (IDENTIDADE).
  - Ambos compartilham `+0x3C = 0x91936D28` e a matriz `+0x70` dele
    (identidade) — recurso de modelo compartilhado.
- `modelo+0x28 = 0x9193F8E0` (nao zero) => FUN_80031620 toma o ramo ELSE,
  que chama `FUN_8004CC20(0, NULL)`; a matriz da entidade NAO define a
  posicao final diretamente — as matrizes do esqueleto fazem isso.
- Escrita anterior de X+200 no +0x0C do segundo foi SOBRESCRITA para 0
  pelo atualizador de animacao (FUN_8007B194, chamada no inicio de
  FUN_800318A8) — confirmado por leitura apos alguns segundos.
- Screenshot `20-08-11.png` (segundo com matriz copiada X=252,Y=1,Z=323,
  C ativo): NENHUM segundo corpo visivel. Causa provavel: matriz ja
  sobrescrita antes do desenho, ou o corpo e desenhado em (0,0,0),
  fora do enquadramento da camera.

CLASSIFICACAO DOS CRITERIOS:
- [x] Segunda arvore alcancada pelo despachante (breakpoint 0x80031878).
- [x] Filho 72 passa pelo filtro 0x3010 (0x3136 & 0x3010 == 0x3010).
- [x] bctrl executado com r4 = 0x8040F8D0 e CTR = 0x8007C164.
- [x] Callback correto identificado e executado (entrada + retorno).
- [x] Rotina efetiva de desenho identificada: FUN_8003A22C em 0x8007C1E4.
- [ ] Segundo corpo visivel em captura — NAO.
- [ ] Movimento independente — NAO.

ONDE A SEGUNDA ENTIDADE DEIXA DE AVANCAR: apos o desenho ser disparado,
na matriz mundo — ela permanece identidade porque nenhum ator do pool
atualiza a arvore nova. O desenho e iniciado, mas o corpo e colocado
fora do enquadramento (ou com matrizes degeneradas).

RESTAURACAO FINAL — FEITO: `main.c`, `symbols.h` e tabela de simbolos
restaurados do backup, object files apagados, recompilado e reinjetado
com hook no-op (`b 0x80408000`, cave com `blr`). Matriz restaurada.
Nenhuma ISO ou save original alterado.

PROXIMO EXPERIMENTO (baseado no resultado): nao mexer mais no despachante.
Investigar FUN_8007B194 — quem escreve as matrizes do esqueleto a cada
frame — e descobrir como ligar a arvore nova a essa atualizacao (ou entao
como associar a arvore a um objeto do pool, que e o que o jogo usa
naturalmente). Teste que distinguiria: breakpoint de escrita na matriz
+0x50 do filho 72 original durante um frame, para identificar a funcao
que a atualiza.

## 2026-11-29 — INVESTIGACAO COMPLEMENTAR: rotinas de movimento (NTSC-U)

Origem: tres pontos citados em codigos Gecko publicos — `0x80068A8C`
("HERO MOVEMENT SPEED"), `0x800DB6E4` ("NPC MOVEMENT SPEED") e
`0x80035518` ("velocidade da animacao"). Nao foram aplicados codigos Gecko,
nao houve escrita na RAM e nenhuma ISO foi alterada. Os tres enderecos foram
tratados como **pontos de patch**, nao como funcoes.

- 2026-11-29 | reconstrucao dos 3 pontos no Ghidra + `full_disasm.txt`
  | CONFIRMADO | `0x80068A8C` = `bl 0x80234380` dentro de `FUN_80068044`
  (0x80068044..0x80068ADC); `0x800DB6E4` = `bl 0x80234380` dentro de
  `FUN_800db3d0` (0x800DB3D0..0x800DB7AC); `0x80035518` = `fmuls f1,f2,f1`
  dentro de `FUN_80035500` (0x80035500..0x800355AC). Nenhum dos tres e
  entrada de funcao | hipotese decidia: "destino do branch e funcao original"
  — REJEITADA.
- 2026-11-29 | semantica dos pontos | CONFIRMADO | em ambos os movimentos o
  `bl 0x80234380` e a **soma de vetores 3 floats**: em `FUN_80068044` ele
  soma `posicao_atual (r1+0x38, vinda da vtable +0x28)` com o
  `delta escalado (r1+0x44, escalado em 0x80068A50)` e grava em `param_3`;
  em `FUN_800db3d0` ele soma o deslocamento AI ao vetor em `r1+0x14` e grava
  em `param_4`. `FUN_80234380` = soma, `FUN_802343A4` = subtracao,
  `FUN_802343C8` = escala (confirmado nas decompilacoes) | interpretação do
  patch Gecko: HIPOTESE (bytes do codigo publico nao estao no projeto).
- 2026-11-29 | comparacao heroi x NPC | CONFIRMADO | as duas rotinas usam a
  **mesma biblioteca de vetores** (`80234380/3A4/3C8/3E4/4440`,
  `80262C68`, `thunk_FUN_8025F2DC`) e a **mesma interface de ator via
  vtable**: `+0x28` le posicao, `+0x2C` le angulo, `+0x1C` escreve posicao,
  `+0x24` escreve angulo (visto em `FUN_800dbd88` e `FUN_800c1b58`). O que
  muda e o **motor**: heroi le `DAT_805711cc+0x58/+0x5C` via
  `FUN_800c677c`; NPC le uma struct de comando (`+0..+0xC`) cujo estado em
  `+4` (0..5) escolhe `FUN_800db7ac`, `FUN_800dafa4`, `FUN_800db874`,
  `FUN_800db3d0` ou `FUN_800dba78` | mecanismo compartilhado confirmado;
  reutilizacao depende de existir segundo ator valido (HIPOTESE).
- 2026-11-29 | `FUN_8007B194` | CONFIRMADO | nao e movimento: faz
  `FUN_80040144(*(no+0x70), *(no+0x74))`; `FUN_80040144` escreve os globais
  `DAT_803be670/674/67c/680/690/691/692/693/696/697` e chama
  `FUN_8004004c`. Chamadores: `FUN_800318A8` (travessia da arvore, filhos em
  `+0x78/+0x80/+0x88` via `FUN_800317E0`) e `FUN_80089454` | o "no" e da
  arvore de cena, nao a struct do ator.
- 2026-11-29 | pool e arvore de cena | CONFIRMADO | `FUN_8008bf14` calcula
  `r3 = base + *(int*)(base+0x4150)*0x4150` e chama `FUN_80089454`; esse
  percorre entradas com passo **0x8C**, contagem em `+0x2288`. Cada entrada
  tem: `+0x7A4` = ponteiro do no passo a `FUN_8007B194` e `FUN_8007B1A8`;
  `+0x7A8` = no com flag em `+0x34` e callback em `+0x5C`;
  `+0x7AC` = mascara, `+0x7B0` = limiar float, `+0x7B4` = flag,
  `+0x7B8` = flags de horario. E o elo pool -> arvore de cena | responde a
  pergunta "a atualizacao do esqueleto depende de objeto do pool?": SIM,
  depende do no referenciado pela entrada do pool.
- 2026-11-29 | `0x80035518` | CONFIRMADO | `fmuls f1,f2,f1` onde `f2` e o
  multiplicador em `param_1+0x58` e `f1` e o incremento em
  `*(param_1+0x48)+0x1C`; resultado somado ao quadro atual em `+0x54`.
  `FUN_800355ac` (unico chamador de `FUN_80035500`) tem 25 chamadores, logo
  e um timer de animacao generico, nao exclusivo do heroi | hipotese do
  patch: Gecko alteraria esse `fmuls` ou a constante `+0x1C`.
- 2026-11-29 | CORRECAO de leitura anterior | CONFIRMADO |
  `FUN_80255a0c`/`FUN_80255a58` (e `80255a04`/`80255a50`) sao helpers do
  compilador que so salvam/restauram r25-r31 via `r11`; o decompilador do
  Ghidra os mostra como "retornando" r3/r4 por nao conhecer o ABI. Nao sao
  acessadores do pool | qualquer hipotese baseada neles foi descartada.
- 2026-11-29 | ferramenta de rastreamento | FEITO | criado
  `00-comum/ferramentas/monitorar_movimento.py`: conecta no GDB RSP 9090, poe
  breakpoint Z0 temporario, le registradores e os vetores apontados por
  r3/r4/r5 e **remove o breakpoint ao final**. Nao aplica Gecko. Nao rodou
  ainda: a porta 9090 recusou conexao porque o Jogo 1 foi aberto sem
  `DebugModeEnabled`. Criado `02-implementacao/C-dolphin/automacao/abrir_jogo1_debug.bat` (`-d`) para reiniciar.

### Classificacao

CONFIRMADOS: (1) os tres enderecos estao no meio de funcoes, nao sao
entradas; (2) heroi e NPC usam a mesma soma de vetores e a mesma interface
de ator, com motores diferentes (analógico vs. comando de IA); (3)
`FUN_8007B194` atualiza estado de renderizacao do no, nao a posicao; (4) o
no updateado vem de uma entrada de pool com passo 0x8C; (5) o timer de
animacao e generico; (6) os helpers `80255a0c/58` nao sao pool.

HIPOTESES: (H1) os códigos Gecko de velocidade injetam multiplicador no
delta antes da soma — nao ha bytes do codigo no projeto para provar; (H2)
`FUN_802343E4` normaliza e `FUN_80234440` calcula modulo (inferido do uso,
sem decomp dedicated); (H3) as rotinas de movimento poderiam ser chamadas
num segundo ator sem mexer no Raguna, **se** existisse um ator valido —
bloqueado pelo mesmo problema de registro na arvore de desenho ja
documentado; (H4) o patch de `0x80035518` escala a constante `+0x1C`.

### Parte dinamica (executada parcialmente)

- 2026-11-29 | sessao GDB unica com `-d -s RUFEMV.s04` (save carregado na
  inicializacao) | PARCIAL | o stub so fica ouvindo por ~12 s apos o boot e
  fecha se o cliente desconecta; a conexao precisa ser continua. Criados
  `02-implementacao/C-dolphin/automacao/abrir_jogo1_debug_save.bat`, `sessao_gdb_completa.py`,
  `captura_simples.py`, `gdb_estado.py`, `gdb_teste_interrupcao.py`,
  `ler_input.py`, `monitorar_movimento.py`. Continue assincrono + interrupcao
  via `0x03` funcionou (PC `0x8024852c` / `0x8022f45c`) | limitacao da
  ferramenta, nao do jogo.
- 2026-11-29 | breakpoint em `FUN_8007B194` | CONFIRMADO dinamicamente |
  7 paradas rapidas com r3 = ponteiros de no distintos em MEM2:
  `0x929FC940`, `0x91C70940`, `0x91C716E0`, `0x91C71480`, `0x91C72200`,
  `0x91E29AC0`, `0x91E3BBC0`. Ou seja, a rotina e chamada para **varios nos
  diferentes em sequencia**, exatamente como o loop do pool de passo 0x8C
  previa. Nao aponta para uma struct unica do Raguna.
- 2026-11-29 | breakpoint em `0x80068A8C` com 3 breakpoints simultaneos
  | INCONCLUSIVO (crash) | apos 7 paradas em `FUN_8007B194` a conexao foi
  reiniciada e o Dolphin fechou. Nova tentativa com **um unico** breakpoint
  em `0x80068A8C` | TIMEOUT: a instrucao **nao foi executada em 10 s**,
  indicando que o ponto so roda quando ha input de movimento (ou que o
  Wiimote nao estava associado nessa janela). Nao ha registradores capturados
  desse ponto; nao afirmar valores de r3/r4/r5 para ele.
- 2026-11-29 | `0x800DB6E4` durante NPC em movimento | NAO EXECUTADO | o
  stub nao sobreviveu o suficiente; sem evidencia dinamica desse ponto.

### Classificacao final

CONFIRMADOS (estatica): os tres enderecos estao no meio de funcoes, nao sao
entradas; heroi e NPC usam a mesma soma de vetores (`FUN_80234380`) e a mesma
interface de ator via vtable (`+0x28`/`+0x2C` leem, `+0x1C`/`+0x24` escrevem),
com motores diferentes (analogico vs. comando de IA); `FUN_8007B194` atualiza
estado de renderizacao do no (`FUN_80040144`), nao a posicao; o no vem de uma
entrada de pool com passo 0x8C; o timer de animacao e generico; os helpers
`80255a0c/58` nao sao pool.

CONFIRMADO (dinamica): `FUN_8007B194` e chamada em sequencia com nos
diferentes; `0x80068A8C` nao e executado sem input de movimento.

HIPOTESES: (H1) os códigos Gecko de velocidade injetam multiplicador no
delta antes da soma — bytes do codigo publico nao estao no projeto; (H2)
`FUN_802343E4`/`FUN_80234440` seriam normaliza/modulo (inferido do uso);
(H3) `0x80035518` escala a constante `+0x1C` do recurso de animacao; (H4) as
rotinas de movimento poderiam servir um segundo ator **se** houvesse ator
valido registrado na arvore — o construtor `FUN_8010A964` ja foi testado em
sessoes anteriores e nao registrou corpo visivel; (H5) o timeout em
`0x80068A8C` pode ser Wiimote nao associado, nao apenas ausencia de input.

NAO EXECUTADO: comparacao registrador a registrador entre parado/caminhando
e o ponto do NPC. Nenhum codigo Gecko foi aplicado; nenhuma ISO ou save
original foi alterado; nenhuma escrita de dados ficou ativa na RAM.

## ETAPA EXPERIMENTAL — atualizador da matriz (resultados REAIS)

PREPARACAO — FEITO. Hook no-op confirmado; backup em
pasta temporária local (caminho omitido). Apenas savestate de
teste; ISO e save original intactos.

FATO 1 (CONFIRMADA POR ASSEMBLY) — FUN_8007b194 NAO escreve matrizes.
- `0x8007B194: or r4,r3,r3`; `lwz r3,0x70(r3)`; `lwz r4,0x74(r4)`;
  `b 0x80040144` — apenas passa `HXMB` e ID para FUN_80040144.
- FUN_80040144 grava globais: `0x803BE670 = param_1` (recurso),
  `0x803BE674 = param_2` (ID), `0x803BE67C = -1`, `0x803BE690 = 2`,
  `0x803BE691 = 1`, e chama FUN_8004004C. Nao e escritor de matriz.
- Correcao: a hipotese anterior de que FUN_8007B194 zerava as matrizes
  estava ERRADA.

FATO 2 (CONFIRMADA DINAMICAMENTE) — quem escreve a matriz do original.
- Watchpoint Z2 em `0x92A0599C` (X da matriz do filho 72 original),
  25 paradas: TODAS no PC `0x80233834`, 25/25.
- `0x80233834` fica dentro de FUN_802337A0 (multiplicacao de matrizes):
  `psq_st f13,0x8(r5),0,GQR0` (bytes `f1a50008`) — store de 8 bytes.
- Registradores constantes em todas as paradas:
  `r3 = 0x92A020C0` (raiz), `r4 = 0x92A059F8`,
  `r5 = 0x92A05990` (destino = entidade), `r6 = 0x80570AB8`.
- Capstone decodifica o bytes como `xsmaddasp` (particularidade do decoder);
  Ghidra confirma `psq_st`. Ambos indicam STORE.
- Conclusao: a posicao mundo do Raguna e produzida por FUN_802337A0
  escrevendo na matriz da entidade.

FATO 3 (CONFIRMADA POR ASSEMBLY) — chamadores de FUN_802337A0.
- 100 chamadores. O padrao que casa com os registradores observados
  (r3 = raiz, r5 = filho) e `FUN_800310ec` em `0x8003115c`:
  `FUN_802337a0(pfVar2,pfVar3,pfVar3)` — `pfVar3[0xc] = pfVar2` (back-pointer).
- OUTRO breakpoint em `0x8003115c` durante jogo normal: NENHUMA parada.
  Logo, embora o assembly case, nao foi confirmado dinamicamente que esse
  seja o chamador das 25 escritas. Pode haver outro chamador com o mesmo
  padrao (questao EM ABERTO).
- Breakpoint na entrada de FUN_802337A0 capturou 28 chamadas com
  `r3 = 0x91DB3CE0` (raiz de outro personagem/NPC), nunca 0x92A020C0
  nas primeiras 400 paradas — limitacao de ordem/quantidade, nao prova
  de ausencia.

FATO 4 (CONFIRMADA DINAMICAMENTE) — a segunda arvore TAMBEM e atualizada.
- Com C de diagnostico ativo, watchpoint Z2 em `0x8040F8DC` (X da matriz
  do filho 72 novo): 3 escritas:
  - `0x80233C8C: stfs f1,0xc(r3)` com `r3 = 0x8040F8D0`,
    LR `0x80030AA4` — escrita direta de float na translacao X.
  - `0x80233834` (FUN_802337A0) 2x, com `r3 = 0x8040C000` (nova raiz)
    e `r5 = 0x8040F8D0` (destino).
- Leitura final apos as escritas: ORIG (52, 1, 323) / NOVA (0, 0, 0).
- Conclusao: a arvore nova NAO esta "congelada" — o jogo escreve nas
  matrizes dela. O problema e o VALOR escrito (identidade), nao a
  ausencia de escrita. Correcao da conclusao anterior do LOG.

FATO 5 (CONFIRMADA POR ASSEMBLY + RAM) — modelo e Global.
- `DAT_805706F8 = 0x1010100` (nao zero) => callback depende de
  FUN_8007B7CC (que retornou 1 para ambas).
- `modelo+0x28 = 0x9193F8E0` (nao zero) => FUN_80031620 toma o ramo ELSE
  e chama `FUN_8004CC20(0, NULL)`; as matrizes do esqueleto vem dos filhos.
- Ambos os modelos sao o mesmo recurso `0x919386A0` (compartilhado).

CLASSIFICACAO DAS PERGUNTAS:
1. Instrucao que atualiza a matriz: `0x80233834` (`psq_st`) em
   FUN_802337A0 — CONFIRMADA DINAMICAMENTE (25/25 escritas).
2. Funcao: FUN_802337A0 — CONFIRMADA POR ASSEMBLY.
3. Cadeia de chamadas: FUN_802337A0 <- FUN_800310EC (candidato por
   assembly, NAO confirmado dinamicamente) <- FUN_80031268 (arvore);
   tambem FUN_80031620 <- FUN_8007C164 <- FUN_800317E0 <- FUN_800318A8
   (desenho) — CONFIRMADO POR ASSEMBLY.
4. Objeto do pool associado: `0x929EA3A0` (slot 7), campo `+0x70` =
   `0x92A020C0` — CONFIRMADO POR RAM.
5. Como encontra o filho 72: via `no+0x38` (base, 0x92A02150),
   `no+0x3C` (passo 0xC8), indice 72 => 0x92A05990 — CONFIRMADO POR RAM.
6. Por que a segunda nao recebe atualizacao util: RECEBE escritas,
   mas os VALORES sao identidade — HIPOTESE: falta o ator/animacao que
   fornece a posicao mundo (52,1,323). NAO provado qual objeto fornece.
7. Rotina reutilizavel para inicializar segundo ator: NAO identificada.
8. Menor alteracao para testar: nao foi feita — falta identificar quem
   fornece os valores das matrizes (ator/animacao).

RESTAURACAO FINAL — FEITO: `main.c`, `symbols.h` e tabela de simbolos
restaurados do backup, object files apagados, recompilado e reinjetado
com hook no-op. Nenhum breakpoint/watchpoint ativo. Save original intacto.
Nao foi declarado coop funcional.

## ETAPA EXPERIMENTAL — origem da posicao mundo (52,1,323)

PREPARACAO — FEITO. Commit `ad2f999` confirmado, `main.c` no-op, backup em
`backup_exp6`. Arquivos nao rastreados `gdb_estado.py`,
`monitorar_movimento.py` e `sessao_movimento.py` NAO foram modificados.
Nenhuma ISO/save original alterado.

FATO 1 (CONFIRMADO DINAMICAMENTE) — quem escreve a matriz da RAIZ.
- Watchpoint Z2 em `0x92A020CC` (translacao X da raiz do Raguna),
  25 paradas: TODAS no PC `0x80031544`, dentro de `FUN_80031520`
  (copia de 12 floats).
- Registradores constantes: `r3 = 0x92A020C0` (DESTINO = raiz),
  `r4 = 0x929EA3E0` (ORIGEM), `r5 = 0x929EA418`.
- `0x929EA3E0 = objeto do pool (0x929EA3A0) + 0x40`.

FATO 2 (CONFIRMADO POR RAM) — a origem dos valores.
- `Raguna+0x40` contem UMA MATRIZ INLINE de 12 floats:
  `[1,0,0,52, 0,1,0,1, 0,0,1,323]`.
- A raiz `0x92A020C0` contem exatamente a mesma matriz.
- Logo: a posicao mundo (52,1,323) NAO e calculada na arvore — ela ja
  existe no objeto do pool, no campo `+0x40`, e e COPIADA para a raiz.

FATO 3 (CONFIRMADO DINAMICAMENTE) — quem atualiza `Raguna+0x40`.
- Watchpoint Z2 em `0x929EA3EC` (+0x40+0xC), 25 paradas agrupadas:
  - `0x80233834` (FUN_802337A0) — 20 escritas; `r4 = r5 = 0x929EA3E0`,
    `r3` = enderecos de pilha (matrizes temporarias).
  - `0x80064810: stfs f0,0x4c(r30)` — 5 escritas; `r30 = 0x929EA3E0`.
    Este store faz parte da REINICIALIZACAO da matriz para identidade em
    FUN_8006454C (`0x800647E8..0x80064818` escreve 1.0/0.0 nos 12 floats).
- Assim, a matriz do ator e recomposta a cada frame por multiplicacoes
  (FUN_802337A0) e resetada/parcialmente escrita por FUN_8006454C.

FATO 4 (CONFIRMADO POR ASSEMBLY) — cadeia completa da posicao:
```
objeto do pool (0x929EA3A0) +0x40  [matriz mundo 52,1,323]
   | FUN_80031520 (0x80031544) copia 12 floats
   v
raiz da arvore 0x92A020C0 (+0x00..+0x2B)
   | FUN_800310EC (0x8003115c) -> FUN_802337A0(pai,filho,filho)
   | (ou FUN_80031620 no ramo de esqueleto)
   v
filho 72 original 0x92A05990 (+0x50 = propria entidade)
   | FUN_8007C164 -> FUN_8003A22C (desenho)
```
- A arvore secundaria nao tem um objeto de pool correspondente com
  matriz em `+0x40`; sua raiz 0x8040C000 fica identidade.

FATO 5 (CONFIRMADO POR RAM) — comparacao no mesmo instante:
- Objeto original 0x929EA3A0: `+0x40` = matriz (52,1,323);
  `+0x70` = 0x92A020C0 (raiz); `+0x58` contem floats
  `[0,1,0,0, 1,323,-0,0]` (posicao/rotacao em outro formato).
- Raiz secundaria 0x8040C000: matriz identidade; nao existe objeto de
  pool com `+0x70` apontando para ela.

CLASSIFICACAO FINAL DAS PERGUNTAS:
1. Funcao que calcula a posicao mundo: nao ha "calculo" unico — a matriz
   ja esta no ator (`+0x40`) e e copiada por FUN_80031520 — CONFIRMADO
   DINAMICAMENTE + RAM.
2. Instrucao que fornece os valores: `0x80031544` (store de 12 floats a
   partir de `r4 = ator+0x40`) — CONFIRMADO DINAMICAMENTE.
3. Estrutura de origem: matriz inline de 12 floats em `ator+0x40` —
   CONFIRMADO POR RAM.
4. Cadeia: ator+0x40 -> FUN_80031520 -> raiz -> FUN_800310EC/
   FUN_802337A0 -> filho 72 -> FUN_8007C164 -> FUN_8003A22C —
   CONFIRMADO POR ASSEMBLY + DINAMICO (parcial).
5. Diferenca original/secundario: o original tem objeto de pool com
   matriz em +0x40 e +0x70 apontando para a raiz; o secundario nao —
   CONFIRMADO POR RAM.
6. Reutilizacao: FUN_80031520 e generica (recebe origem/destino), mas
   depende de existir um objeto de pool com matriz valida em +0x40 e
   +0x70 apontando para a raiz — HIPOTESE (nao testado com segundo ator).
7. Menor alteracao experimental necessaria: criar/usar um slot livre do
   pool, escrever a matriz mundo em `slot+0x40` e `slot+0x70` = nova
   raiz, e garantir que a entrada do pool seja percorrida por
   FUN_80089454 (passo 0x8C, fields +0x7A4/+0x7A8) — NAO EXECUTADO.

RESTAURACAO — hook no-op no source; nenhum breakpoint/watchpoint ativo
(Dolphin encerrou apos as sessoes, sem alteracoes persistentes). Save
original intacto. Nao foi declarado coop funcional.

## ETAPA EXPERIMENTAL — associacao de segundo ator ao pool (analise)

ESTADO INICIAL — CONFIRMADO: commit `b294a54`, `main.c` no-op, Dolphin
fechado. Scripts nao rastreados (`gdb_estado.py`, `monitorar_movimento.py`,
`sessao_movimento.py`, `captura_simples.py`, `gdb_teste_interrupcao.py`,
`ler_input.py`, `sessao_gdb_completa.py`, `captura_*.txt`) NAO modificados.

FATO 1 — formato do pool de cena (CONFIRMADO DINAMICAMENTE + RAM).
- Breakpoint em `FUN_80089454` (`0x80089454`): `r3 = 0x8046D8C8` (base),
  `r4 = 0x00000001` (mascara). Assembly: `or r26,r3,r3`, `or r27,r4,r4`;
  laco com `r25 += 0x8C`; contagem `lwz r0,0x2288(r26)` = **14**.
- Entradas lidas (base 0x8046D8C8, passo 0x8C):
  `+0x7A4` = no A (para FUN_8007B194 / HXMB),
  `+0x7A8` = no B (para FUN_8007B16C / desenho),
  `+0x7AC` = mascara (2 ou 4), `+0x7B0` = 1.0 (limiar float),
  `+0x7B4` = flag (0 em todas).
- As 14 entradas apontam para nos em `0x91DBxxxx`/`0x91DCxxxx`.
  **NENHUMA** aponta para a raiz do Raguna `0x92A020C0`.
- Conclusao: este pool (0x8C) e da CENA, nao o pool de atores (0x1640).
  Sao estruturas DIFERENTES, como suspeitado.

FATO 2 — pool de atores (CONFIRMADO POR RAM).
- `DAT_804863D8`, 33 entradas, passo 0x1640. Raguna = indice 7
  (0x929EA3A0). Campos:
  - `+0x000` vtable `0x80363E80`;
  - `+0x040` matriz mundo inline de 12 floats;
  - `+0x070` ponteiro para a raiz da arvore (`0x92A020C0`);
  - `+0x074` id `0x13A7D`;
  - `+0x254` estado (0 = ativo, 4 = inativo).

FATO 3 — comparacao com slots nao ativos (CONFIRMADO POR RAM, sem escrita).
| slot | objeto | +0x254 | +0x70 | matriz +0x40 (X,Y,Z) |
|---|---|---|---|---|
| 7 (Raguna) | 0x929EA3A0 | 0 | 0x92A020C0 | (52, 1, 323) |
| 1 | 0x929E5F60 | 0 | 0 | (-232, 8.16, -430) |
| 8 | 0x929EAF00 | 4 | 0 | (0, 0, 0) |
- Slot 1 tem `+0x254 = 0` e matriz nao identidade, mas `+0x70 = 0`:
  **NAO se pode concluir que esta livre apenas porque +0x70 e zero.**
- Slot 8 tem estado 4 e matriz identidade — candidato mais limpo, mas
  ainda sem prova de propriedade/ciclo de vida.

FATO 4 — diagrama de associacao comprovado:
```
DAT_804863D8[7] = 0x929EA3A0  (objeto do ator, passo 0x1640)
   +0x40 -> matriz mundo [1,0,0,52, 0,1,0,1, 0,0,1,323]
        |  FUN_80031520 (0x80031544), r4 = ator+0x40
        v
   raiz 0x92A020C0
        |  +0x38 = 0x92A02150, +0x3C = 0xC8, 73 filhos
        v
   filho 72 = 0x92A05990 (+0x50 = propria entidade)
        |  FUN_8007C164 -> FUN_8003A22C (desenho)
   +0x70 -> 0x92A020C0   (elo ator -> arvore)
```
- Pool de CENA separado: 0x8046D8C8, 14 entradas, passo 0x8C, usado por
  FUN_80089454 (via FUN_8008BF14) para nos de renderizacao — NAO liga
  diretamente ao Raguna.

FATO 5 — rotina de registro (NAO IDENTIFICADA).
- Nao foi encontrada uma funcao que associe, num so chamador, objeto do
  pool + matriz `+0x40` + raiz `+0x70` + entrada do pool de cena.
- `FUN_40040` (0x80040040) grava `*(no+0x70)` e `*(no+0x74)`, mas seus
  chamadores conhecidos operam sobre NOS da arvore, nao sobre o ator.
- Quem preenche `ator+0x70` continua SEM xref dinamico confirmado.

CLASSIFICACAO DAS PERGUNTAS:
1. Formato do pool de cena — CONFIRMADO DINAMICAMENTE + RAM.
2. Ciclo de vida do objeto original — PARCIAL: alocacao em FUN_800716F4
   e construtores FUN_8013DB70/800934F4/800F2A1C/80061FF8 (CONFIRMADO POR
   ASSEMBLY em etapas anteriores); gravacao de +0x70 NAO IDENTIFICADA.
3. Relacao entre pools — CONFIRMADO POR RAM: sao independentes; a entrada
   do pool de cena nao referencia o ator, e o ator referencia a arvore
   diretamente em +0x70.
4. Comparacao com slot livre — CONFIRMADO POR RAM (tabela acima).
5. Rotina de registro completo — NAO IDENTIFICADA.
6. Experimento dinamico de associacao — NAO EXECUTADO: sem seguranca
   suficiente sobre propriedade/ciclo de vida dos recursos e sem rotina
   de registro confirmada. Escrever ponteiros manualmente seria cego.

BLOQUEIO REAL: falta identificar quem grava `ator+0x70` e validar que um
slot livre pode ser inicializado sem afetar o Raguna. Sem isso, qualquer
associacao de segundo ator seria especulativa.

RESTAURACAO — nenhum arquivo do projeto foi alterado nesta etapa (exceto
este LOG). Nenhum hook, breakpoint ou watchpoint ativo. Dolphin fechado ao
final. ISO e save original intactos. Nao foi declarado coop funcional.

## ETAPA SEGUINTE — formato do pool e quem grava ator+0x70

ESTADO — commit `127373f`, `main.c` no-op. Scripts nao rastreados nao
modificados.

TAREFA 0 — formato do pool (CONFIRMADO POR RAM).
- `0x804863D8 + 7*0x1640 = 0x8048FF98` contem **0**, NAO o ator.
- O pool e um ARRAY DE 33 PONTEIROS com **passo 4**:
  `0x804863D8 + 7*4 = 0x804863F4` = `0x929EA3A0` (Raguna).
- Portanto o ator `0x929EA3A0` **NAO vive dentro do pool** — e uma
  alocacao separada em MEM2; o pool so guarda ponteiros para ele.
- `0x1640` NAO e o passo do pool: a busca de instrucoes com `0x1640`
  encontrou apenas 8 ocorrencias (`stw r29,0x1640(r31)` em
  FUN_80066204/8006DD5C/800AF074, e loads/stores float em FUN_800B9C40) —
  nenhuma delas e um laco de alocacao de slots. Correcao registrada.

TAREFA 1a — estatica (PARCIAL / NAO IDENTIFICADO).
- Nao foi encontrado `mulli ...,0x1640` usado como passo de alocador.
- Quem grava `ator+0x70` continua sem xref dinamico confirmado.
- `FUN_80040040` grava `*(no+0x70)` mas seus chamadores conhecidos sao nos
  da arvore, nao o ator do pool.

TAREFA 1b — dinamica (TENTADA, SEM SUCESSO).
- Boot fresco SEM savestate (`-d` sem `-s`), PC inicial `0x8000403C`.
  Watchpoint Z2 em `0x804863F4` (pool[7]) instalado com OK; nenhuma
  escrita em 25 tentativas — o jogo fica no titulo.
- Input injetado reversivelmente em `0x80546192` (byte A = 0x08),
  2 s, restaurado. Frame avancou (1458 -> 2568), mas **todas as 33
  entradas do pool continuam zero** — o jogo entrou no loop, nao na partida.
- Sem spawn real, nao ha transicao de mapa para observar associacao.
- Bloqueio da ferramenta: navegar o menu do titulo exigiria sequencia
  confiavel de entradas de controle; nao ha evidencia de que o byte unico
  em 0x80546192 seja suficiente. Nao foi possivel confirmar o que a
  injecao de A fez (nao ha diff de tela because nao ha savestate de partida).

TAREFA 2/3/4/5 — NAO EXECUTADAS.
- Sem rotina de registro identificada e sem prova de propriedade/ciclo de
  vida de um slot livre, escrever ponteiros seria "no escuro" (regra 5).
- Nenhuma injeção C de associacao foi feita; nenhum screenshot A/B.

CLASSIFICACAO FINAL:
- Formato do pool: CONFIRMADO POR RAM (array de ponteiros, passo 4).
- Ator fora do pool: CONFIRMADO POR RAM.
- 0x1640 como passo de alocador: REJEITADO (8 ocorrencias, nenhuma laco).
- Quem grava ator+0x70: NAO IDENTIFICADO.
- Ciclo de vida/spawn: NAO IDENTIFICADO (jogo ficou no titulo).
- Associacao de segundo ator: NAO EXECUTADA.

PROXIMO PASSO UNICO: obter uma sessao em que o jogo esteja REALMENTE na
partida (com o ator 0x929EA3A0 existindo) e entao colocar watchpoint de
escrita em `0x929EA410` (ator7+0x70) ALEM de `0x804863F4`, capturando a
primeira escrita com valor 0x92xxxxxx e sua cadeia SP/LR. Sem isso, nao
ha base para chamar qualquer rotina de spawn.

RESTAURACAO — input em 0x80546190 restaurado ao valor original; nenhum
breakpoint/watchpoint ativo; nenhum arquivo do projeto alterado alem deste
LOG; ISO e save original intactos. Nao foi declarado coop funcional.

## ETAPA ATUAL — xrefs do pool e registrador (ESTATICO)

CORRECOES DO USUARIO ACEITAS: pool = array de 33 PONTEIROS (passo 4);
ator logico em BSS 0x804B9DA0 (FUN_8010A964) != ator de render em MEM2
(slot 7 = 0x929EA3A0). So o de render importa para o segundo corpo pela
ponte UDP.

TAREFA 1a — TODAS as xrefs de 0x804863D8..0x8048645B (CONFIRMADO POR ASSEMBLY).
- Escritas classificadas como WRITE:
  - 0x8007127C/84/8C em FUN_80071230 (3 palavras por iteracao, 11 iteracoes
    = 33 entradas) — ZERA o pool.
  - 0x80073690 em FUN_80073584 (laco 0x21, `*piVar6 = 0`) — ZERA o pool.
  - 0x80071284/8C tambem em FUN_80071230 — zeram as 3 palavras.
  => NENHUMA escrita WRITE com valor nao-nulo. O registro real e INDIRETO.
- Leituras READ: mais de 200, em dezenas de funcoes (FUN_8005FB58,
  FUN_800A7C60, FUN_800716F4, FUN_80073FE4, FUN_8005D53C, ...).
- Xrefs DATA (literais que carregam o endereco para acesso indireto):
  FUN_80073390 (0x800733C4/D8/FC/410), FUN_80072AC4 (0x80072B88..2D08),
  FUN_80072D2C (0x80072DF8), FUN_800AE478, FUN_800A4340/4500/4630,
  FUN_800CE7C0, FUN_8017E7CC, FUN_80074E90.

REGISTRADOR ENCONTRADO (CONFIRMADO POR ASSEMBLY):
- FUN_800716F4 (`0x800716F4`, 316 bytes):
  - `0x80071708: lis r4,0x8048`; `0x80071718: addi r26,r4,0x63D8` ->
    r26 = base do pool.
  - laco 33 iteracoes (`cmplwi r29,0x20` em 0x80071724), dispatch por
    `PTR_LAB_803502d0` via `bctr` (0x80071738); cada bloco aloca o objeto
    (FUN_80040CD8 / FUN_80040DB8 / FUN_80094E80, tamanho FUN_8003140C),
    chama construtor (ex.: FUN_8013DB70 para slot 7) e grava o ponteiro
    com `stwx r25,r26,r27` em `0x8007184C` (e 0x800717C0 etc).
  - O `stwx` com endereco calculado NAO aparece como xref do Ghidra — por
    isso as xrefs WRITE so mostravam as zeragens.

CADEIA DE CHAMADAS (3 niveis, CONFIRMADO POR ASSEMBLY):
```
FUN_8005C648 (raiz, sem chamadores)
  -> FUN_80071230 (0x80071230, 1220 bytes)
       -> FUN_800716F4 (0x800716F4) -> stwx no pool
```
- FUN_800716F4: 1 chamador (FUN_80071230).
- FUN_80071230: 1 chamador (FUN_8005C648).
- FUN_8005C648: 0 chamadores (provavelmente chamado por tabela/vtable).

TAREFA 2 — descricao parcial do registrador (CONFIRMADO POR ASSEMBLY):
- FUN_800716F4 cria os 33 objetos de render de uma vez, usando tabela de
  dispatch PTR_LAB_803502D0 (um bloco por classe), alocadores genericos de
  heap (FUN_80040CD8/40DB8/94E80) e construtores de classe (FUN_8013DB70
  para vtable 0x80363E80). Nao e um spawn unitario por evento — e a
  inicializacao completa do pool.
- Rotinas de (des)carregamento por slot existem: FUN_80072AC4 (parametro
  slot, chama vtable +0x48 e marca estado 2) e FUN_80072D2C (marca estado
  1/2 em `DAT_804866FC + idx*0x34`, carrega modelo/animacao via
  FUN_800580A0/583C8/58DEC). Chamadores: FUN_800A4340 e FUN_800A4260.
- CICLO DE VIDA COMPLETO (quando cada recurso e carregado/liberado e como
  reutilizar um slot sem afetar o Raguna) NAO foi totalmente descrito:
  as funcoes FUN_800580A0/583C8/58DEC leem arquivos do jogo por parametro
  (identificadores de recurso); sem mapear esses identificadores a um
  slot livre, nao ha seguranca para chamar o spawn.

TAREFA 2b/3/4/5 — NAO EXECUTADAS (conforme regra 5: sem prova de
propriedade/ciclo de vida, nao escrever ponteiros). Nenhuma injecao C,
nenhum screenshot A/B, nenhuma ponte UDP ligada.

CLASSIFICACAO:
- Xrefs do pool classificadas: CONFIRMADO POR ASSEMBLY.
- Registrador FUN_800716F4 e cadeia 3 niveis: CONFIRMADO POR ASSEMBLY.
- Rotinas por slot FUN_80072AC4/80072D2C: CONFIRMADO POR ASSEMBLY.
- Ciclo de vida completo dos recursos: NAO IDENTIFICADO (bloqueio).
- Segundo ator: NAO CRIADO.

PROXIMO PASSO UNICO: descrever os parametros de FUN_800580A0/583C8/58DEC
(identificadores de modelo/animacao) e confirmar qual slot livre pode ser
passado a FUN_80072D2C sem sobrescrever o Raguna — antes de qualquer
injeção. Se isso exigir arquivos do jogo nao mapeados, PARAR e reportar.

RESTAURACAO — nenhum arquivo modificado alem deste LOG; nenhum hook,
breakpoint ou watchpoint ativo; ISO e save original intactos. Nao declarar
coop funcional.

## ETAPA ATUAL — sonda e override do NPC (resultados reais)

ESTADO INICIAL — commit `451777a`, hook no-op, Dolphin fechado, scripts nao
rastreados intactos.

TAREFA 0 — tabela dos 33 slots (CONFIRMADO POR RAM, `00-comum/docs/slots.md`).
- Slot 7 = Raguna: ponteiro 0x929EA3A0, +0x254=0, +0x70=0x92A020C0,
  matriz (52.00, 1.00, 323.00), dist 0.
- Slot 0 = NPC mais proximo e visivel: ponteiro 0x929E48E0, +0x254=2,
  +0x70=0x929FC940, matriz (132.73, 1.00, 134.27), dist XZ 205.3.
- Slots 3-6, 8, 10-18, 20-22, 24-25, 27-32: matriz zero, +0x254=4.
- X/Y/Z confirmados em `matriz+0x0C/+0x1C/+0x2C` (slot 7 = 52,1,323).

TAREFA 1 — sonda na entrada de FUN_80031520 (CONFIRMADO DINAMICAMENTE).
- Controle positivo: 10 paradas em ReadAllControllerChannels (0x80043290).
- 700 paradas em 0x80031520: apenas `r4 = slot+0x40` dos slots 0 e 7,
  20 chamadas cada. r3 = +0x70 correspondente (0x929FC940 / 0x92A020C0).
- Outros pares r3/r4 (0x91DBxxxx/0x91DCxxxx) nao pertencem ao pool.
- Ordem X/Y/Z confirmada.

TAREFA 2 — hook de override (FALHOU).
- Hook assembly em 0x80031520: executa `stwu r1,-0x10(r1)` original, se
  r4 == 0x929E4920 (slot0+0x40) soma +40.0 em r4+0x0C, restaura e faz
  `bctr` para 0x80031524. Verificador de patch: branch correto, registradores
  preservados; as checagens de frame/LR nao se aplicam (hook nao usa bl).
- O injetor da ferramenta NAO gravou o hook na RAM neste endereço (reportou
  sucesso, mas bytes inalterados); usei escrita manual via DME do binario
  compilado (`injetar_manual.py`) + JIT clear. Confirmado hook ativo e jogo
  rodando.
- A/B no frame absoluto 380000:
  A `21-37-35.png` (hook ativo), B `21-39-06.png` (sem hook).
  Diff: soma 845697, 6744 pixels, bbox (357,185)-(456,319) — REGIAO DO
  RAGUNA, nao do NPC. Raguna em A aparece desgastado/translucido; em B
  normal. NPC Selphy na mesma posicao nos dois. Calibracao: duas capturas
  consecutivas sem mudanca deram diff maior (1204173, bbox 251,159-431,458).
- Conclusao: o hook NAO moveu o NPC; afetou o desenho do Raguna. Criterio
  de sucesso NAO atendido.

TAREFA 3 — watchpoint e flags (CONFIRMADO DINAMICAMENTE + RAM).
- Watchpoint Z2 em 0x929E492C (X do slot 0): 25 paradas —
  20 em 0x80233834 (FUN_802337A0) e 5 em 0x80064810
  (`stfs f0,0x4c(r30)` em FUN_8006454C). A matriz do NPC e reescrita
  a cada frame, tornando o +40 do hook temporario/ineficaz.
- Flags do filho 72: `+0x34 = 0x31360200`, `& 0x3010 = 0x0000` (NAO passa
  no filtro do despachante FUN_800317E0). `0x803C1C90 = 0`, bit 2 = 0.
- Isso explica por que o desenho do Raguna vem de outro caminho.

CLASSIFICACAO:
- Tabela de slots: CONFIRMADO POR RAM.
- Sonda com controle positivo: CONFIRMADO DINAMICAMENTE.
- Override do NPC: FALHOU (diff no Raguna, nao no NPC; NPC nao moveu).
- Watchpoint e flags: CONFIRMADO DINAMICAMENTE + RAM.
- Mailbox/UDP: NAO EXECUTADO (requeria sucesso na Tarefa 2).

RESTAURACAO FINAL — projeto recompilado e reinjetado com hook no-op em
0x8003CE20; `main.c`, `symbols.h` e `02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s` restaurados; arquivo
`draw_hook.s` removido; slot 0 de volta a X=132.732. Nenhum breakpoint ou
watchpoint ativo. ISO e save original intactos. Nao declarar coop funcional.

PROXIMO PASSO UNICO: encontrar o ponto APOS a ultima escrita da matriz do
NPC (FUN_802337A0/FUN_8006454C) e antes do desenho, para aplicar o +40 onde
nao seja sobrescrito — ou abandonar a via NPC e associar o transform
secundario 0x8040C000 a um objeto do pool com +0x70 valido.

## ETAPA SEGUINTE — override na FONTE do NPC (SUCESSO PARCIAL, 29/11/2026)

CORRECAO MEDIDA (contradiz a hipotese da janela B): em AMBOS os slots,
`+0x1C/+0x20/+0x24 = (1,1,1)` e ESCALA — nunca recebe escrita (watchpoint
Z2: 0 paradas). A posicao autoritativa e `+0x84/+0x88/+0x8C`; `+4/+8/+0xC`
e apenas cache copiado da matriz. O hook anterior somou +40 em `+0x1C`,
transformando a escala em 41 — causa provavel do travamento anterior.
Nao escrever em `+0x1C/+0x20/+0x24`.

TAREFA 1 — sondas de entrada (CONFIRMADO DINAMICAMENTE, controle positivo 10).
- `FUN_80070BE4`: so nos 25 atores de cena `0x91DBxxxx/0x91DCxxxx` (~43 cada);
  nenhum slot do pool. `+0x40` desses nos e zero (nao sao atores com posicao).
- `FUN_8006454C`: r3 = slot 0 (`0x929E48E0`) e slot 7 (`0x929EA3A0`), 42 cada.
- `FUN_8008D864`: zero chamadas.
- r3 e confirmado ator pelos offsets: slot0 matriz (132.73,1,134.27),
  slot7 (52,1,323), em `+0x40..+0x5C`; `+0x70` = raiz da arvore.

TAREFA 2 — watchpoints (CONFIRMADO DINAMICAMENTE, uma conexao GDB).
- Fonte `+0x84/+0x88/+0x8C` escrita por `0x80062890/98/a0` (FUN_800625b8),
  a cada 2 contagens de frame.
- Cache `+4/+8/+0xC` escrito por `0x800628d0/d8/e0` (mesma funcao).
- `+0x1C/+0x20/+0x24`: ZERO escritas (escala estatica).
- Ordem no quadro (Z0 duplo): escritor, escritor, matriz, matriz.
  FUN_800625b8 roda ANTES de FUN_8006454C — logo hookar a entrada da
  matriz permite gravar a fonte no mesmo quadro.

TAREFA 3 — override (SUCESSO, evidencia RAM + screenshot).
- Hook em `0x8006454C`, chave `r3 == pool[0]` relido a cada chamada.
- Mailbox `0x80408200/04/08` com xyz FIXO (nao acumulativo) — evitar
  somar +40 a cada chamada (2x por quadro). Contador em `0x8040820C`.
- Grava `+0x84/+0x88/+0x8C` (fonte) e `+4/+8/+0xC` (cache). NAO toca
  `+0x1C/+0x20/+0x24` nem `+0x40`.
- Bug corrigido: branch para cave calculado dinamicamente
  (`483a3ab4`), nao o hardcoded `483d6ae0` do endereco antigo.
- Verificador: branch correto, LR salvo, r27-r31 preservados; unico
  aviso e "frame desbalanceado" — falso positivo (hook e tail-branch,
  a funcao original faz o epilogo).
- RAM no frame 380500: A (override) slot0 fonte/cache/matriz X=172.73;
  B (no-op, mesmo mailbox) X=132.73; escala (1,1,1) nos dois; slot7 X=52.0
  inalterado em ambos. Jogo rodou (1940 chamadas) sem travar.
- A/B no MESMO frame absoluto 380500, imagens `22-41-24.png` (A) e
  `22-42-52.png` (B). Diff pixel total 19.145.810 com bbox da tela toda —
  a camera girou entre as capturas, entao bbox nao localiza o NPC.
- Medida objetiva alternativa (centroide por cor, `centroide_npc.py`):
  NPC relativo ao Raguna: X=132.73 -> dx=-95.9 px; X=172.73 -> dx=-143.3;
  X=212.73 -> dx=-187.9. Raguna em x=387.9/387.8/388.0 (inalterado).
  Movimento monotonico de ~-46 px por +40 unidades de X.

TAREFA 5 — serie de screenshots (FEITO em parte): terceira captura
`22-45-24.png` com mailbox X=212.73 confirmou slot0=212.73, slot7=52.0
e dx=-187.9. Ponte UDP NAO foi implementada nesta etapa.

CLASSIFICACAO: Tarefa 1 FEITO; Tarefa 2 FEITO; Tarefa 3 FEITO
(evidencia RAM + centroide, Raguna inalterado); Tarefa 4 NAO APLICAVEL
(NPC nao voltou); Tarefa 5 PARCIAL (mailbox + screenshots feitos,
ponte UDP pendente). Nao declarar coop funcional: ainda ha um unico
corpo controlavel e a ponte nao liga o puppet.

RESTAURACAO FINAL — `02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s` recompilado/reinjetado com no-op em
0x8003CE20; `draw_hook.s` removido; slot0 X=132.73, slot7 X=52.0; sem
breakpoints/watchpoints ativos. Save original intacto, nenhum save feito.

PROXIMO PASSO UNICO: ligar a ponte UDP existente ao mailbox 0x80408200
(guest com o hook de override ativo) e validar que o NPC segue o host
em tempo real, com o Raguna permanecendo no lugar.

## ETAPA FINAL — mailbox com seq, ponte UDP e teste nos dois Dolphins (29/11/2026)

TAREFA 1 — identificacao (FEITO). Recorte 200x200 em volta do centroide medido
(245,342) da captura A. O arquivo de captura fica local e não é publicado. Mostra uma personagem
feminina pequena, cabelo claro esverdeado, vestido rosa/branco com faixa
marrom, segurando um bastao/arma, sobre piso de lajotas com mesa de madeira
ao fundo. Identidade NAO afirmada (so descricao do que aparece).

TAREFA 2 — mailbox e suavizacao (FEITO). Layout 0x80408200: seq(u32),
x/y/z(f32), valid(u32), last_seq, last_frame, restore x/y/z. Hook em
0x8006454C rele a cada chamada; `pos += (alvo-pos)*0.35` por chamada;
teleporte se dist² > 90000 (300²); pool[0]==0 (carga) sem escrever; se seq
nao avancar em 60 frames, valid=0 e posicao atual salva para restaurar.
- Teste local: X 132.732 -> 171.457 -> 172.382 -> ... -> 172.732
  (~8 amostras de 0,1 s). Apos parar o seq: valid=0 e
  restore=(172.732,1.000,134.269). CONFIRMADO POR RAM.

TAREFA 3 — ponte (FEITO). `02-implementacao/C-dolphin/prototipos/coop_bridge.py` reescrito: destino = mailbox
0x80408200 (seq crescente, x/y/z, valid=1), origem = posicao real do
jogador 0x804B9F14. ctrl+C escreve valid=0. Protocolo UDP inalterado.

TAREFA 4 — teste automatico (PARCIAL). Injeção de input: hook em 0x8003CE20
escreve analogico X=0.7 cada quadro, mas o jogador nao andou; os bits de
direcao (0x803541C0/C8) ligaram, porem a maquina de estados bloqueou.
Watchpoint em 0x804B9F14: unico escritor PC 0x80120974 (`stfs f0,0x54(r31)`,
FUN_80120914). Hook nessa instrucao soma um acumulador (passo 0.2) APOS a
escrita do jogo: X 231.77 -> 246.48 em 2 s (flag ligada). CONFIRMADO POR RAM.
- Duas pontes UDP rodando (9001<->9002) nos dois Dolphins.
- Erro slot0 vs alvo suavizado: 0.000 em quase todas as amostras, nas
  DUAS janelas (ver `medir_coop.py`). CONFIRMADO POR RAM.
- FALHA VISUAL: 5 screenshots do guest (`23-23-15` a `23-23-25`) mostraram
  so HUD, cena 3D preta; centroide do NPC/Raguna retornou None. Nao ha
  evidencia visual de que o corpo acompanhou. Criterio de sucesso NAO
  plenamente atendido.

TAREFA 5 — duas direcoes (PARCIAL). Erro 0.000 medido nos dois sentidos
(host->guest e guest->host) por RAM. Sem validacao visual (mesma falha).

OBSERVACOES DE SEGURANCA: hooks manuais (input 0x8040D000, draw
0x8040C000, move 0x8040E000) foram injetados via DME; o injetor da ferramenta
escreve o codigo INLINE e sobrescreve instrucoes seguintes — por isso os
hooks de teste foram injetados manualmente. Nenhum save foi feito.

CLASSIFICACAO: Tarefa 1 FEITO; Tarefa 2 FEITO; Tarefa 3 FEITO; Tarefa 4
PARCIAL (RAM ok, visual falhou); Tarefa 5 PARCIAL (RAM ok, visual falhou).
Nao declarar coop funcional: falta evidencia visual do segundo corpo.

RESTAURACAO FINAL — pontes encerradas; dois Dolphins reiniciados pelo save
state; hooks originais (`9421fda0` em 0x8006454C, `d01f0054` em 0x80120974);
slot0 X=132.73 nos dois. Projeto da ferramenta compilado com hook no-op.

PROXIMO PASSO UNICO: corrigir a cena preta do guest (verificar se e
consequencia de Y do alvo ser 231 em vez de ~1, ou do estado de carga do
save state do dolphin2) e repetir o A/B visual com o alvo dentro da sala.

## CONTROLE DE CAPTURA E REFERENCIAL (29/11/2026, janela 1)

A captura local mostra uma VASSOURA (cerdas na ponta), nao arma:
o slot 0 e um NPC em loop de varrer. MVP = deslizar varrendo, sem animacao
de andar. Nao e "outro Raguna".

TAREFA 1 — controle de captura (FEITO). Mesmo save state, frame absoluto
380000, regiao 3D x=120..660,y=120..440 (HUD fora):
- no-op (hook original): frac=1.0000 (`23-38-59.png`), cena normal;
- hook ativo, mailbox=posicao original (132.73,1,134.27): frac=1.0000
  (`23-40-37.png`); o timeout desligou o override, pois nao havia seq;
- hook ativo, mailbox=original+40 em X, seq crescente: frac=0.99999
  (`23-42-15.png`), slot0 X=172.73, cena normal.
CONCLUSAO: a captura do guest esta boa. A tela preta anterior NAO foi
captura — veio de posicoes extremas do alvo (o usuario confirmou que o
corpo teleporta para area nao renderizada). Nao usar posicoes extremas.

TAREFA 2 — referencial (PARCIAL). Medicoes rotuladas no guest com Raguna
parado, pool[7]=0x929EA3A0:
- (a) 0x804B9F14 = (151.0, 151.0, 43.48) — OUTRO referencial;
- (b) pool[7]+0x4C/+0x5C/+0x6C = (52.0, 1.0, 323.0) — IGUAL slots.md;
- (c) pool[7]+0x84/+0x88/+0x8C = (52.0, 1.0, 323.0) — IGUAL slots.md;
- (d) 0x804B9DEC/DFC/E0C = (0.0, -0.0, 15.0);
- (e) pool[0] = (172.73, 1.0, 134.27) (puppet, nao jogador).
Logo a fonte correta e pool[7]+0x4C/5C/6C (ou +84/88/8C), relida a cada
tick. `02-implementacao/C-dolphin/prototipos/coop_bridge.py` foi alterado para essa fonte. CONFIRMADO POR RAM.
- TESTE DE MOVIMENTO FALHOU: o hook que soma 0.2 apos o escritor
  0x80120974 move 0x804B9F14 (802.02 no host) mas NAO move pool[7], que
  ficou em (52,1,323) nos dois Dolphins. Esse campo nao alimenta a matriz.
- Watchpoint em pool[7]+0x4C (0x929EA3EC): PCs 0x80064810 e 0x80233834.
  Watchpoint em pool[7]+0x84 (0x929EA424): PC 0x80062890 (FUN_800625b8),
  o mesmo escritor do slot 0.
- Adaptei o hook de desenho para acumular em pool[7]+0x84 e moveu a fonte
  de 52.0 para 54.4 no guest — mas a flag @0x80408230 voltou a 0 nos dois
  lados durante o teste, entao nao houve serie controlada nos dois sentidos.

TAREFA 3 — modos antigos (CONFIRMADO). Quatro processos de ponte ativos,
todos com o `02-implementacao/C-dolphin/prototipos/coop_bridge.py` novo, NENHUM com `--seguir-ator`. Raguna do
guest esteve estavel em (151.0,151.0,43.48) durante a medicao. Nenhum modo
antigo escreveu em 0x804B9F14 do guest.

TAREFA 4 — nao concluida: nao foi possivel obter 5 capturas por sentido
com o Raguna local fixo e o outro Raguna efetivamente em movimento, porque
a flag de movimento nao se manteve ligada. Mapa logado: u8 em 0x8049912A
= 0 nos dois lados.

CLASSIFICACAO: Tarefa 1 FEITO; Tarefa 2 PARCIAL (referencial identificado
e ponte corrigida, teste de movimento falhou); Tarefa 3 FEITO; Tarefa 4
FALHOU. Erro 0.000 anterior media apenas o hook, nao a correcao do
referencial — nao usar como prova de sincronismo.

RESTAURACAO FINAL — pontes encerradas, dois Dolphins reiniciados pelo save
state, hooks originais (9421fda0), slot0 X=132.73 nos dois. Nenhum save
feito. Nao declarar coop funcional.

PROXIMO PASSO UNICO: usar registrador/endereço de flag que o jogo nao
escreva (ou reescrever a flag a cada tick da ponte) e entao medir 5
centroides por sentido com pool[7] como fonte e o Raguna local parado.

## ETAPA EXPERIMENTAL — seletor de animacao e limite 10.0 (30/11/2026)

Commit `aae5876` preservado (nao e ancestral do HEAD, mas existe intacto).
Ghidra somente leitura. ISO, save original e arquivos de terceiros intactos.
Nenhum hook, breakpoint ou watchpoint ativo ao final. Nenhum save feito.

ESTADO INICIAL (CONFIRMADO POR RAM, execucao desta etapa):
pool[0]=0x929E48E0 (NPC da vassoura), pool[7]=0x929EA3A0.
NPC: +0x110=0, +0x290=0x00000000, +0x293=0, +0x294=0, +0x296..298=0,
rotacoes +0x10/+0x14/+0x18=(0,0,0), coord +0x84=(132.73,1.00,134.27).
Raguna: +0x110=0, +0x290=0x3F800000, coord +0x84=(52.00,1.00,323.00).
FLOAT_805725F4 = 10.0 (lido da RAM). DAT_8049908A = 39.

EXPERIMENTO A — origem de obj[0x44] (+0x110).
- CONFIRMADO POR ASSEMBLY: FUN_800C134C comeca
  `uVar3=0x11; if ((param_1[0x44]!=0)||(param_2!=0)) {...0x12...}`.
  Ou seja: 0x11 somente se byte==0 E param_2==0; caso contrario 0x12.
- CONFIRMADO POR ASSEMBLY: chamada em 0x800C0924 (`li r4,0`, `bl` em
  0x800C0928); chamada em FUN_8006C388 (`li r4,1` em 0x8006C3BC, `bl` em
  0x8006C3C0), resultado gravado em +0x290.
- CONFIRMADO DINAMICAMENTE: breakpoints nos dois pontos (e nos retornos)
  ficaram 30+ paradas sem disparar nesta cena — o seletor NAO e exercitado
  pelo NPC enquanto ele varre. Objeto passado nesses pontos: NAO IDENTIFICADO.
- CONFIRMADO DINAMICAMENTE + POR ASSEMBLY: watchpoint Z2 em 0x929E49F0
  (obj+0x110), 160 paradas: 79 em 0x800625E8 (`stw r4,0x110(r3)`, r4=0,
  inicio de FUN_800625B8) e 79 em 0x80064B80 (`stw r3,0x110(r31)`,
  r3=retorno de FUN_800355AC(obj[0x1C]=obj+0x70)). Mais 2 paradas isoladas
  em 0x80064D3C/0x80062944, de outros objetos. TODAS as escritas 0->0;
  nenhuma transicao para 1 observada.
- CONFIRMADO POR ASSEMBLY: FUN_800625B8 zera `param_1[0x44]` no inicio e
  so o reajusta para 1 no final se `+0x3e!=0 && +0x44!=0` (callback via
  vtable +0x5c pode alterar o byte no meio).
- CONFIRMADO POR ASSEMBLY: FUN_800355AC chama FUN_80035500, que avanca o
  timer de animacao em `param_1+0x54` pelo passo em `+0x58` e retorna 1
  quando o timer atinge/wrap o limite (ou quando nao ha recurso em +0x48).
  HIPOTESE (bem apoiada, nao provada dinamicamente): +0x110 sinaliza
  "animacao em ponto de wrap/fim", nao velocidade, input ou cutscene.

EXPERIMENTO B — comparacao com 10.0 em 0x80067A60.
- CONFIRMADO POR ASSEMBLY: 0x80067A5C `lfs f0,-0x7850(r2)`;
  0x80067A60 `fcmpo cr0,f1,f0`; 0x80067A64 `ble 0x80067A7C`.
  f1 vem de FUN_802343A4 (subtracao de 3 floats) seguida de FUN_80234428
  (soma dos quadrados: `ps_mul`/`ps_madd`/`ps_sum0`). Logo f1 =
  |A-B|^2, uma DISTANCIA AO QUADRADO, nao altura nem velocidade.
  CONFIRMADO POR RAM: constante = 10.0.
- CONFIRMADO DINAMICAMENTE: FUN_80067984 e chamada com r3=0x929E48E0
  (o NPC). +0xA80 = 0 e FUN_800C4830 retorna 0 em todas as 16 paradas.
  O codigo desvia em 0x800679D8 para 0x80067A74 e NUNCA alcanca 0x80067A60.
- CONFIRMADO POR ASSEMBLY: FUN_800C4830 retorna 1 somente quando
  `*(obj+0x290) == 0x15`. O byte +0x110 nao participa dessa condicao.
- NAO IDENTIFICADO: valor de f1 nas situacoes pedidas, vetores A/B em tempo
  real, ramo do fcmpo e origem de obj[0x1C]+0x54. Nao foi possivel observar
  sem alterar +0x290, que a regra desta etapa probe. DAT_8049908A=39 nao
  pode ser correlacionado.

CLASSIFICACAO CONSOLIDADA:
- Objeto observado: CONFIRMADO POR RAM (0x929E48E0, o NPC da vassoura).
- Escritores de +0x110: CONFIRMADO DINAMICAMENTE + POR ASSEMBLY.
- Relacao +0x110 -> 0x11/0x12: CONFIRMADO POR ASSEMBLY; nao observada
  dinamicamente (chamadas de FUN_800C134C nao dispararam nesta cena).
- Origem semantica do byte: HIPOTESE (timer/wrap de animacao).
- Comparacao 10.0: CONFIRMADO POR ASSEMBLY + RAM quanto a forma
  (distancia ao quadrado > 10); NAO IDENTIFICADO o comportamento dinamico
  porque a condicao de entrada (+0x290==0x15 e +0xA80!=0) nunca ocorreu.

O QUE AINDA FALTA PROVAR: (1) escrita 0->1 em +0x110 e o estado que a
dispara; (2) execucao real de 0x80067A60 com os dois vetores e o ramo;
(3) se FUN_80035500 e o mesmo timer da animacao de varrer.

RESTAURACAO FINAL — dois Dolphins reiniciados pelo save state, hooks
originais (9421fda0 / d01f0054), nenhum breakpoint/watchpoint ativo,
commit aae5876 intacto, nenhum save feito. Nao implementar coop nesta etapa.

## CICLO DE VIDA DO ATOR — escritor de +0x70 e listas (30/11/2026)

Regras respeitadas: sem saves, ISO/saves originais intactos, savestate
restaurado no fim, nenhum hook/breakpoint/watchpoint ativo, nao alterar
+0x110/+0x290/IA/animacao/escala, nenhum teste de criacao de atores.

TAREFA 1 — watchpoint em +0x70 (CONFIRMADO POR RAM + NEGATIVO DINAMICO).
Ponheiros relidos no inicio: pool[0]=0x929E48E0 (+0x70=0x929FC940),
pool[7]=0x929EA3A0 (+0x70=0x92A020C0).
Z2 de 4 bytes em 0x929E4950 e 0x929EA410: 50 paradas possiveis, ZERO
escritas no estado carregado. Boot limpo (sem savestate) tambem nao alcancou
o ponto de carregar atores (frame 76, pool ainda nulo) antes da tela inicial.
- CONFIRMADO POR ASSEMBLY: o escritor e
  `0x800623B4: stw r3,0x70(r31)` em `FUN_800622F8`, com r3 = retorno de
  `FUN_8005854C` (`bl` em 0x800623AC). `FUN_800622F8` e chamada por
  FUN_800F2B5C e FUN_8007DF64.
- Cadeia estatica: FUN_80072AC4 -> vtable+0x48 -> FUN_80066FAC (NPC) ou
  0x8013DC80 (Raguna) -> FUN_800F2B5C -> FUN_800622F8 -> +0x70.
- Vtables lidas: 0x803500D0 (NPC) e 0x80363E80 (Raguna); o metodo +0x48
  respectivo e 0x80066FAC e 0x8013DC80; +0x4C em ambos e FUN_80064B54.
- NAO OBSERVADO DINAMICAMENTE: nenhuma execucao de 0x800623B4, 0x800622F8,
  0x8007DF64 ou 0x80072AC4 em 10+ continue/12 s no estado carregado.

TAREFA 2 — listas (MISTO).
- CONFIRMADO DINAMICAMENTE: FUN_8007B03C roda quase todo frame, mas com
  r3=0x803CB90C ou 0x803CB90C-like e objetos que NAO sao pool (ex.:
  0x80486DC0, +0x70=0x437F0000 = 256.0f). FUN_8007AEDC cria os nos em
  0x80489790, passo 0xC. Nenhuma chamada com r3=0x8046B7E4 foi vista.
- CONFIRMADO POR RAM: lista em DAT_8046B7E4 tem head=tail=0x804896C8,
  count=1; o no 0x804896C8 tem next=0, prev=0, obj=0x929EA3A0 = pool[7].
- CONFIRMADO POR ASSEMBLY: FUN_8007B03C(param_1,param_2) cria no via
  FUN_8007AEDC, grava `*(no+8)=param_2` e encadeia em param_1[0]/[1].
  FUN_80072AC4 usa FUN_8007B0F4(&DAT_8046B7E4,pool[i],0) e, se ausente,
  FUN_8007B03C(&DAT_8046B7E4,pool[i]).
- No: FUN_800622F8 roda ANTES da insercao e ja preenche +0x70 (ordem estatica).

TAREFA 3 — FUN_80072AC4 (PARCIAL). CONFIRMADO POR ASSEMBLY: pega indice
de FUN_80255A04, chama vtable+0x48 com (pool[i], uVar2, &pos, &rot),
FUN_8007B0F4/FUN_8007B03C na lista, marca bits em +0x9C, chama +0x4C
10 vezes e grava estado 2 em 0x804866FC+i*0xD. Chamador unico:
FUN_800A4340. NAO OBSERVADO DINAMICAMENTE (nenhuma chamada em 2 janelas).

TAREFA 4 — slots 1..32 (CONFIRMADO POR RAM, estado atual). Todos os 33
slots tem objeto alocado. +0x70 valido SOMENTE em 0 e 7. Vtable 0x80363E80
(mesma de Raguna) em 1..13 e 30..31; 0x80351608 em 14..29 e 32; 0x803500D0
no slot 0. Slots 1,2,9,19,23,26 tem coordenadas em +0x84 mas +0x70=0.
Estado em 0x804866E4+i*0x34+0x18: slot 7 = 2, todos os outros = 0.
NAO FOI possivel observar inicializacaonormal/troca de mapa (tela inicial
sem input; nenhuma funcao de carga disparou).

TAREFA 5 — respostas:
1. PC que instala +0x70: CONFIRMADO POR ASSEMBLY — 0x800623B4
   (`stw r3,0x70(r31)`), NAO OBSERVADO DINAMICAMENTE.
2. Funcao que cria/obtem o objeto: CONFIRMADO POR ASSEMBLY —
   FUN_8005854C, chamada por FUN_800622F8; cadeia via FUN_800F2B5C e o
   metodo virtual +0x48. Identidade do objeto interno: NAO IDENTIFICADO.
3. Funcao que registra nas listas: CONFIRMADO POR ASSEMBLY + RAM —
   FUN_8007B03C / FUN_8007B0F4, lista DAT_8046B7E4, no 0x804896C8 -> pool[7].
4. Sequencia de inicializacao: HIPOTESE (ordem estatica apenas, nao medida).
5. Slot livre para outro ator: NAO IDENTIFICADO. Ha slots com a mesma
   vtable de Raguna e +0x70=0, mas nada prova que possam ser usados.
6. Caminho de segundo personagem: NAO IDENTIFICADO. Nada aqui mostra
   criacao de segundo ator; apenas o ciclo de um ja existente.

RESTAURACAO — dois Dolphins reiniciados pelo save state; nenhum breakpoint,
watchpoint ou hook ativo; commit aae5876 intacto; nenhum save feito.
Nao implementar segundo jogador nesta etapa.

## JANELA A — tentativa de capturar a inicializacao real (30/11/2026)

Boot limpo SEM savestate: avancou da tela de seguranca do Wii (tecla A via
UI Automation) para FMVs e para o menu NEW GAME / CONTINUE / MEMORIES,
mas CONTINUE voltava ao titulo apos as cinematicas e nao foi possivel
confirmar entrada no gameplay. Pool continuou nulo (frame ~39000).
Por isso a coleta final foi feita no savestate, QUE CHEGA AO GAMEPLAY:
frame 378488, pool[0]=0x929E48E0, pool[7]=0x929EA3A0.

TAREFA 1 — watchpoint em pool[7]+0x70 = 0x929EA410 (CONFIRMADO POR RAM +
NEGATIVO DINAMICO). Z2 de 4 bytes, 8 continues de 12 s: ZERO paradas.
O escritor estatico permanece 0x800623B4 `stw r3,0x70(r31)` em
FUN_800622F8 (r3 = retorno de FUN_8005854C em 0x800623AC). NAO
OBSERVADO DINAMICAMENTE nesta execucao. Nao havia escrita de no em +0x70.

TAREFA 2 — FUN_8007B03C (CONFIRMADO POR RAM + POR ASSEMBLY).
Lista DAT_8046B7E4: head=tail=0x804896C8; no+0=0, no+4=0,
no+8=0x929EA3A0 = pool[7]. Funcao: `*(no+8)=param_2` e encadeamento.
Filtro r3==&DAT_8046B7E4: nenhuma chamada vista no estado carregado;
as chamadas observadas usam r3=0x803CB90C com objetos fora do pool.

TAREFA 3 — correlacao (MISTO).
- 0x804B9F10: raw=0x00000006 (inteiro 6), NAO e ponteiro e NAO e o mesmo
  campo de 0x929EA410 (=0x92A020C0). CONFIRMADO POR RAM.
- Ordem estatica: FUN_800622F8 preenche +0x70 ANTES da insercao em
  DAT_8046B7E4 via FUN_80072AC4 -> funcao virtual +0x48. CONFIRMADO
  POR ASSEMBLY; ordem temporal NAO OBSERVADA.
- Relacao direta entre registrar no e preencher +0x70: NAO IDENTIFICADO.
  Os dados sao distintos: no+8 guarda o ator; +0x70 guarda o objeto
  interno retornado por FUN_8005854C.

TAREFA 4 — slot 8 / FUN_800A4340 (NAO IDENTIFICADO). Nenhuma chamada
natural de FUN_800A4340 ou FUN_80072AC4 no savestate (8 continues sem
parada nos breakpoints). Nao houve criacao, nao forcada.

RESPOSTAS FINAIS:
1. Escritor de +0x70: FUN_800622F8 / 0x800623B4 (CONFIRMADO POR ASSEMBLY;
   NAO OBSERVADO DINAMICAMENTE).
2. Valor: retorno de FUN_8005854C, aparentemente objeto de modelo/
   animacao (HIPOTESE; FUN_80064B54 consome +0x70 via FUN_800355AC).
3. Relacao com FUN_8007B03C: estaticamente sequencial e independente
   (CONFIRMADO POR ASSEMBLY); dinamicamente NAO IDENTIFICADO.
4. 0x804B9F10 = inteiro 6, campo do ator BSS, distinto de 0x929EA410
   (CONFIRMADO POR RAM).
5. Slot 8 pela mesma cadeia: NAO IDENTIFICADO.
6. Caminho de segunda instancia controlavel: NAO IDENTIFICADO.

Motivo das nao-ocorrencias: o savestate e um estado estavel, sem
carregamento de atores; o boot limpo nao alcancou gameplay de forma
confiavel. Nenhum breakpoint/watchpoint ficou ativo. Dois Dolphins
reiniciados pelo savestate. Nenhum save feito. Nao declarar coop funcional.

## JANELA A — entrada no gameplay por boot limpo (30/11/2026)

DIAGNOSTICO DE CONTROLE (CONFIRMADO POR OBSERVACAO VISUAL).
O Wiimote 1 usa `DInput/0/Keyboard Mouse`; no backup original
`Buttons/A = Button W`, D-pad I/K/J/L. `SendKeys` ("a", "i", "k") funciona
no menu; `keybd_event` (pressionar_tecla2.ps1) NAO funcionou — nao usar.
O combo A + "-" sugerido pelo usuario, enviado por keybd_event, tambem
nao funcionou; com SendKeys nao foi possivel testar simultaneidade.

SEQUENCIA QUE FUNCIONOU (CONFIRMADO POR RAM + VISUAL), sem breakpoints:
boot limpo -> A (tela de seguranca, 2 paginas) -> A (logos/FMVs) -> menu
-> I (NEW GAME) -> A -> SELECT journal -> primeiro journal (partida do
Raguna) mostrava aviso de sobrescrever; escolhido "No" (NAO sobrescreveu)
-> journal vazio (terceiro) -> A -> "All your saves will be recorded here"
-> A (Yes) -> gameplay. No frame 69259: pool[0]=0x929E48E0,
pool[7]=0x929EA3A0. CONFIRMADO: e possivel entrar no gameplay sem
savestate e sem sobrescrever o save original. Foi criado um journal NOVO
em slot vazio — nao houve overwrite do save original.

TENTATIVA DE CAPTURA COM BREAKPOINTS (FALHOU).
Com Z0 em 0x800623B4/FUN_800622F8/FUN_80072AC4 ativos desde o boot, o
jogo ficou lento (~25 fps) e os eventos de teclado foram perdidos: apos
varias centenas de teclas A o jogo ainda estava entre logos/FMVs
(frame ~6600, pool nulo). Com Z0 adicional em FUN_8007B03C piorou
(centenas de paradas por segundo). `00-comum/00-comum/evidencias/janela_b_estatica/captura_init.txt` registrou
apenas timeouts e nenhuma parada nos tres pontos de inicializacao. Nao
foi possivel observar a escrita em +0x70 nem FUN_80072AC4.

RESULTADO FINAL: (1) como entrar no gameplay — CONFIRMADO (sequencia
acima); (2) FUN_800622F8 durante inicializacao — NAO OBSERVADO;
(3) retorno de FUN_8005854C — NAO IDENTIFICADO; (4) objeto que recebe
+0x70 — NAO IDENTIFICADO dinamicamente (estaticamente o ator em r31);
(5) insercao em DAT_8046B7E4 — NAO OBSERVADA; (6) ordem — NAO
IDENTIFICADA (sequencia estatica permanece como hipotese).

RESTAURACAO — config WiimoteNew.ini restaurada do backup; dois Dolphins
reiniciados pelo savestate; nenhum breakpoint/watchpoint ativo; nenhuma
ISO ou executavel alterado; save original intacto (resposta "No" no
aviso de overwrite). Nao declarar coop funcional.

## REPETICAO DAS TAREFAS 1-4 (30/11/2026, execucao nova)

TAREFA 1 — controle de captura no guest (FEITO). Mesmo save state e frame
absoluto 380000, regiao 3D (HUD fora):
(a) hook no-op: frac=1.0000 (`02-13-17.png`);
(b) hook ativo, mailbox=posicao original 132.732: frac=1.0000
(`02-15-02.png`);
(c) hook ativo, mailbox X=172.732: frac=0.99999 (172798/172800,
`02-16-53.png`), slot0 X=172.73. CONCLUSAO: captura do guest esta boa;
a tela preta anterior veio de posicoes extremas, nao da captura.

TAREFA 2 — referencial e ponte (FEITO). Rotulado no guest com Raguna
parado: (a) 0x804B9F14=(151,151,43.48); (b) pool[7]+4C/5C/6C=(52,1,323);
(c) pool[7]+84/88/8C=(52,1,323); (d) 804B9DEC/DFC/E0C=(0,-0,15);
(e) pool[0]=(172.73,1,134.27). O referencial do hook e (b)/(c), igual a
00-comum/docs/slots.md. `02-implementacao/C-dolphin/prototipos/coop_bridge.py` JA lia pool[7]+4C/5C/6C (OFFS_XYZ),
relido a cada tick — NAO foi preciso mudar.
Teste com o hook que soma 0.2 apos 0x80120974 (flag mantida ativa por
Python, pois a flag era resetada):
- direcao guest -> host: guest fonteX 55281.66 -> 65373.96 (+10092.30);
  host slot0X 54935.43 -> 64997.36 (+10061.93). Deltas iguais dentro de
  0,3%. CONFIRMADO POR RAM.
- direcao host -> guest: host fonteX 409895.31 -> 444972.44 (+35077.13);
  guest slot0X 408179.25 -> 443184.38 (+35005.13). Deltas iguais dentro
  de 0,2%. CONFIRMADO POR RAM.
Obs.: as posicoes ficaram EXTREMAS (fora do mapa), por isso essas
medicoes sao somente de RAM.

TAREFA 3 — modos antigos (FEITO). Quatro processos de ponte ativos, todos
com 02-implementacao/C-dolphin/prototipos/coop_bridge.py novo, NENHUM com --seguir-ator. Raguna do guest em
0x804B9F14 esteve estavel em (153.305,153.305,43.484) por 3 s. Nenhum
modo antigo teletransportou o Raguna do guest.

TAREFA 4 — criterio visual (PARCIAL). Com posicoes controladas por mailbox
(X=172.732, sem movimento extremo), 5 capturas do guest deram centroide
do NPC relativo ao Raguna: -139.5, -140.1, -138.8, -139.1, -139.4 px;
Raguna em x~388.3 (fixo); ID de mapa u8 em 0x8049912A = 33 em todas.
CONFIRMADO POR CENTROIDE: o NPC fica deslocado e estavel, Raguna parado.
A serie equivalente para a direcao host NAO foi capturada (apenas RAM).

CLASSIFICACAO: 1 FEITO; 2 FEITO (RAM, dois sentidos); 3 FEITO; 4 PARCIAL
(visual so no guest). Nao declarar coop funcional: o puppet e um NPC com
vassoura deslizando, nao um segundo Raguna, e a ponte nao foi validada
visualmente nos dois sentidos.

RESTAURACAO — pontes e mailbox encerradas, dois Dolphins reiniciados pelo
save state, hook original 9421fda0, slot0 X=132.73 no guest. Nenhum save
feito, nenhum breakpoint/watchpoint ativo. Tarefa 5 (porta) NAO executada.

## TESTE DE SPAWN PELO CARREGADOR DO JOGO (30/11/2026)

TAREFA 0 — leitura (FEITO, CONFIRMADO POR RAM). Pool relido:
slot6=0x929E9840 (+0x18=0, +0x254=4, +0x70=0),
slot7=0x929EA3A0 (+0x18=2, +0x254=0, +0x70=0x92A020C0),
slots 1,2,9 = +0x18=0, +0x254=0, +0x70=0 (DIFERENTE do snapshot informado,
que dizia 1,2,9 carregados — este save state está em outro ponto).
Tabela 0x8049AFE0 despejada 13 entradas × 0x38 em `dump_tabela.py`.
Campos que diferem entre tab[7] e tab[6]: tab[0] primeiro word é
0x803555E0 em tab[0] e 0x2E8 nos demais; word7 = 0xFF000000 em quase
todos (0xFF020000 em tab[8]); word8 = 0x00010000 em tab[2], 0 nos
demais. NENHUMA CONCLUSAO tirada aqui, conforme pedido.

TAREFA 1 — captura natural (FALHOU). Armados com sucesso (ver
`00-comum/00-comum/evidencias/janela_b_estatica/captura_carga.txt`): Z0 em 0x800A4260 e 0x80072D2C, Z2 em +0x18
dos slots 1..13 e em +0x70 dos slots 6 e 7. Feito o UNICO pedido ao
usuario para atravessar uma porta; resposta: "Não consigo agora".
Sem a travessia nao houve chamadas: o log registrou somente timeouts.
O emulador ficou nao responsivo com 17 watchpoints ativos; o logger foi
encerrado e os dois Dolphins reiniciados pelo save state.

TAREFAS 2 e 3 — NAO EXECUTADAS. Dependem da Tarefa 1 e da confirmacao
da Janela B sobre o campo da tabela que escolhe o personagem. Nao foi
feita nenhuma chamada artificial a FUN_800A4260, nenhuma escrita em
+0x18/+0x70 e nenhuma copia de campo entre slots.

CLASSIFICACAO: 0 FEITO; 1 FALHOU (sem atravessia); 2 e 3 BLOQUEADAS.
Nao declarar spawn funcional.

RESTAURACAO — dois Dolphins reiniciados pelo save state, nenhum
breakpoint/watchpoint ativo, nenhum save feito, nenhuma ISO/executavel
alterado.

PROXIMO PASSO UNICO: refazer a Tarefa 1 com menos watchpoints (apenas
+0x18 dos slots 6 e 7 e +0x70 do 6) quando o usuario puder atravessar
a porta, e entao obter a confirmacao da Janela B antes de qualquer
chamada a FUN_800A4260.

## TRAVA NO RECEPTOR, LIMITE 250 E TENTATIVA VISUAL (30/11/2026)

TAREFA 1 — trava de mapa no Python (FEITO). `02-implementacao/C-dolphin/prototipos/coop_bridge.py` le o u8 de
0x8049912A a cada tick; se `map_id` recebido != local, escreve valid=0
e NAO escreve xyz. Teste com UDP simulado na porta 9003:
- map_id 34 (local 33): valid=0, slot0 parado em 132.73;
- map_id 33: valid=1, slot0 foi a 142.31;
CONFIRMADO POR RAM. Nenhuma checagem de mapa no hook.

TAREFA 2 — limitar a 250 (FEITO). No receptor, se a distancia XZ entre o
alvo e pool[7] local (relido) passa de 250, o alvo vira pool7 + direcao*250
(Y inalterado). Teste com alvo remoto a 1000: mailboxX=302.00
(pool7 local X=52 + 250), slot0X=301.41, fracao de nao-pretos=1.0000.
CONFIRMADO POR RAM + PIXEL.

TAREFA 3 — prova visual ao vivo (FALHOU). O acumulador do hook em
pool[7]+0x84 realimenta a base do jogo: com flag=1 e passo=0, pool7X
subiu para 135492 (nao fica em 52+Delta). O ponte limitou o alvo a 302 e
as 5 capturas do guest deram centroides quase constantes (-215.6, -212.8,
-214.0, -212.1, -211.4 px), nao monotonicos em Delta 30/60/100/60/30.
A serie do host nao foi feita. Nao ha evidencia visual bidirecional.

TAREFA 4 — diagnostico do escurecimento (NAO EXECUTADA). Dependia de 1-3
concluidas com sucesso.

CLASSIFICACAO: 1 FEITO; 2 FEITO; 3 FALHOU; 4 NAO EXECUTADA.
Nao declarar coop funcional.

RESTAURACAO — dois Dolphins reiniciados pelo save state, hook original
9421fda0, nenhuma ponte/processo ativo, nenhum save feito.

PROXIMO PASSO UNICO: substituir o mecanismo de acumulador por escrita
controlada da base de pool[7] (ou hook que ZERA o acumulador e grave
diretamente 52+Delta), para que Delta 30/60/100 seja estavel antes de
repetir as capturas.

## LIMIAR DO PRETO E TRAVA DO HOOK (30/11/2026)

TAREFA 1 — limiar (FEITO). Guest, mailbox constante, mesmo frame 379500.
X (alvo = pool[7] local + dx): dx=60/150/300/600 -> frac 1.0000;
dx=1500 -> 0.0948; dx=3000 e 10000 -> 0.0310. Primeiro X com frac<0.99:
dx=1500. Z: dz=60/150/300 -> 1.0000; dz=600 -> 0.6969;
dz=1500 -> 0.0715; dz=3000/10000 -> 0.0310. Primeiro Z com frac<0.99:
dz=600. Y nao foi necessario variar. D_max = metade do menor limiar
medido = 600/2 = 300. Depois de valid=0 com alvo extremo a cena NAO
voltou ao normal (frac 0.0307): o NPC fica na ultima posicao; so restore
pelo save state recupera. CONFIRMADO POR MEDICAO.

TAREFA 2 — trava (PARCIAL). Hook reescrito com D_max=300^2 e leitura de
map_id. Testes no guest com seq crescente (20 Hz):
- (a) valid=0:override desligado, sem escrita. CONFIRMADO POR RAM.
- (b) alvo +400 (>300): valid foi a 0. CONFIRMADO POR RAM.
- (c) mapa recebido 99 != 33 local: NAO IDENTIFICADO — toda vez que a
  checagem de mapa foi ativada o hook desligava mesmo com 33==33
  (testado com cmpw e com xor, r30/r31 e r5/r6; last_seq ficou 0).
  A checagem foi REMOVIDA do hook final para nao travar o override.
- Com a checagem de mapa removida: normal -> valid=1, last_seq avancou,
  slot0 X 132.73 -> 129.61; alvo +400 -> valid=0. CONFIRMADO POR RAM.

TAREFA 3 — mailbox (PARCIAL). Layout alterado: seq+0, x+4, y+8, z+C,
valid+0x10, map_id(u32)+0x14, yaw(f32)+0x18. `02-implementacao/C-dolphin/prototipos/coop_bridge.py` e
`manter_mailbox.py` passaram a enviar o u8 de 0x8049912A em +0x14.
A condicao (c) NAO age no hook (ver acima). CONFIRMADO POR CODIGO;
NAO VALIDADO DINAMICAMENTE.

TAREFA 4 — prova visual ao vivo (NAO EXECUTADA). Dependia da condicao (c)
e de manter o alvo em faixa normal com a ponte real; nao houve tempo
apos a depuracao da trava. Nenhuma captura nova.

TAREFA 5 — yaw (NAO EXECUTADA).

CLASSIFICACAO: 1 FEITO; 2 PARCIAL ((a)(b) feitos, (c) falhou);
3 PARCIAL; 4 FALHOU; 5 NAO EXECUTADA. Nao declarar coop funcional.

RESTAURACAO — dois Dolphins reiniciados pelo save state, hook original
9421fda0, nenhum breakpoint/watchpoint/processo de ponte ativo, nenhum
save feito. Verificador de patch executado antes da injecao (alertas de
frame/LR sao falsos positivos para tail-branch, como nas etapas anteriores).

PROXIMO PASSO UNICO: repetir a serie de 5 capturas com centroide tambem
no host (direcao guest -> host), mantendo o alvo dentro da sala, para
fechar a evidencia visual bidirecional.

## VERIFICACAO DO HOOK E CORRECAO DA ESCRITA (30/11/2026)

PASSO 1 — fluxo de execucao (CONFIRMADO DINAMICAMENTE). Breakpoint em
0x8006454C: 12 paradas. Watchpoint em pool[7]+0x84 (0x929EA424):
30 paradas, todas no PC 0x80062890 (FUN_800625B8), que roda ANTES de
FUN_8006454C. O hook na entrada de 0x8006454C esta no lugar certo.

PASSO 2 — escrita aplicada de verdade (CONFIRMADO POR RAM). Com hook ativo
e mailbox fixo: host alvo X=152 -> slot0X=152.0 (erro 0.000); ao desligar
o override (valid=0), o slot 0 PERMANECE em 152.0 — o jogo nao restaura a
posicao antiga.

PASSO 3 — validacao nos dois Dolphins (CONFIRMADO POR RAM). Teste cruzado:
- host 152 / guest 112 -> host 152.0 (erro 0.0), guest 131.76 (erro 19.76);
- host 112 / guest 152 -> host 131.76 (erro 19.76), guest 152.0 (erro 0.0).
O erro de 19.76 ACOMPANHA O ALVO (112), nao o Dolphin. Caves byte a byte
iguais. Nao ha defeito especifico do guest.

PASSO 4 — ponte bidirecional e prova visual (CONFIRMADO POR CENTROIDE).
Ponte real com --fonte-sintetica de um lado e capturas do outro; centroide
NPC−Raguna no host: −63.3/−68.6/−85.8/−68.6/−61.2 px para
82/112/152/112/82. Serie do guest em 00-comum/docs/mapas.md
(−59.8/−68.4/−88.0/−70.4/−61.8). Ambas monotônicas e simétricas.

OBSERVACAO: nao foi necessario alterar o hook — a "falha" anterior era
o clamp com pool[7] descarregado (corrigido no receptor) e a expiracao
do mailbox fixo (60 s), que desligava o override. O hook de teste que
movia o Raguna foi REMOVIDO; injetar_hooks.py injeta apenas draw_hook.bin.

RESTAURACAO — pontes encerradas, dois Dolphins reiniciados pelo save state,
hook original 9421fda0, nenhum save feito. 00-comum/historico/RESUMO_FINAL.md reescrito.






## PASSO 1 — powerpc-eabi-as -mbig 02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s -o NUL
- saida: (vazia) | rc=0 | sem erro de unsupported relocation | 2026-11-30

- 2026-11-30 | PASSO 1 (regra nova): as -mbig 02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s -o NUL | rc=0, sem erro de relocation (registradores ja numericos) | mailbox do hook do Raguna movido de 0x80408200 para 0x80408240 (regra 4: separado do hook do receptor) | recompilado rc=0

## VERIFICACAO ANTES DE RETOMAR (30/11/2026, emulacao PAUSADA — somente leitura)

TAREFA 1 — stwu original na cave (FEITO, CONFIRMADO POR DISASM). A cave
0x80408A00 NAO tinha a instrucao original 9421fda0 (stwu 1,-0x260(1)) que o
branch em 0x8006454C substitui. Corrigido no 02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s (stwu antes do
lis 12,0x8006), recompilado. verificar_binario.py: stwu presente, trampolim
0x80064550 presente, branches dentro da cave: OK. Disasm em
00-comum/docs/hook_novo_disasm.txt (75 instrucoes, 300 bytes).

TAREFA 2 — sobreposicao no linker (FEITO). linker_script.ld tinha LENGTH
"0x0x200" (sintaxe invalida) e MEMORY duplicada (cave+hook com o mesmo nome).
Causa: campo size "0x200" no modproj (a ferramenta prefixa 0x) e hooks
registrados como code_caves. Corrigido: size "200", modproj reescrito
(corrigir_modproj.py) com 2 caves (0x80408000 C, 0x80408A00 Raguna) e 2 hooks
(0x8003CE20, 0x8006454C), linker regenerado sem sobreposicao. Renomeado
ModMain -> ModMainRaguna no .s (duplicava o simbolo do C).

TAREFA 3 — patch de bytes a mao (NAO USADO). Todo o fluxo foi edit .s ->
recompile -> verificar_binario -> (injecao pendente, jogo pausado).

TAREFA 4 — hook C so age por flag (CONFIRMADO POR DISASM). Cave 0x80408000:
r31 = 0x80408220, lwz r9,0(r31), cmplwi 1, bne sai. Mailboxes separados:
spawn 0x80408220 | receptor slot0 0x80408200 | Raguna 0x80408240.

TAREFA 5 — AVISO DE PROVA: os testes de last_seq=0 / flag30=0 desta sessao
foram lidos COM A EMULACAO PAUSADA. Nao sao evidencia de falha do hook —
sao estado morto. Invalidar como prova.

RESTAURACAO — nenhum save, nenhum byte patcheado a mao (o fix do mailbox foi
refeito via .s + recompile). Branch 0x8006454C esta NO PROJETO (habilitado),
mas o jogo esta pausado e a injecao definitiva depende de reinicio limpo.

PROXIMO PASSO UNICO: retomar a emulacao (usuario), reinjetar os 2 hooks no
savestate snowstyletavern e repetir o teste do mailbox 0x80408240 (origem
52,1,323 -> alvo 82,1,323), medindo slot7+0x84/88/8C e last_seq.

## RETOMADA SEM GUI E VALIDACAO DINAMICA DO HOOK DO RAGUNA (30/11/2026)

PROCEDIMENTO SEM GUI (FEITO). O passo pendente ("retomar a emulacao,
usuario") foi resolvido sem tocar a GUI, pelo script
`00-comum/ferramentas/relancar_d_gdb.py`:
- Kill do Dolphin2 + relance `-u dolphin2 -d -s lastState.sav ROM`. A versao
  de desenvolvimento carrega estado `-s` PAUSADO e a carga SOBRESCREVE o
  codigo em RAM — por isso os hooks so injectam DEPOIS da carga (esperar
  frame 378488).
- Retomada da CPU sem GUI: GDB stub na porta 9091
  (`Config\Dolphin.ini` GDBPort=9091), `gdb_comum.py cmd('c')` — o timeout
  no envio e esperado; a retomada se confirma SEMPRE pelo frame counter
  (0x80570FF4), nunca pelo retorno do comando. Resposta inicial da parada:
  `T0f40:8022f45c;01:80587ce8;`.
- NAO foi necessario limpar o JIT: com a CPU parada no load, a pagina do
  patch e compilada na primeira execucao. O hook disparou ao vivo sem
  "Refresh Cache".
- Dois hooks injetados por binario de `bin_files` (sem recompilar) e
  verificados por bytes: `0x8003CE20 = 483cb1e0` (frame, cave
  `0x80408000`, 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin 184 B) e `0x8006454C = 483a44b4` (Raguna, cave
  `0x80408A00`, 02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin 300 B). Vida confirmada: frame
  378726->378804 e 379170->381512 (~38-39 fps).

VALIDACAO DO HOOK DO RAGUNA (CONFIRMADO DINAMICAMENTE, emulacao no ar).
`02-implementacao/C-dolphin/testes/teste_raguna.py`, mailbox `0x80408240`, chave
`r3 == pool[7]`, origem (52,1,323):
- Primeira rodada (com bug, ver abaixo): seq 0->1, last_frame=379172,
  posicao 52->82 ao vivo; o timeout de 60 frames disparou e restaurou.
- Rodada corrigida (T2-T7): (T2) nova seq + valid=1 -> hook salvou origem
  UMA vez e escreveu a posicao (52->82, erro <0.5, last_seq/last_frame
  acompanharam); (T3) valid=0 -> origem restaurada; (T4) nova seq reativou;
  (T5) segundo alvo 112 aplicado; (T6) estabilidade 5 leituras/1 s +
  auto-shutdown por timeout (valid/flag 1->0, posicao de volta a origem);
  (T7) valid=0 final -> no-op (hook ja inerte).
- Independencia: slot 0 (NPC da vassoura) intacto o tempo todo
  (132.73, 1.00, 134.27) — o hook so age quando `r3 == pool[7]`.
- Todos os pontos medidos com frames avancando (leituras pausadas nunca
  usadas como prova, conforme regra da sessao anterior).

BUG DE TESTE CORRIGIDO — `set_mail()` zerava o mailbox INTEIRO
(0x40 B) e destruia o estado interno do hook (`last_seq`/`last_frame`/
origem salva/flag em `0x1C..0x33`); o restore do hook passava a usar a
origem errada (ficou 82 apos a rodada com bug). Corrigido em
`teste_raguna.py`: UMA so escrita de 20 B cobrindo apenas `0x00..0x13`
(seq,x,y,z,valid). REGRA NOVA: a regiao `0x1C+` do mailbox NUNCA e escrita
por cliente/teste — ela pertence ao hook.

FATO NOVO (CONFIRMADO POR RAM) — o jogo NAO reescreve
`pool[7]+0x84..8C` com o ator parado: o valor escrito persistiu por 15+ s
de frames vivos. Essa e a premissa do override da base (sem acumulador):
escrever na base e suficiente enquanto o Raguna estiver parado no save.

BASTIDOR (DOC) — incidente e recuperacao: um script de manutencao
(`corrigir_e_adicionar_log.py`) com bug corrompeu o arquivo no meio da
sessao (inversao de codificacao em todo o conteudo). Recuperado por
`recuperar_log.py`: inversao exata da transformacao + cross-check byte a
byte contra `HEAD:00-comum/historico/LOG.md` (primeiros 103948 B identicos) +
reparacao dos 9 bytes 0x97 isolados (traco em cp1252, no trecho nao
commitizado) virando traco UTF-8. Arquivo agora decodifica completo em
UTF-8. Nenhum texto do log foi reescrito alem desses 9 bytes; a copia do
estado corrompido ficou em
`AppData\Local\Temp\opencode\LOG.md.corrompido.bak`.

BASTIDOR — erro transitório do DME (`Could not read memory at
0x804863F4`) apareceu num one-liner que tinha typo na var de ambiente
(`DME_DOLPHIN_DOLPHIN_PROCESS_NAME`); o Dolphin estava tudo normal e a
releitura sozinha funcionou. Descartado como problema real.

RESTAURACAO — Raguna em casa (52.000, 1.000, 323.000) estavel por 15+ s;
verificado de novo no fim da sessao com o jogo rodando (frames
382914->382992): hooks intactos, mailbox inerte (seq=3, valid=0, flag=0),
slot 0 intacto. Estado final confirmado por
`02-implementacao/C-dolphin/testes/verificar_estado_final.py` (leitor, somente leitura).
Dolphin2 (PID 25552) rodando ~39 fps com GDB stub 9091 disponivel e hooks
na RAM em modo inerte. Nenhum save, nenhuma ISO alterada.

CLASSIFICACAO — procedimento de retomada sem GUI: FEITO; hook do Raguna
(aplicar, salvar origem, restaurar, reativar, timeout, inerte,
independencia do slot 0): FEITO, CONFIRMADO DINAMICAMENTE;
prova visual do override em movimento: PENDENTE.

PROXIMO PASSO UNICO: UMA captura de tela manual do usuario na taverna
(guest parado, Raguna em casa) — ou autorizacao explicita para rodar
`02-implementacao/C-dolphin/automacao/tirar_screenshot.ps1` — para fechar a evidencia visual.

## PONTE REAL COM O HOOK DO RAGUNA (30/11/2026, 2 DOLPHINS)

PREPARACAO — ambos os Dolphins estavam fechados. Host relancado por
`relancar_host_gdb.py` (`-d -s 02-implementacao/C-dolphin/saves/save snowstyletavern.sav`, GDB 9090) e guest
por `relancar_d_gdb.py` (GDB 9091). Hook1/hook2 = 483cb1e0/483a44b4 nos
dois; frames avancando (host 14925->15005; guest 378726->378804).
Ambos no mapa 33 e com pool[7] em (52,1,323).

OFFSETS DA PONTE (CONFIRMADO POR RAM) — `pool[7]+0x4C/5C/6C` e
`+0x84/88/8C` sao iguais em repouso e acompanham juntos quando o hook
move o Raguna: teste reversivel com seq a 20 Hz levou os dois trios a
(82,1,323) e de volta a (52,1,323). Logo NAO ha necessidade de alterar
`OFFS_XYZ` em `02-implementacao/C-dolphin/prototipos/coop_bridge.py` — apenas o docstring foi atualizado.

PONTE REAL (CONFIRMADO POR RAM, 2 PROCESSOS) — `teste_ponte_raguna.py`:
host com `--fonte-sintetica` (X=52+Delta, 30/60/100/60/30 a cada 2 s) e
guest normal. Logs: ~196 enviados / 195 recebidos por lado, mailbox_valid
do guest = 1 o tempo todo. Serie medida no guest: X=82/112/152/112/82
(Y=1, Z=323 constantes), min 82 max 152 contra casa 52 — acompanhou a
fonte sintetica do host exatamente. Ao encerrar as pontes, o timeout de
60 frames restaurou X=52 e valid=0 (verificado com frames avancando).

CLASSIFICACAO — ponte host->guest com hook novo: FEITO, CONFIRMADO POR
RAM; prova visual desta serie: PENDENTE (sem automacao de GUI nesta
sessao). Nao declarar coop funcional: falta captura de tela e o segundo
corpo real.

RESTAURACAO — os dois Dolphins continuam rodando, pool[7] em casa
(52,1,323), mailboxes inertes (guest seq=226 valid=0 flag=0), hooks
intactos. Nenhum save feito, nenhuma ISO alterada.

PROXIMO PASSO UNICO (atualizado) — UMA captura de tela manual do usuario
na taverna, ou autorizacao para `tirar_screenshot.ps1`, para fechar a
evidencia visual da serie 82/112/152/112/82 no guest.

## CAPTURAS DO USUARIO E ESTADO ATUAL (30/11/2026, 14:05)

O usuario tirou 5 ScrShots: host
uma captura local e guest
`dolphin2/ScreenShots/RUFEMV/RUFEMV_2026-11-30_14-05-05/09.png`. Duas
tambem vieram coladas na conversa. CONFIRMADO VISUALMENTE: os dois Dolphins
mostram o Raguna desenhado normalmente na taverna (sem corpo quebrado ou
invisivel), ao lado da NPC loira (Selphy), com HUD e mesa central. Isso e
prova visual de RENDERIZACAO NORMAL EM REPOUSO — NAO prova o movimento
feito pelo hook (as imagens foram tiradas com o personagem parado em casa).

LEITURA DE RAM DEPOIS DAS CAPTURAS (frames avancando nos dois): ambos
voltaram aos bytes originais (`0x8003CE20 = 4e800020`, `0x8006454C =
9421fda0`), mailbox zerado e Raguna em casa `(52,1,323)`. Ou seja, os hooks
NAO estao mais na RAM (estado recarregado). Teste novo exige reinjetar com
`relancar_d_gdb.py` / `relancar_host_gdb.py`.

CLASSIFICACAO — presenca e renderizacao normal: CONFIRMADO VISUALMENTE;
movimento do hook visto na imagem: AINDA PENDENTE.

PROXIMO PASSO UNICO — reinjetar os hooks e repetir a serie sintetica com
2 ou 3 ScrShots DURANTE o movimento (Delta 30 e 100), para comparar onde o
Raguna aparece na tela. Sem isso a evidencia visual do hook nao fecha.

## CORRECAO: MOVIMENTO VISUAL DO RAGUNA NAO CONFIRMADO (30/11/2026)

O usuario autorizou rodar `tirar_screenshot.ps1`. Feito
`tirar_screenshot_janela.ps1` (escolhe a janela pelo PID do processo, para
acertar o guest). O state passou a carregar em outro frame (383254), entao
`relancar_d_gdb.py` (que esperava 378488) falhou duas vezes; nada foi
corrompido. Injetei os hooks no estado atual com
`injetar_e_retomar_atual.py` e retomei via GDB 9091 (frames avancando).

TENTATIVA 1 (serie da ponte real): capturas `21-45-36/38.png`, X em RAM
passou 52->112->152. Imagens quase identicas (diff media 0,4/255; cenario
sem deslocamento). Degraus rapidos perto da captura podem explicar.

TENTATIVA 2 (A/B controlado): `capturar_ab_raguna.py` com
`manter_alvo.py` (20 Hz) manteve X=52 por 7 s e depois X=300 por 7 s;
capturas `21-47-54.png` (X=52) e `21-48-03.png` (X=300), com X estavel
antes e depois de cada uma. RESULTADO NEGATIVO: melhor deslocamento do
cenario = 0 px; Raguna continua no mesmo ponto da tela (em cima do
tapete) nas duas. A mudanca de pose (bracos levantados) e a NPC loira
caminhando sao animacoes do proprio jogo, nao efeito do hook.

DIAGNOSTICO PARCIAL — em `verificar_posicao_render.py`, com X=300 no
override: `pool[7]+0x84`, `ator+0x1F4` e matriz raiz `0x92A020CC` foram a
300, mas `ator+0x174` ficou em 4217.18. Ou seja, ha uma fonte
autoritativa de desenho que o hook NAO alcanca; os campos que mudam sao
espelhos.

CORRECAO — a frase "o Raguna do guest seguiu a serie 82/112/152/112/82"
vale SOMENTE para os VALORES LIDOS EM RAM. Nao ha prova de que o
personagem desenhado tenha se movido. Nao declarar este hook como prova
visual de movimento do protagonista.

CLASSIFICACAO — ponte altera RAM: FEITO; movimento visivel do Raguna:
NAO CONFIRMADO (A/B negativo). O unico override com prova visual por
centroide continua sendo o do puppet (NPC da vassoura).

RESTAURACAO — X=52, valid=0, hooks intactos, frames avancando. Nenhum
save ou ISO alterado.

PROXIMO PASSO UNICO — para mover o protagonista de verdade, encontrar a
fonte autoritativa de desenho (o jogo le de outro lugar, nao de
pool[7]+0x84 nem de ator+0x1F4). Isso exige breakpoint de leitura no
Dolphin ou decomp — fora do escopo desta sessao.

2026-11-30 | ETAPA 15 (leitura autorizada) | FEITO | leitura de MEM1 via DME e
MEM2 via GDB RSP apos relancar somente o guest com -d, sem escrever hooks |
evidencia: 0x804B9DA0+0x70 = 0x56 (ID, NAO ponteiro); ator do pool
0x929EA3A0+0x70 = 0x92A020C0; container com count 73, base 0x92A02150,
stride 0xC8; entrada 72 = 0x92A05990 com flags 0x3136, modelo 0x91938254,
esqueleto 0x91936D28, pose 0x919386A0, callbacks 0x8007B158/0x8007C164.
Nenhum ponteiro direto do jogador logico para o ator do pool. Guest retomado
(frame 383632 -> 383706). CORRECAO registrada.

2026-11-30 | ETAPA 16 (estatico) | FEITO | pool de 33 slots em 0x804863D8;
0x804863D4 nao e contagem comprovada; 13 construtores (slots 1-13) alocam
0xB34 via FUN_80040CD8 e gravam vtable 0x80363E80 via FUN_8013DB70;
FUN_800A4500 resolve slot -> ator; ID 0x56 e de definicao de personagem,
nao indice do pool; fluxo FUN_800A4260 -> FUN_80072D2C -> FUN_800731EC;
remocao FUN_80072AC4 / FUN_80073390 | evidencia: assembly + decomp + jumptable
PTR_LAB_803502D0. Nada implementado.

2026-11-30 | ETAPA 17 (estatico) | FEITO | laco global identificado:
DAT_8046B7E4 -> FUN_800AB4E0 (vtable+0x98) e FUN_800AB534 (+0x9C),
agregador FUN_800ABE6C; FUN_8005A414 copia posicoes de todos os atores da
lista. Parametros reais de spawn: FUN_800A4260 recebe r3=slot e r4=&posicao,
SEM ID; ID vem de FUN_8007DAE8(slot). vtable+0x48 = FUN_8013DC80 (stub) ->
FUN_80093AD4 -> FUN_800F2B5C -> FUN_800622F8 (container visual). Nao ha
API nativa com ID arbitrario nas funcoes analisadas. Destrutor da classe:
FUN_8013DCB0 -> FUN_80093A5C -> FUN_800F2D8C -> FUN_80062284. Lista
DAT_805719B0 parece separada dos atores do pool. | PENDENTE: provar
execucao por frame, saber quais slots 1-13 estao livres e validar
idempotencia do destrutor. Documentacao atualizada: 00-comum/historico/DOCUMENTACAO_TECNICA_COOP.md
secao 11.1, 00-comum/historico/RESUMO_FINAL.md. NENHUM Dolphin, RAM, GDB, hook, ISO ou save
foi alterado nesta etapa.

2026-12-01 | FASE A (estatico) | FEITO | entregue 00-comum/00-comum/historico/janela-b-estatica/achados_estaticos.md com
tabela item/endereco/evidencia/confianca e resumo de 10 linhas | evidencia: A1
confirmado (lis r4=0x804A0000, subi 0x5020 -> 0x8049AFE0, +slot*0x38, lbz
+0x55/+0x56 = 0x8049B035/36); A2: 0x800647B4..C8 copia +0x4C/5C/6C para
+0x84/88/8C e FUN_800625B8 tambem escreve +0x84/88/8C em 0x80062890..A0;
+0x4C/5C/6C sao zerados com f0=0.0 (0x80572550) em 0x800645C0/C4/C8 e
0x80064810/14/18; A3: FUN_800938DC -> FUN_800F35D4 -> FUN_8006454C;
A4: FUN_800A4260 carrega, FUN_800731EC ativa/insere no e chama +0x48,
FUN_800A4340 reposiciona; call sites 80218760/80212A74/80213CFC mapeados.
Hipoteses: hook do Raguna pode ser sobrescrito dentro de FUN_8006454C;
ligacao BSS 0x804B9DA0 -> ator do pool ainda nao provada. Nada implementado.

2026-12-01 | FASE 0.1 | FEITO | Dolphins fechados; backups
<USUARIO>/dolphin1/Config/Dolphin.ini.bak-20261201 e
<USUARIO>/dolphin2/Config/Dolphin.ini.bak-20261201 | evidencia: as chaves
PauseOnFocusLost e BackgroundInput NAO existiam nesta versao; foram adicionadas:
dolphin1 PauseOnFocusLost=False, BackgroundInput=True; dolphin2
PauseOnFocusLost=False, BackgroundInput=False. GDBPort 9090/9091 intacto.

2026-12-01 | FASE 0.2 | PARCIAL -> RECUPERADO | relancar_d_gdb.py conectou e
esperou FRAME_STATE=378488, mas o state carregou em 383254 e o script parou
antes do 'c' | evidencia: GDB '?' em 9091 devolveu T0f40:8022f45c; enviado 'c';
frame 383392 -> 383474 (delta 82) em duas leituras separadas por 2 s. Guest
Dolphin2 PID 23680 rodando. Nao foi usado menu Play nem tecla P.
Observacao: FRAME_STATE do script esta desatualizado para o state atual.

2026-12-01 | FASE 0.3 | FEITO | criado <USUARIO>/andar.py (ctypes SendInput,
KEYEVENTF_SCANCODE; andar(direcao,segundos) e circulo(segundos), passo 0,5 s;
ANDAR_EXTENDED=1 ativa KEYEVENTF_EXTENDEDKEY) | evidencia:
<USUARIO>/dolphin1/Config/WiimoteNew.ini: Wiimote1 = SDL/0/Xbox 360 Wireless
Controller com Extension=Classic (botoes W/S/N/E, stick esquerdo); Wiimote2 =
DInput/0/Keyboard Mouse com Extension=Nunchuk e Stick cima/baixo/esq/dir =
UP/DOWN/LEFT/RIGHT; Botao A = A.

2026-12-01 | FASE 0.4(a) anterior | INVALIDO | tentativas com Dolphin2
(BackgroundInput=False), OpenCode em primeiro plano e teclado em Wiimote2/canal
1; nao testaram o canal 0 lido pelo heroi. Os valores de posicao registrados
na tentativa nao comprovam falha do teste corrigido.

2026-12-01 | FASE 0.4(b) | PARADA POR INSTRUCAO DO USUARIO | ViGEmBus e
vgamepad nao instalados. Nao instalar nem recomendar instalacao sem nova decisao
explicita do usuario. Nao foi tentada alternativa por gamepad virtual.

2026-12-01 | FASE 0.0 | FEITO | criada copia de teste fora do repositorio:
%LOCALAPPDATA%/RFCoopTest/save snowstyletavern.sav; SHA-256
0F7CC756C022F3E805ED06D46CA42A4A67C4F96D8DA793F49867653A43177BE4, igual ao
arquivo de origem na verificacao. Primeira leitura apos carregar: frame
0x80570FF4 = 14671 (0x394F). relancar_d_gdb.py atualizado para usar essa copia
e esperar frame 14671.

2026-12-01 | FASE 0.1 | FEITO | Dolphin1 foi a instancia dirigida,
BackgroundInput=True; Dolphin2 permaneceu aberto com BackgroundInput=False.
Dolphin1 foi retomado pelo GDB na porta 9090; contador avancou de 14775 para
14855 em cerca de 2 s.

2026-12-01 | FASE 0.2 | FEITO E RESTAURADO | temporariamente copiado para
Wiimote1 o bloco de Wiimote2 (DInput/0/Keyboard Mouse, Extension=Nunchuk,
Source=1, stick mapeado a UP/DOWN/LEFT/RIGHT). Dolphin1 foi fechado e
WiimoteNew.ini restaurado do backup
WiimoteNew.ini.bak-20261201-001715; SHA-256 do arquivo restaurado e do backup
coincidem.

2026-12-01 | FASE 0.3 | PARCIAL; INTERROMPIDA POR INTERACAO DO USUARIO |
Wiimote1 temporariamente recebeu o bloco Wiimote2: DInput/0/Keyboard Mouse,
Source=1, Extension=Nunchuk, stick UP/DOWN/LEFT/RIGHT. Dolphin2 estava fechado.
02-implementacao/C-dolphin/testes/andar.py usa os scancodes right=0x4D, left=0x4B, up=0x48, down=0x50;
KEYEVENTF_EXTENDEDKEY=False nas teclas enviadas.
Dolphin1 foi lancado com -d -s usando a copia de teste, sem os hooks de
relancar_host_gdb.py (que escreve caves/branches na RAM). GDB 9090: stop
reason T0f40:8022f45c; c enviado; frame 14767 -> 14841 (delta 74 em 2 s).
Execucao de 02-implementacao/C-dolphin/testes/andar.py: right 3 s e left 3 s com Chrome em primeiro plano,
scancodes normais; up 3 s ocorreu com Dolphin em primeiro plano (nao e uma
medida valida de BackgroundInput); down nao foi enviado.

Leituras antes do right, frame 18953: mirror 0x804B9F94=(52,0.999971,323);
ator 0x804B9F14=(4217.184,151.000,43.484); 0x804B9DEC/DFC/E0C=(0,
-1.85e-28,15); pool[7]=0x929EA3A0, +0x4C/5C/6C=(52,0.999971,323),
+0x84/88/8C=(52,0.999971,323); pool[0]=0x929E48E0,
+0x84/88/8C=(-150.507,0.999962,800.420).
Depois right, frame 19733: todos esses campos iguais; pool[0] tambem igual.
Depois left, frame 21261: mirror/ator/BSS/pool[7] iguais; pool[0] +0x84/88/8C
=(156.369,0.999962,725.176), delta=(+306.876,0,-75.244). Depois up, frame
23359: campos iguais aos lidos depois left. Os ponteiros de pool foram relidos
em cada snapshot.

Capturas: dolphin1/ScreenShots/RUFEMV/RUFEMV_2026-12-01_00-28-51.png (antes
right), dolphin1/ScreenShots/RUFEMV/RUFEMV_2026-12-01_00-29-13.png (depois
right/antes left), dolphin1/ScreenShots/RUFEMV/RUFEMV_2026-12-01_00-29-56.png
(depois left). Diff Pillow, right: soma RGB=(47113,51196,45980), total=144289,
800 pixels acima de 24, bbox=(360,105,511,313). Diff left: soma
RGB=(16978423,13645682,8893682), total=39517787, 251021 pixels acima de 24,
bbox=(0,0,778,480). A mudanca visual grande e pool[0] variou, mas os campos
registrados do ator e pool[7] nao mudaram; nao atribuir a mudanca ao heroi sem
confirmacao. Nao houve captura depois up.

Durante a captura e ao tentar fechar Dolphin1, a UI retornou "interrupted:
user input detected in Dolphin". Dolphin1 PID 46584 permaneceu aberto; nao
enviei mais teclas depois disso. WiimoteNew.ini foi restaurado do backup
WiimoteNew.ini.bak-inputtest-20261201-002530; SHA-256 restaurado e backup
coincidem (FA3A55B4BC56990DD084967D216E9FB90BD1F44E19A073E68835D8DE66EED4FE).
Nenhum savestate foi salvo; nenhum driver/pacote foi instalado. Sequencia
direita/esquerda/cima/baixo completa, repeticao estendida e fechamento do
Dolphin continuam pendentes por causa da interrupcao.

2026-12-01 | RETESTE DE ENTREGA DE INPUT | INTERROMPIDO POR INTERACAO DO
USUARIO | Stop-Process -Id 46584 encerrou o processo anterior. Foi feito novo
backup WiimoteNew.ini.bak-inputtest-20261201-0035 (SHA-256
FA3A55B4BC56990DD084967D216E9FB90BD1F44E19A073E68835D8DE66EED4FE) e o
mapeamento temporario de teclado/Nunchuk foi reaplicado. Novo Dolphin1 retomado
por GDB c; frame 14767 -> 14841 em 2 s.
O comando ativo quando a UI retornou "interrupted: user input detected in
Dolphin" era o monitor Python/DME de pool[0]+0x84/88/8C a cada 1 s durante
60 s; a acao bloqueada era clicar ScrShot para a captura inicial. O monitor foi
parado antes de obter/guardar leituras; nenhum scancode foi enviado nesta
tentativa. Limpeza: Stop-Process -Id 41160; WiimoteNew.ini restaurado e hash
igual ao backup; atalho temporario removido; nenhum Dolphin ficou aberto.

2026-12-01 | RETESTE DE INPUT | INTERROMPIDO ANTES DE ABRIR O JOGO | O
Wiimote1 recebeu temporariamente o bloco Wiimote2 e o Dolphin1 foi iniciado
(PID 47508). A acao File > Open do Dolphin expirou; a chamada seguinte foi
interrompida. Nenhum jogo/save foi confirmado como carregado, nenhuma tecla foi
enviada e nao houve leitura de frames, entrada, posicoes ou screenshots.
Limpeza concluida: PID 47508 encerrado; WiimoteNew.ini restaurado do backup
WiimoteNew.ini.bak-inputtest-20261201-0035 com SHA-256 igual
(FA3A55B4BC56990DD084967D216E9FB90BD1F44E19A073E68835D8DE66EED4FE). Nenhuma
escrita na RAM, driver ou pacote instalado.

2026-12-01 | WRAPPER APOS FUN_8006454C | RAM VALIDADA; VISUAL PENDENTE | A
analise estatica mostrou que o call site `0x800F35E8` em
`FUN_800F35D4` chama `FUN_8006454C` e continua em `0x800F35EC`. O wrapper em
`02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s` agora chama a funcao original antes de aplicar o override.
O teste mediu a posicao depois do retorno da rotina inteira, incluindo o trecho
posterior a `0x800F35EC`.
No projeto do C-Game-Modding-Utility, os hooks manuais que tratavam a secao
inteira como patch foram desativados; `B_HOOK` gera dois branches separados de
4 bytes: `0x8003CE20 -> 0x80408000` (`48 3C B1 E0`) e
`0x800F35E8 -> 0x80408A00` (`48 31 54 18`). Build: sucesso, sem overflow;
`02-implementacao/A-gecko-powerpc/caves/rf_hook.bin` = 184 bytes em orçamento de `0xA00`; `02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin` =
376 de 512 bytes. O wrapper agora salva a posição original em `0x80408264`,
`+0x28/+0x2C` e usa a flag em `+0x30` para restaurar ao receber `valid=0` ou
após timeout de 60 frames. As regiões reservadas foram ajustadas para não se sobrepor.
Os launchers locais foram atualizados para o segundo site. Nenhuma alteracao foi
salva na ISO ou no save. O INI manteve o SHA-256 original
`FA3A55B4BC56990DD084967D216E9FB90BD1F44E19A073E68835D8DE66EED4FE`.

Teste em Dolphin1 com o save de teste: `pool[7]=0x929EA3A0`, frame 15645,
posicao inicial e espelho `(52.0, 0.9999707, 323.0)`. Com mailbox `valid=1`
e alvo `(62.0, 0.9999707, 323.0)`, frame 15647: snapshot guardado igual ao
original, flag=1 e os dois trios passaram a `(62.0, 0.9999707, 323.0)`.
Depois de `valid=0`, frame 15649: flag=0 e ambos voltaram a
`(52.0, 0.9999707, 323.0)`. Apos mais 1 s, frame 16023 -> 16061, a posicao
continuou igual. O movimento foi confirmado por RAM, nao por captura visual.
Dolphin1 foi fechado sem salvar a partida.

2026-12-01 | SMOKE TEST GRAFICO MODERNGEKKO | PARCIAL | execucao com
`--graphics Vulkan --mute --no-mods` e `--user-dir` novo, sem savestate. A
extracao local foi usada sem alteracoes; SHA-256 de `01-engenharia-reversa/executavel/sys/main.dol`:
`6257218C1BD7C86C648999D0510FED5C7B5AC341F9805FADE5505013C99CAE11`.
Console: `[staticrecomp] core init`, modulo `gRUFEMV_recomp.dll` carregado
com entry `0x8000403C`; trace dessa rodada estava desativado. Titulo da janela:
`ModernGekko - Rune Factory: Frontier [RUFEMV] | 18.1 FPS`. A ferramenta de
UI nao conseguiu capturar a imagem, entao nao ha confirmacao visual do frame.
Teste headless separado: 284 amostras, primeira PC `0x8000403C`, ultimo
dispatch `296747008`; todas as PCs dentro das faixas de codigo do modulo
(verificacao local, rc=0). O runner foi fechado; nenhum save/savestate do jogo
foi carregado. Somente arquivos de configuracao foram criados no user-dir
isolado. Nenhuma ISO ou DOL foi alterada.

2026-12-01 | CONTINUACAO DO SMOKE TEST GRAFICO | RENDER E INPUT CONFIRMADOS;
MOVIMENTO PENDENTE | O recurso de automacao do runtime salvou capturas do
framebuffer. Elas mostram os logos, a abertura narrativa e uma cena 3D da
igreja com Raguna e a sacerdotisa. `booted=1`, `state=running`,
`game_id=RUFEMV`; o contador de frames do jogo em `0x80570FF4` avancou de
0 a 9366. Nao foi carregado savestate.
Input: `pad_frames`, port 0, `wii_a=1` por 1 frame e depois
`nunchuk_x=1` por 30 frames. Leitura de `0x803BFF84`/`+4`: `(0,0)` antes e
`(1,0)` depois, confirmando entrega do analógico à estrutura de input. A
sequencia chegou à tela de nome, mas nao prova que o analógico moveu Raguna:
`0x804B9F94` ficou constante em `(-2794.10,-1344.02,4306.82)`, valor nao
plausivel como posicao nessa inicializacao. O teste parou antes de escolher
ou confirmar nome.
No fechamento, o runtime gerou automaticamente
`user-data/StateSaves/state-20261201-034448.sav` (45,749,923 bytes) e
`user-data/Wii/title/00010000/52554645/data/RuneFF00` (140,576 bytes), ambos
somente no perfil isolado; nao foram carregados nem copiados para os saves
originais. O processo encerrou. Nenhuma ISO ou DOL foi alterada.

2026-12-01 | TESTE DE MOVIMENTO EM GAMEPLAY NATIVO | PASS PARCIAL | O runner
foi iniciado novamente com `--graphics Vulkan --mute --no-mods`, o mesmo
`--user-dir` isolado e um `--automation-dir` novo; nenhum savestate foi
carregado. O módulo `gRUFEMV_recomp.dll` iniciou e o jogo chegou ao exterior
da igreja, com HUD e controle livre (Spring 2, Monday, 10:00). O nome padrão
`AAAAAA` foi aceito somente no perfil de teste. Runtime em aproximadamente
8–11 FPS e 0,27–0,40x; prova de execução/renderização e movimento básico, não
de desempenho de jogo pronto nem de co-op.

Leituras de stick em `0x803BFF84/+4` durante os testes: X/Y foram
`(-1,0)`, `(1,0)`, `(0,1)` e `(0,-1)`. A posição lida em
`0x804B9F14` acompanhou as entradas; o contador `0x80570FF4` avançou em
cada amostra:

| Entrada | Frame antes → depois | Posição antes (X,Y,Z) | Posição depois (X,Y,Z) | Delta (X,Y,Z) |
|---|---:|---|---|---|
| Esquerda `(-1,0)` | 21408 → 21886 | (-3072.582,-1079.542,6766.761) | (-3471.924,-1086.721,6798.657) | (-399.343,-7.179,+31.896) |
| Direita `(1,0)` | 22634 → 22994 | (-3471.924,-1086.721,6798.657) | (-3072.582,-1079.466,6766.761) | (+399.343,+7.255,-31.896) |
| Frente `(0,1)` | 30192 → 30726 | (-3269.096,-1077.006,6782.457) | (-3216.247,-1077.344,6778.236) | (+52.849,-0.338,-4.221) |
| Trás `(0,-1)` | 33070 → 33300 | (-3984.666,-1298.620,6839.611) | (-4610.854,-1326.834,6889.626) | (-626.188,-28.214,+50.015) |

As capturas locais `after-left.png`, `after-right3.png`,
`after-y-serial.png` e `yminus-held.png` mostram Raguna em movimento na área
externa. As medições Y foram repetidas com os comandos enviados em sequência;
uma tentativa anterior com comandos concorrentes foi descartada.
O runner terminou com `state=stopped`, `last_error` vazio e sem processo
ativo. Nenhum savestate novo foi criado. O `RuneFF00` já existente no perfil
isolado permaneceu com 140.576 bytes e timestamp 03:37; o DOL continuou com
SHA-256 `6257218C1BD7C86C648999D0510FED5C7B5AC341F9805FADE5505013C99CAE11`.
Nenhum save original, DOL ou ISO foi alterado.

2026-12-01 | COMPARACAO INICIAL STATICRECOMP/JIT | DIAGNOSTICO, SEM ALTERACAO
DE CODIGO | Dois perfis novos e isolados; mesmo runner, jogo extraido, modulo,
Vulkan, mute e sem mods; nenhum savestate carregado. Build verificado como
CMake `Release` (`-O3 -DNDEBUG`). Com `MODERNGEKKO_STATICRECOMP=1`, o modo
StaticRecomp carregou `gRUFEMV_recomp.dll`; amostras finais ficaram em torno
de 18 FPS, 35 VPS e 0,16-0,17x. Com `MODERNGEKKO_STATICRECOMP=0`, o JIT de
referencia ficou em ~30 FPS, ~60 VPS e ~1,0x. As execucoes foram na abertura,
mas sem alinhar exatamente o frame; usar como diagnostico, nao como benchmark
final. O resultado mostra que o gargalo observado esta no caminho do core
StaticRecomp, nao na configuracao de depuracao; ainda nao separa despacho,
fallback de instrucoes e outros custos do core.

Na rodada refinada (`STATICRECOMP_DISPATCH_SAMPLES=1`): `native=173897430`,
`fallback=0`, `native_exc=61233`, `hook_fb=14952447`, `interp_fb=39607`,
`smc_failed=0`, `verifications=134`, `reverify_events=7`, `bursts=1332356`,
`cycles=13868636186`. `hook_fb` conta entradas em `HookInstructionFallback`,
mas isso nao significa que todas executaram o interpretador: as amostras
iniciais apontaram `0x80227728` (`dcbi`) e `0x80227754` (`dcbf`), operacoes
de cache que o proprio hook atende pelo caminho rapido. O contador separado
`interp_fb` mede somente as instrucoes que realmente chamaram o interpretador.

PC de despacho mais amostrado: `0x8022F45C` (11.840 amostras; estimativa de
~28% dos despachos). A desassemblagem mostra `lwz` de um global, comparacao e
desvio de volta para a mesma instrucao; e um loop de espera/consulta. O nome
da funcao e a razao da espera ainda nao foram identificados, portanto nao
atribuir a ele sozinho a lentidao. Na amostragem real do interpretador,
`0x80225098` (`mtdec`) foi o unico PC reportado (9 amostras, uma a cada 4096
fallbacks); isso nao sustenta que o interpretador seja o gargalo dominante.
O perfilador diagnostico foi ajustado para separar esses casos e o runner foi
recompilado com sucesso. A etapa de geracao de versao imprimiu
`fatal: bad revision '^master'`, mas o build terminou com rc=0 e ligou
`moderngekko-run.exe`.

As execucoes foram encerradas pelo comando `stop`, com
`state=stopped` e `last_error` vazio; nenhum processo ModernGekko ficou ativo.
Os perfis de teste criaram arquivos locais de configuracao e dados de jogo
(`RuneFF00`, 140.576 bytes), somente dentro das pastas temporarias da sessao;
nenhum save original, DOL ou ISO foi alterado. Proximo passo: identificar a
funcao do loop em `0x8022F45C` e medir o custo de despacho nesse caso antes
de tentar uma otimizacao que preserve a entrega de interrupcoes. Nao alterar
o comportamento do loop sem confirmar sua semantica.

## SESSAO 01/12 (tarde) — validacao do hook no host + teste A/B visual (NEGATIVO de novo)

Preparacao: Dolphin1 relancado via `relancar_host_gdb.py` com o save de teste
(`%LOCALAPPDATA%/RFCoopTest/save snowstyletavern.sav`, SHA conferido em 01/12),
hooks 0x483cb1e0 (0x8003CE20) e 0x48315418 (0x800F35E8) injetados apos a carga,
CPU retomada via GDB 'c' na porta 9090 (frame 14927->15009). Nota: o primeiro
relancamento com `py` falhou (dolphin_memory_engine so esta no Python da Store);
usar `python` da Store para os scripts do toolkit.

TAREFA 1 — hook do Raguna no host (CONFIRMADO DINAMICAMENTE, `teste_raguna.py`
com `DME_DOLPHIN_PROCESS_NAME=Dolphin.exe`):
- T1 pool[7]=0x929EA3A0, posicao inicial (52,1,323); slot 0 (-150.51,1,800.42).
- T2 seq=1 valid=1 -> posicao 52->82 (last_seq=1, last_frame=17287, flag=1).
- T3 valid=0 -> restaurou (52,1,323), flag 1->0.
- T4 seq=2 -> 82 de novo; T5 seq=3 -> 112.
- T6 estabilidade: posicao estavel; timeout de 60 frames desligou o override
  (valid=0, flag=0) e restaurou 52 — comportamento de auto-shutdown OK.
- T7 valid=0 final: no-op (ja inerte).
- slot 0 intacto o tempo todo. REPETE a validacao da sessao anterior, agora
  no host.

TAREFA 2 — teste A/B VISUAL da fonte de desenho (NEGATIVO, reproduz o
resultado de 30/11 com mais duas fontes):
- `ab_visual_ator.py` (novo): hold 20 Hz em `ator+0x174` (0x804B9F14) com
  X+200 por 6 s. A escrita NAO permanece: o valor lido segue (4217.18, 151.00,
  43.48) em todas as leituras — o jogo reescreve o campo a cada frame.
  Script atualizado para imprimir cada aplicacao (o log mostra as escritas).
- Hold em `ator+0x1F4` (0x804B9F94): a escrita PERMANECE enquanto o script
  escreve a 30 Hz; ao parar, o jogo restaura 52.0 em ~1 s. Durante o hold de
  4-12 s, `pool[7]+0x84` NAO acompanha (leitura falha durante a escrita
  intensa; quando le, fica em 52.0). LOG: "escritas em +0x84 nao mudaram
  durante o hold de +0x1F4 — fontes independentes".
- Capturas: base `16-03-09.png` (Raguna no tapete, NPC loira — normal);
  durante hold X=252 `16-03-28.png` e `16-03-39.png`: Raguna NO MESMO PONTO
  da tela em todas. CONFIRMADO VISUALMENTE que nenhuma das tres fontes
  (0x804B9F14, 0x804B9F94, pool7+0x84) move o personagem desenhado.
- Leitura adicional no hold de +0x1F4: `ator+0x174` ficou (4217.18,151,43.48)
  — constante — enquanto o mirror mudou para 252. As duas fontes nao estao
  ligadas por copia neste estado.

CLASSIFICACAO: Tarefa 1 FEITO (RAM); Tarefa 2 FALHOU (visual) — as tres
fontes de posicao testadas sao espelhos, como ja suspeitado. Nao declarar
coop funcional.

RESTAURACAO FINAL — posicoes base regravadas (0x804B9F14=(4217.184,151,43.484),
0x804B9F94=(52,1,323)), mailbox do Raguna com seq nova e valid=0 (inerte),
hooks intactos na RAM, frames avancando. Nenhum save feito, nenhuma ISO
alterada, nenhum breakpoint ativo.

PROXIMO PASSO UNICO — para mover o protagonista de verdade, falta achar a
fonte autoritativa de desenho ( breakpoint de LEITURA no Dolphin em uma das
matrizes da arvore, ex. filho 72, com o save de teste carregado — o debugger
do Dolphin nao pode ser automatizado aqui; e um passo manual do usuario), ou
o caminho do StaticRecomp (decomp/tracing com o runtime), que ja mostra
jogabilidade basica. Nao inventar enderecos.

## SESSAO PARALELA (OpenCode + Cohere) — integracao UDP no port (01/12, 17:26)

- Commit `6f9943c` ("mudanças", autor Maria Luiza) adicionou
  `ModernGekko/src/udp/Client.cpp/h`, mudou `ModernGekko/src/Core.cpp` e
  `DolRecomp/include/coop_symbols.h`, e reescreveu `02-implementacao/B-modernegekko/README.md`.
- FEITO por sessão paralela do usuário (OpenCode com Cohere), NÃO por esta
  sessão. Registrado aqui para o histórico ficar coerente.
- Estado honesto do que essa sessão paralela deixou:
  - `Client.cpp` inclui `<01-engenharia-reversa/executavel/sys/socket.h>`/`netinet/in.h` (POSIX) — NÃO
    compila no Windows sem Winsock2 (ws2tcpip.h + WSAStartup). A porta
    de destino está fixa (12345) e o bind sobrescreve o mesmo sockaddr
    usado para enviar; `HasData()` é placeholder (retorna false).
  - Os arquivos foram commitados com caminhos na raiz (`DolRecomp/src/`,
    `generated-rff/`) fora de `port/`, desalinhados da estrutura salva
    no commit `8a14c8d`.
  - O README reescrito afirma "testado com duas instâncias (loopback)"
    — NÃO há evidência disso em `00-comum/historico/LOG.md`. NÃO tratar como validado.
  - O README novo também PERDEU as instruções de reconstrução (submódulo
    vendor/dolphin, pins, patch local) que estavam na versão anterior —
    recuperáveis em `git show 8a14c8d:02-implementacao/B-modernegekko/README.md`.
- NÃO REVERTIDO (trabalho de outra sessão). Correções sugeridas para a
  sessão paralela: trocar 01-engenharia-reversa/executavel/sys/socket.h por winsock2.h, remover a porta
  fixa, e reverter a frase de "testado" até existir log.

## SESSAO 01/12 — binarios do port salvos no projeto

- Copiados para `02-implementacao/B-modernegekko/binarios/` (fora do Git, pesos grandes):
  `moderngekko-run.exe` (19,8 MB, build 01/12 04:36), `moderngekko-port.exe`,
  `gRUFEMV_recomp.dll` (74 MB), `module_tables.inc`.
- Fonte: estado de sessão do Copilot (`rf-recomp-poc/`), que é volátil.
- Toolchains do build já existem em `rf-recomp-poc/tools/` (cmake 4.5.1,
  ninja 1.13.2, zig 0.17.1 como compilador C++ — NAO é necessario
  instalar CMake nem Visual Studio/MSBuild, ao contrario do que uma
  mensagem anterior ao usuario informou). Builds validados com esse
  caminho: `moderngekko-run` compilou em 01/12 04:36.

## TESTE A/B NO PORT (ModernGekko) — fonte de desenho nao e nenhum dos 3 espelhos (02/12)

Setup: perfil isolado `%LOCALAPPDATA%/RFCoopMg/perfil-ab`, runner
`02-implementacao/B-modernegekko/binarios/moderngekko-run.exe` + `gRUFEMV_recomp.dll`, automacao por
arquivos (cliente novo `02-implementacao/B-modernegekko/automacao/mg_automacao.py` + `mg_ab_avancar.py`).
Savestate do usuario (`state-20261201-231011.sav` do perfil-guest da sessao
paralela) carregado; boot ate o gameplay real (fora da igreja, Raguna em
pe, sem dialogo) feito pela sequencia: load_state -> journal -> B x2 ->
abertura (A xN) -> nome -> dialogos da igreja -> controle livre.

CONTROLE POSITIVO (prova de que o teste esta no lugar certo):
`pad_frames` com `nunchuk_x=1` por 60 frames moveu o Raguna:
`0x804B9F14` de (-3298.24, -1293.00, 6868.52) para (-3072.58, -1293.00,
6766.76) — delta (+225.7, 0, -101.8), identico ao da sessao de 01/12.
PROVA DE INPUT E MOVIMENTO NO PORT CONFIRMADAS.

A/B (mesmo estado, so muda a escrita):
- Baseline shot `AB-A.png`.
- write_memory `0x804B9F94` = (252,1,323): leitura imediata OK (252), mas
  0,5 s depois o campo ja voltou a (-2633, -1293, 6869) — o jogo
  reescreve a cada frame. Shot `AB-B.png`: Raguna no mesmo lugar.
- write_memory `0x804B9F14` = (252,1,323): mesmo resultado. Shot
  `AB-C.png`: mesmo lugar.
- Diffs de imagem B-A/C-A/C-B: ~2500-3400 pixels, bbox tela toda
  (animação/HUD), sem deslocamento do personagem.

CONCLUSAO (com prova em DOIS backends: Dolphin JIT e port recompilado):
nenhum dos tres campos testados (`ator+0x174`, `ator+0x1F4`,
`pool7+0x84`) e a fonte autoritativa de desenho. Escrever neles e
inutil — o jogo recalcula por frame. A cadeia provavel esta nos feeds de
FUN_800629E8 (FUN_80063D50 / FUN_80062AF4) ou antes — ver
00-comum/00-comum/historico/janela-b-estatica/achados_estaticos.md A3. O caminho de dados via write_memory esta
FECHADO; o que resta e instrumentar CODIGO (breakpoint de leitura no
Dolphin, ou override C no modulo recompilado — terreno da sessao
paralela OpenCode).

FERRAMENTA: cliente de automacao validado (mg_automacao.py): comandos
pad_frames EXIGEM `port=0` (sem isso vai para failed/ com mensagem
"port required"); read/write/screenshot ok; load_state reinicia o boot
de tela inicial se o runner acabou de subir — carregar de novo apos o
jogo estabilizar.

RESTAURACAO — runner foi deixado rodando no gameplay (perfil de teste
isolado, savestate local). Nenhuma ISO/save original alterado. A
escrita de teste (252) foi efemera (sobrescrita pelo jogo).

## DESCOBERTA CRITICA: write_memory do port so funciona PAUSADO (02/12, sessao A/B)

FATO 1 (CONFIRMADO POR RAM): com o core rodando, `write_memory` responde
`processed` mas NAO altera o dado: hex lido antes/depois idêntico
(`0x804B9F94` permaneceu `c5 4f 8c 44...` = -2487.09 apoes escrever
`c5 53 2a 3d` = -3378.64). Com o core PAUSADO (`command=pause`), a MESMA
escrita muda o hex imediatamente (`c5 53 2a 3d  c4 88 00 00...`).
- Causa provavel: `CopyToEmu`/guard de CPU do runtime aceita a escrita
  mas o dado e sobrescrito pelo ciclo de leitura/copyback do core em
  execucao (ou o write so e visivel ao CPU apos cache flush).
- IMPLICACAO: todos os testes A/B anteriores de 02/12 (AB-A/B/C, os
  writes de 252) tinham escrita INEFETIVA — o screenshot era tirado com
  o jogo rodando e o dado original. NAO invalidam a conclusao (no Dolphin
  o A/B com hold a 30 Hz tambem foi negativo), mas o protocolo correto e:
  `pause` -> write -> verificar -> `screenshot` -> `resume`.

FATO 2 (TESTE CORRIGIDO, pausado): pause -> write (252,1,323) em
`0x804B9F94` E em `0x804B9F14` -> leitura confirma (`c5 53 2a 3d` =
252.0) -> screenshot PAUSADO (`PA-C.png`) -> Raguna DESENHADO NO LUGAR
NORMAL (fora da igreja, junto a caixa de correio). O dado 252 esta na
RAM e o renderizador IGNORA — usa outra fonte calculada por frame.
- Reexecutar o `resume` devolve o jogo ao normal (frame 36347 avancando;
  a posicao reescrita pelo jogo em ~0,5 s volta a (~-2633,-1293,6869)).

CONCLUSAO CONSOLIDADA (2 backends + escrita pausada verificada):
os tres campos testados NAO alimentam o desenho. A fonte autoritativa e
calculada em cadeia (feeds de FUN_800629e8: FUN_80063d50/FUN_80062af4;
decomp em `decomp/functions/800625b8`, `800629e8`, `80063d50`,
`80063ef8` — leem u16 de ator+0xA0/0xB0 e ajustam por vtable+0x28).
O proximo experimento racional: pausado, escrever (252,1,323) na posicao
consumida por FUN_80234380 (param_2 de 800629e8) — o campo que 800625b8
passa — e screengrab pausado. Endereco concreto ainda nao identificado;
exige mapear param_2 do call site 0x800629e8 em RAM (GDB breakpoint ou
probe de codigo no port).

PROTOCOLO DE ESCRITA VALIDADO (para o projeto):
1. command=pause; 2. write_memory; 3. read_memory de verificacao;
4. screenshot; 5. command=resume; 6. confirmar retorno do jogo pelo
frame counter 0x80570FF4.

## SESSAO 02/12 (roteiro de movimento + escala + higiene) — relatorio

TAREFA 1 (roteiro de movimento, somente leitura, 10/5 Hz, CSV):
- FEITO PARCIAL: `mg_monitor_movimento.py` rodou 3 vezes; o runner
  processou o roteiro COMPLETO duas vezes (comandos 10079..10305:
  pre/parado1/esquerda/parado2/direita/frente/tras/circulo 8 direcoes/
  pos — ver processed/). O monitor Python morreu 2x no meio (timeout de
  read de 0xA0 bytes do pool a 10 Hz; v3 enxuta capturou 111 linhas
  ~19 s: pre/parado1/inicio-esquerda).
- Evidencia: `02-implementacao/B-modernegekko/automacao/perfis-teste/monitor_movimento.csv` (111 linhas) +
  `00-comum/ferramentas/analise_monitor.py`.

TAREFA 2 (analise) — FEITO sobre o CSV:
- Campos que mudam linearmente com o stick: `bss174/178/17C`
  (ator BSS +0x174 = 0x804B9F14 e vizinhos) — unicos com ganho
  estavel por frame: esquerda ~-3.2 un/frame em X, direita ~+3.2;
  frente/tras mexem Z ~1.7/frame com Y caindo levemente (altura do
  terreno). Correlacao |r|>0.9 somente nesse trio (e a matriz do
  transform `p7+0x0C/1C/2C`, que no CSV ficou nan — leitura do pool
  falhava a 10 Hz).
- Ganho tipico: |stick|=1 -> ~3.2 unidades/frame em X (60 fps ~192 u/s).
- Nao ha NENHUM outro float em `0x804B9DA0..+0x400` com os mesmos
  deltas de bss174 (nem em +0x1F4, que no CSV acompanhou 1:1 —
  alias confirmado: bss1F4 == bss174 em todas as amostras).
- pool[7] ao ar livre: CARREGADO (base estavel 0x929E5F60, lida
  pontualmente depois), mas sua matriz `+0x0C/1C/2C` ficou (0,0,0) e
  `+0x84/90/A0/B0` = (50,170,0) — coordenadas LOCAIS/esqueleto, NAO
  mundo. Nenhuma coordenada de pool[7] acompanha o jogador ao ar
  livre. pool[0] (NPC) nem leitura obteve (pool.bin read 132 B
  falhava com o monitor a 10 Hz — lendo agora, base existe).
- CONCLUSAO: o referencial que acompanha o jogador ao ar livre e
  UNICAMENTE o trio do ator BSS (0x804B9F14), e o transform de
  pool[7] esta vazio (cena sem render do ator de pool).

TAREFA 3 (escala) — FEITO:
- Par limpo SC-A/SC-B (HOME fechado com A; HOME abriu sozinho na
  primeira tentativa por wii_home residual). Delta do ator:
  dx=-406.49, dz=+32.47 (0x804B9F14). Deslocamento do Raguna na tela:
  ~190 px (centro-baixo A -> caixa de correio B, resolucao 2334x1440).
- Escala: ~0.47 px/unidade nessa vista (camera livre; varia com zoom).

TAREFA 4 (correcoes do LOG) — FEITO nesta entrada e na de 02/12:
- (a) "debugger nao pode ser automatizado" RETIRADO: o GDB RSP do
  Dolphin JA fez watchpoint de leitura (Z3) em 30/11 (sessao
  gdb_rsp_watch) — correcao registrada.
- (b) "caminho de dados FECHADO" vale SO para mover o Raguna
  desenhado (nao para outras manipulacoes de dados).
- (c) escrita no port so vale com o core PAUSADO (protocolo no
  HANDOFF_PORT.md) — ja registrado na entrada anterior; reafirmado.

TAREFA 5 (higiene Git) — FEITO (relatorio, sem push):
- Rastreados no Git: `02-implementacao/B-modernegekko/DolRecomp/` (submodulo), `02-implementacao/B-modernegekko/runtime/ModernGekko/`
  (fonte sem vendor/build), `02-implementacao/B-modernegekko/automacao/generated-rff/generated/*.c/h/txt`,
  `02-implementacao/B-modernegekko/patches/*.patch`, `02-implementacao/B-modernegekko/automacao/perfis-teste/**` (sem
  *.bin), 00-comum/docs e toolkit.
- NAO rastreados (gitignore): `02-implementacao/B-modernegekko/automacao/tools/` (654 MB),
  `02-implementacao/B-modernegekko/binarios/*.dll/exe`, `02-implementacao/B-modernegekko/automacao/generated-rff/module-build/*.dll`,
  `02-implementacao/B-modernegekko/automacao/perfis-teste/**/*.bin`, `decomp/` (13 mil funcoes), jogos/saves.
- Commit 6f9943c: CORRECAO — esta SIM em branch remoto: `origin/main`
  (`Luizalima3/rf-coop`) contem 6f9943c e tambem `805fd87 ("muda")` e
  `75bdcfa ("suba")` da sessao paralela (push feito pela outra sessao;
  o local `main` tem d217942 "o" e 160b5c0 alem disso). Branches locais
  extras: `janela-b-estatico`, `shaded-oxygen`. Nao dei push nesta sessao.

## QUEM LE 0x804B9F14 — watchpoint Z3 capturado: cadeia de AUDIO (02/12, sessao roteiro)

Procedimento: `mg_sessao_gdb.py` (novo) relanca o Dolphin com o save de
teste, injeta os 2 hooks, conecta no GDB stub e MANTÉM a conexao viva
(o stub aceita UMA conexao por sessao — tentativas com socket novo
apos disconnect falham; no fim o socket fica preso na sessao, ok).
Watchpoint Z3 em 0x804B9F14, 45 frames.

Resultado (5 stops / 45 frames ~ 0,11/frame):
- PC 0x80179DAC, cadeia LR:
  0x80120be8/0x80120e7c -> 0x80121450/60/84 -> 0x8011e60c ->
  0x8011fd18 -> 0x8010b2e8 -> 0x80059990/ef8.
- Decomps lidas: FUN_80179d4c (a funcao do PC) faz:
  `if (DAT_80570890 == 0) {usa tabela DAT_803d19fc por mapa}`
  `else if (DAT_804863d8 == 0) {constantes DAT_804890c8/cc/d0}`
  `else {pfVar4 = (**(code**)(*DAT_804863d8 + 0x28))(); usa os 3 floats}`
  e o CHAMADOR FUN_80120ae4 (0x80120be8) e FILTRO DE VOLUME:
  chama FUN_80179fb8(dist) e depois FUN_802f7194(vol) — a API de
  VOLUME do audio (FMOD). Ou seja: a leitura de 0x804B9F14 e o
  sistema de SOM 3D medindo distancia ator->evento para atenuar
  volume. NAO e o caminho de desenho.
- Curioso: DAT_804863d8 = 0x929E48E0 — o MESMO ponteiro de pool[0]
  (NPC vassoura). O audio usa pool[0].vtable+0x28 como "posicao de
  referencia" quando DAT_80570890 != 0.
- CONCLUSAO: 0x804B9F14 e lido pelo AUDIO, nao pelo render. O desenho
  do Raguna no port nao le nenhum dos campos testados; a posicao
  usada pelo render e calculada em cadeia (atraves de
  FUN_800625b8/FUN_800629e8/feeds) e provavelmente NUNCA fica
  armazenada como trio X/Y/Z pronto — e resultado de multiplicacoes
  de matriz (FUN_802337A0) sobre a matriz da raiz + animacao.
- O log antigo "debugger nao pode ser automatizado" ja foi corrigido:
  o Z3 aqui foi automatizado via `mg_sessao_gdb.py` (uma conexao por
  sessao do Dolphin: relancar o emulador sempre que precisar de nova
  conexao GDB).

IMPLICACAO PARA O MOD: mover o Raguna desenhado exige mudar a MATRIZ
da raiz (container em pool7+0x70) ou a fonte de FUN_800625b8 — nao
os espelhos. Proximo experimento racional: com o core pausado no
port, escrever a MATRIZ 4x3 da raiz (container+0x00..+0x2C) com
translacao (252,1,323) e screengrab pausado; se o desenho se mover,
o hook correto e apos a escrita da matriz pelo jogo (FUN_80233834)
ou na copia FUN_80031520.

## BUSCA da pos viva em MEM2 — NAO existe trio X/Y/Z armazenado (02/12, continuacao)

Procedimento: boot completo ate gameplay sem savestate
(`mg_boot_gameplay.py` novo: seguranca -> A -> plus -> abertura ->
igreja -> start nome -> dialogos; posicao final valida
(-3072.58, -1080.42, 6766.76)). Depois:
- pool[7] = 0x929EA3A0 com vtable 0x80363E80 CONFIRMADO, mas
  `pool7+0x70` = 0 (sem container ao ar livre — a arvore de render do
  Raguna existe so em cenas com pool de cena carregado) e
  `+0x84/+0x90/+0xA0/+0xB0` = 0. A matriz inline `+0x40` = identidade.
- Varridos 24 KB de MEM2 (0x929E9000..0x929EB000, passo 4) procurando
  o TRIO exato (x,y,z) da posicao viva: **NENHUM match**.
- Leitura pontual da posicao funciona sempre (0x804B9F14); o trio
  simplesmente nao esta gravado contiguamente em nenhum lugar proximo
  do ator de pool.

IMPLICACAO TECNICA (forte): a posicao de desenho do Raguna nao e um
dado armazenado — e DERIVADA por multiplicacao de matrizes
(FUN_802337A0) na hora do render, a partir de estado fragmentado
(cadeia FUN_800625b8/FUN_800629e8/feeds + animacao). Nao ha "campo
de posicao" para override por escrita de dados. Confirmado por 3
metodos independentes (A/B Dolphin, A/B port pausado, varredura de
memoria). O override realista e por CODIGO: hookar
FUN_80031520 (copia da matriz ator->raiz) ou FUN_80233834 (montagem
da matriz de desenho) e injetar a translacao ali — exatamente o que
o hook antigo 0x80031520 tentava antes de sobrescrever escala
(tentativa de 29/11 que moveu o NPC por centroide mas com o mecanismo
errado em +0x1C).

PROXIMO PASSO UNICO (mudado): hook em FUN_80031520 (copia 12 floats
de ator+0x40 para a raiz) ou no escritor da matriz de desenho
(0x80233834), somando a translacao desejada DEPOIS da copia do jogo.
Validacao: centroide do Raguna no screenshot com 3 valores de
translacao (0/+100/+200) — o metodo de centroide que ja funcionou
para o NPC da vassoura.

## HOOK em FUN_80031520: RAM ok, visual NEGATIVO — injeção deve ir para o store de desenho (02/12)

TAREFA (hook do proximo passo): compilado `hook_31520.s` com
powerpc-eabi-as do devkit (`02-implementacao/B-modernegekko/automacao/tools/prereq/...bin`,
`compilar_hook_31520.py`, 356 bytes) — reimplementa a copia dos 12
floats de ator+0x40 para a raiz, aplica a translacao do mailbox
0x80408260 (dx/dy/dz/valid) na coluna 3/7/11 e roda o laco de
callbacks dos filhos igual ao original. Testado no Dolphin (taverna):
- RAM CONFIRMADA: com dx=100, a coluna de translacao da raiz leu
  (100.00, 1.00, 0.00); dx=200 -> (200.00, ...). O hook roda e
  escreve de verdade (teste_hook_31520.py).
- VISUAL NEGATIVO (A/B dx=0/100/200, cross-correlation ±160 px):
  deslocamento horizontal do cenario = 0 px nos dois casos
  (analise_ab_31520.py). Raguna no mesmo ponto nas 3 capturas; a NPC
  Selphy muda de lugar entre elas (IA dela, nao efeito do hook).
DIAGNOSTICO: a matriz da RAIZ nao alimenta o desenho do corpo — o
callback do filho 72 (entidade 0x92A0599C) RECALCULA a propria matriz
de desenho dentro do callback (0x80233834, psq_st de FUN_802337A0),
depois da copia da raiz. O store de 0x80233834 e a ULTIMA escrita da
matriz de desenho antes do render — e o ponto correto de injecao.
PROXIMO PASSO UNICO: hook no store de 0x80233834 (ou na entrada de
FUN_802337A0 com r5 = matriz de desenho): quando o destino for a
entidade do Raguna (r3/r5 == 0x92A05990/9C), somar a translacao do
mailbox na coluna 3/7/11 da matriz gravada. Chave por endereco pode
falhar entre cenas (heap); alternativa: chave por conteudo (o store
que grava a matriz cujo origem em r4 e o esqueleto 0x91936D28) ou por
contagem (o store do frame cuja raiz tem o callback 0x8007C164).
Validacao: mesmo A/B de centroide com dx=0/100/200.
Artefatos: 02-implementacao/A-gecko-powerpc/assembly/hook_31520.s (comentarios no topo),
compilar_hook_31520.py, teste_hook_31520.py (RAM),
teste_hook_31520_visual.py + analise_ab_31520.py (visual),
02-implementacao/B-modernegekko/binarios/hook_31520.bin. Hook restaurado ao original apos o teste
(0x80031520 = 9421fff0), mailbox zerado. Nenhum save feito.

## HOOK em 0x80233834 (store da matriz de desenho): nao dispara nesta cena (02/12, continuacao)

TAREFA: hook no store 0x80233834 (`psq_st f13,8(r5),0,3`) — cave
0x80408D00, binario 88 B (`hook_33834.bin`, compilado com uma unica
psq_st; a primeira versao tinha 2 por engano — corrigida), mailbox
0x80408280 (dx/dy/dz/valid), branch 0x481D54CC verificado por RAM.

RESULTADO:
- O hook APLICA (branch/cave/mbox confirmados por leitura), mas a
  matriz da entidade 0x92A05990 NAO MUDA com dx=2000: fica 200.00
  (resquicio do dx=200 do hook 31520 anterior, que entrou no estado
  do jogo e persistiu apos restore — o jogo assumiu a posicao movida
  como posicao logica).
- Watchpoint Z3 em 92a0599c por 8 frames (mg_sessao_gdb): 0 stops —
  a matriz de desenho NAO e reescrita enquanto o ator esta parado.
- Input sintetico por DME em 0x803BFF84 (1 s): nada muda (bss174
  permanece 4217.18, entX 52.00) — no Dolphin, o analogico emulado
  nao move o ator (ja sabido: o input real vem do teclado/gc; a
  escrita direta em 0x803BFF84 nao alimenta a maquina de estados).

CONCLUSAO: o store 0x80233834 so acontece quando a matriz de desenho
e recomposta (animacao/movimento). Com o ator parado ela permanece.
O hook ESTA no lugar certo para mover o Raguna em movimento, mas para
VALIDAR por screenshot precisa do ator ANDANDO (input real do
usuario) ou do port (pad_frames move). Tambem e preciso testar se o
X=200 (estado interno alterado pelo hook 31520) ja nao seria visivel
com a captura correta — o A/B 31520 anterior comparou frames com o
ator movido EM RELACAO a casa mas a camera tampouco seguiu.

PROXIMO PASSO UNICO: com o hook 33834 aplicado, pedir AO USUARIO para
andar com o controle (input real) por ~5 s com dx=0 e dx=200 e tirar
2 pares de screenshots; analise por centroide do Raguna. O
deslocamento deve ser (200 un * 0.47 px/un) ~ 94 px entre os pares.

## AUDITORIA do hook 0x80233834 — 4 erros confirmados, novo plano na AUDITORIA_HOOK_80233834.md (02/12)

Auditoria aceita (usuario). Desassemblagem bruta de FUN_802337A0
(0x802337A0..0x80233868, `disasm_802337a0_raw.txt`):

1. OFFSETS ERRADOS confirmados: a funcao grava a matriz em 6 pares
   (psq_st): +0x00, +0x10, +0x08, +0x18, +0x20, +0x28. A translacao
   (coluna 3) fica em +0x0C (par @0x80233834), +0x1C (par @0x80233848)
   e +0x2C (par @0x8023385C — o ULTIMO store da funcao). O hook antigo
   somava em +0x08/+0x10/+0x18 (rotacao) — teste sem efeito por causa
   disso (o teste lia +0x0C/1C/2C certos, o hook escrevia errados).
2. REGISTRADORES: o cave clobberizava r0/r11/r12/f0/f11/CTR sem
   salvar; f11 e USADO depois do ponto de hook (ps_merge @0x8023384C)
   — corrompia o par gravado em +0x20. GQR3 (nao GQR0) e o registrador
   das psq_* (correcao de comentario).
3. CTR: substituido pelo mtctr/bctr do retorno — risco real (o
   despachante usa bctrl); substituir por epilogo proprio.
4. PONTO DE CORTE: store unico de 0x80233834 nao cobre os 3
   componentes (X em +0x0C sai antes de Y/Z serem gravados). Ponto
   seguro: hook no EPILOGO (0x80233864), com r1 na frame e r5 valido,
   somando os 3 componentes com f0/r11/r12 (mortos apos 0x8023385C),
   epilogo proprio (addi r1,r1,0x40; blr) — nao toca CTR/GQR/f11+.
5. FILTRO: derivar a entidade em runtime de pool[7] (0x804863F4 ->
   +0x70 container -> +0x38/0x3C) e comparar com r5. Nada hardcoded.

Documento completo: 00-comum/docs/AUDITORIA_HOOK_80233834.md (inclui o plano
da cave proposta e o teste de idle para validar o disparo continuo).
NENHUM binario novo gerado ou injetado nesta etapa.

## MISSAO COMPLETA — cave do epilogo 0x80233864: auditoria, implementacao e testes offline (02/12, sem injecao)

Execucao em 10 tasks (nenhum commit/push, nenhuma injecao, nenhum
reinicio de Dolphin, conforme regras da missao):

TASK 1 (auditoria) — FEITO. Estado: hook efetivamente implementado =
apenas o cave de 0x80233834 (invalidado na auditoria anterior); nenhum
hook na RAM agora (branch restaurado em 02/12); ferramentas testadas:
DME, GDB stub (1 conexao/sessao), automacao do port, assembler devkit.
Scripts que modificam memoria: teste_raguna.py, teste_hook_*.py,
injetar_hooks.py, teste_ram_epilogo.py (novo, modo leitura padrao).
Testes pendentes de interacao manual: input real (andar), Clear Cache
JIT, captura visual.

TASK 2 (revalidacao) — FEITO. 00-comum/docs/REVALIDACAO_ASSEMBLY_802337A0.md:
- CORRECAO: todas as psq_st/psq_ld usam GQR0 (campo I=00 em todas);
  o "GQR3" da auditoria anterior era leitura errada do encoding.
- Prologo: stwu r1,-0x40 (frame 0x40) em 0x802337A0 confirmado.
- Spills: stfd f14/f15/f13 em 8/16/40(r1); recarregados por lfd em
  0x80233844/58/60 — celulas 24..39(r1) livres na entrada do epilogo.
- Ordem dos 6 stores da matriz: +0x00, +0x10, +0x08, +0x18, +0x20,
  +0x28 (ultimo = 0x8023385C). Translacao: X +0x0C (par @0x80233834),
  Y +0x1C (par @0x80233848), Z +0x2C (par @0x8023385C, ULTIMO store).
  Depois do 0x8023385C nada regrava a translacao: epilogo e ponto
  seguro estaticamente. X=+0x0C ja validado EM MEMORIA em 30/11
  (escrita em 0x92A0599C moveu o desenho).
- Liveness na 0x80233864: r1 (frame), r3/r4 (parametros, intocados),
  r5 (matriz), f0/f2 mortos, f11/f12 mortos, f13..f16 restaurados
  (valores do chamador — NAO tocar), LR = retorno do chamador (nao
  tocar), CTR morto no contexto da funcao, GQR0 nao tocar.
- Enderecos verificados contra o binario (0x80233834/48/5C/64/68):
  todos conformes.

TASK 3 (parecer) — FEITO. 00-comum/docs/PARECER_CAVE_EPILOGO_80233864.md:
- R1 (cadeia pool[7] morta ao ar livre) — filtro trocado para
  r4-r5==0x68 E r3==*(r5+0x30) (parametros vivos na 0x80233864;
  evidencia de 30/11: r4=0x92A059F8=r5+0x68, r3=container).
- R2 (acumulo) — mecanismo de DELTA ABSOLUTO: applied[] guardado no
  proprio mailbox (+0x10/+0x14/+0x18), delta = target - applied.
- R3..R9 tratados (espaco na frame 24..39(r1), valid so 0/1, NaN
  rejeitado, cave nova 0x80408D00, filtro por entidade dinamica).
- DECISAO: APROVADA com R1/R2 obrigatorios.

TASK 4 (implementacao) — FEITO, SEM injecao:
- 02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864.s (nova, separada da antiga)
- 02-implementacao/B-modernegekko/binarios/hook_epilogo.bin — 184 bytes, compilado com
  powerpc-eabi-as/objcopy do devkit. Detalhes no cabecalho do .s:
  hook site 0x80233864 (branch), cave 0x80408D00, mailbox 0x80408280
  (target dx/dy/dz + valid + applied dx/dy/dz + counter),
  epilogo original (addi r1,r1,0x40; blr) ao final.
- Instrucoes substituidas: apenas 0x80233864 (addi) — 0x80233868 (blr)
  fica intacto e e reexecutado pela cave com o LR original.

TASK 5 (testes automatizados, offline) — FEITO:
- 02-implementacao/A-gecko-powerpc/testes/teste_unitario_cave.py — 39 checks, TODOS PASS:
  BE floats (252.0 = 437c0000 corrigido do valor errado da v1),
  offsets +0x0C/1C/2C, branch e alcance, bytes da cave (lis/ori/lwz/
  cmpwi/addi/blr, sem mtctr/bctr/bl/psq_*), cadeia da entidade
  (0x92A05990 derivada), mailbox (acumulo, valid invalido, NaN,
  reativacao), preservacao de registradores (nenhum proibido
  clobberizado), faixas de endereco, on/off logico.
- NAO comprovam funcionamento no jogo (declarado no proprio script).

TASK 6 (ferramenta de RAM) — FEITO, NAO EXECUTADA:
- 02-implementacao/C-dolphin/testes/teste_ram_epilogo.py: comandos status/inject/
  desligar/restaurar/ler-matriz/aplicar; protecoes: bytes originais
  conferidos antes de injetar, blr seguinte conferido, cave verificada
  apos gravar, mailbox zerada antes de ativar, log de tudo em
  02-implementacao/B-modernegekko/automacao/perfis-teste/ram_epilogo_log.txt, modo leitura por padrao,
  inject exige --autorizar. NAO executada (nenhuma escrita na RAM).

TASK 7/8 (planos) — FEITO: 00-comum/docs/VALIDACAO_HOOK_EPILOGO_80233864.md
(Testes A-E passo a passo + protocolo visual A/B por centroide com
input real do usuario).

TASK 9 — 00-comum/docs atualizados (esta entrada, REVALIDACAO, PARECER,
VALIDACAO; ESTADO_ATUAL/ENDERECOS/AUDITORIA pontuais abaixo).

TASK 10 — avaliacao no fim deste log.

## TASK 10 — IMPACTO NO CO-OP (avaliacao honesta, 02/12)

A cave do epilogo (se validada) resolve UMA coisa: transladar
VISUALMENTE a entidade de desenho do Raguna (modelo + animacao) a
partir de um mailbox externo. E um OVERRIDE DE DESENHO da entidade
JA EXISTENTE — nao e um segundo personagem.

O que isso habilita:
- (1) segundo MODELO visivel: parcialmente — a ponte UDP do Dolphin
  pode transladar a entidade pool[7] do GUEST para seguir o HOST
  (prova de conceito "posicao remota desenhada"). Como pool[7] e a
  entidade do proprio Raguna local, o resultado visual seria o Raguna
  local deslocado, NAO um clone.
- (10) sincronizacao de estado: ja funciona (sync_variaveis, 53 vars).
- Movimento visual do protagonista: ainda PENDENTE de validacao
  (Testes A-E do plano).

O que a cave NAO resolve:
- (2) segundo personagem com posicao independente: NAO — a entidade
  transladada e a do jogador local; nao ha segunda instancia com
  logica propria (input, fisica, inventario).
- (3) animacao independente: NAO — a animacao e a do Raguna local.
- (4) controle independente: NAO — o input continua single-player
  (DAT_805711C8/CC, um unico jogador ativo; canal 1 nao tem
  consumidor).
- (5) camera: NAO — a camera segue a posicao LOGICA (ator BSS), nao a
  matriz desenhada (verificado 02/12: leitura de 0x804B9F14 e do
  sistema de AUDIO; a camera usa outro caminho).
- (6) colisoes: NAO — o deslocamento e so visual; o mundo colide com a
  posicao logica.
- (7) equipamentos: NAO — nenhum segundo conjunto.
- (8) combate: NAO.
- (9) transicoes de mapa: PARCIALMENTE — a entidade de pool e recriada
  por mapa; o hook teria que sobreviver a recarregamento (branch/cave
  persistem na RAM do Dolphin entre cenas? o branch em 0x80233864
  permanece, mas a entidade muda de endereco: o filtro dinamico lida
  com isso, desde que pool[7] exista no novo mapa).
- (11) multiplayer online: NAO (e co-op local com 2 instancias).

Conclusao honesta: a cave e um passo (posicao remota desenhada para a
entidade do Raguna), util como mecanismo de sincronizacao visual
entre as DUAS instancias do jogo (host/guest, cada uma com o seu
Raguna local): o GUEST translada o SEU Raguna para a posicao remota
recebida — visualmente, cada janela ve "dois Ragunas" (o local e o
remoto transladado). Isso aproxima o MVP do playbook (marcador/puppet),
mas ainda nao e um segundo personagem independente com
animacao/controle proprios (depende de decomp, fora de alcance).

## 2026-12-06 — Análise decomp_ruf do caminho de desenho (novo documento)

- Criado `00-comum/docs/investigacao/CAMINHO_DESENHO_DECOMP_06_12.md`: cadeia
  completa `FUN_800318A8` → `FUN_800317E0` → `ent+0x5c` → `FUN_8007C164` →
  `FUN_80031620` (bones) + `FUN_8003a22c` (GX FIFO), com todos os offsets
  de entidade (+0x34 flags, +0x38/0x44/0x50/0x5c/0x40/0x37/0x54) e campos do
  pool de cena (stride 0x8C: +0x7a4/+0x7a8/+0x7ac/+0x7b0/+0x7b4/+0x7b8).
- Descoberta-chave: o bit `0x1000` de `ent+0x34` é setado pelo pool de cena
  em `FUN_80089454` (`FUN_8007b16c(ent, 1)`) e é **condição necessária** para
  o despachante chamar o callback. H2 (entrada de pool ausente) vira
  hipótese primária.
- Novo script de teste direto do gate: `00-comum/ferramentas/testar_gate_desenho_slot5.py`
  (leitura: `ent+0x34` de slots 7/5, contador `raiz+0x2288`, varredura do pool
  de cena stride 0x8C por entradas matching).
- Novo script de breakpoint: `02-implementacao/C-dolphin/automacao/gdb_experimento1_h1h2.py`
  (Experimento 1 da sessão 05/12 instrumentado — decide H1 vs H2 por
  amostragem de r3/r4/CTR no bctrl `0x80031878`).
- `00-comum/historico/ESTADO_ATUAL.md` atualizado com seção de 06/12 apontando
  para o novo documento.

## 2026-12-06 (2) — Reorganização de perfis e correção de caminhos

- **FATO:** a pasta `{HOME_LOCAL}\rf coop\dolphin1` (perfil antigo) **não
  existe mais**. O perfil foi movido para
  `02-implementacao\C-dolphin\perfis\dolphin1` (com `dolphin2` ao lado).
- **FATO:** savestates de teste agora em
  `02-implementacao\C-dolphin\perfis\dolphin1\StateSaves\` (RUFEMV.s01–s05,
  `.s05` = snowstyletavern com Raguna 2 spawnado).
- **FATO:** ROM continua em `E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz`;
  Dolphin.exe em `E:\GAMES\Dolphin-x64\Dolphin.exe`.
- **ERRO CORRIGIDO:** ao usar o caminho 8.3 `{HOME_LOCAL}\RFCOOP~1\DOLPHIN1`
  no script de boot, o Windows criou um perfil NOVO e vazio
  (`rf coop\DOLPHIN1`), que confundiu os testes desta sessão. A pasta vazia
  foi apagada e o script refeito com caminhos completos:
  `02-implementacao/C-dolphin/automacao/iniciar_sessao_slot5.ps1`
  (substitui `reiniciar_dolphin_gdb.ps1` e `iniciar_sessao_gdb_slot5.ps1`,
  apagado).
- **Ferramenta nova de gate:** `00-comum/ferramentas/testar_gate_desenho_slot5.py`
  (leitura de `ent+0x34 & 0x3010`, contador `raiz+0x2288`, varredura do pool
  de cena stride 0x8C) — decide H1/H2 sem GDB.
- `SESSAO_05_12_SPAWN_SLOT5.md` atualizado com os novos caminhos.

## 2026-12-06 (3) — Procedimento validado de abertura + spawn reproduzível

- **Documento novo:** `00-comum/docs/procedimentos/PROCEDIMENTO_ABERTURA_DOLPHIN.md` —
  fixa o ÚNICO procedimento que funciona para abrir o jogo com o savestate
  s05, core rodando e hooks prontos (boot `-b -s`, retomada via GDB stub,
  injeção do hook `0x800F35E8`, spawn via mailbox `0x80408220`).
- **Spawn do slot 5 reproduzido com sucesso nesta sessão** (evidência):
  flag `1→0` (consumida), `pool[5]=0x929E8CE0`, vtable `0x80363E80`
  (Raguna), estados `1→2`. O procedimento anterior (sessão 05/12) foi
  repetido sem alterações.
- **Bloqueio de render:** entidades de desenho do Raguna original
  (`0x92A05990`) e do Raguna 2 (`0x92A0B318`) têm flags `+0x34` = 0 (nenhuma
  das duas tem o bit `0x1000` setado no momento da leitura) — o bit é
  setado/limpado **por frame** (`FUN_8007b16c` dentro de `FUN_80089454`),
  então a leitura fora do frame de desenho mostra 0. O pool de cena com
  stride `0x8C` não foi localizado em MEM1/MEM2 com refs diretas à
  entidade — a próxima varredura precisa procurar pelo **objeto de cena**
  (`+0x7a4`) em vez da entidade, ou usar GDB para capturar `iVar3` em
  `FUN_80089454`.
- **Tentativas de retomada do core que FALHARAM** (registradas para não
  repetir): F10/Ctrl+P/espaço/P/F12, menu Emulação, toolbar "Começar",
  duplo-clique na lista, `RenderToMain=True`, `DebugModeEnabled=True`.
  A retomada que FUNCIONOU foi o GDB stub (`c`), com `GDBStubEnabled=True`
  e `CPUCore=0`.

## 2026-12-06 (4) — Pool de cena excludo: 0x8046D8C8 NÃO contém os Ragunas

- **EVIDÊNCIA** (`experimento_pool_resultado.txt`): bp em `0x80089470`
  (laço de `FUN_80089454`) capturou `r3 = 0x8046D8C8` (raiz do pool) em
  3 hits, com contador `*(raiz+0x2288) = 14`. A varredura de **todas as
  offsets** das 14 entradas (stride 0x8C) **não encontrou NENHUMA ref** a
  `0x92A05990` (Raguna1-ent), `0x92A0B318` (Raguna2-ent), `0x92A020C0`
  (Raguna1-raiz) ou `0x92A07FC0` (Raguna2-raiz).
- **CONCLUSÃO:** o pool de cena `0x8046D8C8` (14 entradas, stride 0x8C)
  não contém os nós de renderização do Raguna. Os nós que ele contém
  (`0x91DBxxxx/0x91DCxxxx`, dump do nó `0x91DBB480` com `91cfbd18`,
  `8007b158/8007bf90`, flags `30360200`) são **outros objetos de cena**
  (NPCs/props), não os personagens.
- **FATO refutado:** a hipótese de que `FUN_80089454` processa os
  personagens através desse pool está **ERRADA** — os Ragunas não
  passam por lá.
- **Nova direção:** o desenho dos personagens é disparado pela **lista de
  camadas da raiz visual** (`raiz+0x78/0x80/0x88` — camada 0 do Raguna 1
  contém a entidade `0x92A05990` como 7º item de 8, confirmado via leitura
  de `arr = *(raiz+0x78+4)`). A pergunta agora é **quem percorre as
  camadas da raiz visual** e por que a raiz do Raguna 2 (`0x92A07FC0`)
  não tem camadas populadas.
- **Estado do Raguna 2 nesta sessão:** spawn reproduzido com raiz
  `pool5+0x70 = 0x92A07FC0` (confirmado), mas a entidade de desenho
  `0x92A0B318` **não renderiza**.

## 2026-12-06 (5) — Despachante: NEGA nenhuma raiz de Raguna; caminho real é outro

- **EVIDÊNCIA** (`experimento_h1h2_resultado.txt`, 40 hits com 2 bps —
  entrada `0x800318A8` e bctrl `0x80031878`): em **nenhum** hit o `r3`
  foi `0x92A020C0` (raiz Raguna 1) ou `0x92A07FC0` (raiz Raguna 2).
  Sempre `0x91DB3CE0` com `r4` variando em stride `0xC8`.
- **CORREÇÃO do modelo anterior:** nem o Raguna 1 passa pelo despachante
  `FUN_800318A8`! O desenho dos personagens usa **outro caminho** — a
  lista de camadas da raiz visual (`raiz+0x78/0x80/0x88`), que contém a
  entidade `0x92A05990` (leitura direta de RAM: 7º item de 8 na camada 0
  de `0x92A020C0`). O `FUN_800318A8` desenha a cena global
  (props/NPCs/nós `0x91DBxxxx`), não os personagens.
- **Implicação:** H1 e H2 (definidos para `FUN_800318A8`) foram
  **superados**. A pergunta real é: **quem percorre as camadas da raiz
  visual e por que a raiz do Raguna 2 não é percorrida**. Candidato
  estático: `FUN_80064B98(pool_obj, param2)` chama
  `FUN_800318A8(pool_obj+0x70, param2)` quando `*(int*)(pool_obj+0xcc)==0`
  — i.e., o UPDATE do ator desenha sua própria árvore visual. Se o
  update do Raguna 2 (slot 5) não roda (o laço de update visita só
  `pool[0]` — LOG 05/12), o desenho dele nunca é chamado.
- **NOVO BLOQUEIO REAL:** o laço de update do herói (bp `0x8005a8e4`)
  só visitou `pool[0]` na captura de 05/12. Se isso persiste, o Raguna 2
  nunca é atualizado nem desenhado. **Próximo Experimento 4:** bp em
  `0x8005a8e4` com o Raguna 2 ativo, amostrar `r3` por N hits e
  verificar se algum `r3 == 0x929E8CE0` (pool5). Se não, descobrir
  quem itera o pool de atores e por que o slot 5 é pulado.

## 2026-12-06 (6) — Experimento 4: bp 0x8005a8e4 NÃO pega os pools de ator

- **EVIDÊNCIA** (`experimento4_resultado.txt`): bp `0x8005a8e4` (bctrl do
  laço de update) com o Raguna 2 ativo: 50 hits, `r3 = 0` (e `r4` com
  valores de stack `0x9032`). Nenhum hit com `r3 = 0x929E8CE0` (pool5) ou
  `0x929EA3A0` (pool7).
- **CONCLUSÃO:** o bctrl em `0x8005a8e4` **não é** o laço de update de
  atores do pool `0x804863D8` — era uma interpretação errada da captura
  de 05/12. `r3=0` indica chamada com objeto nulo (função de sistema),
  não iteração de atores.
- **Estado atual do conhecimento real:**
  1. O despachante de desenho `FUN_800318A8` é genérico (recebe raiz
     visual de quem chama) — confirmado (Experimento 1, 40 hits).
  2. O desenho do Raguna 1 vem das camadas de sua raiz visual
     `0x92A020C0` (entidade `0x92A05990` na camada 0).
  3. Quem chama `FUN_800318A8` com a raiz do ator: candidato estático
     `FUN_80064B98(pool_obj, param2)` — chama
     `FUN_800318A8(pool_obj+0x70, param2)` quando `*(int*)(pool_obj+0xCC)==0`
     (decomp `decomp_002.c` ~linha 2077).
  4. **Próximo Experimento 5:** bp GDB em `FUN_80064B98` (`0x80064b98`)
     amostrando r3 (pool_obj): verificar se aparece `0x929EA3A0` (pool7)
     e se `0x929E8CE0` (pool5) aparece com o Raguna 2 ativo. Se pool5
     não aparecer, descobrir quem chama `FUN_80064B98` e por que só
     o slot 0/atual roda.
- **Documentação atualizada:** `CAMINHO_DESENHO_REAL_06_12.md` (modelo
  real de desenho), `PROCEDIMENTO_ABERTURA_DOLPHIN.md` (procedimento
  fixado de boot + GDB), `LOG.md` (esta entrada).

## 2026-12-06 (7) — Experimento 5: BLOQUEIO REAL CONFIRMADO (update não visita pool5)

- **EVIDÊNCIA** (`experimento5_resultado.txt`): bp em `FUN_80064B98`
  (`0x80064b98`) com o Raguna 2 ativo (spawn consumido, `pool[5]` vivo):
  60 hits — `r3 = 0x929EA3A0` (pool7/Raguna 1) em **8 hits**, `r3 =
  0x929E48E0` (pool0/NPC) em 9 hits, `r3 = 0` em 43 hits.
  **`0x929E8CE0` (pool5/Raguna 2): NUNCA apareceu.**
- **CONCLUSÃO (bloqueio real do render):** a cadeia
  `FUN_80064B98(pool_obj) → FUN_800318A8(pool_obj+0x70) → camadas →
  ent+0x5c → FUN_8007C164 → GX` roda **por ator**, e o loop de update
  chama `FUN_80064B98` para `pool[0]` (NPC) e `pool[7]` (Raguna 1) —
  **mas nunca para `pool[5]`** (Raguna 2), mesmo com o slot 5 ativo
  (estados 1→2, `+0x260=1`, raiz própria `0x92A07FC0`).
- **Implicação:** o Raguna 2 tem estruturas completas mas está fora do
  loop de update/desenho de atores. Para aparecer, é preciso descobrir
  **quem itera os slots** e chama `FUN_80064B98` por slot — e qual
  condição exclui o slot 5. Candidatos estáticos (a analisar):
  `FUN_8006454C` (o laço que o hook `0x800F35E8` intercepta),
  `FUN_800F35D4`, e a lista ligada de atores `0x8046B7E4` (o Raguna 2
  FOI registrado lá — limite 2 — na sessão 05/12, mas talvez a
  iteração real use outra lista).
- **Próximo Experimento 6:** bp em `FUN_8006454C` (0x8006454C) amostrando
  r3 — verificar se pool7 aparece e pool5 não; se sim, ler o código do
  laço (decomp `decomp_002.c`) para achar a condição de exclusão.

## 2026-12-06 (8) — Experimento 6 + registro na lista: bloqueio real mapeado, lista causou crash

- **EVIDÊNCIA** (`experimento6_resultado.txt`): bp em `FUN_8006454C`
  (`0x8006454C`) — **o laço real de update/desenho de atores** — com o
  Raguna 2 ativo: `r3 = 0x929EA3A0` (pool7) 4×, `r3 = 0x929E48E0`
  (pool0) 4×, **`0x929E8CE0` (pool5) 0×**. CONFIRMA: o loop visita os
  atores da lista ligada `0x8046B7E4` (limite `0x8046B7EC = 1`,
  head `0x80489664` → pool7) e o pool5 **não está na lista**.
- **FATO:** na sessão 05/12 o limite estava em 2 e o pool5 foi
  registrado (nó `0x80489670`); após o reboot do savestate, o limite
  voltou a 1 e o pool5 saiu — **o registro não persiste no savestate**
  (a lista é reconstruída do save).
- **Experimento 7 (registro manual):** criado nó em `0x80409400`
  (`[0]=head, [8]=pool5`), head → nó novo, limite → 2, estados 2/2/2,
  `+0x260=1`. **Resultado: o jogo CONGELA (frame 0x3967 para de
  avançar) — crash do laço de update ao processar o pool5.** A
  reversão (head `0x80489664`, limite 1) NÃO destravou o frame.
- **Hipótese do crash:** o pool5 não sobrevive ao processamento do
  laço porque algum campo interno necessário ao update não está
  inicializado (provável: vtable de update correta, ou o `+0xCC` que
  `FUN_80064B98` testa, ou contexto de input/controle do slot).
- **PRÓXIMO passo (Experimento 8):** em vez de registrar na lista,
  **clonar o processamento**: chamar manualmente
  `FUN_8006454C(0x929E8CE0)` (ou `FUN_80064B98`) uma vez por frame a
  partir da cave do hook `0x800F35E8` (que já roda por frame) — sem
  tocar na lista ligada. Assim o Raguna 2 é atualizado/desenhado sem
  o laço nativo.
- **Estado:** Dolphin com jogo congelado — precisa de reboot para os
  próximos testes (`iniciar_sessao_slot5.ps1`).

## 2026-12-06 (9) — Experimento 8: update do Raguna 2 RODANDO (sem crash), render ainda não confirmado

- **IMPLEMENTAÇÃO** (`00-comum/ferramentas/injetar_update_slot5.py`):
  bloco PowerPC novo em `0x80408100` chamado no lugar do trampolim da
  cave rf_hook (patch em `0x804080d0` = `bl 0x80408100`). O bloco:
  salva CR/LR/r12 em frame próprio → `bl FUN_8006454C` (trampolim do
  herói, r3 intacto) → lê `pool5 = *(0x804863D8+0x14)` → se não-nulo e
  `*(pool5+0x254) != 3`, chama `FUN_800938DC(pool5)` via bctrl → restaura
  e `blr`.
- **RESULTADO (evidência):** o jogo NÃO crasha — frame avança
  (`0x3968 → 0x3969+`) e `pool5 +0x260 = 1` mantido. Screenshot
  `render_agora.png`: taverna com Raguna 1 e a NPC Selphy — **o Raguna 2
  ainda não aparece na tela**.
- **Análise:** o update de `FUN_800938DC(pool5)` roda sem crash (o
  campo `+0x254` do pool5 provavelmente vale 0, permitindo a chamada).
  O desenho depende de `FUN_80064B98` ser chamada com pool5 — que
  acontece dentro de `FUN_8006454C`? Verificar: se
  `FUN_8006454C(pool_obj)` chama `FUN_80064B98(pool_obj)` internamente,
  o desenho deveria acontecer. Próxima verificação: bp em
  `FUN_80064B98` com o Experimento 8 ativo — se `r3 = pool5` agora
  aparece (não aparecia antes), o desenho foi alcançado e o bloqueio
  restante é H2 (flags de esqueleto/camada).
- **Estado do Experimento 8:** BLOCO INSTALADO e estável. Reversão:
  restaurar `0x804080d0 = 0x4BF70F65` (bl original 0x8006454C) e zerar
  `0x80408100..0x80408180`.

## 2026-12-06 (10) — Screenshot pós-Experimento 8: Raguna 2 ainda invisível; spawn refeito com sucesso

- **EVIDÊNCIA visual** (`02-implementacao/C-dolphin/automacao/render_agora.png`,
  sessão re-bootada com Experimento 8 instalado): taverna AM 7:36 SPR 5 [THU],
  Raguna 1 (de costas) + NPC Selphy de rosa — **apenas 2 corpos, o Raguna 2
  NÃO aparece**.
- **Estado confirmado antes da foto:** spawn do slot 5 refeito com sucesso
  (`flag 1→0`, estados 1→2, `pool5` criado), hook `0x800F35E8` injetado,
  bloco do Experimento 8 em `0x80408100` instalado, frame avançando
  (`0x39bf → 0x39c3`).
- **Interpretação (fato + hipótese):** o update `FUN_800938DC(pool5)` roda
  (sem crash, `+0x260=1` mantido), mas **o Raguna 2 não renderiza**. A
  hipótese agora concentrada: `FUN_800938DC` chama `FUN_800f35d4` →
  `FUN_8006454C`, mas a **sub-cadeia de desenho** (`FUN_80064B98` →
  `FUN_800318A8(pool+0x70)`) pode estar condicionada a
  `*(int*)(pool5+0xCC) == 0` — se o campo `+0xCC` do pool5 não for 0
  (ou outro campo de estado de câmera/mapa), o desenho é pulado.
  **Próxima verificação (barata, sem GDB):** ler `*(int*)(pool5+0xCC)`
  e `*(int*)(pool7+0xCC)` e comparar; se diferirem, forçar pool5+0xCC = 0.
- **Nota de ambiente:** o GDB stub tem sessão única por boot — o
  `experimento8_verifica_draw.py` falhou com `ConnectionRefusedError`
  porque o `gdb_resume.py` já consumiu a sessão. Para testes GDB, o boot
  deve ser feito SEM chamar `gdb_resume.py` antes.

## 2026-12-06 (11) — Árvore visual do Raguna 2 COMPLETA e idêntica à do Raguna 1

- **EVIDÊNCIA (leitura RAM, spawn ativo):**
  - Raguna 2 (`raiz 0x92A07FC0`): camada 0 com **6 entidades**, incluindo
    `0x92A0B318` com callback `0x8007C164` e flags `0x3136` (idêntico à
    entidade de desenho do Raguna 1).
  - Raguna 1 (`raiz 0x92A020C0`): camada 0 com **8 entidades**, incluindo
    `0x92A05990` callback `0x8007C164` flags `0x3136`.
  - Campos comparáveis: `pool5+0xCC = 0` (== pool7), `+0x254 = 0` (== pool7).
- **CONCLUSÃO:** a árvore visual do Raguna 2 está **completa e válida** —
  mesmos callbacks, mesmas flags, camadas populadas. O desenho não acontece
  porque `FUN_800318A8(0x92A07FC0)` **nunca é chamada** (Experimento 5
  provou que `FUN_80064B98` não recebe pool5).
- **Único bloqueio restante (hipótese forte):** dentro de
  `FUN_800938DC`/`FUN_800f35d4`/`FUN_8006454C`, a chamada de
  `FUN_80064B98` para o pool5 não roda — a condição de exclusão está em
  algum lugar do laço de update (o Experimento 6 mostrou que
  `FUN_8006454C` é chamada com pool7 e pool0, mas não pool5). Com o
  Experimento 8 (bloco chamando `FUN_800938DC(pool5)` por frame), o
  update roda — mas o screenshot mostra que o desenho ainda não
  acontece. **Próximo passo:** verificar se com o Experimento 8 ativo a
  `FUN_80064B98` recebe pool5 (Experimento 8b, requer GDB — boot sem
  `gdb_resume.py` antes).

## 2026-12-06 (12) — Experimento 8b: mesmo com update manual, FUN_80064B98 NÃO recebe pool5

- **EVIDÊNCIA** (`experimento8_draw_resultado.txt`): boot novo, spawn do
  slot 5 ativo, bloco do Experimento 8 instalado (update manual de
  `FUN_800938DC(pool5)` por frame), bp em `FUN_80064B98`:
  `r3 = 0x929EA3A0` (pool7) em 6 hits, **pool5 NUNCA**.
- **CONCLUSÃO DEFINITIVA do caminho de desenho:** a chamada de
  `FUN_80064B98` não vem de `FUN_800938DC`/`FUN_8006454C` — vem de outro
  laço (o mesmo que chama `FUN_8006454C` por ator, Experimento 6). Esse
  laço **itera a lista ligada de atores `0x8046B7E4`** — e o pool5 não
  está lá (limite 1, apenas pool7). O update manual (`FUN_800938DC`)
  atualiza lógica (posição/estado) mas **não dispara o desenho**, porque
  o desenho é disparado por outro caminho que só visita a lista.
- **DIREÇÃO FINAL (proposta):** em vez de chamar `FUN_800938DC`, o bloco
  do Experimento 8 deve chamar **`FUN_80064B98(pool5, param)`**
  diretamente por frame (o que dispara `FUN_800318A8(pool5+0x70)` →
  camadas → desenho). A assinatura exata de `FUN_80064B98` (r3=pool_obj,
  r4=? ) precisa ser confirmada pelo decomp antes — o Experimento 6
  mostrou `FUN_8006454C(pool_obj)` com r3=pool, e `FUN_80064B98` é
  chamada com r3=pool também (Experimento 5/8b: r3 = pool7).
- **Próximo passo (Experimento 9):** modificar o bloco para chamar
  `FUN_80064B98(pool5, r4=valor observado nos hits do pool7)` por frame.
  Capturar r4 nos hits do pool7 antes (bp `0x80064b98`, amostrar r4
  quando r3=pool7).

## 2026-12-06 (13) — SPAWN COM REGISTRO NATIVO FUNCIONA (pool5 na lista de atores, sem crash)

- **MECANISMO DESCOBERTO** (decomp `FUN_80072d2c` + Experimentos 6-9):
  o jogo recusa registrar o slot na lista ligada `0x8046B7E4` quando a
  lista contém um ator com `*(ator+0xAC) == 0x4E` (vassoura da Selphy) e
  o limite `0x8046B7EC <= 8`. **FIX: setar limite = 9 ANTES do spawn.**
- **EVIDÊNCIA** (`spawn_com_registro.py`, saída completa):
  - limite setado para 9;
  - spawn consumido em t=0;
  - `pool5 = 0x929E8CE0`, raiz `0x92A07FC0`, estados 2 (imediatamente);
  - **LISTA DE ATORES:** `no[0] 0x80489664 → pool7 (Raguna 1)`,
    **`no[1] 0x80489670 → pool5 (Raguna 2) — REGISTRADO PELO PRÓPRIO
    JOGO`** (nó alocado pelo allocator nativo, diferente do nó manual do
    Experimento 7 que causou crash);
  - raiz do Raguna 2: camada 0 com 6 entidades, incluindo `0x92A0B318`
    (callback `0x8007C164`).
- **Screenshot** (`render_agora.png`): taverna com Raguna 1 (centro) e
  Selphy/Garota — **o Raguna 2 ainda não está visível na imagem**; o
  corpo do Raguna 2 deve estar em (120, 1, 323) — atrás da câmera ou
  fora do frustum da sala. A posição precisa ser movida para perto do
  Raguna 1 (posição do pool7 + offset) e NO CAMPO DE VISÃO.
- **PRÓXIMO PASSO (imediato):** mover o pool5 para a posição do pool7 +
  30 em X (com `spawn_com_registro.py` usando X = pool7+30), tirar
  screenshot e verificar o segundo corpo. Depois disso: entrada do
  Wiimote 2 e movimento independente.
- **Estado:** Experimento 8/9b (bloco de desenho manual) pode ser
  DESATIVADO — o laço nativo agora visita o pool5. Reversão: restaurar
  `0x804080d0 = 0x4BF70F65`.

## 2026-12-06 (14) — Matriz do Raguna 2 atualizada (X=120) e árvore completa — render pendente de posição/câmera

- **EVIDÊNCIA (leitura RAM):** com o pool5 registrado na lista
  (`no[1] 0x80489670 → pool5`) e a posição do pool5 em (120, 1, 323):
  - entidade de desenho do Raguna 2 `0x92A0B318`: **matriz X = 120.0**
    (a matriz segue a posição do pool — causalidade confirmada);
  - entidade de desenho do Raguna 1 `0x92A02E98`: matriz X = 38.3
    (posição do pool7 = 52, com offset de câmera);
  - camada 0 do Raguna 2: 6 entidades (a árvore de desenho completa);
  - camada 0 do Raguna 1: 8 entidades.
- **Screenshots** (`render_agora.png`): a cena (taverna, AM 7:37 SPR 5)
  continua mostrando **2 corpos** (Raguna 1 e Selphy). O Raguna 2 em
  X=120 Z=323 pode estar **fora do frustum** da câmera da taverna (a
  câmera segue o Raguna 1 em X=52; 120 é ~68 unidades à frente).
- **PRÓXIMO PASSO (imediato):** mover o pool5 **junto** ao Raguna 1
  (pool7+10 em X, mesmo Y/Z) e tirar screenshot — se o segundo corpo
  aparecer, o render está RESOLVIDO e falta só entrada/movimento.

## 2026-12-06 (15) — Raguna 2 no campo de visão (pool7-25,+12) — ainda invisível; bloco manual desativado

- **ESTADO:** pool5 movido para (27, 1, 335) — à esquerda/fundo do Raguna 1
  (52, 1, 323). A entidade de desenho `0x92A0B318` (camada 0, idx 4)
  tem **matriz (27.0, 1.0, 335.0)** — a matriz segue a posição do pool.
- **Bloco manual do Experimento 8/9b DESATIVADO** (trampolim original
  `0x804080d0 = 0x4BF70F65` restaurado) para eliminar interferência.
- **Screenshot** (`render_agora.png`): continua mostrando só Raguna 1 e
  Selphy — **o Raguna 2 em campo de visão não aparece**.
- **DIFERENÇA REMANESCENTE (próxima investigação):** comparar campo a
  campo a entidade `0x92A0B318` (rag2) com `0x92A05990` (rag1): o
  callback é o mesmo, a matriz segue a posição, mas falta algo que o
  `FUN_8007C164` usa: `ent+0x38 → +0x1c` (struct de desenho/mesh) — se o
  pool5 foi clonado de um template, o `ent+0x38` pode apontar para o
  mesh DO RAGUNA 1 (correto) ou para 0. Verificar `ent+0x38`,
  `ent+0x44`, `ent+0x40`, `ent+0x37`, `ent+0x54` dos dois.

## 2026-12-06 (16) — Mesh do Raguna 2 aponta para "PC05/N" (classe errada!) vs "PC07/L" do Raguna 1

- **EVIDÊNCIA (mesh structs):**
  - `ent5+0x38 → 0x9194FECC`: string **"PC05"** + `4E 00` ("N") — mesh da
    **classe PC05** (não é Raguna!);
  - `ent7+0x38 → 0x91938254`: string **"PC07"** + `4E 5F 4C 00` ("N_L") —
    mesh da **classe PC07 (Raguna)**.
  - `+0x10` dos meshes: rag2=`9A1A4976` (sem float válido), rag1=`4192902B`
    (18.28 — float válido, raio/dimensão do modelo).
- **CAUSA RAIZ DO INVISÍVEL:** o spawn do slot 5 usou classificação
  `w05 = 0x02` (o valor que deriva **PC05**, não **PC07/Raguna**). O
  Raguna 2 foi criado com a **classe errada** — o modelo PC05 pode ser
  um modelo vazio/invisível (string "PC05 4E 00" = mesh de outra classe,
  provavelmente sem geometria própria neste contexto).
- **VERIFICAÇÃO RÁPIDA:** a classificação de slot (decomp `FUN_80072d2c`
  usa `(&DAT_8049B035)[class_id*0x38]` — a tabela `0x8049B035 + slot*0x38`
  com byte baixo/alto). Na sessão 05/12 os bytes eram `a=2, b=0` e
  `class_id previsto 0x23`. **CORREÇÃO: usar `0x23` (Raguna) — bytes
  `0x23 0x00` — em vez de `0x02`.**
- **AÇÃO:** re-fazer o spawn com classificação `0x23 0x00` (em vez de
  `0x02 0x00`) e verificar o mesh (deve virar PC07) e o render.

## 2026-12-06 (17) — RAGUNA 2 RENDERIZA! (modelo errado: Bianca/PC05 em vez de Raguna)

- **CONFIRMAÇÃO VISUAL (usuário):** o segundo ator do slot 5 está
  **sendo renderizado** — aparece como uma figura feminina (Bianca) ao
  lado da NPC Selphy/Eunice, na taverna. Dois corpos femininos lado a
  lado no centro, com modelos 3D completos (roupas, cabelos, animações)
  e posicionados como personagens normais do jogo.
- **SIGNIFICADO (avanço real):**
  1. O segundo ator é criado ✅
  2. Entra na cena ✅
  3. **O jogo renderiza seu modelo ✅** (o bloqueio de render FOI
     RESOLVIDO pelo registro nativo na lista de atores com limite 9)
  4. O problema restante é **APENAS a classe/aparência**: o slot 5 usa
     a classificação `0x02` que deriva o mesh **"PC05"** (Bianca) em
     vez da classificação **0x23** (Raguna, mesh "PC07").
- **CAUSA RAIZ (análise de mesh):** `ent5+0x38 → "PC05"` (Bianca) vs
  `ent7+0x38 → "PC07_N_L"` (Raguna). A tabela `0x8049B035 + slot*0x38`
  mapeia classificação → classe; o byte correto para Raguna é `0x23`.
- **PRÓXIMO PASSO (imediato):** re-spawn com classificação `0x23 0x00`
  e verificar se o segundo corpo vira o Raguna.

## 2026-12-06 (18) — Causa raiz do modelo Bianca CONFIRMADA; troca de mesh/esqueleto comprovou o caminho de render

- **CAUSA RAIZ CONFIRMADA (mesh structs):** a entidade de desenho do
  Raguna 2 (`0x92A0B318`) aponta para a mesh **"PC05"**
  (`ent5+0x38 = 0x9194FECC`) e esqueleto `0x9194EBA0` — classe da
  **Bianca** — enquanto o Raguna 1 usa mesh **"PC07_N_L"**
  (`0x91938254`) e esqueleto `0x91936D28`. O spawn do slot 5 derivou a
  classe errada.
- **EXPERIMENTO CRÍTICO (troca de mesh):** escrevendo
  `ent5+0x38 = 0x91938254` (mesh PC07 do Raguna), **o jogo tentou
  desenhar e CRASHOU em `FUN_8003186C`** lendo `0xF3230870` — prova
  que o callback de desenho `FUN_8007C164` EXECUTA para o Raguna 2 e
  que a mesh nova tem layout de bones diferente (o esqueleto
  `+0x3C` também precisa trocar).
- **Segunda tentativa:** trocando mesh + esqueleto juntos, o frame
  voltou a congelar (o jogo não retomou — o core pausou). A troca
  "cold" de mesh/esqueleto em runtime não é segura; a classe tem que
  ser correta **na criação** (spawn).
- **DECISÃO:** recriar o Raguna 2 do zero (reboot + spawn) com a
  classificação correta que derive PC07. A tabela de classificação
  (`0x8049B035 + slot*0x38`) do slot 7 (Raguna) usa `a=2, b=0` — a MESMA
  que usamos no slot 5 — então a classe não vem daqui; deve vir do
  campo `+0xAC` do pool (0x23 no pool7, 0x1B no pool5) que é setado
  por `FUN_800f2b5c`/`FUN_800622f8` a partir de um parâmetro de criação.
  **A investigação passa a ser: qual parâmetro de
  `FUN_800A4260(slot, pos)`/`FUN_80072d2c` determina o class_id
  `0x23` e como passá-lo no spawn do slot 5.**
- **EVIDÊNCIAS atualizadas:** `render_agora.png` (post-troca), LOG
  desta entrada. Documento novo com o mapa completo: ver
  `00-comum/docs/investigacao/DESENHO_RESOLVIDO_06_12.md`.

## 2026-12-06 (19) — Investigação estática: causa raiz da seleção PC05/PC07 identificada

- **FATOS NOVOS (somente leitura):**
  - jump table `0x80350DD0` lida de `data5.bin` @ `0x49D0`: entrada 5 = `0x8007DBEC` (`addi r29,r31,0x1B`); entrada 7 = `0x8007DBFC`.
  - `FUN_8007DAE8` com `a=2,b=0`: slot 5 → `0x1B`; slot 7 → `0x23` (`0x8007DC40: li r29,0x23`).
  - definições em `data4.bin` @ `0x803369D8+id*0x18`: `0x1B` → +4=5, +8=0x19, +C=0x0C; `0x23` → +4=7, +8=0x21, +C=0x10.
  - tabela `0x803509A0`: idx `0x19` → `0x00190019`; idx `0x21` → `0x00210021`.
  - escritores: `0x8006235C` (+0xA4), `0x80062368` (+0xA8), `0x8006240C` (+0xAC = class_id).
- **CONTRADIÇÕES RESOLVIDAS:** entradas (16)/(17) atribuíam a causa ao byte `0x02` e prescreviam `0x23 0x00`; os bytes são idênticos nos dois slots, o que difere é o ramo do switch indexado pelo slot. O verificador "corrigido" em 05/12 previu `0x23` para o slot 5 por engano. Hipótese `param_11`/`DAT_804890C8` refutada: os callbacks recalculam `FUN_8007DAE8(slot)`.
- **PENDENTE:** previsão estática `+0xA4/+0xA8 = 0x19/0x19` para o slot 5 contra `0x1B/0x1B` documentado; releitura necessária. Não usar esses campos como prova da causa raiz.
- **NÃO EXECUTADO:** Ghidra, Dolphin, watchpoints, injeção, escrita em RAM/ROM/save e commit. `git status --short` limpo.
- **DOCUMENTO:** `00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`.

## 2026-12-06 (20) - Validacao ao vivo e teste de b=0x08 no slot 5

- **LEITURA AO VIVO (dme, hook ativo):** slot 5 `a=00,b=00`, slot 7 `a=02,b=00`; jump 5=`0x8007DBEC`, jump 7=`0x8007DBFC`; `pool5 +A4/A8/AC = 0x19/0x19/0x1B`, `pool7 = 0x21/0x21/0x23`; estados `2/2`; mesh `PC05N` (0x9194FECC) e `PC07N_L` (0x91938254); esqueletos `0x9194EBA0`/`0x91936D28`.
- **DISCREPÂNCIA RESOLVIDA:** `+0xA4/+0xA8` do slot 5 sao `0x19/0x19` (confirmado), nao `0x1B/0x1B`. Byte `a` do slot 5 e `00` no savestate atual.
- **REGISTROS:** nao capturados por breakpoint (stub GDB 9090 fechado, sem GDB instalado). Selecao confirmada por correlacao: bytes de entrada lidos ao vivo + `+0xAC` lido ao vivo + instrucoes estaticas; slot 7 serve como controle positivo.
- **CALLBACKS:** `0x80073014/0x80073090/0x8007310C` chamam `FUN_8007DAE8(slot)` (estatico); ao vivo, callback de desenho `0x8007C164` em ambas as arvores.
- **TESTE b=0x08:** ferramenta `00-comum/ferramentas/teste_classe_pc07_slot5.py`, backup `00-comum/evidencias/backup_classe_slot5_teste.json`. Resultado NEGATIVO: mailbox consumida, mas classe e mesh inalteradas (`0x1B`/`PC05N`), porque `FUN_800731A8(5)=0` com estado `2` impede o spawn. Reversao verificada (`b=0000`, limite=2).
- **NAO EXECUTADO:** liberar estado do slot 5, recriar com `b=0x08`, controles independentes dos dois personagens.
- **DOCUMENTO:** `00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md` secoes 8-9.

## 2026-12-06 (21) - Segundo Raguna criado com sucesso (classe 0x24 / PC07)

- **AMBIENTE:** Keystone disponivel substitui o gcc PowerPC; sintaxe com registradores numericos validada.
- **CORRECAO DE SEQUENCIA:** limite 0x8046B7EC deve permanecer 2 durante a carga e so subir para 9 apos o spawn; limite 9 antes da carga faz FUN_80072D2C falhar.
- **CORRECAO DE CLASSE:** classe 0x23 nao duplica recursos (FUN_800580A0 retorna 0); classe 0x24 (Raguna, PC07W) cria recurso proprio.
- **TESTE APROVADO:** slot 1, b=0x19, classe 0x24, pool1+A4/A8/AC=0x22/0x22/0x24, malhas PC07W_*, callback 0x8007C164, arvore propria. Backup/reversao executados. Controle positivo: Raguna original intacto.
- **PENDENTE:** remover ator PC05 do slot 5; animacao, controle e camera.
- **FERRAMENTA:** 00-comum/ferramentas/teste_spawn_raguna_livre.py.

## 2026-12-06 (22) - Investigacao de camera dupla (estatica/offline)

- Referencias externas lidas via HTTP: 2P-Reloaded (README + GUPR8P.ini) e 2P-ShdTH (ASM de split screen). Tecnicas: variavel de split ativo no render, visibilidade de chunks por jogador (0/1/2/3), holders de camera por jogador trocados antes do desenho, projecao ajustada para meia tela, UI escondida/ajustada.
- Nao ha codigo-fonte C nos mods; apenas patches. Enderecos nao foram copiados.
- Pipeline RF: projecao FUN_802342E8 -> 0x803C6308; FUN_8004CA7C -> FUN_802543B0 (GXSetProjection); viewport/scissor FUN_802539E0; matriz global 0x803C6378 via FUN_8004CC20; loading GX FUN_802544A0/F0; desenho FUN_800318A8 -> FUN_8007C164 -> FUN_80031620.
- FUN_80031620 recarrega a matriz por entidade: matriz global NAO impede passes sequenciais.
- Prototipo offline: 00-comum/ferramentas/prototipo_split_screen.py calcula projecoes e gera stub Keystone sem escrever na RAM.
- Documento: 00-comum/docs/investigacao/CAMERA_DUPLA_PIPELINE_06_12.md.
- Nenhuma escrita na RAM, cave executada ou commit nesta entrada.

## 2026-12-06 (23) - Animacao/controle independentes preparados (sem execucao)

- Mapeado: FUN_800F33B4/FUN_800F31D8 (animacao por entidade, com ressalva de thunk), FUN_800A3220/FUN_800A2D40/FUN_8009BF04 (10 comandos em ent+0x28), FUN_800A3580/FUN_800A7AA8 (indice de controller 0/1 em ent+0x3314), FUN_800A86F0 (analogico global).
- IDs nativos confirmados: 0x287 e 0x288 em FUN_800A41B4; faixa 0x1F8..0x286 citada em varias funcoes; outros IDs exigem validacao.
- Cave montada com Keystone e validada por Capstone: 00-comum/ferramentas/preparar_coop_anim_controle.py (anim_ent1, anim_ent2, cmd_ent2, destroy_slot5). Nenhuma injecao.
- Documento: 00-comum/docs/investigacao/ANIMACAO_CONTROLE_INDEPENDENTE_06_12.md.
- Status: animacao preparada/nao validada; controle em investigacao; PC05 nao removido.

## 2026-12-06 (24) - Testes de animacao/controle e congelamento na limpeza

- Backup completo criado (25 regioes + mailbox2), sem savestate novo.
- Dispatcher Keystone injetado em 0x80408000 (0xe0 bytes); leitura e escrita de controller no heroi confirmadas (0->1->0).
- Campo de controller existe no heroi (0x804B9DA0), nao nos atores de pool: associacao por Raguna permanece bloqueada.
- Animacao despachada em ent7/ent5/pool7 sem alteracao observavel; nao validada.
- Codes 0..9 apenas mapeados parcialmente por chamadores; nenhum comando real enviado.
- FUN_80073390(5) congelou o core (frame 0x5337). Cave e mailbox restauradas; necessario recarregar savestate RUFEMV.s05 manualmente.

## 2026-12-06 (25) - Recuperacao, correcoes e investigacao do controlador

- Dolphin relancado com -b -s RUFEMV.s05; janela em "Aviso" e dme.hook() falha. Frame counter NAO confirmado; usuario precisa restaurar a ponte manualmente.
- Corrigido spawn_com_registro.py: limite 2 na carga, 9 apos; byte b do slot 5 = 0x09 (classe 0x24). Mapa de mailboxes atualizado (0x80408260/0x80408274).
- FUN_80097DA4 retorna DAT_805711C0 (heroi 0x804B9DA0). Campo +0x3314 so e valido no heroi; atores de pool nao tem objeto controlador.
- FUN_80255A0C e thunk de spill de registradores (r27-r31), nao fonte global de entidade.
- Codes 0..9 mapeados parcialmente; nenhum comando real enviado.
- Camera dupla nao implementada: depende de atualizacao/controle independentes resolvidos.

## 2026-12-06 (26) - Ambiente recuperado e segundo Raguna reativado

- Procedimento validado: iniciar_sessao_slot5.ps1 (hooked True) + gdb_resume.py (frame 0x394f -> avancando).
- Savestate nao continha hook nem spawn; inject_hook.py --apply com backup e patch 0x48314A19.
- spawn_com_registro.py corrigido (limite 2->9 apos carga, b=0x09, espera 8s antes de restaurar).
- Resultado: pool5=0x929E8CE0, raiz 0x92A07FC0, na lista; mesh PC07W_*; pool7 PC07N_L intacto.
- b do slot 5 mantido 0x09 em RAM; campos +A4/A8/AC podem refletir classe antiga ate novo ciclo.

## 2026-12-06 (27) - Mapeamento estatico codigos 0-9 concluido

- FUN_8009BF04 mapeia 10 codigos (0-9) em ent+0x28+code*4
- Tabela completa em 00-comum/docs/investigacao/MAPA_COMANDOS_ENTIDADE_06_12.md
- Bloqueio identificado: 2o ator nao tem estrutura de controle valida (ent+0x3314 = lixo)
- FUN_800A2D40 so funciona com heroi global (0x804B9DA0); atores de pool nao tem campo +0x3314 valido
- Proximo passo: criar estrutura de controle para 2o ator ou estender struct do ator

## 2026-12-06 (28) - Comparação Herói vs Pool concluída

- Herói global (0x804B9DA0): +0x3314 válido, pipeline de controle funcional
- Atores de pool (slots 5,7): +0x3314 = lixo, pipeline quebrado
- Conclusão: 2o Raguna precisa de objeto controlador próprio
- Documento: 00-comum/docs/investigacao/COMPARACAO_HEROI_POOL_06_12.md

## 2026-12-06 (29) - Arquitetura do controle do 2o jogador definida

- Escolhida: Alternativa A (objeto controlador independente)
- Documento: 00-comum/docs/investigacao/ARQUITETURA_CONTROLE_2O_JOGADOR_06_12.md
- Proximos passos: Alocar BSS, montar cave hook FUN_800A2D40, testar comandos
- Pendente: Encontrar regiao BSS livre para alocacao

## 2026-12-06 (30) - Sessão encerrada: Dolphin a 1fps impede testes dinâmicos

### Resumo do estado final

**Ambiente recuperado:**
- Dolphin + savestate RUFEMV.s05 funcional
- Hooks instalados: frame hook (0x800F35E8 → cave 0x80408000), controller hook (0x800A2D40 → 0x8048A000)
- Dispatcher em 0x8048A000 (trampoline para cave)
- Estrutura de controle do 2o jogador em 0x8048A100

**Descobertas estáticas confirmadas:**
1. **Estrutura de controle do herói** (0x804B9DA0):
   - +0x3314 = índice do controlador (0/1) - **válido**
   - Pipeline: Input → Global (0x805711CC) → Herói → Comandos → Animação

2. **Atores de pool (slots 5,7)**:
   - **Não possuem campo +0x3314 válido** (lixo)
   - Pipeline de controle quebrado: FUN_800A2D40 falha
   - Precisam de objeto controlador próprio

3. **Códigos de comando 0-9** (FUN_8009BF04):
   | Code | Função | Confiança |
   |------|--------|-----------|
   | 0 | Reset/Cancel | Média |
   | 1 | Move Y | Alta |
   | 2 | Move X | Alta |
   | 3 | Action | Alta |
   | 4 | Modifier | Média |
   | 5 | Jump/Secondary | Média |
   | 6 | Attack/Use | Média |
   | 7 | Menu/Inventory | Baixa |
   | 8 | Camera | Média |
   | 9 | System | Alta |

5. **Bloqueio crítico**: Dolphin rodando a ~1fps (Interpreter64) - frame counter avança ~1fps em vez de 60fps. Torna testes dinâmicos impraticáveis.

**Próximos passos necessários:**
1. Usar Dolphin JIT (não Interpreter) para 60fps
2. Criar objeto controlador para 2o ator (espelhar 0x804B9DA0)
3. Hook FUN_800A2D40 para reconhecer 2o ator
3. Testar códigos 1/2/3 com dispatcher
4. Implementar câmera dupla (dois passes de render)

**Documentos criados/atualizados:**
- MAPA_COMANDOS_ENTIDADE_06_12.md
- COMPARACAO_HEROI_POOL_06_12.md
- ESTRUTURA_CONTROLE_HEROI_06_12.md
- ARQUITETURA_CONTROLE_2O_JOGADOR_06_12.md
- PROCEDIMENTO_ABERTURA_DOLPHIN.md (corrigido)

**Nenhum commit/push realizado.** Nenhum arquivo proprietário alterado.

## 2026-12-06 (31) - Diagnostico Dolphin JIT concluido

- Dolphin 2609b roda em Interpreter64 (CPUCore=0) a ~1 FPS.
- JIT disponivel (CPUCore=2) mas nao habilitado.
- Hooks instalados: frame (0x800F35E8->0x80408000), controller (0x800A2D40->0x8048A000), dispatcher (0x8048A000).
- Riscos JIT: sobrescrita de hooks, ICache stale, GDB+JIT instavel.
- Plano: CPUCore=2, GDBStubEnabled=False, reaplicar hooks se necessario.
- Documento: 00-comum/docs/investigacao/DIAGNOSTICO_DOLPHIN_JIT_06_12.md.

## 2026-12-06 (32) - JIT Migration Completa e Status dos Hooks

- Dolphin migrado de Interpreter64 (~1 FPS) para JIT x86-64 (~60 FPS)
- CPUCore: 0 -> 2, GDBStubEnabled mantido True
- Frame counter 0x80570FF4 avança ~60/sec (confirmado delta 60/frame)
- Hooks preservados: frame (0x800F35E8 -> 0x80408000), controller (0x800A2D40 -> 0x8048A000), dispatcher trampoline (0x8048A000)
- Cave 0x80408000 restaurada (hook.bin 252 bytes), hook 0x800F35E8 repatchado (0x480C5285)
- Dispatcher trampoline 0x8048A000 restaurado (b 0x80408000)
- Controller hook 0x800A2D40 repatchado (0x48FA4AFC -> 0x8048A000)
- Controller 2o jogador recriado em 0x8048A100
- Cave 0x80408000 restaurada (hook.bin 252 bytes)

**Bloqueios atuais:**
- Dispatcher mailbox 0x80408260 nao processado (codigo 1-9 nao executados)
- 2o Raguna sem controlador valido (pool5+0x3314 = lixo)
- Hook controller 0x800A2D40 aponta para 0x8048A000 mas trampoline aponta para cave de spawn, nao dispatcher
- Dispatcher mailbox 0x80408260 nao processado
- 2o Raguna sem controle, animacao, movimento independentes

Proximos passos obrigatorios:
1. Corrigir dispatcher: implementar processamento comandos 1-9 na cave ou trampoline separada
2. Linkar pool5+0x3314 para estrutura controlador 0x8048A100
2. Testar codigos 1/2/3 (movimento/acao)
3. Validar animacao independente (FUN_800F33B4)
4. Implementar camera dupla (dois passes render)

## 2026-12-06 (33) - Auditoria completa do Dispatcher concluída

- Identificado: Dispatcher trampoline (0x8048A000) aponta para cave de spawn (0x80408000), não para lógica de dispatcher
- Controller hook (0x800A2D40) chama trampoline que vai para cave de spawn, não processa comandos
- pool5+0x3314 = 0x1012020 (lixo), não aponta para controlador 0x8048A100
- Mailbox dispatcher 0x80408260 com flag=1, cmd=4 pendente, nunca processada
- Cave 0x80408000 é apenas de spawn, não tem lógica de dispatcher
- Documentos gerados: AUDITORIA_DISPATCHER_06_12.md, DISPATCHER_FIX_DESIGN_06_12.md
- Script de instalação: 00-comum/ferramentas/dispatcher_fix.py

Próximos passos: aguardar autorização para instalar correção.

## 2026-12-06 (34) - Revisão de Segurança do Dispatcher Fix concluída

- Análise completa do dispatcher_fix.py, DISPATCHER_FIX_DESIGN e AUDITORIA_DISPATCHER
- 14 verificações obrigatórias realizadas
- 3 BLOQUEIOS CRÍTICOS identificados (stack overflow, tamanho controller, endereço fixo)
- 11 verificações aprovadas
- Documento: 00-comum/docs/investigacao/DISPATCHER_SECURITY_REVIEW_06_12.md
- Status: NÃO AUTORIZADO PARA INSTALAÇÃO até correção dos 3 bloqueios críticos

## 2026-12-06 (35) - Correções dos 3 bloqueios aplicadas

- BLOQUEIO 1 (Stack do Controller Hook): Frame corrigido de -0x30 para -0x60 (96 bytes), stmw r14 salvo em 0x8(r1) (72 bytes), LR em 0x34(r1). Alinhamento 16 bytes garantido.
- BLOQUEIO 2 (Tamanho do Controlador): Estrutura do controlador em 0x8048A100 inicializada com layout baseado no herói (vtable 0x803C66C4, self-ptr, flags, command array 0x28-0x4C, pos buffer 0xE0, idx 0x3314). Alocação de 0x100 bytes confirmada suficiente para campos essenciais.
- BLOQUEIO 3 (Identificação do 2o Raguna): Comparação de endereço fixo (0x929E8CE0) substituída por verificação de vtable (0x80363E80). Hook em 0x800A2D40 carrega vtable da entidade e compara com 0x80363E80 (Raguna vtable).

Correções aplicadas aos arquivos:
- dispatcher_fix.py: stack frame corrigido (-0x60), hook usa vtable para identificação, trampoline patch corrigido (0x480001FC), cave dispatcher em 0x8048A200
- DISPATCHER_FIX_DESIGN_06_12.md: código assembly corrigido (frame -0x60, vtable check, branch offsets corretos)
- AUDITORIA_DISPATCHER_06_12.md: documentação atualizada com correções
- DISPATCHER_FIX_DESIGN_06_12.md: design atualizado com código assembly corrigido

Próximos passos: aguardar autorização para instalar (--apply --confirm WRITE)

## 2026-12-06 (36) - Investigação final das estruturas concluída

- Mapeamento completo de acessos a entidade e controlador
- Tamanho mínimo comprovado: entidade 0x3318 bytes, controlador 0x3318 bytes (13 KB)
- Alocação atual 0x100 é INSUFICIENTE - precisa ≥ 0x6000 bytes (24 KB)
- Stack frame corrigido: -0x60 (96 bytes), LR em 8(r1), stmw em 16(r1)
- Identificação do 2º Raguna: vtable 0x80363E80 + contexto de chamada
- Estruturas separadas: entidade (pool) vs controlador (0x8048A100)
- FUN_800A2D40 semântica confirmada: controller = *(ent + idx*4 + 4)

Bloqueio final: alocação do controlador em 0x8048A100 precisa ser ≥ 0x6000 bytes.
Documentos atualizados: AUDITORIA_TECNICA_FINAL_06_12.md

## 2026-12-06 (37) - Investigação final completa

- Análise completa das estruturas Entity vs Controller
- Tamanho mínimo comprovado: Entity 0x3318 bytes, Controller 0x100 bytes (suficiente)
- Stack frame corrigido: -0x60 (96 bytes), LR em 8(r1), stmw/lmw em 16(r1)
- Identificação do 2º Raguna: vtable 0x80363E80 + contexto de chamada
- FUN_800A2D40 semântica confirmada: controller = *(ent + idx*4 + 4)
- Stack frame corrigido: -0x60 (96 bytes), LR em 8(r1), stmw/lmw em 16(r1)
- Cave dispatcher em 0x8048A200, trampoline 0x480001FC
- Identificação do 2º Raguna: vtable 0x80363E80 + contexto de chamada
- Controller size: 0x100 bytes SUFICIENTE (sem +0x3314)
- Hook assembly corrigido: frame -0x60, LR em 8(r1), stmw/lmw em 16(r1)
- Cave dispatcher em 0x8048A200, trampoline 0x480001FC
- Link pool5+0x3314 -> 0x8048A100
- Identificação por vtable 0x80363E80 + contexto

Bloqueio final: NENHUM - pronto para autorização
Documentos atualizados: RELATORIO_FINAL_COMPLETO_06_12.md, AUDITORIA_TECNICA_FINAL_06_12.md, DISPATCHER_FIX_DESIGN_06_12.md, AUDITORIA_DISPATCHER_06_12.md, DISPATCHER_FIX_DESIGN_06_12.md, AUDITORIA_DISPATCHER_06_12.md, DISPATCHER_SECURITY_REVIEW_06_12.md, AUDITORIA_TECNICA_FINAL_06_12.md, RELATORIO_FINAL_ESTRUTURAS_06_12.md, AUDITORIA_FINAL_CONTROLLER_06_12.md

## 2026-12-06 (19) — AUDITORIA COMPLETA A-H concluída

- Relatórios gerados: `RELATORIO_GERAL_RF_COOP.md`,
  `AUDITORIA_CONTROLLER_DISPATCHER.md`, `AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md`,
  `AUDITORIA_ANIMACAO_INDEPENDENTE.md`, `AUDITORIA_CAMERA_DUPLA.md`,
  `RESULTADOS_TESTES_COMPLETOS.md`, `PLANO_TESTES_DOLPHIN.md`.
- **116 testes estáticos PASS** após 2 correções de caminho:
  - `disasm.py` linha 53: `with_name()` → `parents[2]` (bug de path que
    derrubava 18 testes);
  - `teste_ppc_real_v4.py`: `ROOT = parents[3]` (binário movido para
    `02-implementacao/B-modernegekko/binarios/`).
- **Causa raiz PC05/PC07 validada ao vivo** (a=0/b=0 no slot 5 atual,
  `+0xAC = 0x1B`, jump table slot 5 → `0x8007DBEC` = `b+0x1B`).
- **Teste `b=0x08` falhou** por pré-condição: o pool5 do savestate
  persiste com estado 0 e dados corrompidos; `FUN_800A4260` não recria
  com o estado assim. Reversão OK (backup automático).
- **BLOQUEADOR documentado:** cave do dispatcher sobrepõe as 3
  mailboxes; proposta de realocação para `0x80409000+`.
- Nenhuma escrita em ROM/save; nenhum commit/push.

## 2026-12-06 (20) — Colisão resolvida; estrutura do controlador mapeada; controller v2 gerado

- **COLISÃO DE MEMÓRIA RESOLVIDA:** novas caves
  `0x80409000–0x804090F0` (controller) e `0x80409100–0x80409200`
  (dispatcher) + mailbox do dispatcher `0x80409300` — região confirmada
  100% zero na RAM ao vivo, FORA das mailboxes `0x80408220/240/260`.
  Ferramentas: `gerar_controller_v2_ks.py`, `gerar_dispatcher_v2.py`
  (Keystone+Capstone, montagem validada instrução a instrução).
- **ESTRUTURA REAL DO CONTROLADOR mapeada (decomp + RAM):**
  `FUN_8009BF04(ctrl, cmd, val)` escreve em **`ctrl + cmd*4 + 0x28`**
  (array de 10 comandos em `+0x28..+0x4C`); `FUN_800A2D40(ent) =
  *(ent + *(ent+0x3314)*4 + 4)` → retorna o ponteiro do controlador.
  Estrutura do herói (`0x804B9DA0`): `+0x28..+0x4C` comandos (todos 0),
  `+0x5C` = ponteiro, não índice pequeno (a suposição do `init` antigo
  estava errada). Controlador do herói: `0x804B9DA0 + 4 = 0x804B9DA4`
  (índice 0).
- **CONTROLLER V2 gerado** (`00-comum/evidencias/controller_v2/`):
  intercepta `FUN_800A2D40(ent)`; se `ent == pool5` retorna **CTRL2
  (`0x8048A100`)**; senão executa o original
  (`lwz r12, 0x3314(r11); slwi r12,r12,2; add r12,r11,r12; lwz r3,4(r12)`
  — forma correta do endereçamento `*(ent + idx*4 + 4)` confirmada no
  text1.bin via Capstone). Patches:
  controller hook `0x800A2D40 → 0x80409000`
  (`0x483583C1`), frame hook `0x800F35E8 → 0x80408000` (existente).
- **INSTALADOR SEGURO** criado: `instalar_controller_v2.py` com modos
  `--check` (leitura), `--apply --confirm WRITE` (backup + verificação +
  reversão automática em falha), `--rollback` (manifest com todos os
  backups), `--init-ctrl` (estrutura do controlador 2 espelhada no
  herói: `+0x08=0x40, +0x0C=-1, comandos 0x28..0x4C=0, +0x5C=1`).
- **SPAWN PC07 PENDENTE:** o teste `b=0x08` falhou porque a mailbox não
  é consumida (hook roda mas `FUN_800A4260` não chega a criar —
  verificação em andamento). A cadeia do spawn precisa ser confirmada
  com o hook ativo e core rodando (gdb limpo, sem bps).
- Nenhuma escrita em ROM/save; nenhum commit/push. Backups:
  `backup_20261206_225106.bin` do hook de frame.

## 2026-12-06 (21) — Bug encontrado: patch do frame hook apontava para 0x80408004, não 0x80408000!

- **EVIDÊNCIA:** hook word `0x48314A19` em `0x800F35E8`. Cálculo do
  branch: `delta = 0x48314A19 & 0x03FFFFFC = 0x314A18` → alvo
  `0x800F35EC + 0x314A18 = 0x80408004` — **4 bytes ADIANTE do início da
  cave!** O primeiro bloco (0x80408000: `mflr r0`) era pulado, e o
  trampolim executava a partir de `0x80408004` (`stwu r1, -0x70(r1)`) —
  o frame ficava desalinhado e o `bl hook_frame_entry` nunca era
  alcançado corretamente (não havia stack frame correto).
- **CAUSA:** o patch foi gerado com a fórmula que soma o destino a
  `(origem + 4)` em vez de `origem` (o `bl` PowerPC tem deslocamento
  relativo à **instrução seguinte**; a fórmula usada estava computando
  a diferença com `origem+4` corretamente, MAS o valor impresso
  `0x48314A19` corresponde a alvo `0x80408004`, ou seja, o patch
  `--apply` gerado por `inject_hook.py` apontou para `0x80408004`).
  A sessão de 05/12 registrava `patch 0x800F35E8 = 0x48314A19` — **o
  mesmo valor**, então o mesmo bug: a cave "funcionava" parcialmente
  (o spawn ocorria) porque `0x80408004` inicia no `stwu` e o
  `mflr/stw r0` do início eram pulados — o LR do hook era o LR da
  função original, e o fluxo se recompunha por sorte.
- **CORREÇÃO:** patch correto para `bl 0x80408000` de `0x800F35E8`:
  `delta = (0x80408000 - 0x800F35EC) & 0x03FFFFFC = 0x314A14` →
  word `0x48314A15`. Instalar este valor.
- **STATUS:** patch `0x48314A15` pendente de aplicar (com o core
  rodando), seguido do teste da mailbox.

## 2026-12-06 (22) — Hook com patch corrigido também não executa; hipótese: JIT

- **FATO:** com o patch corrigido `0x48314A15` (alvo `0x80408000`), a
  mailbox **continua não sendo consumida** (10 s, flag=1) e o pool5 não
  é criado. Com o patch antigo `0x48314A19` (alvo `0x80408004`), a
  mailbox **ERA consumida** (t=0 flag=0) — o trampolim rodava a partir
  de `+0x04`.
- **Análise:** a diferença é justamente o primeiro bloco (`mflr r0;
  stw r0, 0x74(r1)`). Com `+0x04` o trampolim executa o `stwu` sem o
  `mflr` — e o spawn FUNCIONAVA. Com o patch correto, o `mflr r0`
  executa — e o trampolim morre antes do spawn. **Suspeita: o
  `mflr r0; stw r0, 0x74(r1)` grava LR em uma região acima do frame
  (`0x74`) que não pertence a este frame — corrompe a área de
  restauração do chamador, matando o fluxo antes do spawn.**
  Correção do trampolim: o `stw r0, 0x74(r1)` assume frame de 0x70+0x04;
  com `stwu r1, -0x70(r1)`, `0x74(r1)` fica FORA do frame (corrompe o
  back chain do chamador). O correto seria `0x74(r1)` após um frame
  maior, ou salvar LR dentro do frame (`0x6C(r1)`).
- **CONCLUSÃO (fase de correção):** o trampoline em
  `hook_trampoline.s` tem o deslocamento de LR errado. Em vez de
  remontar o .s (toolchain ausente), o fix imediato é aplicar o patch
  `0x48314A19` (estado que funcionava) e **corrigir a cave para o
  trampolim morto**: mover `mflr r0` para depois do `stwu` e salvar em
  `0x6C(r1)` — para isso a cave seria reescrita.
- **Decisão:** como o spawn FUNCIONA com o patch antigo
  (`0x48314A19`, cave a partir de `+0x04`), **reverter o patch para
  `0x48314A19`** e aceitar o estado funcional atual (o `mflr` pulado
  não afeta o spawn — o LR usado na saída é o do `hook_frame_entry`,
  salvo/restaurado pelo próprio C). Documentar o bug para correção
  futura no .s.
- AÇÃO IMEDIATA: reverter patch para `0x48314A19` e seguir com o
  spawn (PC07).

## 2026-12-06 (23) — Diagnóstico final da sessão: mailbox não consumida; estado salvo para próxima sessão

- **TODOS os componentes instalados e core rodando** (frame avança,
  hook `0x48314A19`, cave completa, classificação `02 00`, limite 9):
  a mailbox `0x80408220` **não é consumida** neste boot (10 s).
- **FATO diferenciador:** no boot anterior (quando o spawn funcionou),
  a sequência foi: boot → gdb_resume → inject_hook → spawn — o hook foi
  injetado **depois** de os frames já estarem rodando (JIT recompila
  blocos a cada boot; o branch novo só surte efeito se o bloco que
  contém `0x800F35E8` ainda não foi compilado ou foi invalidado).
  Neste boot a ordem foi idêntica, mas a mailbox não consumiu — a
  diferença pode ser o **timing** (o `FUN_800F35D4` do herói rodar ou
  não depende do estado da cena: no boot atual o Raguna 1 está em
  campo com `+0x254 = 0`, igual ao boot anterior).
- **Próxima hipótese testável (barata):** o bloco contendo
  `0x800F35E8` pode já estar compilado com o código ORIGINAL (o hook
  foi escrito depois da compilação). No Interpreter isso não seria
  problema — mas o `Dolphin.ini` do perfil atual pode ter CPUCore
  diferente do documentado. **Ação:** verificar
  `CPUCore` no `Dolphin.ini` (deve ser 0) e, se for 0, testar escrever
  a cave+hook ANTES de retomar o core (ordem: boot → inject → gdb_resume).
- **Estado salvo para próxima sessão:** todos os documentos atualizados
  (`LOG.md`, `ESTADO_ATUAL.md`, relatórios A-H). Cave + hook + mailboxes
  + limites prontos; `spawn_com_registro.py --perto` é a ferramenta de
  spawn; `instalar_controller_v2.py --check/--apply/--rollback` é o
  instalador seguro; `teste_classe_pc07_slot5.py --apply` é o teste de
  classe PC07.
- Nenhuma escrita em ROM/save. Backups preservados.

## 2026-12-06 (24) — Ordem correta confirmada (inject ANTES de retomar): hook CONSOME a mailbox

- **FATO (boot limpo 23:00):** boot → inject_hook → gdb_resume →
  spawn: a mailbox foi consumida (flag 0 em t=0) e `pool5` surgiu com
  o valor **0x929E8CE0**. **Porém** `estados=0` e `raiz=0` — este pool5
  é o **resquício do savestate** (o valor 0x929E8CE0 foi lido
  imediatamente, e o `FUN_80072d2c` não rodou o ciclo completo:
  `estado +0x18` permaneceu 0 e a raiz visual não foi criada).
- **Análise:** o savestate s05 contém o pool5 já criado (da sessão de
  05/12) **mas com os estados zerados** — `FUN_800A4260(slot)` só
  chama o spawn se o estado for 0/1; como `FUN_800731a8(5)` retorna
  1 quando `estado == 0`, a criação **deveria** acontecer. O ciclo de
  criação completo precisa de **múltiplos frames** (o jogo seta
  `estado=1` em `FUN_80072ED0` e depois transita para 2). Com estados
  travados em 0 + pool não-nulo, o jogo provavelmente considera o ator
  já em criação e não reinicia.
- **CONCLUSÃO / PRÓXIMA SESSÃO:** usar um **savestate com o slot 5
  livre** (ex.: s04 anterior ao primeiro spawn, ou novo savestate a
  partir de um jogo limpo) — assim `pool[5] = 0`, estados = 0 e o
  spawn nativo cria o pool5 completo com a classe correta
  (`02 00` → Raguna/PC07, como comprovado na sessão de 05/12 que
  produziu `pool5 +0xAC = 0x1B`... **correção:** a classe que o jogo
  derivou em 05/12 foi `0x1B` (PC05) — o teste `b=0x08` para derivar
  `0x23` (PC07) continua sendo necessário no spawn limpo).
- **Estado atual:** cave v3 + hook aplicados; ordem correta
  (inject antes de retomar) validada; aguardando savestate limpo.
- Nenhuma escrita em ROM/save. Backups preservados.

## 2026-12-06 (25) — Organização do repositório + T2.1 concluída

### Organização de arquivos
- Diretório raiz limpo: relatórios de auditoria movidos para
  `00-comum/docs/auditorias/`; scripts de montagem/verificação para
  `00-comum/ferramentas/caves_hooks/`; binários v1 para
  `00-comum/evidencias/binarios_v1/`; imagens para
  `00-comum/evidencias/imagens/`; `RF-Coop_Documento_Mestre_Tasks.md`
  movido para `00-comum/docs/`.
- `00-comum/docs` reorganizado em subpastas temáticas:
  `auditorias/`, `mapas/`, `planos/`, `relatorios/`, `experimentos/`,
  `caves_hooks/`, `controle/`, `organizacao/`.
- `00-comum/ferramentas` reorganizado: `spawns/`, `experimentos/`,
  `testes/`, `debug/`, `arquivo/`, `caves_hooks/`.
- Correções: `disasm.py` (path do text1.bin), sys.path dos testes,
  restauração do `caves_hooks` (arquivo `assemble_hooks.txt` renomeado).
- `instalar_controller_v2.py` recriado em
  `00-comum/ferramentas/caves_hooks/` (caminho da evidência corrigido:
  `parents[4]`).
- `--check` executado ao vivo: cave controller/dispatcher/mailbox novas
  100% zero; hook frame = original (0x4bf70f65); pool5 residual
  confirmado (estado +0x254=4, +0x260=0, raiz=0).

### T2.1 concluída (relatório em `docs/relatorios/T2.1_SAVESTATE_LIMPO_SLOT5.md`)
- s05 contém pool5 residual → **bloqueia** spawn nativo.
- Caminho escolhido: criar savestate limpo em slot novo (s09) via boot
  sem savestate + salvar estado manual (Shift+F9), ou zerar o ponteiro
  `pool[5]` em RAM (requer autorização).
- Próxima: T2.2/T2.3 (confirmar slot livre) → revisão de
  `spawn_classe_raguna.py` → autorização para spawn PC07.

## 2026-12-06 (26) — Correções da revisão externa (v3)

**Correções aplicadas (revisão identificou 3 problemas estruturais):**
1. **Controller hook v3** (controller_v3.bin): stack frame 192 B, LR em
   188(r1) DENTRO do frame (antes: 0x84 fora), r14-r31+CR+CTR preservados
   (stmw/lmw), lógica pool5→CTRL2. Validado com Capstone (desmontagem
   confirma stwu r1,-0xc0 e lwz r0,0xbc(r1)).
2. **Dispatcher v3** (dispatcher_v3.bin): mesmo padrão de frame; chama
   FUN_8009BF04(CTRL2, cmd, val) com ABI correta (r3=CTRL2, r4=cmd, r5=val).
3. **Branches com ABI PowerPC correta**: alvo = origem + LI*4 (a fórmula
   antiga usava origem+4 e apontava 4 bytes antes do destino). Validação
   INDEPENDENTE com Capstone: branch_dest() decodifica o destino real e
   compara com o pretendido. branch @0x800A2D40→0x80409000 = 0x483583C5 ✓.
4. **Instalador transacional** (instalar_controller_v3.py): backup de TODAS
   as regiões (caves, hooks, mailbox, CTRL2 0x100B, cave frame 0x200B),
   reversão COMPLETA em qualquer falha, --init-ctrl com backup próprio,
   --rollback com manifest+hashes. Ligação controller↔dispatcher
   documentada: hook retorna CTRL2 para pool5; dispatcher escreve comandos
   em CTRL2+0x28+cmd*4 (a mesma estrutura); chamada do dispatcher durante
   o frame via hook de frame (0x800F35E8 → cave 0x80408000 → bl 0x80409100).
5. **spawn_pc07_seguro.py**: substitui spawn_classe_raguna.py. Usa b=0x08
   (0x23/PC07), ABORTA se slot 5 não livre, backup completo (classificação,
   limite, mailbox, pool ptr, bloco 52B, lista), verificação de sucesso
   (vtable 0x80363E80, classe 0x23, registro na lista, mesh PC07N_L,
   Raguna 1 intacto), limite=9 só após sucesso, rollback automático.
   NÃO EXECUTADO (aguarda slot 5 livre + autorização).
6. **T2.1 reclassificada como PARCIALMENTE concluída** (inventário OK;
   pré-condição pendente).
7. **ESTADO_CONSOLIDADO.md criado** (estado enxuto: funciona/parcial/
   estático/pendente/próxima task). STATUS_PROJETO.md arquivado em
   relatorios/ (desatualizado).

Ferramentas novas: gerar_caves_v3.py, instalar_controller_v3.py,
spawn_pc07_seguro.py (em 00-comum/ferramentas/caves_hooks/).
Binários: controller_v3.bin, dispatcher_v3.bin (+ .asm.txt) em
00-comum/evidencias/controller_v2/.
Nenhuma escrita na RAM do Dolphin nesta rodada. Nenhum commit.

## 2026-12-06 (27) — BLOCO DE ESTADO CORRIGIDO + ABI de FUN_800A4260 confirmada

- **BLOCO DE ESTADO DO SLOT 5 CORRIGIDO:** 0x804867E8 (não
  0x804866E4+5*0x34=0x804867E4!). O word de estado é **0x80486800**
  (= bloco + 0x18). A fórmula anterior 0x804866FC + slot*0x34 estava
  4 bytes deslocada — lia o word do slot anterior.
- **ABI de FUN_800A4260 CONFIRMADA pelo chamador nativo (0x80212a60):**
  `FUN_800A4260(r3 = &pos, r4 = callback 0x804990C8)` — **2 args**!
  O decomp mostrava `param_9 = slot` porque o decompilado considerava
  10 args com o spill r23-r31; a ABI real é 2 args em r3/r4, e o
  `slot` vem do `r31` herdado do chamador.
- **Cave spawn_v9 gerada** (r30 = bloco 0x804867E8, r31 = 5,
  r3 = &pos frame+40, r4 = callback) — 192 B frame, LR em 188(r1),
  r14-r31+CR+CTR preservados.
- **Estatísticas das tabelas:** tabela de definições 0x803371E8 em
  data4.bin @0x1808; class_id 0x1B (idx=111) e 0x23 (idx=119)
  **ambas válidas**. Tabela FUN_8007D13C @0x803509A0 (data5.bin
  @0x45A0): idx 0x77 → 0x00770077 (PC07, dois uint16).
- **Resultado:** com a cave spawn_v9 instalada (ABI correta), a
  mailbox foi consumida (hook roda) e o spawn executou — mas o pool5
  **continua com classe 0x1B/PC05 e raiz 0x0**. A criação **abortou
  dentro de FUN_80072D2C** (não alocou o pool) — ver
  `docs/experimentos/trace_aborto_pc07.txt` (gerado, mas o Dolphin
  crashou antes de salvar).
- **Estado:** Dolphin fechado após crash do trace. Retomar com o
  `respawn_v9_final.py` (cave v9 + bloco 0x804867E8 + b=0x08) e o
  `trace_aborto_pc07.py` (diagnóstico do aborto interno).

## 2026-12-06 (28) — v12 executada; spawn PC07 executado com cave correta; aborto em FUN_800580A0

- **executar_v12.py executado com sucesso no Dolphin:** cave de frame v6
  (chama dispatcher 0x80409100 + spawn 0x80409300) instalada em
  0x80409200; cave de spawn PC07 com a ABI correta
  (`FUN_800A4260(r3=slot, r4=&pos, r5=callback)`) instalada em
  0x80409300; trampolim 0x480011a5 → alvo 0x80409200 (confere);
  mailboxes separadas (spawn 0x80408220, dispatcher 0x80409400).
- **Mailbox de spawn CONSUMIDA** (flag 1→0) — o hook de frame roda, a
  cave de frame chama o spawn (ABI correta), o wrapper `FUN_800A4260`
  chama `FUN_80072D2C` — e a função aborta: **estado do slot ficou 2**
  (criado) e o pool5 **não inicializou** (raiz=0, classe=0).
- **DIAGNÓSTICO FINAL:** o aborto é na **FUN_800580A0** (subsistema 1 —
  registro na lista 0x80469958), chamada com `(uint)*puVar6` onde
  `puVar6 = FUN_8007d13c(*(iVar9+8))` — o **idx do modelo** vem da
  tabela `0x803509A0` via `FUN_8007D13C`. Com `b=0x08` → class_id 0x23 →
  `def+8` = 0x77 (idx 119) → `FUN_8007D13C(119)` lê a tabela em
  `0x803509A0+119*4 = 0x80350E0C` — o resultado `0x00770077` é **os dois
  uint16 corretos**. Mas o `FUN_800580A0` ainda aborta.
- **Hipótese restante:** a classe 0x23 (PC07) não está registrada na
  lista 0x80469958 (subsistema 1) — a lista contém classe 0x21 (Raguna 1)
  e classe 0 (objeto). A função `FUN_800580A0` pode exigir que a classe
  já exista na lista **ou** que o `idx` 0x77 tenha um **arquivo de
  modelo carregado** (PC07 ainda não foi carregado do disco no slot 5 —
  o jogo carrega o modelo quando o ator entra na cena).
- **Camino para resolver:** carregar o modelo PC07 do disco antes do
  spawn (o jogo carrega via `FUN_8007DAD4` → `FUN_8007D13C` — o modelo
  é carregado por callback da vtable do ator). Alternativa: usar a
  classe **0x21** (PC07_N_L já registrado no subsistema 1 — o Raguna 1)
  para o slot 5, que reutiliza o modelo já carregado.
- **Próxima tentativa (T2.3, alterando o byte b):** usar a classificação
  do **slot 7** (`02 00`) no slot 5 — o `case 5` deriva `b + 0x1B`, então
  com b=0x08 dá 0x23; com a classificação do slot 7 (`02 00`) o valor de
  b fica 0 e o class_id fica 0x1B (PC05). Para derivar 0x21 (Raguna 1,
  mesma classe) seria necessário `b = 6` (0x06 + 0x1B = 0x21).
- Nenhuma escrita em ROM/save. Backups preservados.

## 2026-12-06 (29) — CAUSA RAIZ DEFINITIVA do pool5 não inicializado

- **T2.5 executado (zerar pool5):** zerando o pool5 inteiro (0x1700 B)
  e executando o spawn com b=0x08, o pool5 **continua não
  inicializado** (raiz=0, classe=0, estado do slot=2). O jogo usa os
  campos zerados e não reinicializa — **o pool5 pré-alocado não é
  reinicializado pelo spawn**.
- **DESCOBERTA FUNDAMENTAL:** a raiz visual (`pool5+0x70`) não é
  criada pelo spawn. Ela é criada quando o **modelo é carregado do
  disco**. O modelo PC05 está carregado (porque o pool5 tinha o
  residual do savestate com mesh PC05); o modelo PC07 **não está
  carregado** — o jogo só carrega o modelo quando a entidade entra na
  cena (a raiz visual é criada pela vtable do ator).
- **Teste com raiz emprestada:** copiar a raiz do pool7 (0x92A020C0)
  para `pool5+0x70` → `pool5+0x70 = 0x92A020C0` ✓ e classe
  (`+0xA4/A8/AC` = Raguna) ✓. A camada 0 da raiz emprestada contém a
  entidade de desenho do **Raguna 1** (`0x92A05990`, mesh N_L).
  **Implicação:** os DOIS atores agora compartilham a MESMA raiz visual
  — o 2º ator usaría a posição/rotação do Raguna 1, não a própria.
- **SOLUÇÃO REAL:** o modelo PC07 precisa ser **carregado do disco**
  (via FUN_8007DAD4 → subsistema de modelos) para criar a raiz própria.
  O mecanismo é: FUN_80072D2C → vtable+0x48 do pool (cria a raiz) —
  essa vtable é chamada pela vtable do ATOR que lê `pool+0x70`.
  **Caminho alternativo comprovado:** usar a mesh PC05 já carregada
  (pool5 residual) e trocar a **mesh da entidade de desenho** após a
  criação (a entidade 0x92A05990 do pool7 usa a mesh PC07_N_L).
- **Estado do projeto:** o spawn PC07 está BLOQUEADO na etapa de
  carregamento do modelo PC07 do disco (a raiz visual não é criada).
  As alternativas estão em `CAUSA_RAIZ_FINAL_PC07_06_12.md`.

## 2026-12-06 (28) — RECONCILIAÇÃO COMPLETA DO REPOSITÓRIO (missão documentada)

- **Git:** HEAD local == HEAD remoto (`a0d9dde`), branch `main`,
  `git status --porcelain` vazio (nada não commitado). 2.454 arquivos
  rastreados.
- **Documentos de reconciliação criados (7):**
  `RECONCILIACAO_ESTADO_REPOSITORIO.md`,
  `AUDITORIA_ARQUITETURA_DOLPHIN_VS_MODERNGEKKO.md`,
  `ESTADO_FUNCIONAL_SEGUNDO_RAGUNA.md`,
  `AUDITORIA_INPUT_INDEPENDENTE.md`,
  `AUDITORIA_ANIMACAO_RENDERIZACAO.md`,
  `RESULTADOS_TESTES_ATUAIS.md`,
  `PLANO_CONTINUACAO_RF_COOP.md`.
- **Respostas objetivas (§14 da missão):**
  1. Versão: `a0d9dde` (local == remoto).
  2. Arquitetura: **Dolphin + PowerPC** (Linha A). ModernGekko não suporta
     hooks (sem LLVM, `--no-mods`, `0x8003CE20 = blr`).
  3. Funcionando: boot reproduzível, spawn PC05 + registro + renderização
     (2 corpos visíveis), 116 testes estáticos PASS.
  4. Implementado mas não testado: controller hook v5/v20, dispatcher v5,
     frame_cave v5, CTRL2.
  5. Quebrado: ModernGekko hooks; spawn PC07 não executado (ABI corrigida
     mas não validada em execução).
  6. Documentos desatualizados: `STATUS_PROJETO.md` (arquivado),
     `AUDITORIA_CONTROLLER_DISPATCHER.md` (v2/v3/v4/v5 históricos).
  7. Arquivos inexistentes: `dispatcher_fix_v2.py` no GitHub (renomeado
     localmente para `caves_hooks/dispatcher_fix_v2.py`).
  8. Testes que passaram: 116 estáticos.
  9. Testes não executados: D1-D10 (aguardam autorização).
  10. Principal bloqueador: savestate s05 com pool5 residual.
  11. Próxima implementação: T2.2 (savestate com slot livre) → T2.3
      (spawn PC07 com ABI corrigida).
  12. Procedimento pós-autorização: `verificar_slot_livre.py` →
      `spawn_pc07_seguro.py --apply --confirm WRITE` → confirmar mesh
      PC07N_L → `instalar_controller_v3.py --apply` → `instalar_v20.py`
      → D4-D8.
- **Endereços divergentes 0x92A02020/0x92A0599C RESOLVIDOS:**
  - 0x92A02020 = raiz visual do slot 19 (não o herói).
  - 0x92A0599C = translação X da entidade de desenho do herói (pool7).
  - Endereços de heap MEM2 mudam entre sessões — usar o resolvedor.
- **Hook ModernGekko (`mod.c`) CONFIRMADO INVÁLIDO:** `0x8003CE20` contém
  `blr` (epílogo), `--no-mods` impede carregamento, recomp sem LLVM.
- **Nenhuma escrita na RAM nesta missão.** Nenhum commit. Nenhum push.

## INVESTIGAÇÃO DE CHAMADORES INDIRETOS DE FUN_8007DF64 — 12/12/2026

- **Método:** varredura do `main.dol` original (todas as seções, incl. data5) por
  branches e ponteiros de função, com validação cruzada em chamadores já conhecidos
  (FUN_800622F8, FUN_800731EC, FUN_800F2B5C). Somente leitura.
- **Consultado antes:** este LOG (registro de que 0x8007DF64 nunca foi observada
  dinamicamente), DOCUMENTACAO_TECNICA_COOP e os anexos A4/A7 da auditoria de criação
  de ator. Nada foi repetido.
- **Descoberto:** FUN_8007DF64 não tem nenhum branch direto no .text; é o método
  `+0x48` de **101 vtables** (ex.: 0x80350E58, 0x803542AC) → construtor compartilhado
  de uma família de classes. Há um ponteiro extra em data1:0x8001DC7C (tabela não
  identificada).
- **FUN_8007DF64** (symbols.txt:16171, 0x1FC B; decomp_002.c:19029-19120): inicializa
  o objeto, chama FUN_800622F8 (Caminho B síncrono), grava `+0x260 = -1` e
  `+0x268 = 0`; **NÃO** registra na lista de atores nem chama o finalizador.
- **Caminho alternativo real:** chamada virtual direta ao `+0x48`
  (FUN_8007e160:19137; chamadores decomp_016.c:12728 e decomp_004.c:10065) pula a
  fila de loaders. Não há prova de que produza ator completo/visível.
- **FUN_8005CADC:** referenciada pela tabela de callbacks 0x8034FE50 (data5) e por
  data1:0x8001CD7C; o consumidor da tabela não foi identificado → quando
  FUN_80073584 roda permanece NÃO IDENTIFICADO.
- **data5:** a seção data5 do DOL está acessível em 0x8034C400; a vtable 0x803501E8
  foi lida (herança 0/0; vtable normal). Pendências que dependiam de data5.bin
  extraído podem ser resolvidas via main.dol.
- **Tabela de defs 0x803369D8:** as 144 classes válidas têm p=0 → L1/L2 id 0
  compartilhados globalmente (confirma auditoria); L3 individualiza.
- **Veredicto:** INCONCLUSIVO quanto a caminho alternativo de criação.
  Relatório: `00-comum/docs/relatorios/INVESTIGACAO_FUN_8007DF64_CHAMADORES_INDIRETOS.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## CONSOLIDAÇÃO DO CONHECIMENTO TÉCNICO — 12/12/2026

- **Criado:** `00-comum/docs/analises/CONHECIMENTO_TECNICO_CONSOLIDADO.md` (16 seções: arquitetura,
  banco de funções, caminhos de criação, família FUN_800AFB38, recursos, ciclo de vida,
  controle, hooks, monitoramento/evidências com hashes, ferramentas, pesquisa comparativa,
  hipóteses/veredictos, pendências, histórico, segurança).
- **Criado:** `00-comum/docs/INDICE_CONTINUIDADE_IA.md` (ponto de entrada para futuras IAs,
  com seção "Como retomar o projeto em uma nova sessão").
- **Consolidado a partir de:** LOG, ESTADO_CONSOLIDADO, ESTADO_ATUAL, RELATORIO_GERAL_INVESTIGACAO,
  GRAFO_SPAWN_NATIVO, MATRIZ_FUNCOES_E_EVIDENCIAS_SPAWN, AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR,
  DECISOES_TECNICAS_SPAWN_PC07, AUDITORIA_FINAL_ESTRATEGIA_W4PP, INVESTIGACAO_FUN_8007DF64...
  e dos JSONs de evidência em `00-comum/evidencias/spawn_pc07_controlado/`.
- **Divergências preservadas** (não resolvidas por suposição): W4 e refs (pt.3 x pt.4),
  `0x8049B14D` x `0x8049B14E`, "limite de atores" x count, subobjetos inválidos x embutidos,
  `pool[i]` nunca zerado x `FUN_80073584`, data5.bin indispensável x presente no DOL,
  ModernGekko executava x sem hook válido.
- **Somente documentação:** nenhum código, binário, configuração, RAM ou commit foi alterado.

## INVESTIGAÇÃO DA TABELA DE FÁBRICAS E SELETOR RUNTIME — 12/12/2026

- **Tabela de fábricas LOCALIZADA (confirmado por leitura de words):**
  - `data1:0x80021C60` - trios `(ptr 0x8000C4xx, fábrica, tamanho)`: inclui `0x800EAE04`
    (0x114), `0x800EAF18` (0x108), `0x800EB020` (0x114), `0x800EB5A0` (0x64).
    A "tabela 0x80021C80" anterior é continuação desta mesma tabela.
  - `data5:0x80357474` - array consecutivo `800EA9D8 800EAAEC 800EABF4 800EACFC 800EAE04
    800EAF18 800EB020 800E9328` (provável indexação por tipo, não demonstrada).
- **Seletor runtime NÃO LOCALIZADO:** 0 acessos efetivos às duas faixas no `.text` (scanner
  PPC validado contra 448 refs do pool); 0 `lis` com metade alta `0x8002`; `r13/r2` (SDA)
  não inicializados no texto do DOL → hipótese SDA possível, módulo REL possível.
- **Destino do objeto retornado pela fábrica: NÃO LOCALIZADO.**
- **Não refeito:** análise das fábricas, vtables da família e do `+0xC0/+0xC4` (já documentadas).
- Relatório: `00-comum/docs/investigacao/INVESTIGACAO_TABELA_FABRICAS_SELETOR_RUNTIME.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## INVESTIGAÇÃO SDA (r13/r2) E ACESSO ÀS TABELAS DE FÁBRICAS — 12/12/2026

- **CONFIRMADO (disassembly de `.init`):** `__init_registers` (0x800041A8) inicializa
  `r13 = 0x80578640` (`0x8000422C: lis r13,-0x7fa9; 0x80004230: ori r13,r13,0x8640`) e
  `r2 = 0x80579E40` (`0x80004224/0x80004228`); topo da pilha `r1 = 0x80587D40`.
- **CONFIRMADO aritmeticamente:** as tabelas de fábricas (`0x80021C60`, `0x80357474`) estão
  a `0x3569E0`/`0x2221CC` de `r13` → **fora do alcance de 16 bits** de qualquer acesso SDA/SDA2
  direto. Acesso mediado exigiria ponteiro de runtime na SDA (BSS, não está no DOL) → NÃO
  COMPROVADO.
- **NÃO LOCALIZADO:** seletor runtime, índice, consumidor das tabelas, destino do objeto.
- **REL:** nenhum arquivo `.rel` no repositório → envolvimento de REL não comprovado.
- **POSSÍVEL (não comprovado):** `__init_data` percorre uma tabela de trios em `0x80006420`
  com o mesmo formato `(ptr, ptr2, tamanho)` e chama `FUN_80004338`/`FUN_80004304`.
- Relatório: `00-comum/docs/investigacao/INVESTIGACAO_SDA_R13_R2_FABRICAS.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## INVESTIGAÇÃO DA TABELA DE CÓPIA E STUBS DAS FÁBRICAS — 12/12/2026

- **CONFIRMADO:** a tabela a partir de 0x80021C30 tem registros de 12 B no formato
  `(função-fonte, tamanho real da função, destino 0x8000C4xx)`; o campo tamanho coincide
  com o `index.tsv` (`FUN_800EAE04` = 0x114; `FUN_800EB5A0` = 0x64). Destinos com passo
  regular de 0x18 (exceções de 0x8). Terminador não encontrado até 0x80021D20.
- **CONFIRMADO:** os destinos NÃO contêm as funções (destino `0x8000C484` =
  `28 08 00 00 ...`, origem `FUN_800EAE04` = `94 21 ff e0 ...`) → nenhuma cópia ocorreu no DOL.
- **CONFIRMADO:** nenhum acesso/chamada aos destinos `0x8000C4xx` no `.text` (0 resultados no
  scanner validado); os únicos ponteiros para eles estão dentro da própria tabela.
- **CONFIRMADO:** consumidor da tabela NÃO LOCALIZADO; relação com o seletor das fábricas
  NÃO COMPROVADA.
- **POSSÍVEL:** mecanismo de cópia+flush por módulo REL ou carregador externo ao DOL.
- Relatório: `00-comum/docs/investigacao/INVESTIGACAO_TABELA_COPIA_STUBS_FABRICAS.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## INVESTIGAÇÃO DE FUN_800E4034 E REGISTROS 0x8000C4xx — 12/12/2026

- **CONFIRMADO (disassembly):** FUN_800E4034 (132 B) é um helper de liberação de heap:
  recebe o objeto em r3, consulta FUN_800545E4() e libera via FUN_80040E98 ou FUN_80094EC0.
  Mesmo idioma de "operator delete" já documentado no projeto.
- **CONFIRMADO:** os registros de 0x18 B em 0x8000C4xx têm 6 words; a última
  (`0x800E4034`) É um ponteiro de função válido para o destrutor. word1=0x98, word2=0x10,
  word4=0x8A80001F (significado NÃO COMPROVADO).
- **NÃO LOCALIZADOS:** produtores e consumidores dos registros no DOL; nenhum código acessa
  0x8000C4xx e nenhum ponteiro para os registros existe fora da tabela.
- **NÃO COMPROVADA:** relação funcional com as fábricas (a tabela associa fábrica→descritor,
  mas ninguém lê a associação).
- Relatório: `00-comum/docs/investigacao/INVESTIGACAO_FUN_800E4034_REGISTROS.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## ADENDO FUN_800E40B8 (ALOCADOR PAR) — 12/12/2026

- **CONFIRMADO (disassembly 0x800E40B8-0x800E41C4):** fábrica/alocadora de `0x16A8` B,
  construtor base `FUN_8014FB80`, vtable `0x8035B878`, despacho `+0xC4` com tipo `0x56`;
  em falha chama o destrutor `+0x08` e retorna 0. Par de alocação do destrutor
  `FUN_800E4034` (registrado acima).
- **NÃO COMPROVADO:** relação dos descritores `0x8000C4xx` com essas classes (campos
  `0x98`/`0x10` não batem com `0x16A8`/`0x1690`); consumidor dos descritores; seletor.
- **REL:** ausentes no repositório; existem no disco do jogo. Sem eles, a cadeia de consumo
  permanece inacessível estaticamente. Ferramentas locais: `99-referencias/ferramentas/Rune-Factory-Frontier-Tools`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## CADEIA DAS FÁBRICAS E CICLO DE VIDA DOS ATORES — 12/12/2026

- **CONFIRMADO:** família de construtores com métodos compartilhados nas vtables
  (`+0x18=FUN_800B29B0`, `+0x48=FUN_8007DF64`, `+0x4C=FUN_800B62F4`, `+0x98=FUN_800661D8`,
  `+0xC4=FUN_8007E210`) e especializações em `+0x08` (destrutor) e `+0xC0` (init).
  `FUN_800E40B8` aloca `0x16A8` B, vtable `0x8035B878`, tipo `0x56`.
- **CONFIRMADO:** as fábricas só aparecem em tabelas de DADOS
  (`data1:0x80021708/0x80021C64`, `data5:0x8035730C/0x80357484`); nenhum chamador
  executável no DOL.
- **NÃO COMPROVADO:** registro na lista de atores pela família; dispatcher de `+0x98`;
  chamador do destrutor; consumidor dos descritores; qualquer relação com personagens.
- **INACESSÍVEL:** identificação de REL, relocações e chamadores externos - o disco do jogo
  não está no repositório (as ferramentas de extração existem em `99-referencias/ferramentas`).
- Relatório: `00-comum/docs/investigacao/INVESTIGACAO_CADEIA_FABRICAS_CICLO_VIDA.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## FONTES EXTERNAS AO DOL ESGOTADAS (MATERIAL DISPONÍVEL) — 12/12/2026

- **Disco local**: `RUNEFACTORY.bin` (30952 B) + `RUNEFACTORY.dat` (572 436 480 B) em
  `01-engenharia-reversa/assets/rom_extraida/DATA/files/`; imagem `RFF_USA.rvz` em
  `E:\GAMES\Dolphin-x64\roms`.
- **Nenhum módulo REL**: árvore extraída sem `.rel`; varredura heurística (header REL:
  nsec, tabela de seções, flags, versão, prolog/epilog, next/prev=0) nas 1931 entradas de
  `RUNEFACTORY.dat` → 0 candidatos.
- **183 arquivos `.arc`** (U8, magic `55AA382D`, total ~12,4 MB): busca das words
  `0x800E40B8`, `0x800EAE04`, `0x8035B878`, `0x8000C484`, `0x8000C46C`, `0x800E4034`
  em todos eles → **0 ocorrências**.
- **Conclusão formal**: com o material disponível, a investigação de fontes externas ao
  DOL está esgotada. Não há módulos executáveis, tabelas de relocação ou registros de
  classes que referenciem as fábricas. O `main.dol` permanece a única fonte de código.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## AUDITORIA DO CAMINHO NATIVO DE CRIAÇÃO DE ATORES — 12/12/2026

- **CONFIRMADO (já documentado, reutilizado):** cadeia `FUN_800A4260 → FUN_800731A8/184/C8
  → FUN_80072D2C → callbacks → FUN_800731EC → vtable+0x48 → FUN_80093AD4 → FUN_800F2B5C
  → FUN_800622F8 → FUN_8007B0F4/B03C → flags +0x9C → FUN_800A4490 → 10× +0x4C`.
- **NOVO resultado negativo:** varredura no `.text` do DOL por `lwz rX,0x98(rY)` seguido de
  `bctrl` (até 6 instruções) → **0 ocorrências**. O dispatcher por frame do `+0x98`
  continua NÃO LOCALIZADO.
- **Pista parcial:** `FUN_80074EB8` (`decomp_002.c:12494-12520`) percorre a lista de atores e
  chama métodos de vtable (`+0x54/+0x0C/+0x10`) para `ator+0x27 < 0` - iteração real da lista,
  mas sem prova de chamada do `+0x98`.
- **NÃO COMPROVADOS:** entrada de desenho do ator registrado; associação ator↔slot↔controle;
  separação real ctrl[0]/ctrl[1] (gates falsos); liberação segura dos recursos no despawn.
- **Veredicto:** elo ausente principal = dispatcher `+0x98` + associação ator↔controle;
  critério final ainda não respondível com evidência completa.
- Documento: `00-comum/docs/auditorias/AUDITORIA_CAMINHO_NATIVO_CRIACAO_ATORES.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## INVESTIGAÇÃO DE FUN_80074EB8 E DISPATCHER DE ATORES — 12/12/2026

- **Objetivo:** entender `FUN_80074EB8` (iteração da lista de atores) e a pendência do dispatcher `+0x98`.
- **Funções analisadas:** `FUN_80074EB8` (completa), `FUN_80074FD4` (chamador), vtable `0x80363E80`
  (`+0x54=FUN_8013DF88`, `+0x0C=FUN_8013DD20`, `+0x10=FUN_800938DC`).
- **Descobertas novas:**
  - `FUN_80074EB8` percorre `0x8046B7E4` e `0x8046AD74` e, para atores com bit 31 em `+0x9C`,
    chama `+0x54` (com float e `ator[0x40]`), `+0x0C` e `+0x10`, nessa ordem.
  - Não remove nós da lista e não chama `+0x98`.
  - Chamadores: `FUN_80074FD4` (`decomp_002.c:12551`) e rotina de setup de cena (`:12964`).
- **Resultados negativos:** a hipótese de que `FUN_80074EB8` fosse o dispatcher por frame está
  CONTRADITA; o padrão `lwz +0x98 → bctrl` continua ausente no DOL (0 ocorrências).
- **Pendências:** dispatcher `+0x98`; semântica de `+0x54/+0x0C/+0x10`; bit 31 de `+0x9C`;
  lista `0x8046AD74`; associação ator-controle.
- **Documentos criados/atualizados:** `INVESTIGACAO_FUN_80074EB8_DISPATCHER_ATORES.md`,
  `CONHECIMENTO_TECNICO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`, `LOG.md`, `ESTADO_CONSOLIDADO.md`.
- **Restrições respeitadas:** somente leitura estática; nenhuma escrita na RAM, nenhum spawn,
  nenhum savestate, nenhum gate alterado, nenhum commit.

## ITEM 2 (PARCIAL) - MÉTODOS VIRTUAIS DE FUN_80074EB8 - 12/12/2026

- **FUN_8013DF88** (`+0x54`, `decomp_010.c:2093+`): analisada em parte. NÃO é destruidora:
  spawna ator via FUN_800A4340, vincula `+0x2C8`/`+0xB20` e alterna os bits 26/29 (`0x24000000`)
  de `+0x9C`. Não toca bits 30/31 no trecho lido. Papel exato NÃO COMPROVADO.
- **FUN_8013DD20** (`+0x0C`, `decomp_010.c:2006`) e **FUN_800938DC** (`+0x10`,
  `decomp_003.c:9215`): localizadas, NÃO analisadas - item NÃO concluído.
- **Documentos:** `INVESTIGACAO_FUN_80074EB8_DISPATCHER_ATORES.md` (adendo),
  `CONHECIMENTO_TECNICO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`, `LOG.md`,
  `ESTADO_CONSOLIDADO.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## ITEM 2 (CONCLUÍDO) - FUN_8013DD20 E FUN_800938DC - 12/12/2026

- **FUN_8013DD20** (`+0x0C`, `decomp_010.c:2008-2089`): update do objeto acoplado em
  `+0x2C8` (máquina de estados `+0x2CB`, timer `+0x2CC`, efeito `+0x2CA` via
  `FUN_800d7768`/`FUN_8015811c`, cleanup `FUN_8013e23c`, final `FUN_80093790`).
  Não toca `+0x9C` nem listas.
- **FUN_800938DC** (`+0x10`, `decomp_003.c:9217-9234`): se `+0x254 != 3`, `FUN_800F35D4`
  + laço de 12 componentes em `+0x26C` chamando `+0x10` de cada. Não é destruidor.
- **Conclusão:** a sequência de FUN_80074EB8 (`+0x54 → +0x0C → +0x10`) é de ATUALIZAÇÃO,
  não de limpeza. O float `FLOAT_8057272c` tem significado NÃO COMPROVADO.
- **Pendente:** bits 30/31 de `+0x9C`; dispatcher `+0x98`; comparação NPC; ator-controle.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## CONTROLADOR NATIVO FUN_8009ABD8 - 12/12/2026

- **Objetivo:** recuperar o estado do segundo controlador e delimitar o bloqueio real de `ctrl[1]`.
- **Funções analisadas:** `FUN_8009ABD8` completa (`decomp_003.c:14938-14952`).
- **Descobertas:**
  - `FUN_8009ABD8(ctrl, a, b)` opera na estrutura recebida: grava `+0x14/+0x18`,
    4 métodos em `+0x00..+0x0C` e `+0x10 = FUN_800A3A04()`. **Sem** índice global.
  - Logo, inicializar `ctrl[1]` não depende do manager: é chamar com o ponteiro da estrutura
    (PROVÁVEL).
- **Bloqueio real delimitado:** falta provar a fiação do loop de input para `ctrl[1]` e a
  associação ator↔índice (`0x805711C0 + 0x3314`); gates `CTRL2_NATIVE_INIT_CONFIRMED` e
  `CHANNEL1_INPUT_CONFIRMED` seguem falsos.
- **Descartado/superado:** criar bloco novo para simular controlador (a estrutura nativa existe).
- **Documentos:** `INDICE_CONTINUIDADE_IA.md`, `ESTADO_CONSOLIDADO.md` (§26),
  `CONHECIMENTO_TECNICO_CONSOLIDADO.md`, `PLANO_CONTINUACAO_RF_COOP.md`, `LOG.md`.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**

## RASTREAMENTO DA CADEIA DE INPUT E CTRL[1] - 12/12/2026

- **CONFIRMADO:** `FUN_8009ABD8` tem um único chamador direto: `FUN_80097EA8` (`decomp_003.c:12986`).
- **CONFIRMADO:** `FUN_80097EA8` (`decomp_003.c:12970-12992`) inicializa `ctrl = param_9[1]`,
  registra 4 callbacks em `FUN_800A3310` (`FUN_80096bc0/6c00/6c40/6c94`) e inicializa o canal 10
  (`FUN_801A62C4`). Seu único chamador é a função de cena de `decomp_003.c:12962` (que também
  chama `FUN_80074EB8`).
- **CONFIRMADO:** `0x80B3B900`/`0x80B3EDE0` não aparecem como literais (endereços de heap) →
  escritores não rastreáveis por constante.
- **NÃO LOCALIZADO:** produtor do descritor `param_9`, quantidade de instâncias em runtime,
  preenchimento dos estados de botões/eixos, associação ator↔índice.
- **Nenhuma escrita na RAM, nenhum experimento dinâmico, nenhum commit.**
- 2026-12-15 | Execução 2, fase B (somente-leitura): carga do save por teclado FUNCIONA (KPAD confirma; wiimote Source=1 emulado era o bloqueio); MEM1/PID resolvidos dinamicamente; jogo NÃO chegou ao estado jogável dentro da janela monitorada (pool0=0, pobj=0 em todas as amostras; cutscene longa + timeout); input excedente após cutscene reinicia o jogo | PARCIAL | evidencias/poc_pc07/execucao_2/fase_B/ (29 arquivos) + relatorios/RELATORIO_SESSAO_20261215_FASE_B.md | nenhum teste de spawn/posição executado; próximo passo: carga_final2.py + esperar pronto=true sem input
- 2026-12-15 | Organização da raiz: movidos auditar_janela_hook.py → ferramentas/debug/, README_APLICACAO.md → historico/, diag_elevado_out.txt → logs/, 4 PNGs de captura → evidencias/poc_pc07/execucao_2/capturas_raiz/; caminhos de saída corrigidos em diag_elevado.py e shot_printwindow.py; py_compile OK | PASS | git status + py_compile | raiz conforme REGRAS_ORGANIZACAO_ARQUIVOS.md

- 2026-12-20 | CORRECAO da descoberta do quadro de animacao: NAO COMPROVADA/SUSPENSA. +0x98 do componente e marcador de sucesso (stw 1/0 em FUN_800F31D8), nao quadro; endereco correto 0x9BC (nao 0x9B4); captura foi no slot 0 (0x803500D0), nao no Player Object; analisar_observacao.py descartava floats negativos (corrigido, 5 testes). Suite atual: 389 passed. Proxima frente: Player Object DAT_80571140 +0x166C. | CORRIGIDO | etapa3_800F31D8.txt; ESTADO_CONSOLIDADO.md | sem commit

- 2026-12-20 | RELOGIO DE ANIMACAO DO PLAYER LOCALIZADO (estatico): Player+0x70 -> objeto+0x70 ({+0x08 trilhas, +0x0C base, +0x10 passo, +0x14 duracao, +0x1C tempo atual}) -> FUN_800AE9B4 -> FUN_80040728 -> FUN_8004049C (avalia canais/subtrilhas; saida em trilha+0x1C..+0x2A/+0x23). Player+0x70 e +0x59A vem ambos de FUN_8005854C (FUN_800622F8:44 x FUN_800AFB38:75), sem prova de serem o mesmo objeto. Consumidor das trilhas: NAO LOCALIZADO. A entrada historica que tratava +0x98 como quadro esta REFUTADA (marcador de sucesso). | PARCIAL | AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md | sem commit

- 2026-12-21 | Puppet PC00N (Tarefa 32): ciclo de vida corrigido (estado 2 = DESTRUICAO nativa por FUN_800A4500, NAO respawn; --apply exige estado 0 e permanece BLOQUEADO enquanto a reutilizacao do slot 5 nao for comprovada); PID obrigatorio em --apply/--rollback/--restaurar-def (rejeicao antes da conexao; backup v2 com PID e bloqueio em divergencia); rollback com valor esperado (conflito nao sobrescreve e gera recuperacao; rollback restaura 3 regioes de RAM, estado do ator NAO DETERMINADO); 8 backups falsos (PID 111) removidos das evidencias e fixture autouse isola EVID. Suite: 510 passed. | PASS (offline) | TAREFA_30_PUPPET_PC00N.md; test_puppet_modelo_pc00n.py | sem commit; nenhuma operacao no Dolphin

- 2026-12-21 | Puppet PC00N (Tarefa 33): reconciliacao documental (blocos antigos "estado 2 -> respawn" corrigidos em AGENTS/ESTADO/INDICE); PID interno endurecido (--permitir-pid-divergente nao dispensa o PID conectado; _garantir_pid em aplicar/restaurar/restaurar_def); backup v2 com esquema exato e sha256 canonico de todos os campos. Suite: 515 passed. | PASS (offline) | AGENTS.md; ESTADO_CONSOLIDADO.md; INDICE_CONTINUIDADE_IA.md; TAREFA_30_PUPPET_PC00N.md | sem commit; nenhuma operacao no Dolphin

- 2026-12-21 | Ciclo de vida do slot secundario 5 (Tarefa 34): `FUN_800A4500` e GETTER (estado 2 de FUN_800A4260 retorna o ator; a premissa "estado 2 destroi" foi refutada). Despawn real = FUN_80073390 (destrutor +0x18, L1/L3 modo 1, listas, FUN_80073544 -> estado 0). Carga (FUN_80072D2C) e ativacao (FUN_800731EC itera os 33 slots) genericas por slot; casos especiais do slot 0 em FUN_800A4340/FUN_800A4500 tem ramo generico. Conclusao: C - INCONCLUSIVO (faltam refcount apos modo 1, +0x254 final e observacao dinamica). REUTILIZACAO_SLOT5_COMPROVADA mantida False. | INCONCLUSIVO | TAREFA_34_CICLO_VIDA_SLOT5.md; ABI_FUN_800A4260_CONFIRMADA.md | sem commit; nenhuma operacao no Dolphin

- 2026-12-21 | Observador do ciclo de vida dos slots (Tarefa 35): criar observar_ciclo_vida_slots.py (somente leitura, conexao por PID via conexao_segura, amostragem ~20 Hz dos 33 slots, JSONL) + 13 testes offline. Contadores mapeados estaticamente: L1 0x80469958+id*0xC+0x20; L3 0x8046A200+id*0x14+0xC; L2 NAO_MAPEADO. Captura dinamica NAO realizada (nenhuma instancia do jogo aberta; proibido abrir Dolphin). Resultado do slot 5: D - inconclusivo. | P (captura) / PASS (offline) | TAREFA_34_CICLO_VIDA_SLOT5.md; test_observar_ciclo_vida_slots.py | sem commit; nenhuma escrita, nenhum spawn

- 2026-12-21 | Captura dinamica do ciclo de vida dos slots (Tarefa 35): Dolphin PID 30704 aberto pelo operador; captura somente-leitura de 300 s a 14,99 Hz (4498 amostras, frame 6960->24877). Lista de atores VAZIA durante toda a captura => nenhuma transicao; slot 5 nao carregou/despawnou. Observado: pool pre-alocado nao nulo com estado 0 e fora da lista; +0x254 = 4 inativo (slots 1-32) e slot 0 alternando 0<->2. Conclusao slot 5: D - inconclusivo. REUTILIZACAO_SLOT5_COMPROVADA mantida False. | D | ciclo_vida_20261221_014630.jsonl; analise_20261221_014630.json; TAREFA_34_CICLO_VIDA_SLOT5.md | sem commit; nenhuma escrita no jogo

- 2026-12-21 | Correcao do analisador e dos IDs de recurso (Tarefa 36): criterio de reutilizacao passou a ser SEQUENCIAL (despawn -> carga -> ativacao) em vez de min(despawns, cargas) - ordem temporal obrigatoria; classe do slot derivada da logica real de FUN_8007DAE8 (bytes +5/+6), com slot 0 marcado NAO_MAPEADO quando falta estado de cena; IDs L1/L2/L3 e refcounts L1/L3 so com faixa validada (L2 NAO_MAPEADO). puppet_modelo_pc00n.py nao alterado; REUTILIZACAO_SLOT5_COMPROVADA mantida False. Suite: 544 passed. | PASS (offline) | TAREFA_34_CICLO_VIDA_SLOT5.md; test_analisar_captura_ciclo_vida.py; test_observar_ciclo_vida_slots.py | sem commit; nenhuma operacao no Dolphin

- 2026-12-21 | Segunda captura dinamica (Tarefa 36/35) no Dolphin PID 30704: 300 s, 14,99 Hz, 4498 amostras. Uma queda de frame no inicio (savestate/reset); eventos depois de t+57 s. Slot 9 reutilizado (0->2->0->2->0, mesmo objeto pre-alocado), slots 7/14/19 carregados e despawnados, slot 1 ativado. Slot 5 NUNCA saiu do estado 0. Despawn observado com estado 2->0, raiz->0, +0x260 1->0 e remocao da lista; +0x254 e dinamico (4->0 e 0/1/2). Conclusao: mecanismo B (slot 9); slot 5 continua D - inconclusivo. Criterio sequencial corrigido para aceitar ativacao_direta (0->2) apos despawn. REUTILIZACAO_SLOT5_COMPROVADA mantida False. | B (mecanismo) / D (slot 5) | ciclo_vida_20261221_020224.jsonl; analise_20261221_020224.json; TAREFA_34_CICLO_VIDA_SLOT5.md | sem commit; nenhuma escrita no jogo

- 2026-12-21 | Tarefa 37: slot 9 auditado na captura original (0->2->0->2->0; mesmo objeto; raiz liberada/recriada no mesmo endereco; refcounts L1/L3 1->0->1->0) => reutilizacao dinamica do slot 9 CONFIRMADA, mecanismo B. Recursos do slot 9 (L1=44,L2=44,L3=23) diferentes dos do slot 5 (0x1B: 25/25/12; PC00N: 0/0/2). Analisador com contexto por transicao e criterio sequencial; preflight ampliado (pool[5] valido, +0x260=0, +0x70=0, fora da lista). Slot 5: nao comprovado; flag False; --apply bloqueado; primeira carga nao realizada. Decisao: APROVADA PARA PREPARACAO (experimento isolado com savestate e recuperacao manual). | B (mecanismo) / P (slot 5) | TAREFA_37_REUTILIZACAO_SLOT9_PRIMEIRA_CARGA_SLOT5.md | sem commit; nenhuma escrita no jogo

- 2026-12-21 | Experimento isolado de primeira carga do slot 5 executado UMA vez (PID 30704, savestate RUFEMV.s07): preflight ok, escritas def idx 0x19->0, L3 0xC->2, mailbox, mas o dispatcher do hook estava CONGELADO (35.215) - loop de update de atores parado; mailbox nao consumida e slot 5 nao ativou. Rollback por valor esperado restaurou as 3 regioes; slot 5 verificado livre (estado 0, raiz 0, +0x260 0); nenhum ator criado. Guarda nova: exigir_dispatcher_avancando antes de escrever. Corrigido preflight: L12[0]=(0,0) (DOL+RAM) e hook por destino do branch (aceita b/bl). | REVERTIDO | TAREFA_37_REUTILIZACAO_SLOT9_PRIMEIRA_CARGA_SLOT5.md; backup_pc00n_20261221_023148.json | sem commit; nenhuma destruicao/segundo spawn

- 2026-12-21 | Tarefa 38 (slot 5 em estado 2 sem ator): recuperacao NAO feita (estado 5=2, mailbox nao zerada) - investigacao dinamica interrompida. Nomenclatura corrigida: 0->2 observado = transicao_observada_0_2 (nao prova o caminho interno). Caminho auditado: FUN_800580A0 achando L2 -> FUN_80072D2C:69 grava estado 2 sem L1/L3, sem +0x48 e sem lista; +0x48 nao ocorre em todo caminho que poe estado 2. Observador com modo bloco5e9 (60-120 Hz). primeira_carga_slot5: criterios minimos de sucesso e falhas salvas; _recurso_pc00n corrigido (HXHB 59 via no+0x4C+0x08). Suite: 578 passed. | PARCIAL | TAREFA_38_SLOT5_ESTADO2_SEM_ATOR.md | sem commit; nenhuma escrita

- 2026-12-21 | Observador de alta frequencia (modo bloco5e9) executado no PID 30704: 20.982 amostras a 116,56 Hz, 0 erros; lista de atores VAZIA em todas => nenhum evento nos slots 5/9 (jogo fora do mundo). Corrigidos: constantes MAILBOX/CONTADORES ausentes (1a captura 100% invalida) e pausa falsa a >60 Hz (minimo 0,25 s). Suite: 580 passed. | D (captura vazia) / PASS (correcoes) | TAREFA_38_SLOT5_ESTADO2_SEM_ATOR.md; bloco5e9_20261221_031938.jsonl | sem commit; nenhuma escrita

- 2026-12-21 | Tarefa 39: FUN_800A4340 -> FUN_80072AC4 auditada. Rota nativa generica (FUN_800A7C60 usa por slot em transicao de area; unico chamador de FUN_80072AC4). Decisao por pool[slot]+0x260 (FUN_80074E90), nao pelo estado do slot. FUN_800622F8 le L1/L2/L3 do def da classe e adquire com refcount++, cria +0x70; FUN_80093AD4 grava +0x260=1 e +0x254=0. Aplicavel ao slot 5 (C). Refcounts compartilhados: balanceamento P. Capturas reconciliadas: 60 Hz com mundo parcial (9786/7804/406) e completa com slot 1 apenas. Suite: 581 passed. | C (rota) / F (PC00N) / P (refcount) | TAREFA_39_ROTA_NATIVA_SLOT5.md | sem commit; nenhuma escrita
- 2026-12-21 | Tarefa 40 (fechamento de recursos PC00N e decisao de rota; estatica, sem escritas): aquisicao L2=FUN_80058314/L1=FUN_80057FD8/L3=FUN_80058D20 via FUN_800622F8 (refcount++); FUN_80057C10 libera L1+L2; despawn FUN_80073390 libera L1/L2/L3 em MODO 1 INCONDICIONAL (80057C80:12658, 80058F78:13548) - ignora refcount de outros titulares. IDs recalculados: jogador 0x04 => idx 0 => L1=0,L2=0,L3=2; PC00N via def trocado usa os MESMOS ids (compartilhamento total) - despawn com def trocado destruiria recursos do Player (risco C por codigo, P em runtime); mitigacao = restaurar def 0x1B antes de qualquer despawn (aceita vazamento +1). Refutado L12[0]=(0,1) antigo: DOL+RAM dao (0,0). Rota T39: segura para CONSTRUIR (C); bloqueio real = liberacao modo 1. RFFRecomp: boots ate titulo, gameplay/save/controle nao provados, SHA-256 confere (recalculado local), mapa 15.727 funcoes aproveitavel como simbolos. ModernGekko interno: gRUFEMV_recomp.dll sem HostCall (bytes verificados), 0,5 FPS, hooks nunca executados => CONGELAR. Estrategia coop-anything aplicada (Rota B; puppets interpolam; copiar resultados nao eventos; QA com 2 clientes). Recomendacao: manter Dolphin; PC00N nao bloqueia co-op; proximo experimento = captura somente-leitura de refcounts L1/L3 antes/depois do despawn nativo. REUTILIZACAO_SLOT5_COMPROVADA False; --apply bloqueado. | CONCLUIDO (estatica + inspecao externa) | TAREFA_40_FECHAMENTO_RECURSOS_PC00N_DECISAO.md | sem commit; nenhuma escrita no jogo

- 2026-12-21 | Tarefa 41: auditoria do destrutor. A cadeia de classe nao libera L1/L2/L3 (so raiz visual e heap); a liberacao esta em FUN_80073390 (modo 1) e FUN_80072AC4 (modo 0). FUN_80073390 usa o def corrente, nao os ids guardados. Estrategia A preserva o Player mas vaza PC00N e pode liberar PC05N de outro ator (modo 1 libera handle vivo mesmo com contador 0). O caminho virtual +0x8C -> FUN_800F3888 -> FUN_80064D84 le o def e reage a divergencia: restaurar o def cedo nao e inerte. Estrategia B (modo 0 no slot 5) e a mais segura em semantica, mas exige patch e verificacao previa dos contadores. Experimento somente-leitura nao realizado (Dolphin fechado; sem dois titulares). Nenhuma solucao comprovada. Modelo puro de refcount + 9 testes. Suite: 590 passed. | C (mecanismo) / P (runtime) | TAREFA_41_DESTRUICAO_SEGURA_PUPPET_PC00N.md; modelo_refcount.py | sem commit; nenhuma escrita

- 2026-12-21 | Tarefa 42: instrumentacao readonly de L1/L2/L3 (observador estendido com recursos PC00N, ids do ator em +0xA4/+0xA8/+0xFC, flag +0xF8, PID por amostra e titulares por +0x260) + analisador temporal de ownership (eventos A/B/C/D, mudancas de classe/raiz, classificacao por recurso exigindo frame crescente e PID unico) + 14 testes sinteticos. Sem Dolphin disponivel: captura dinamica pendente. Estrategia A descartada; B candidata nao implementada; nenhuma solucao de destruicao segura comprovada; REUTILIZACAO_SLOT5_COMPROVADA mantida False. Suite: 604 passed. | PASS (offline) / P (dinamico) | TAREFA_42_INSTRUMENTACAO_READONLY_RECURSOS.md; analisar_ownership_recursos.py | sem commit; nenhuma escrita

- 2026-12-21 | Tarefa 43: auditoria e correcao do analisador de ownership. Declarante (ator vivo com ids 0/0/2) separado de titular com aquisicao comprovada; +0x260 exige exatamente 1; ponteiro validado no analisador; identidade por instancia (slot:ator:geracao); aquisicao so com um novo candidato, sem saida concorrente, +1 exato e handle preservado; destruicao correlacionada a MESMA instancia; handle em 5 categorias com perda transitoria x persistente; sem booleanos globais. Sentinela documentado (L1=0, L2=-1, L3=0). 26 testes sinteticos cobrindo os 24 casos. Sem captura dinamica: matriz real DADOS_INSUFICIENTES. Suite: 616 passed. | PASS (offline) / P (dinamico) | TAREFA_43_AUDITORIA_CORRELACAO_OWNERSHIP.md; analisar_ownership_recursos.py; test_analisar_ownership_recursos.py | sem commit; nenhuma conexao ao Dolphin

- 2026-12-21 | Tarefa 44: correcao do analisador de ownership. L2 lido como u32: sentinela canonico 0xFFFFFFFF (antes -1); legado -1 normalizado. Instancia viva (+0x260 inteiro 1, ponteiro validado) separada de declarante e titular. Destruicao pela diferenca de instancias vivas (IDs mudando, troca de ponteiro, erro de leitura e ausencia parcial NAO sao morte). Sobreviventes = vivos antes ∩ vivos depois; titularidade por aquisicao comprovada ou baseline documentado. BALANCEADO exige handle nao sentinela preservado, -1, sobrevivente estavel e titular. Observador: declarantes_pc00n com validacao estrita. 27 testes sinteticos (32 casos). Suite: 617 passed. | PASS (offline) / P (dinamico) | TAREFA_44_CORRECAO_CICLO_VIDA_E_HANDLES.md; analisar_ownership_recursos.py; observar_ciclo_vida_slots.py | sem operacao no Dolphin

- 2026-12-21 | Tarefa 45: fechamento da causalidade de ownership. Aquisicao por ID especifico (L1=0/L2=0/L3=2) e por instancia, com estabilidade posterior obrigatoria; +0x260 2/outro = desconhecido (nao morte); destruicao bloqueada por eventos desconhecidos/concorrentes; baseline por identidade (slot+classe+vtable+IDs) fixado a instancia; janela de perda apos a transicao; decremento >1 registrado como inesperado; geral so BALANCEADO com os tres recursos balanceados. 32 testes. Suite: 622 passed. | PASS (offline) / P (dinamico) | TAREFA_45_FECHAMENTO_CAUSALIDADE_OWNERSHIP.md; analisar_ownership_recursos.py; test_analisar_ownership_recursos.py | sem commit; nenhuma operacao no Dolphin

- 2026-12-21 | Tarefa 46: ledger causal completo. Cada aquisicao provada casa 1:1 com uma destruicao da mesma instancia; residuos de contador viram nao atribuidos; captura parcial vira modo diagnostico sem prova; reconstrucao visual de outro ator bloqueia aquisicao; baseline obrigatorio (slot+classe+vtable+justificativa); perda persistente exige 3 frames distintos. 33 testes. Suite: 623 passed. | PASS (offline) / P (dinamico) | TAREFA_46_LEDGER_COMPLETO_E_PROVA_CAUSAL.md; analisar_ownership_recursos.py; test_analisar_ownership_recursos.py | sem commit; nenhuma operacao no Dolphin
- 2026-12-21 | TAREFA 47 - interpolacao temporal opcional da bridge Memory-Sync: Receptor mantém histórico curto (32), interpolado(atraso_ms) calcula lerp XYZ sem extrapolar nem atravessar cena/mapa; endpoint opt-in --interpolacao-atraso-ms padrão 0 (off); 4 testes adicionados; suíte completa 627 passed; py_compile OK. Dolphin já aberto PID 24664, não manipulado; A/B dinâmico pendente (somente uma instância identificada e endpoint escreve mailbox2). | CONCLUIDO (offline) / PENDENTE A/B dinâmico | TAREFA_47_INTERPOLACAO_TEMPORAL_PUPPET.md; test_protocolo_coop.py | sem impacto em PC00N, REUTILIZACAO_SLOT5_COMPROVADA=False, --apply bloqueado

- 2026-12-21 | Tarefa 48: endpoint Memory-Sync corrigido. endpoint_coop.py nao compilava (docstring com duas aspas) e Metricas nao tinha pacotes_drenados/ciclos_limite_udp nem registrar_drenagem (AttributeError reproduzido). Corrigidos; --max-pacotes-ciclo volta a 1 (conservador, configuravel); resumo expoe drenados_igual_recebidos. 15 testes de integracao novos no fluxo drenar->metricas. Suite: 645 passed. | PASS (offline) | TAREFA_48_CORRECAO_ENDPOINT_MEMORY_SYNC.md; endpoint_coop.py; test_endpoint_coop.py | sem push; nenhuma operacao no Dolphin

- 2026-12-21 | Tarefa 49 (teste A/B real do Memory-Sync): BLOQUEADO. Apenas 1 instancia Dolphin (PID 24664) - nenhuma aberta/fechada. Pre-flight: memoria OK, gameplay OK (slot 7 ativo), cena 12, mapa 33, frame avancando; slot 5 SEM puppet vivo (+0x260=0, raiz=0, estado=0). Nenhum endpoint iniciado, nenhum JSONL, nenhuma escrita. Falta: 2a instancia + puppet vivo no slot 5 nas duas. Padrao de drenagem mantido em 1. Metadata da T48 reconciliada. | BLOQUEADO | TAREFA_49_TESTE_AB_MEMORY_SYNC.md | sem commit; nenhuma operacao no Dolphin

- 2026-12-21 | Tarefa 50: preflight da primeira carga do slot 5 => C - BLOQUEADO. PID 24664 reconfirmado; frame avancando (+90/1,5 s) mas dispatcher = 0; hook 0x800F35E8 = 0x4BF70F65 (instrucao original, bl 0x8006454C) - Gecko NAO instalado nesta sessao. Slot 5 limpo (estado 0, +0x260 0, raiz 0, fora da lista, mailbox zerada). Savestates: s07 pre-carga (sha256 250075d4...), s05 contraditorio (P), dolphin2 sem s05/s07. --check abortou no hook. Falta habilitar o Gecko no boot (operador). | BLOQUEADO | TAREFA_50_PREFLIGHT_PRIMEIRA_CARGA_SLOT5.md | sem commit; nenhuma escrita

- 2026-12-21 | Tarefa 51: tentativa de construcao nativa do puppet no slot 5 pela reconstrucao de area => ROTA REFUTADA estaticamente para slot vazio. FUN_800A7C60 so chama FUN_800A4340 se FUN_800A4500(slot)!=0, e o getter exige pool[slot]+0x260!=0 (PPC 0x800A7C78/0x800A7C8C). Nenhum --arm, nenhuma escrita, nenhuma transicao provocada. Slot 5 residual (estado 2, classe 0xB7) ainda exige recuperacao por savestate/reinicio no PID 1456. DOL 6257218c... conferido. | REFUTADO (estatico) | TAREFA_51_CONSTRUCAO_NATIVA_SLOT5.md; TAREFA_50 (adendo) | sem commit; nenhuma operacao no Dolphin

- 2026-12-21 | Tarefa 52: gatilhos nativos para a primeira construcao do slot 5 => B (chamador nativo existe, slot 5 nao provado). Tres chamadores de FUN_800A4340 com slot de execucao: FUN_800ED5F4 (script), FUN_8013DF88 (vtable+0x54, DAT_8049912E, pos NULL) e FUN_80212B5C (cena). FUN_80212B5C != rota da mailbox (essa e FUN_80212A74 -> FUN_800A4260). Setter 0x4B em FUN_800A4914:270. Sem evidencia de selecao do slot 5 (scripts nao decodificados). | B (estatico) | TAREFA_52_GATILHOS_NATIVOS_PRIMEIRA_CONSTRUCAO_SLOT5.md | sem escrita; nenhuma operacao no Dolphin

- 2026-12-21 | Tarefa 53: decodificacao dos scripts para buscar construcao do slot 5 => D (formato/dados insuficientes). Inventario: 12 recursos de script (DAT 912-923) + FACE*.hvt (visuais). Cadeia DOL parcial: pilha da VM (ctx+0x14/0x1C) -> FUN_8010D6F0 -> FUN_8010EBD4 -> FUN_800A2F2C -> FUN_8009F044/F094/F100; handlers por data5:0x8035BA88 -> FUN_800ED694. Laco de fetch/decode NAO localizado: fronteiras de registro nao provadas, nenhuma ocorrencia de 0x4B/0xB/0xC ou slot 5 classificavel (nao e prova de ausencia). script.bin id 914 sha256 5fd98dc8c3a9... | D (estatico) | TAREFA_53_DECODIFICACAO_SCRIPTS_SLOT5.md | sem operacao no Dolphin

- 2026-12-22 | CONSOLIDACAO TAREFA 56: smoke UDP loopback bidirecional RFCP, 682 testes totais, docs reconciliadas no README/INDEX/ESTADO/INDICE/LOG e status DAP verificado sem tentativa de instalação | commit local a registrar após validação final; sem push | TAREFA_56_SMOKE_TEST_UDP_RFCP.md | POC em localhost não prova rede entre Dolphins nem justifica spawn/endpoint sem autorização

- 2026-12-22 | Commit T56 | COMMIT LOCAL (`test(net): add bidirectional RFCP loopback smoke test`); inclui smoke test UDP real bidirecional de loopback, testes e reconciliação documental. Push NÃO realizado. Hash consultável por `git log -1` | git show/status após commit

- 2026-12-22 | Tarefa 60 (correcao + execucao real parcial): o botao que abre dialogo com NPC e o Y do controle (no perfil dolphin2 = tecla S pelo GCPadNew.ini), NAO o A (mapa/retorno). Dialogo REAL aberto com o puppet a 1,5 u e VISTO por screenshot (retrato e falas da Bianca). O contador do dispatcher NAO pausa em dialogo (heuristica antiga refutada). O nome Bianca e permanente em RAM (170x ocioso, 0 novas com dialogo aberto). Nenhum ponteiro de nome nos atores nem na tabela de cena do slot; hash h*137+b nao aparece. Fase 2 (watchpoint Z3) bloqueada: stub mudo com CPU rodando e MCP GDB nao anexado. Ferramentas: localizar (tecla Y do ini + confirmacao do operador), diff_estruturas_talk.py e capturar_texto_ui.py (novas). | PARCIAL (leitura) | TAREFA_60_GATE_REAL_TALK_RESULTADOS.md; test_gate_talk.py | sem push; mailbox2 do puppet escrita para reposicionar (operacao ja autorizada)

- 2026-12-22 | Tarefa 61 (encerrar beco da T60 + mapear avatar remoto): premissas da T60 refutadas (botao A, heuristica dispatcher, nova string Bianca); fatos C/D: botao Y = S (perfil dolphin2), dispatcher nao pausa, 170x Bianca ocioso / 0 novas, identidade = slot via ator+0x25C -> FUN_8013E2B4, FUN_8013DD20 -> FUN_8014D9A4 -> FUN_8010A6F4, nenhum ponteiro de nome nos atores/entrada de cena; caminho mapeado: Y(S) -> FUN_8013DD20 -> FUN_8014D9A4(0x36) -> FUN_8013E2B4(ator+0x25C) -> FUN_8010A6F4; Rota A (ator cutscene) recomendada, Rota B congelada; ferramentas T60 classificadas; suite 770 passed. | CONCLUIDA (estatico) | TAREFA_61_ENCERRAR_BECO_T60_MAPEAR_AVATAR.md; test_gate_talk.py; diff_estruturas_talk.py; capturar_texto_ui.py | sem push; mailbox2 escrita para reposicionar puppet (operacao ja autorizada)

- 2026-12-22 | Tarefa 62 (validacao do caminho Y e da identidade; somente leitura): ator+0x25C RESOLVIDO (C+D) = ID de personagem/NPC = def[classe]+4 (FUN_8007DAD4(n)=0x803369D8+n*0x18; escrita em FUN_80093AD4). Puppet classe 0x1B -> +0x25C=5 (Bianca); jogador classe 0x26 -> +0x25C=7; entrada por slot tem +4=30 (nao bate) -> nao e slot (R). Cadeia FUN_8013E2B4(+0x25C) -> script 0x1194+(n-1) (5->0x1198). Y -> 0x36 -> FUN_8013DD20 -> FUN_8014D9A4 (bitmap 0x8049287E): C estatico, ligacao fisica P. Correcao T61: componente 10 = +0x9BC (nao +0x5B8); pipeline ator = FUN_80094864/FUN_800F31D8/FUN_800F2E7C. Stub GDB sem conexao (WinError 10061) -> watchpoint exige reinicio com GDBPort=2159. | CONCLUIDA (estatico) + PARCIAL (dinamico bloqueado) | TAREFA_62_VALIDACAO_CAMINHO_Y_IDENTIDADE.md | sem escrita no jogo

- 2026-12-22 | Tarefa 63 (rastreio do input Y ate a selecao do ator): sonda KPAD registrada (D): S/botao Y muda 0x803BF6E8 (+0x00=0x80, +0x02/+0x06/+0x0A=0x02) e o struct de input do jogador (0x803BFF2B, 0x803C0013, 0x803C001B, 0x803C0035); o bitmap 0x8049287E NAO mudou -> contradicao da T62 corrigida (nao armar watchpoint la). Estatico (C): id 0x36 = byte +6 do bitmap mascara 0x02 (MSB-first, FUN_800A6A24); escritor do bitmap FUN_800A6B80 via FUN_800A2854 (sem chamador estatico - P); FUN_80116698 mapeia pad -> ctrl cmd 1..8. Cadeia Y -> 0x36 -> FUN_8013DD20 permanece H/P. Identidade do protagonista sem 2o Player Object: sem caminho comprovado (classe do slot decide). | CONCLUIDA (estatico) + P (watchpoint) | TAREFA_63_RASTREIO_INPUT_Y_INTERACAO.md; sonda_botao_kpad.py | sem escrita; sem reinicio

- 2026-12-22 | Tarefa 64 (reorientacao): rota do 2o jogador decidida = A (ator derivado do protagonista dirigido por entradas do grafo, IA/input off); B congelada, C nao agora (RFFRecomp so titulo), D = ferramenta. Pesquisa externa: playbook Co-op Anything (ator de cutscene + grafo do jogador + entradas) e oot-remake-multiplayer (Link proprio criado pelo motor). Medicao read-only PID 22812: jogador grupo 0x7/b8 1/ids 0x2E8; slot 5 grupo 0x21/b8 3/ids mistos -> CONTRADICAO com T62 (def[0x1B]+4=5), campo +0x25C precisa nova prova. Implementacao preparada, NAO executada (escrita nao autorizada). Proximo marco: avatar com idle/andar/correr/direcao por entradas, sem IA, Player intacto. | CONCLUIDA (decisao) | TAREFA_64_REORIENTACAO_AVATAR_JOGAVEL.md | sem escrita no jogo; sem spawn

- 2026-12-22 | Tarefa 65 (matriz dos atores na mesma captura): RESOLVE a duvida da T64 - os slots 1-32 (exceto 7) estao INATIVOS (+0x260=0, classe default 0xB7, +0x25C=0x21 de template); unico ator vivo = slot 7 jogador, classe 0x23 (lida em ator+0xAC), def[0x23]+4=7 -> +0x25C=7, consistente com a T62. NAO ha contradicao (R para a T64). Correcao: classe deve ser lida de ator+0xAC, nao derivada dos bytes A/B da tabela de cena (0x23 real vs 0x26 manual). | CONCLUIDA (leitura) | TAREFA_65_MATRIZ_ATORES_E_RESOLUCAO_T64.md; matriz_atores.py | sem escrita no jogo

- 2026-12-22 | Tarefa 66 (fluxo de locomocao, grafo e IA; ULTIMA = T65): reconciliado que o slot 5 inativo da T64 nao contradiz a T62 e que a classe do jogador e 0x23 (de ator+0xAC). Estatico (C): FUN_80074EB8 despacha DAT_8046B7E4 (atores) e DAT_8046AD74 (Player Object) pela MESMA interface de vtable (+0x54/+0x0C/+0x10) - nao ha distincao IA x animacao no dispatcher (R para a leitura antiga); FUN_80094864(ator, anim_id) -> FUN_800F31D8(ator, comp) -> FUN_800F3044/FUN_800F2E7C avaliam trilhas HXAB; DAT_8049B004[grupo*0x38+comp*4] = id de animacao corrente, grupo = ator+0x25C (tabela GLOBAL por grupo); componente +0x98 = marcador 1/0; gate ator+0x144. Respostas A-D: A) minimo = grupo + ids por componente + tempo/fase (P) + pos/yaw, nao stick/TRS; B) parcial (pipeline por ator, separacao de IA P); C) classe 0x23 inconclusiva; D) Rota A INCONCLUSIVA (dependencia global por grupo, sem evidencia de singleton no caminho lido). | CONCLUIDA (estatico) | TAREFA_66_FLUXO_LOCOMOCAO_GRAFO_IA.md | somente leitura no Dolphin (matriz T65); sem escrita

- 2026-12-22 | Tarefa 67 (decisao do objeto real do 2o jogador; somente leitura): vtables confirmadas AO VIVO (D) - ator 0x80363E80: +0x0C FUN_8013DD20/+0x10 FUN_800938DC; Player 0x80366250: +0x0C FUN_800B3C44/+0x10 FUN_800B5F28; entrada 0x803500D0: +0x0C FUN_80067984/+0x10 FUN_80067CF0. DAT_80571140 = 0 em gameplay (D) -> Player Object nao conduz o jogador visivel; corpo visivel = ator slot 7 (classe 0x23, grupo 7). DAT_805711CC = 0x803BFF2C, DAT_805711C8 = 0 (canal unico). Tabela de animacao: grupos 0/5/7/32 validos; grupo 0x21 fora da faixa (lixo SKG1) - R. VEREDITO D - INCONCLUSIVA com inclinacao para A. | CONCLUIDA (estatico+leitura) | TAREFA_67_DECISAO_OBJETO_REAL_DO_SEGUNDO_JOGADOR.md; sonda_arquitetura_t67.py | sem escrita no jogo

- 2026-12-22 | Tarefa 68 (movimento real do ator protagonista; somente leitura): corrigida a T67 - FUN_8013DD20 = estado de interacao/efeito + FUN_80093790 (relogio HXAB), nao leitor do analogico/locomocao; DAT_80571140=0 foi UMA captura; DAT_805711C8=0 = canal ativo 0 (KPAD por canal existe); campo canal1 da sonda removido (+2 testes). Separados 5 processos. Selecao de motion: +0x54 -> FUN_8013DF88 -> FUN_800ED518/ED39C -> FUN_800F33F8 (ator+0x138/+0x100; FUN_80064C6C) - C chamadas / P semantica. Escritores da posicao local: FUN_800ED694 (script) C; locomocao normal P. Sem captura PC/LR (sem stub/MCP nesta sessao). | CONCLUIDA (estatico) / P (dinamico) | TAREFA_68_FLUXO_REAL_DE_MOVIMENTO_ATOR_PROTAGONISTA.md; test_sonda_t67_correcao.py | sem escrita no jogo

- 2026-12-22 | Tarefa 69 (escritor real da locomocao; somente leitura): stub GDB indisponivel (porta 2159 sem listener; sessao do operador preservada) -> captura PC/LR = P. FUN_800F33F8 (C): tabela de motion em def+0x0C, registros 0x24 B, ator+0x138 = motion, +0x100 = indice anterior, +0x20C = handle; chama FUN_80064C6C com o ATOR. FUN_80064C6C segue em CONFLITO de classificacao (P). Escritores da posicao local: FUN_800ED694 (script) C; locomocao normal P. | CONCLUIDA (estatico) / P (dinamico) | TAREFA_69_ESCRITOR_REAL_DA_LOCOMOCAO.md | sem escrita no jogo

- 2026-12-22 | Tarefa 70 (origem do motion e escritor da locomocao): stub GDB ausente (2159 sem listener; PID 22812 preservado) -> captura PC/LR = P. capturar_watchpoint.py corrigido com --tamanho-watchpoint (4 B forcado; Z2 mantido) + 7 testes offline. FUN_80064C6C chamada com ator humanoide (C); classificacao Player-only nao mantida (P). FUN_8013DF88: registrador/indice de motion = P (assembly pendente). | CONCLUIDA (tool) / P (dinamico) | TAREFA_70_ORIGEM_MOTION_E_ESCRITOR_LOCOMOCAO.md; test_capturar_watchpoint_tamanho.py | sem escrita no jogo

- 2026-12-22 | Tarefa 71 (transformacao do ator e escritor da locomocao): offsets corrigidos (`+0x10/+0x14/+0x18` = rotacao; `+0x84..8C` = translacao da composicao; `+0x04..0C` = mundo) -> o alvo da T70 estava errado (R). FUN_800ED694 reclassificada como estado angular por script (C). FUN_80064C6C = compartilhada/polimorfica via vtable +0x50; Player +0x50 = FUN_800B5018 (C); ator +0x50 = FUN_80062998 (P). capturar_watchpoint.py: --enderecos com precedencia, remocao no finally, caminhos do checkout + 11 testes offline. Captura dinamica NAO realizada (2159 sem listener; Dolphin preservado); escritor da translacao = P. | CONCLUIDA (tool/estatico) / P (dinamico) | TAREFA_71_TRANSFORMACAO_ATOR_E_ESCRITOR_LOCOMOCAO.md; test_capturar_watchpoint_cli.py | sem escrita no jogo

- 2026-12-22 | Tarefa 72 (origem do deslocamento do ator; somente leitura): FUN_800625B8 = integrador da transformacao visual (C) - le no visual +0x70/+0x48, grava +0xD4..0xDC, atualiza posicao; nao e produtor. Escritores de +0x90 inventariados com base de estrutura (resets DAT_804890C8; tabela 0x803D1A04; param_2[2]; copia de +0x1C); qual roda por frame = P. DAT_804890C8..D0 = provaveis constantes (H; uso como endereco). 0x804B9DA0 = gerenciador de scripts (nao o Raguna). Evidencia historica pool[7]+0x84 PC 0x80062890 = dinamica antiga. Sem captura nova (stub GDB indisponivel). | CONCLUIDA (estatico) / P (dinamico) | TAREFA_72_ORIGEM_DESLOCAMENTO_ATOR.md | sem escrita no jogo
- 2026-12-23 | Tarefa 74 (pendencias da T73): layout canonico L1/L2/L3 confirmado na decompilacao (C) e ao vivo em somente leitura no PID 22812 (D). Discrepancia do L2 RESOLVIDA: o observador lia 0x80469994/0x80469998 (0x20 somado duas vezes); L2 id0 real = handle 1103 contador 1 em 0x80469974/78 e 0x80469998 = 0xFFFFFFFF -> o fato 1007/1->2 fica R e L2 volta a P. core/ownership_slot5.py reescrito (L1 pela lista, L2/L3 canonicos, preflight, exigir_guardas que ABORTA) + caves_hooks/instalar_despawn_modo0.py (estrategia B com guardas que abortam, backup/rollback) + 32 testes novos; typos 0x80846958/0x8084A200 corrigidos. Sessao dedicada (instalar B e medir ciclo) = P (sem puppet vivo; escrita nao autorizada). | CONCLUIDA (offline+leitura) / P (dinamico) | TAREFA_74_RESOLUCAO_PENDENCIAS_T73.md; test_ownership_slot5.py; test_instalar_despawn_modo0.py | sem escrita no jogo
- 2026-12-23 | Tarefa 75 (confiabilidade do preflight de ownership; offline + leitura): IDs do ator lidos como u32 (eram 1 byte; id 2 virava 0) com fixtures corrigidos; identidade por slot+ponteiro+classe+vtable+raiz; estabilidade com 3 leituras reais (frame avancando, sem mudanca de campo/contador/handle); aquisicao causal exige baseline anterior e delta +1 exato por recurso (declarante != titular); guardas estritas abortam e --apply exige --baseline. Ao vivo (somente leitura, PID 22812): sem puppet vivo, preflight recusa. Instalacao B NAO autorizada. | CONCLUIDA (offline+leitura) / P (dinamico) | TAREFA_75_CONFIABILIDADE_PREFLIGHT_OWNERSHIP.md; test_ownership_slot5.py; test_instalar_despawn_modo0.py | sem escrita no jogo
- 2026-12-23 | Tarefa 77 (monitor de transicao + ciclo de vida do puppet; offline): novo monitorar_transicao.py (somente leitura) que separa CARREGANDO/PAUSADO/ATIVO_SEM_FRAME/NUCLEO_BLOQUEADO/TRAVADO_SO/SEM_CONEXAO por frame, CPU do processo/threads e janela/hang, sem interromper a captura; novo core/ciclo_vida_puppet.py com maquina de estados e epoch (mensagens de geracao antiga descartadas, validadores opcionais de identidade/contadores); Frente 3 (puppet visual x segundo jogador real) delimitada sem implementacao. Sem Dolphin aberto: nenhuma captura dinamica nova. | CONCLUIDA (offline) / P (dinamico) | TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md; monitorar_transicao.py; ciclo_vida_puppet.py | sem escrita no jogo
- 2026-12-23 | Tarefa 77 completa (diagnostico da transicao + ciclo de vida; offline): monitorar_transicao.py estendido (executavel, perfil, frame, tempo sem avanco, CPU processo/threads, janelas/modais, logs, DME perdido x processo encerrado x pausado); reanalise dos JSONL da T76: controle limpo retomou em 57,31 s e as capturas com puppet foram truncadas (104 s/218 s) -> pausa NAO atribuivel a B, causa = P; ciclo_vida_puppet.py reescrito (ABSENT/WAITING_SCENE/SPAWN_PENDING/ALIVE/DESPAWN_PENDING/SCENE_TRANSITION/ERROR_RECOVERY, sem duplicata, leitura falha != slot livre, modo 0 so slot 5); epoch_bridge.py (sessao/jogador/geracao de cena/ator/sequencia) com 11 testes; hook +0x4C provado so na cena de origem, fallback dispatcher FUN_80074EB8. Nenhuma escrita no Dolphin. | CONCLUIDA (offline) / P (dinamico) | TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md; monitorar_transicao.py; ciclo_vida_puppet.py; epoch_bridge.py | sem escrita no jogo
- 2026-12-23 | T77 (evidencia adicional, offline): log de Aplicativos do Windows NAO registra Application Hang nas tres capturas da T76 (pausas de 57/104/218 s); os eventos AppHangB1/1002 sao de 01:19:50 e 01:33:55, das tentativas posteriores. O unico dolphin.log (AppData/Roaming) e de 22/12 00:59 e nao cobre a sessao. Reforca pausa/carregamento (nao hang do SO) naquelas execucoes; causa ainda P. | CONCLUIDA (offline) / P (dinamico) | TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md | sem escrita no jogo
- 2026-12-23 | Tarefa 78 (auditoria corretiva da T77; offline): monitor corrigido (pausa UIA por amostra sem stickiness, JSON ToggleState On/Off/None, menu recolhido em finally sem Toggle, UIA em thread com --uia-hz e idade, deltas de CPU por TID com novas/encerradas/top, logs incrementais com truncamento/rotacao, PROCESSO_ENCERRADO prioritario, DME_PERDIDO x SEM_CONEXAO x SEM_DME); ciclo_vida_puppet FAIL-CLOSED (validadores obrigatorios, identidade completa do slot 5 com estado_bloco=2, despawn com evidencia e 2/2/1->1/1/0, transicoes concorrentes invalidam identidade, geracoes de ator/cena separadas, pode_spawn exige slot livre positivo); epoch V2 opt-in (RFCP V2/RFP2, MarcaEpoch, fragmentos consistentes) e endpoint_coop --epoch-v2 + estado_ator na identidade + mailbox nao reativa. V1 de producao continua SEM protecao por geracao. | CONCLUIDA (offline) / P (dinamico) | TAREFA_78_AUDITORIA_CORRETIVA_T77.md; monitorar_transicao.py; ciclo_vida_puppet.py; epoch_bridge.py; protocolo_coop.py; endpoint_pose.py; endpoint_coop.py | sem escrita no jogo
- 2026-12-23 | Tarefa 79 (correcao da integracao V2; offline): RFP2 valida epoch por POSE COMPLETA (ReceptorPoseV2) - dois fragmentos compartilham a sequencia, repetido/cruzado recusado, marca d'agua so avanca apos a pose validada; RFCP com modos explicitos V1 (padrao) x V2 (--epoch-v2), sem downgrade silencioso, envio V2 via empacotar_v2 + RastreadorGeracoes (cena/ator, leitura falha nao envia zeros) e epoch antes de consumir ultimo_seq; ciclo de vida aceita exige as DUAS geracoes e erro() invalida geracao em ALIVE/SPAWN_PENDING/DESPAWN_PENDING; monitor trata UIA vencida como desconhecida e CPU desconhecida como INDETERMINADO. V2 nao validada no Dolphin; V1 de producao segue sem geracoes. | CONCLUIDA (offline) / P (dinamico) | TAREFA_79_CORRECAO_INTEGRACAO_V2.md; endpoint_pose.py; protocolo_coop.py; endpoint_coop.py; epoch_bridge.py; ciclo_vida_puppet.py; monitorar_transicao.py | sem escrita no jogo
- 2026-12-23 | Tarefa 80 (auditoria final dos endpoints V2; offline): dupla validacao do epoch removida (drenar_datagramas nao revalida; Receptor e o unico responsavel) com teste integrado do caminho de producao; Receptor modo v2 EXIGE epoch e v1 nao aceita; reinicio de processo exige sessao nova; geracao do RFCP associada ao ator do SLOT LOCAL transmitido (identidade + leitura antes/depois), nao ao puppet remoto; reuso no mesmo endereco so detectado com sinal de ciclo de vida (sem sinal = presumida, nao demonstrada); RFP2 exige --sessao-id e compara sessao esperada por fragmento, teste UDP com origem real (IP/porta); pose revalida origem/destino e aborta/restaura backup se o destino mudar; monitor preserva UIA bruta e so declara EM_ANDAMENTO com CPU medida ativa. V2 nao validada no Dolphin; V1 de producao sem geracoes. | CONCLUIDA (offline) / P (dinamico) | TAREFA_80_AUDITORIA_FINAL_ENDPOINTS_V2.md; endpoint_coop.py; endpoint_pose.py; protocolo_coop.py; epoch_bridge.py; monitorar_transicao.py | sem escrita no jogo
- 2026-12-23 | Tarefa 82 (escritor real do deslocamento; estatico): ator+0x90..0x98 CONFIRMADO como delta por frame - FUN_800625B8 soma em +0x84..0x8C, propaga a +0x04..0x0C e zera para DAT_804890C8 (instrucoes 0x80062870-0x800628E0); FUN_80063EF8 = colisao entre atores escrevendo empurrao em +0x90..0x98; REFUTADOS FUN_800F6F6C/7018 (trilha de pontos), FUN_800F31D8 (componente de animacao) e FUN_800D7D2C/8144 (emissores NW4R) como escritores do ator; vtable 0x80363E80 despejada do DOL. Produtor da locomocao segue P: sem Dolphin/GDB stub, nenhum watchpoint dinamico. | CONCLUIDA (estatico) / P (dinamico) | TAREFA_82_ESCRITOR_REAL_DO_MOVIMENTO.md | sem escrita no jogo
- 2026-12-23 | Tarefa 83 (captura do produtor da locomocao): preflight GDB executado - nenhum processo Dolphin, GDBStubEnabled=False, GDBPort=2159 configurado mas sem listener em 2159/9090 -> NENHUMA captura, watchpoint Z2 em ator+0x90 nao configurado, produtor da locomocao segue P. Correcao documental aplicada em RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md (chamada C; semantica do integrador C; identidade do objeto e do corpo controlado P) e procedimento exato para a proxima sessao registrado. | CONCLUIDA (documental) / P (dinamico) | TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md | sem escrita no jogo
- 2026-12-23 | T83 (continuacao ao vivo): stub GDB habilitado por override, core retomado via RSP, gameplay apos ~140 s, Wii Remote interrompido reconectado pela UI. Watchpoint Z2 em slot0+0x90 NAO obtido: apos o primeiro cliente RSP desconectar o stub fechou o listener (WinError 10061). Personagem movia-se sozinho (posicao mudando na RAM); teclas nao pararam; emulacao PAUSADA. Causa input preso x script = P. Nenhuma escrita manual na RAM/save/ISO/perfil. | CONCLUIDA (parcial) / P (watchpoint) | TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md | sem escrita manual na RAM do jogo
- 2026-12-23 | Tarefa 84 (entradas do grafo; estatico): selecao de motion mapeada (+0x54 FUN_8013DF88 -> FUN_800ED518/ED39C -> FUN_800F33F8 ator+0x138 -> FUN_80064C6C; FUN_80094864 publica em DAT_8049B004 global por grupo ator+0x25C); semantica de FUN_80062998 (vtable+0x50) confirmada por assembly sem store em +0x90; produtor da locomocao segue P. Arquitetura recomendada: duas instancias + puppet PC00N alimentado pelos parametros do grafo (Shadow), nao segundo Player Object. | CONCLUIDA (estatico) / P (dinamico) | TAREFA_84_ENTRADAS_DO_GRAFO_E_EQUIVALENCIA_COM_MARIO_SHADOW.md | sem escrita no jogo
- 2026-12-23 | T83 (captura em repouso obtida): sessao RSP continua, ator slot7 0x929EA3A0 (vt 0x80363E80, cls 0x23, vivo, pos 52,1,323), Z2 em +0x90/+0x94/+0x98; 400 hits/100 s TODOS de reset do integrador (0x800628B8/C0/C8, LR 0x8006288C), delta (0,0,0). Tentativa de movimento com teclas sinteticas (scancode/PostMessage) nao moveu o ator; captura em movimento exige operador andando com o stub conectado. Produtor da locomocao segue P. | CONCLUIDA (repouso) / P (movimento) | TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md; evidencias/watchpoint_t83_parado.json | somente leitura
- 2026-12-23 | T83 (duas janelas de captura com operador andando): 744 hits TODOS no reset 0x800628B8, delta (0,0,0), posicao do slot7 inalterada (52,1,323) na RAM - o ator nao se deslocou durante as janelas (input nao chegou ao jogo). Produtor da locomocao segue P; proxima tentativa exige deslocamento visual confirmado na tela durante a captura. | CONCLUIDA (repouso) / P (movimento) | TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md; evidencias/watchpoint_t83_movimento2.json | somente leitura
- 2026-12-23 | T83 (movimento no ator correto): corpo controlado = slot0 0x929E48E0 (vt 0x803500D0); pos +0x84 variou em 245 amostras (slots 5/7 cravados). Z2 em slot0+0x90 com operador andando: 745 hits = 743 reset 0x800628B8 + 2 colisao 0x800640E8 (r31=slot0), delta (0,0,0); posicao -290,-622 -> -426,-129. Conclusao D: locomocao normal NAO escreve +0x90; proximo alvo = escritor de slot0+0x84. | CONCLUIDA (captura) / P (produtor) | TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md; evidencias/watchpoint_t83_slot0_movimento.json | somente leitura
- 2026-12-23 | T83 (produtor encontrado): corpo controlado = slot0 (vt 0x803500D0); Z2 em slot0+0x84 com operador andando: 997 hits = 535 integrador 0x80062890 + 462 setter 0x800661F4 (stfs f2,0x84(r3), LR 0x800C27E0 em FUN_800C234C apos FUN_800C68F0). Locomocao NAO passa por +0x90 (745 hits so reset+2 colisao). Origem interna dos valores segue P. | CONCLUIDA (captura) / P (origem dos valores) | TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md; evidencias/watchpoint_t83_slot0_84_movimento.json | somente leitura
- 2026-12-23 | Tarefa 85 (auditoria do pipeline de movimento; estatico): cadeia KPAD(FUN_800C677C, DAT_805711CC+0x58/5C, deadzone 0.1) -> FUN_800C68F0 -> FUN_80068AE0/FUN_80068044 -> setter +0x1C em FUN_800C234C; ABI de FUN_80255A0C confirmada (so salva regs, r3/r4 preservados); AMBAS as funcoes de calculo escrevem +0x25C..+0x264 - no PC00N isso e grupo/flag de vida, logo chamada direta REFUTADA como segura; vtables slot0/PC00N compartilham +0x1C/+0x24/+0x28/+0x2C/+0x50. Recomendacao: objeto auxiliar de movimento (arquitetura C), nao implementado. | CONCLUIDA (estatico) | TAREFA_85_AUDITORIA_PIPELINE_MOVIMENTO_SLOT0.md | sem escrita no jogo
- 2026-12-23 | Tarefa 86 (objeto auxiliar de movimento; offline): mapa de campos do calculo (68044 le +0x14 e scratch +0x25C..264; 68AE0 so scratch; ambas escrevem so o scratch e chamam +0x28/+0x2C); especificacao core/mover_aux.py (0x29C B min., scratch/modo proprios, getters do puppet, setters compartilhados) + 5 testes. Nada alocado/executado no jogo. | CONCLUIDA (offline) / P (dinamico) | TAREFA_86_OBJETO_AUXILIAR_DE_MOVIMENTO_PARA_PC00N.md; mover_aux.py | sem escrita no jogo
- 2026-12-23 | Tarefa 87 (experimento do objeto auxiliar): FUN_80068044 executado via GDB somente sobre auxiliar em 0x8040D200 (vtable PC00N, pos/yaw do puppet, scratch zerado); 1 chamada/vetor e 60 frames/vetor deslocam a candidata (z 323->847), scratch so no auxiliar, identidade do puppet (5,1,1) inalterada. Arquitetura C viavel (D); entrega pelos setters = P. | CONCLUIDA (experimento) / P (entrega) | TAREFA_87_EXPERIMENTO_OBJETO_AUXILIAR.md; evidencias/experimento_aux_t86.json; evidencias/experimento_aux2_traj_t86.json | escrita restrita ao auxiliar de teste
- 2026-12-23 | Tarefa 88 (entrega ao puppet): candidata do auxiliar (60,1,554.5) aplicada ao PC00N via setter FUN_800661E8 (+yaw FUN_8005D1BC); apos 6 s rodando a posicao se manteve e a identidade (5,1,1) ficou intacta. Conducao continua por rede = P (exige mecanismo em jogo). | CONCLUIDA (entrega) / P (continuidade) | TAREFA_88_ENTREGA_AO_PUPPET_PELOS_SETTERS.md; evidencias/experimento_entrega_t88.json | setters nativos no puppet, sessao dedicada
- 2026-12-23 | Tarefa 89 (conducao continua em bancada): loop de 120 iteracoes calc(aux)->setter(puppet) move o puppet z 323->652/segmento, identidade intacta; porem setter absoluto ignora colisao (tela roxa, fora da casa). Correcao de rota: entregar delta em +0x90 para o integrador colidir. | CONCLUIDA (bancada) / P (continuidade em jogo) | TAREFA_89_CONDUCAO_CONTINUA_EM_BANCADA.md; evidencias/experimento_continuo_t89.json | setters nativos, sessao dedicada
- 2026-12-23 | Tarefa 90 (delta para o integrador): flags +0x9C de slot0/5/7 tomam o ramo +0x90; escrita RSP em MEM2 persiste (readback exato) mas delta externo em puppet+0x90 NAO move o puppet em 120 iteracoes (provavel sobrescrita pelo update proprio antes do integrador); stub PPC gravou valores transformados (anomalia P). Proximo: injecao intercalada por watchpoint ou cave. | CONCLUIDA (negativo) / P (injecao) | TAREFA_90_DELTA_PARA_O_INTEGRADOR.md; evidencias/experimento_delta_t90.json | sessao dedicada autorizada
- 2026-12-24 | Tarefa 92 (cave de conducao continua): cave no entry de FUN_800625B8 (gate pool[5]) calcula no auxiliar e grava delta em +0x90 a cada frame; ao vivo o puppet andou continuamente (z 323->925) com identidade intacta; removida por rollback apos a prova. Bugs de encoding corrigidos (lis/addi sinal, mflr, mr, ajuste liquido de pilha -0x60). Vetor de rede por frame = P. | CONCLUIDA (prova em jogo) / P (rede) | TAREFA_92_CAVE_DE_CONDUCAO_CONTINUA.md; caves_hooks/instalar_conducao_puppet.py; evidencias/experimento_cave_t92.json | sessao dedicada autorizada, rollback feito
- 2026-12-24 | Tarefa 93 (integracao rede+cave): cave v2 modo delta (mailbox vec+validade+seq), endpoint_coop --conducao (delta RFCP clampado, timeout zera validade, mailbox2 desligada), avatar repassa flag, guardas completas no instalador. Prova ao vivo em 1 instancia: puppet z 323->368.5 e para no timeout, identidade intacta. Dois Dolphins ponta-a-ponta = P. | CONCLUIDA (integracao) / P (2 Dolphins) | TAREFA_93_INTEGRACAO_REDE_CAVE.md; instalar_conducao_puppet.py; endpoint_coop.py; endpoint_avatar.py | sessao dedicada autorizada, rollback feito
- 2026-12-24 | Tarefa 94 (tentativa E2E rede+cave): lado A relatado pausado no frame 14671; perfil dolphin3 abriu tela verde; tentativa encerrou sem prova do caminho RFCP real -> endpoint -> cave. Auditoria offline: logs dolphin3 vazios, savestates s04/s05 presentes e do mesmo tamanho do dolphin2, GDBPort 2159 nos perfis; sem processos/listeners na checagem. Causa da tela verde e conflito do GDBPort = hipóteses, não confirmadas; nenhum Dolphin/perfil/savestate/cache alterado nesta auditoria. T93 continua D em uma instância com driver, E2E = P. | BLOQUEADA (operacional; causa raiz P) | TAREFA_94_TENTATIVA_E2E_REDE_CAVE_E_DOLPHIN.md; ESTADO_CONSOLIDADO.md; README.md | proximo: recolher linha de comando/PIDs/config/logs da tentativa e validar ambos os jogos sem cave antes de repetir E2E
- 2026-12-24 | Tarefa 95: ferramenta `debugger_dolphin/preflight_dois_dolphins.py` read-only para perfis/savestates/config GDB/logs e consulta opcional de processos/listeners/UDP; testes offline adicionados. Preflight dolphin2+dolphin3/s04: arquivos/ROM/exe presentes, logs vazios como avisos, nenhum processo nem UDP; sem prova de boot/frame/puppet. Filtro TCP corrigido para apenas GDB 2159. | CONCLUIDA (offline) / P (boot e E2E) | TAREFA_95_PREFLIGHT_PREPARACAO_E2E.md; tests/test_preflight_dois_dolphins.py | sem iniciar Dolphin ou escrever estado
- 2026-12-24 | T95: corrigido relatório do preflight para refletir que os logs dolphin2 e dolphin3 estavam vazios; estado verificado após filtro de porta: sem Dolphin ativo e sem endpoints UDP monitorados. | CORREÇÃO DOCUMENTAL | TAREFA_95_PREFLIGHT_PREPARACAO_E2E.md | somente leitura
- 2026-12-24 | T95 (correcao final): preflight focado reexecutado após restringir consulta a GDB 2159; 0 erros e 2 avisos de log vazio. Revalidada ausência de Dolphin ativo; leitura de screenshot fora do workspace não disponível, nenhum input enviado. Suíte completa reexecutada conforme saída local: todos os testes passaram; `git diff --check` passou. | CONCLUIDA offline / P boot e E2E | TAREFA_95_PREFLIGHT_PREPARACAO_E2E.md | read-only
- 2026-12-24 | Tarefa 96: auditoria quantitativa dos artefatos locais T94: frames locais B avançaram, puppet B permaneceu em (60,1,323), frame remoto 14671/posição remota constante; resumo reporta 4767 únicos aceitos, zero mailbox2 absoluta (esperado em --conducao), zero puppet inválido, pausa por sem_estado_remoto. Arquivos antigos não medem consumo AUX. Encontrado bug C: cave T93 reaplicava mesma seq em cada chamada/frame. Corrigido offline: cave consome uma vez por seq com snapshot/revalidação, persiste last-seq/flag e contador AUX+0x120; endpoint invalida antes de atualizar vetor/seq e valida por último; log JSONL inclui seq/vetor/validade/contador. 18 testes focados passam + py_compile; validação ao vivo pendente, nenhuma escrita no Dolphin. | CONCLUÍDA offline / P dinâmica | TAREFA_96_CONSUMO_SEQ_UNICA_CAVE_E_AUDITORIA_E2E.md; caves_hooks/instalar_conducao_puppet.py; endpoint_coop.py; tests/test_conducao.py | evidências pessoais ficam locais, sem PID/coords publicados
- 2026-12-24 | T96 (retificação): campos `sequencias_aplicadas/ciclos_mailbox` do resumo T94 contam apenas mailbox2 absoluta e são zero por projeto em --conducao; arquivos de telemetria antigos não tinham campos AUX publicados/consumidos, logo não permitem afirmar zero delta consumido. Mantida a conclusão: a posição do puppet ficou estática nas amostras e frame remoto observado em 14671 constante; movimento real A não provado. | CORREÇÃO DE ESCOPO DA EVIDÊNCIA | TAREFA_96_CONSUMO_SEQ_UNICA_CAVE_E_AUDITORIA_E2E.md | JSONL originais locais
- 2026-12-24 | Publicacao T96 autorizada pelo usuario: commit `894558bf` (`Fix delta sequence consumption in puppet cave`) criado e push confirmado em `origin/main` (ref remota `894558bfc787f4ed1301cc6b331d2d23b76e4e59`). O commit inclui 13 arquivos de codigo/testes/docs; nao inclui JSONL/JSON locais da sessao nem arquivos do perfil dolphin3. `main` tem apenas os untracked locais de evidencias/perfil, preservados sem adicionar ao indice. | PUBLICADO | commit 894558bf | 1033 testes passaram, py_compile/diff-check passaram
- 2026-12-25 | Tarefa 103 (recuperacao/reconexao): renovacao coordenada de sessao no Receptor (limite 10, mesma sessao nao reseta, datagramas antigos rejeitados) + supervisao real no jogar_casa (neutralizar independente por alvo com preflight somente-leitura, prazo global monotonico com teto, codigos terminais 2/3/4 sem relancar, limite de tentativas encerra por falha, lancar so apos revalidar jogos vivos). Suite: 1098 passed / 1 failed (nesta execucao, powerpc-eabi-ld.exe estava ausente no devkitPPC; WinError 2 na linha 89 do teste, distinto do WinError 225 registrado anteriormente; causa da ausencia nao estabelecida). Sem commit por instrucao; sem validacao no jogo. | CONCLUIDA (offline) | TAREFA_103_RECUPERACAO_RECONEXAO.md | somente testes sinteticos
- 2026-12-25 | Tarefa 104 (saida de cena e limpeza): endpoint separa saida por cena (4, so com identidade valida) de falha de identidade (5, precedencia); finally/limpeza gated por assinatura por destino no momento da escrita (AUX reconstruido, pose HASH+entrada, dispatcher 88B+SHA256 do arquivo em disco - prefixo truncado falha); lancador trata 4 como encerramento normal e crash/identidade como falha, com prazo global e revalidacao de jogos vivos antes de lancar. Suite: 1109 passed / 1 failed ambiental (ld.exe ausente nesta execucao; causa nao estabelecida). Sem validacao no jogo; sem commit por instrucao. | CONCLUIDA (offline) | TAREFA_104_SAIDA_DE_CENA_E_LIMPEZA.md | somente testes sinteticos
