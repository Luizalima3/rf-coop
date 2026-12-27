# Documentação RF-Coop — Índice Oficial

## Documentos centrais (reorganização de 26/12/2026 — comece por aqui)

| Necessidade | Documento |
|---|---|
| O que estamos construindo (níveis 1–3) | [VISAO_DO_PRODUTO.md](../docs/VISAO_DO_PRODUTO.md) |
| Sequência de desenvolvimento, epics, bloqueios, próxima tarefa | [ROADMAP_DO_PRODUTO.md](../docs/ROADMAP_DO_PRODUTO.md) |
| Situação presente (fonte única) | [ESTADO_CONSOLIDADO.md](../docs/ESTADO_CONSOLIDADO.md) — bloco do topo |
| Arquitetura vigente e decisões (por quê) | [ARQUITETURA_E_DECISOES.md](../docs/ARQUITETURA_E_DECISOES.md) |
| Validar uma afirmação técnica | [MAPA_DE_EVIDENCIAS.md](../docs/MAPA_DE_EVIDENCIAS.md) |
| Retomada rápida por IA | [INDICE_CONTINUIDADE_IA.md](../docs/INDICE_CONTINUIDADE_IA.md) |
| Regras operacionais e de segurança | [AGENTS.md da raiz](../../AGENTS.md) |
| Investigação histórica | `investigacao/` (165 relatórios) e `00-comum/historico/` — **não** é estado atual |
| Implementação | `02-implementacao/` (A: Gecko · B: ModernGekko · C: Dolphin/ponte · D: módulo) |
| Testes e ferramentas | `00-comum/ferramentas/` (`tests/`, CI em `.github/workflows/testes-offline.yml`) |
| Como jogar / executar | [JOGAR_RF_COOP.md](../../JOGAR_RF_COOP.md) na raiz |

[T113 · Seleção nativa por ator](../docs/investigacao/TAREFA_113_MOTION_POR_ATOR.md) — No s05, +0x100 guarda o índice atual e +0x104 o anterior. Em 20 chamadas, cada ator recebeu sua própria raiz. O slot 5 reaplicou 0 em repouso. Ação e controle remoto da animação seguem pendentes.

[T112 · Corpo e roupa no FIFO Player](../docs/investigacao/TAREFA_112_FIFO_ENTRADAS_57_58.md)

[T111 · resultado](../docs/investigacao/TAREFA_111_MOVIMENTO_RAIZ_FIFO.md) · **[T111 · plano de captura](../docs/planos/PLANO_T111_CAPTURA_CORRELACIONADA_SLOTS.md)** · [T110 · CI aprovado](../docs/investigacao/TAREFA_110_CI_CONTRATOS_CONDUCAO.md) · [Estado corrente](../docs/ESTADO_CONSOLIDADO.md) · [Reconciliação e auditoria](../docs/investigacao/TAREFA_108_RECONCILIACAO.md)

[T97-A · consumo](../docs/investigacao/TAREFA_97_CONFIRMACAO_CONSUMO.md) · [T97-B · item](../docs/investigacao/TAREFA_97_ITEM_NA_MAO_CAMINHO_CONSERVADOR.md). Os nomes originais foram preservados para manter os links.

## Referências anteriores à T108

Prioridades antigas são históricas.

> **Central oficial:** `00-comum/docs/`
> **Última atualização:** 2026-12-26 (reorganização estratégica; estado técnico T113) · **Estado corrente:** [ESTADO_CONSOLIDADO.md](../docs/ESTADO_CONSOLIDADO.md) (bloco inicial)
> **Projeto:** RF-Coop — POC Memory-Sync para Rune Factory Frontier NTSC-U<br>
> **Arquitetura ativa:** dois Dolphins independentes + bridge UDP + puppet local; não é multiplayer jogável ainda

---

## 📋 Documentos de Entrada (Leia na Ordem)

| Arquivo | Descrição | Prioridade |
|---------|-----------|------------|
| `ESTADO_CONSOLIDADO.md` | **Estado atual vigente** (bloco do topo) — o que funciona, o que está pendente, próximos passos; histórico datado abaixo | 🔴 **LEIA PRIMEIRO** |
| `VISAO_DO_PRODUTO.md` / `ROADMAP_DO_PRODUTO.md` / `MAPA_DE_EVIDENCIAS.md` / `ARQUITETURA_E_DECISOES.md` | Produto, sequência, evidências e decisões (reorganização 26/12/2026) | 🔴 **Documentos centrais** |
| `INDICE_CONTINUIDADE_IA.md` | Estado corrente curto e como retomar a frente Memory-Sync (enxuto desde a T109; histórico completo em `00-comum/historico/HISTORICO_CONTINUIDADE_IA.md`) | 🔴 Entrada rápida |
| `PLANO_CONTINUACAO_RF_COOP.md` | Plano histórico detalhado (fases T1–T7) — **não ativo** | 🟢 Histórico |
| `RECONCILIACAO_ESTADO_REPOSITORIO.md` | Estado do git, arquivos, divergências resolvidas | 🟡 Importante |
| `RECONCILIACAO_DOCS_PASTA_LEGADO.md` | Reconciliação da pasta `docs/` (legado) com `00-comum/docs/` | 🟡 Importante |
| `LOG.md` | Cronologia completa de sessões (histórico bruto) | 🟢 Referência |
| `ESTADO_ATUAL.md` | Registro histórico de sessões (preservado, não alterado) | 🟢 Histórico |
| `investigacao/TAREFA_96_CONSUMO_SEQ_UNICA_CAVE_E_AUDITORIA_E2E.md` | Bug T93: consumo repetido de delta corrigido offline; análise quantitativa das evidências E2E T94 | 🔴 **Histórico da T96** |
| `investigacao/TAREFA_95_PREFLIGHT_PREPARACAO_E2E.md` | Preflight somente-leitura para preparar e auditar duas instâncias antes do E2E | 🟡 Ferramenta de preparação |
| `investigacao/TAREFA_94_TENTATIVA_E2E_REDE_CAVE_E_DOLPHIN.md` | T93 E2E bloqueada por inicialização dos Dolphins; causa da tela verde pendente | 🔴 **Decisão histórica** |
| `investigacao/TAREFA_93_INTEGRACAO_REDE_CAVE.md` | Cave delta integrada ao endpoint RFCP; provada em uma instância com driver, dois Dolphins pendentes | 🔴 **Implementação histórica** |
| `investigacao/TAREFA_81_CORRECAO_IDENTIDADE_ORIGEM_RFCP_E_GUARDAS_V2.md` | Correção da origem RFCP, continuidade presumida bloqueada e revalidação integral RFP2/UIA | 🟡 Histórico recente |
| `investigacao/TAREFA_80_AUDITORIA_FINAL_ENDPOINTS_V2.md` | Auditoria V2; alegação de geração RFCP local retificada pela T81 | 🟡 Referência histórica |
| `investigacao/TAREFA_79_CORRECAO_INTEGRACAO_V2.md` | RFP2 por pose completa, modos V1/V2 explícitos, epoch antes da sequência | 🟡 Referência |
| `investigacao/TAREFA_78_AUDITORIA_CORRETIVA_T77.md` | Correções do monitor, ciclo de vida fail-closed, epoch V2 opt-in e limite da bridge | 🟡 Referência |
| `investigacao/TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md` | Monitor de transição/pausa, ciclo de vida do puppet, matriz de teste e hook de lifecycle (corrigida pela T78) | 🟡 Referência |
| `investigacao/TAREFA_76_SESSAO_P4_DESPAWN_MODO0.md` | Sessão P4: despawn modo 0 medido `2/2/1 -> 1/1/0`; pausa da transição; reconstrução pendente | 🔴 Referência de estado |
| `investigacao/TAREFA_57_AUDITORIA_ESTRATEGICA_CONVERGENCIA_RF_COOP.md` | **Auditoria estratégica**: arquiteturas, bloqueios, ferramentas e próximo experimento | 🔴 **Decisão histórica** |
| `investigacao/TAREFA_56_SMOKE_TEST_UDP_RFCP.md` | Teste real de transporte UDP bidirecional em loopback, sem jogo | 🟢 Implementação atual |
| `investigacao/TAREFA_55_ROLLOVER_SEQUENCIA_RFCP.md` | Rollover modular da sequência RFCP | 🟢 Implementação atual |
| `investigacao/TAREFA_54_REFERENCIAS_EXTERNAS_DAP.md` | Inventário externo e estado da integração DAP/MCP | 🟢 Investigação atual |
| `investigacao/SESSAO_18_12_DOIS_DOLPHINS.md` | Evidências da POC Memory-Sync XYZ | 🔴 Referência de estado |

---

## 🗂 Estrutura de Pastas

```
00-comum/docs/
├── INDEX.md                      ← Este arquivo
├── ESTADO_CONSOLIDADO.md         # Estado atual (entrada principal)
├── INDICE_CONTINUIDADE_IA.md     # Estado corrente curto / retomada (histórico completo em 00-comum/historico/)
├── PLANO_CONTINUACAO_RF_COOP.md  # HISTÓRICO (não ativo; ver PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER)
├── RECONCILIACAO_ESTADO_REPOSITORIO.md
├── LOG.md                        # Histórico cronológico
├── ESTADO_ATUAL.md               # Histórico de sessões (arquivo legado)
├── PROCEDIMENTO_ABERTURA_DOLPHIN.md
├── RF-Coop_Documento_Mestre_Tasks.md
├── DECISAO_ARQUITETURAL_PRE_POC_P2.md                            # Decisão arquitetural pré-POC do P2 (12/12)
├── DESENHO_CICLO_VIDA_P2.md                                       # Desenho do ciclo de vida do 2º Player (proposta, 12/12)
├── REVISAO_DESENHO_CICLO_VIDA_P2.md                               # Revisão do desenho + especificação de rollback (12/12)
├── CONSOLIDACAO_EVIDENCIAS_RF_COOP.md                            # Consolidação: respondido × pendente (12/12)
├── PESQUISA_1_AUDITORIA_SLOT5_CLASSE_PC07.md                      # Slot 5 × classe PC07: auditoria registrada (13/12)
├── AUDITORIA_VISUAL_SLOT5_E_CORRELACAO.md                         # Composição visual do slot 5 e correlação (13/12)
├── PROCEDIMENTO_MEDICAO_DESENHO_POR_FRAME.md                     # Procedimento de medição de desenho por frame (13/12)
├── AUDITORIA_PASSES_RENDER_E_INSTANCIAS_PC00.md                  # Passes de renderização e instâncias PC00 (13/12)
├── AUDITORIA_MESTRE_CONTINUIDADE_RF_COOP.md                      # Auditoria mestra + matriz de evidências (12/12)
├── ARQUIVOS_DA_AUDITORIA_E_REPRODUCAO.md                          # Binários, hashes e reprodução (12/12)
├── PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md                         # Plano de implementação do 2º Player (12/12)
├── AUDITORIA_IDS_BINDING_MOVIMENTO_P2.md                        # IDs de binding × movimento do P2 (12/12)
├── AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md  # Ciclo de vida e duplicação do Player Object (12/12)
├── AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md            # Canais KPAD e produtor do stick (12/12)
├── AUDITORIA_COMPLETA_PROXIMA_ETAPA_RF_COOP.md                   # Tipos de cena e montaria 0x1F41 (12/12)
├── AUDITORIA_IDENTIDADE_CONTROLADOR_MOVIMENTO_RAGUNA.md          # Identidade do controlador 0x8036F2C8 (12/12)
├── PLANO_DESTRAVAMENTO_MOVIMENTO_COOP.md                         # Plano consolidado de movimento (12/12)
├── AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md  # Bitmap global 0x8049287E, IDs e deslocamento (12/12)
├── AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md              # Caminho de movimento do Player Object (12/12)
├── FECHAMENTO_FASES_A_E_ASSOCIACAO_P2.md                         # Fases A–E, V1–V3, POC não aprovada (13/12)
├── INDICE_CONTINUIDADE_IA.md                                     # Índice curto para retomar o trabalho
│
├── mapas/                        # Mapas de memória e estruturas
│   ├── mapas.md                  # Índice dos mapas
│   ├── ENDERECOS.md              # Endereços confirmados
│   ├── MAPA_CONTROLADOR_REAL_06_12.md
│   ├── MAPA_TABELA_CONTROLADORES_06_12.md
│   ├── MAPA_DE_SLOTS.md
│   ├── MAPA_CONTEXTOS_GLOBAIS.md
│   ├── MAPA_CICLO_VIDA_RAGUNA.md
│   ├── MAPA_ATUALIZACAO_RENDERIZACAO.md
│   ├── MAPA_ESTRUTURAS_VISUAIS.md
│   ├── MAPA_POOL_ESQUELETO.md
│   ├── CONTROLE_INDEPENDENTE.md
│   ├── CICLO_VIDA_ATOR_RAGUNA.md
│   ├── CICLO_ATUALIZACAO_E_DESENHO.md
│   ├── CICLO_ATUALIZACAO_ESQUELETO.md
│   ├── ARQUITETURA_SEGUNDO_RAGUNA.md
│   ├── slots.md
│   └── TABELA_33_OBJETOS.md
│
├── relatorios/                   # Relatórios técnicos e auditorias
│   ├── CHECKLIST_FINAL_CONCLUSAO_03_12.md
│   ├── ANALISE_RECONSTRUCAO_MATRIZ_DINAMICA_02_12.md
│   ├── ANALISE_MATRIZ_RECONSTRUIDA_02_12.md
│   ├── ANALISE_MAILBOX_V3.md
│   ├── ANALISE_HOOK_800F35E8.md
│   ├── ANALISE_ASSETS_DAT.md
│   ├── CONSOLIDADO_SESSAO_15_18_12.md   # Consolidado da sessão 15–18/12 (Lincitation, runtime, Gecko, sondas)
│   ├── achados_estaticos.md
│   ├── INVESTIGACAO_FUN_800A4500.md
│   ├── INVESTIGACAO_FUN_80074E90.md
│   ├── INVESTIGACAO_COMPARATIVA_SMSCOOP.md
│   ├── INVESTIGACAO_CLASSE_ENTIDADE.md
│   ├── INFRAESTRUTURA_HOOK_TESTE.md
│   ├── EVIDENCIAS_OFFSETS_STRIDES.md
│   ├── EVIDENCIAS_CRIACAO_ATOR.md
│   ├── estudo_engenharia_reversa_NSMBW_RuneFactory.md
│   ├── ESTRUTURA_ENTIDADE_DESCOBERTA_04_12.md
│   ├── DESCOBERTAS_03_12_DOLPHIN_AO_VIVO.md
│   ├── CORRECAO_RESOLVEDOR_OFFLINE_V9_03_12.md
│   ├── CORRECAO_FUNCAO_BL_03_12.md
│   ├── CORRECAO_DECOMP_JA_TINHA_TENTADO_03_12.md
│   ├── CONFIRMACAO_FC006040_DESMONTAGEM_03_12.md
│   ├── CONCLUSAO_TECNICA_COOP_02_12.md
│   ├── CONCLUSAO_MISSAO_CORRECOES_V2_02_12.md
│   ├── CONCLUSAO_CORRECOES_03_12.md
│   ├── CHECKLIST_PRE_INJECAO_V3.md
│   ├── RELATORIO_DIAGNOSTICO_TELA_PRETA.md
│   ├── RELATORIO_DESCOBERTAS_RF_COOP.md
│   ├── RELATORIO_AUDITORIA_INICIAL.md
│   ├── RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md
│   ├── PROXIMO_EXPERIMENTO_POOL.md
│   ├── PROXIMA_ACAO_RENDERIZACAO.md
│   ├── PROXIMA_ACAO_COOP_V8.md
│   ├── PROXIMA_ACAO.md
│   ├── PROVA_5_TEOREMAS_SEGUNDO_ATOR.md
│   ├── PARECER_CAVE_EPILOGO_80233864.md
│   ├── INVESTIGACAO_SLOT_11.md
│   ├── RELATORIO_GERAL_RF_COOP.md
│   ├── RELATORIO_GERAL_INVESTIGACAO.md
│   ├── RELATORIO_FINAL_V3.md
│   ├── RELATORIO_FINAL_CORRECOES_V4_V9.md
│   ├── RELATORIO_FINAL_CONCLUSAO_TAREFA_03_12.md
│   ├── RELATORIO_FINAL_03_12_CAUSA_RAIZ.md
│   ├── RELATORIO_PREPARACAO_DOLPHIN.md
│   ├── RELATORIO_POOL_ESQUELETO.md
│   ├── RELATORIO_INVESTIGACAO_SEGUNDO_RAGUNA.md
│   ├── RELATORIO_RENDERIZACAO_SEGUNDO_RAGUNA.md
│   ├── RELATORIO_RECONCILIACAO_CAVE_V4.md
│   ├── RELATORIO_VALIDACAO_RESOLVEDOR_V9.md
│   ├── RESULTADOS_EXPERIMENTOS.md
│   ├── VIABILIDADE_SEGUNDO_RAGUNA.md
│   ├── VIABILIDADE_POOL_ESQUELETO.md
│   ├── VALIDACAO_RESOLVEDOR_V8_CORRIGIDO_02_12.md
│   ├── VALIDACAO_RESOLVEDOR_ENTIDADE_V8_02_12.md
│   ├── VALIDACAO_HOOK_EPILOGO_80233864.md
│   ├── VALIDACAO_CRIACAO_SEGUNDO_RAGUNA.md
│   ├── TESTE_READER_REAL_OFFLINE_RESULTADO_03_12.md
│   ├── TESTE_READER_REAL_INTEGRADO_RESULTADO_03_12.md
│   ├── TESTES_UNICORN_CAVE_V4_RECOMENDADO_03_12.md
│   ├── TESTES_UNICORN_CAVE_V4_03_12.md
│   ├── TESTES_UNICORN_CAVE_V2_02_12.md
│   └── TESTES_UNICORN_CAVE_RECONCILIADA.md
│   ├── RELATORIO_SESSAO_20261215_FASE_B.md  # Execução 2 fase B: carga por teclado OK, jogo não chegou ao estado jogável (15/12)
│
├── investigacao/                 # Investigações técnicas detalhadas
│   ├── TAREFA_80_AUDITORIA_FINAL_ENDPOINTS_V2.md     # Epoch unico, geracao do ator local, sessao RFP2 (23/12)
│   ├── TAREFA_79_CORRECAO_INTEGRACAO_V2.md           # RFP2 por pose completa, modos V1/V2, epoch antes da sequencia (23/12)
│   ├── TAREFA_78_AUDITORIA_CORRETIVA_T77.md          # Correcoes do monitor, ciclo de vida fail-closed e epoch V2 (23/12)
│   ├── TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md  # Monitor de transicao + ciclo de vida com epoch (23/12)
│   ├── TAREFA_76_SESSAO_P4_DESPAWN_MODO0.md           # Sessao P4: despawn modo 0 medido (23/12)
│   ├── TAREFA_57_AUDITORIA_ESTRATEGICA_CONVERGENCIA_RF_COOP.md  # Auditoria estrategica e proximo marco
│   ├── TAREFA_56_SMOKE_TEST_UDP_RFCP.md                # Smoke test UDP bidirecional real em loopback
│   ├── TAREFA_55_ROLLOVER_SEQUENCIA_RFCP.md           # Receptor RFCP aceita rollover u32; offline
│   ├── TAREFA_54_REFERENCIAS_EXTERNAS_DAP.md           # Referências, ferramentas e estado do debugger DAP
│   ├── SESSAO_18_12_DOIS_DOLPHINS.md                   # Evidências da POC Memory-Sync XYZ
│   ├── AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md # Caminho nativo de criacao de ator + controlador P2 (AppHang congelado)
│   ├── POC1_INPUT_ARENA_18_12.md                      # POC-1 executada 18/12: escrita ch1 OK; estrategia C negativa (gate um bit 0x20)
│   ├── POC1_ESCOPO_PROVADO_18_12.md                   # (RETRATADO) tentativa de prova do escopo — ver rodada final
│   ├── POC1_RODADA_FINAL_18_12.md                      # POC-1 rodada final: escopo desvia ch0 mas struct e reescrita por frame (P: hook intra-frame ou Wiimote 2)
│   ├── FRENTE_RE_CRIACAO_RAGUNA.md                     # NOVA FRENTE 19/12: RE do ciclo de criação do Raguna original (pool[0], vtable 0x803500D0, ctor FUN_80066204)
│   ├── SESSAO_18_12_TENTATIVA_COLETA_READONLY.md      # Sessao 18/12: estado de cena 9 = gameplay (corrige premissa de titulo)
│   ├── INVENTARIO_ENTIDADES_FUN_8007BF90.md           # Callback generico nao skinned: chamadores e entidades (13/12)
│   ├── (raiz) RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md # Análise arquitetural: cadeia do manager, gargalos G1-G3, caminhos C1-C3
│   ├── (raiz) ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md # Análise profunda: produtor/consumidor, escopo C2, projeto híbrido, POC-1
│   ├── (raiz) AUDITORIA_G1_G3_POC1_INPUT_P2.md # Auditoria G1+G3: consumidores, tabela 70×0x60, fila de ação, Estratégia C, POC-1
│   ├── (raiz) AUDITORIA_G4_G11_CONSUMIDORES_FILA_INPUT_P2.md # G4-G11: fila REFUTADA (binding por ctrl), FUN_80116698 não pura
│   ├── (raiz) AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md # FINAL: consumidor localizado (binding via FUN_8014D9A4), FUN_8006E668 refutada, POC-1 não aprovada, gargalo = consumidor do ator
│   ├── DME_INCOMPATIBILIDADE_DOLPHIN_2609B_10_12.md  # DME x Dolphin 2609b (resolvido c/ shim)
│   ├── LAYOUT_BLOCO_ESTADO_SLOT5_VERIFICADO_10_12.md # Endereços do slot 5 verificados
│   ├── CORRECOES_CONTROLLER_DISPATCHER_10_12.md      # 3 correções v3 (r3, dispatcher, --init-ctrl)
│   ├── CAMINHO_DESENHO_REAL_06_12.md
│   ├── REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md # Revisão do pool 0x8C: ABI, registro +0x730, B1A8 = desenho (13/12)
│   ├── CORRELACAO_ENTIDADES_CENA_ASSETS.md       # Correlação entidades Dolphin × HXMB/HXHB locais (13/12)
│   ├── AUDITORIA_SEGURANCA_SEGUNDO_PLAYER_OBJECT_FASE5.md # Arrays, índice, construtores, teardown e ledger do P2 (14/12)
│   ├── VALIDACAO_READONLY_V1_V2_V3_14_12.md      # V1/V2/V3 no Dolphin: bloqueios e leituras (14/12)
│   ├── ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md    # Profundidade 4, cópias de +0x9C e scanner reproduzível (14/12)
│   ├── CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md
│   ├── COOP_LOCAL_IMPLEMENTACAO_06_12.md
│   ├── DESENHO_RESOLVIDO_06_12.md
│   ├── SESSAO_05_12_SPAWN_SLOT5.md
│   ├── INVESTIGACAO_FUN_800A4500.md
│   ├── INVESTIGACAO_FUN_80074E90.md
│   ├── INVESTIGACAO_COMPARATIVA_SMSCOOP.md
│   ├── INVESTIGACAO_CLASSE_ENTIDADE.md
│   ├── INVESTIGACAO_SLOT_11.md
│   ├── ABI_FUN_800A4260_CONFIRMADA.md
│   ├── CONTEXTO_CHAMADOR_80212a8c.md
│   ├── AUDITORIA_INFRAESTRUTURA_HOOK.md
│   ├── AUDITORIA_FINAL_PRE_INJECAO.md
│   ├── RELATORIO_FLUXO_CONTROLE_ENTIDADE.md
│   ├── PLANO_TECNICO_SEGUNDO_RAGUNA_VALIDADO.md
│   ├── CORRECAO_BYTES_HOOK_800F35E8.md
│   ├── DIAGNOSTICO_DOLPHIN_JIT_06_12.md
│   └── JIT_MIGRATION_STATUS_06_12.md
│
├── auditorias/                   # Auditorias formais
│   ├── AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md
│   ├── AUDITORIA_CONTROLLER_DISPATCHER.md
│   ├── AUDITORIA_ANIMACAO_INDEPENDENTE.md
│   ├── AUDITORIA_CAMERA_DUPLA.md
│   ├── AUDITORIA_CONTROLLER_HOOK_V3.md
│   └── AUDITORIA_CAVE_V4_03_12.md
│
├── caves_hooks/                  # Artefatos de caves, hooks, dispatchers
│   ├── monitor.csv
│   ├── hook_novo_disasm.txt
│   ├── draw_hook_disasm2.txt
│   ├── draw_hook_disasm.txt
│   ├── cave_dump.bin
│   ├── captura_init.txt
│   ├── captura_carga.txt
│   ├── backup_symbols_h.txt
│   ├── backup_rf_frame_hook.s.txt
│   ├── backup_modproj_quebrado.txt
│   ├── backup_modproj.txt
│   ├── backup_main_c.txt
│   └── backup_linker_script.txt
│
├── organizacao/                  # Documentos de organização do projeto (migrados de docs/)
│   ├── MATRIZ_REQUISITOS_COOP.md         # Matriz completa de requisitos (P0-P3)
│   ├── GRAFO_DEPENDENCIAS_COOP.md        # Grafo de dependências Mermaid + textual
│   ├── PLANO_MESTRE_TESTES.md            # Plano mestre de testes (M01-M11)
│   └── MATRIZ_DE_EXPERIMENTOS.md         # Matriz de experimentos (E01-E18)
│
├── ferramentas/                  # Documentação de ferramentas externas de investigação
│   └── AMBIENTE_DEBUG_DOLPHIN.md  # DME, debugger MCP, GDB stub, perfil read-only, coleta (15/12)
│
└── controles/                    # Documentação de controles e input
    └── (reservado para futuros docs de input)

---

## 📂 Documentos Técnicos Principais

| Arquivo | Descrição | Localização |
|---------|-----------|-------------|
| `README.md` | Navegação rápida do projeto | Raiz |
| `INVESTIGACAO_FINAL_SEGUNDO_RAGUNA.md` | **Investigação final consolidada** — documento técnico principal | `investigacao/` |
| `DOCUMENTACAO_TECNICA_CONTROLADOR_P2.md` | Documentação técnica da CLI `rfcoop-cli` | `relatorios/` |

---

## 🎯 Fontes Técnicas Atuais — HISTÓRICO (14/12/2026, pré-T108)

> ⚠️ **Esta tabela é histórica** e descreve a organização documental de 14/12/2026,
> antes da T108. Em divergência com o bloco T108 do `ESTADO_CONSOLIDADO.md`, vale o
> bloco T108. As linhas de movimento do Player e de identidade do corpo renderizado,
> em particular, foram supersedidas pela T108 (identidade do corpo renderizado pendente).

| Assunto | Fonte atual | Documentos históricos superados |
|---|---|---|
| Bitmap/IDs de input | `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md` | `AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md` (trechos de binding/`+0x3314`) |
| Movimento do Player | `AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md` | `PLANO_DESTRAVAMENTO_MOVIMENTO_COOP.md` |
| Ciclo de vida/duplicação do Player | `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md` | notas antigas de H1/H2 |
| Fechamento A–E / V1–V3 / POC | `FECHAMENTO_FASES_A_E_ASSOCIACAO_P2.md` | `DECISAO_ARQUITETURAL_PRE_POC_P2.md` |
| Fábrica/índice do Player | `investigacao/AUDITORIA_SEGURANCA_SEGUNDO_PLAYER_OBJECT_FASE5.md` §2.5–2.6 + `evidencias/fabrica_player_154_casos.json` | notas antigas de H1/H2 |
| Pool de cena / B1A8 | `investigacao/REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md` | `POOLS_DECISAO_06_12.md`, `CAMINHO_DESENHO_DECOMP_06_12.md` |
| Entidades × assets | `investigacao/CORRELACAO_ENTIDADES_CENA_ASSETS.md` | `MAPA_POOL_ESQUELETO.md` |
| Síntese do estado | `ESTADO_CONSOLIDADO.md` (§28, “Reconciliação documental”, “Reconciliação da fase 6”, “Reconciliação da fase 8/9” e “Fase 10”) | blocos antigos preservados |
| Fase 10 (auditoria completa) | `investigacao/FASE_10_AUDITORIA_COMPLETA.md` | relatórios por assunto acima |
| Ciclo de vida do puppet / transição | `investigacao/TAREFA_77_MONITOR_TRANSICAO_E_CICLO_VIDA_PUPPET.md` | `TAREFA_59_CICLO_VIDA_SEGURO_PUPPET.md`, `TAREFA_76_SESSAO_P4_DESPAWN_MODO0.md` |

**POC do segundo Player Object: NÃO APROVADA.**

---

## 🚀 Próximos Passos (Prioridade P0) — HISTÓRICO, NÃO APROVADO

> Esta tabela é anterior às auditorias de 12/12 e não representa a próxima ação
> aprovada. Estado corrente e próxima tarefa:
> `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md` e
> `ESTADO_CONSOLIDADO.md` (bloco ESTADO CORRENTE). Nenhuma POC está aprovada.

| Prioridade | Ação | Comando |
|------------|------|---------|
| **P0** | Validar cave `0x80408A00` e mailbox `0x80408280` | `rfcoop memory read 0x80408A00 --size 64` |
| **P0** | Verificar subobjetos `FUN_80118BE8`/`FUN_80118C38` | `rfcoop ghidra function 0x80118BE8` / `0x80118C38` |
| **P0** | Testar input CH1 com Wiimote 2 | `rfcoop test input --channel 1` |
| **P0** | Identificar dispatcher real | `rfcoop ghidra references 0x8009BF04` + hook dinâmico |
| **P1** | Validar hook point `FUN_8007E64C` | `rfcoop ghidra function 0x8007E64C` |

---

## 📌 Gates Oficiais — HISTÓRICO (pré-T108)

> Os gates abaixo foram definidos para a frente do segundo Player Object, encerrada.
> Gates válidos hoje: `REUTILIZACAO_SLOT5_COMPROVADA = False` e a identidade do
> corpo renderizado pendente (ver `ESTADO_CONSOLIDADO.md`, bloco T108).

| Gate | Status | Evidência Necessária |
|------|--------|---------------------|
| `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED` | ❌ False | Hook dinâmico + Dolphin |
| `CTRL2_NATIVE_INIT_CONFIRMED` | ❌ False | `FUN_8009ABD8(ctrl2, subB, subA)` no Dolphin |
| `CHANNEL1_INPUT_CONFIRMED` | ❌ False | `rfcoop test input --channel 1` c/ Wiimote 2 |

---

## ⚠️ Regras de Ouro

1. **Nenhuma escrita na RAM sem autorização explícita** por operação
2. **Backup antes de qualquer escrita; rollback documentado**
3. **Não usar savestate s05 para spawn** (pool5 residual bloqueia re-spawn nativo)
4. **Não chamar `FUN_80073390(5)`**
5. **Manter Raguna 1 como referência de regressão**
6. **Nenhum commit/push sem autorização**
7. **Documentação em `00-comum/docs/` é a fonte da verdade**

---

## 📊 Progresso Resumido — HISTÓRICO (métricas de 14/12/2026)

> A métrica de **32%** abaixo não tem definição compatível com o estado atual e é
> histórica. O estado funcional real está descrito no bloco T108 do
> `ESTADO_CONSOLIDADO.md`; não há métrica percentual oficial vigente.

| Métrica | Valor |
|---------|-------|
| Investigação estática | ✅ Completa (13.232 funções Ghidra analisadas) |
| Documentação técnica | ✅ 50+ relatórios gerados |
| Testes CLI (mock/offline) | ✅ 141/141 PASS (execução local, sem CI) |
| Validação dinâmica (Dolphin) | ⚠️ sessões registradas; nenhum gate oficial confirmado |
| Gates oficiais | **Todos False** |
| Progresso funcional oficial | **32%** (histórico, sem definição vigente) |

---

> **Última atualização:** 2026-12-26 (T110/T111)
> **CLI:** `rfcoop-cli` v0.2.0 — 82 testes passando
> **Repositório:** `https://github.com/Luizalima3/rf-coop`