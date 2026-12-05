# Índice do projeto — Co-op Rune Factory Frontier

**Atualizado em: 2026-12-03**

Este arquivo é o ponto de entrada. Comece aqui.

## 1. Estado atual
👉 [00-comum/docs/ESTADO_ATUAL.md](00-comum/docs/ESTADO_ATUAL.md) — estado técnico, evidências e pendências.

## 2. Pesquisa dos assets do jogo
👉 [00-comum/docs/ANALISE_ASSETS_DAT.md](00-comum/docs/ANALISE_ASSETS_DAT.md) — extração do DAT, estrutura FBTI, modelos HXMB/HXHB/HXGB, matrizes auxiliares 3×4 e animações HXAB.

Ferramenta associada: `00-comum/ferramentas/inspecionar_hxhb_auxiliar.py`.

**Os arquivos extraídos do jogo não são incluídos no repositório.** Consulte a seção de versionamento do documento de análise.

## 3. Como executar e testar
👉 [00-comum/docs/COMO_RODAR.md](00-comum/docs/COMO_RODAR.md) — procedimento do ModernGekko e scripts de co-op.

- `02-implementacao/B-modernegekko/rfcoop/COOP_2_JANELAS.bat` → host + guest
- `02-implementacao/B-modernegekko/rfcoop/INICIAR.bat` → teste em uma janela
- `02-implementacao/B-modernegekko/rfcoop/README.md` → detalhes técnicos

## 4. Endereços e engenharia reversa da memória
- [00-comum/docs/ENDERECOS.md](00-comum/docs/ENDERECOS.md) — endereços confirmados e hipóteses.
- [AGENTS.md](AGENTS.md) — registro amplo do projeto.
- [00-comum/docs/LOG.md](00-comum/docs/LOG.md) — histórico de tentativas.
- [00-comum/docs/automacao.md](00-comum/docs/automacao.md) — protocolo de automação.

## 4.1. Novas investigações (04/12/2026)
- [00-comum/docs/INVESTIGACAO_FUN_800A4500.md](00-comum/docs/INVESTIGACAO_FUN_800A4500.md) — FUN_800A4500: obtenção de entidade por slot
- [00-comum/docs/INVESTIGACAO_FUN_80074E90.md](00-comum/docs/INVESTIGACAO_FUN_80074E90.md) — FUN_80074E90: consulta de tabela de ponteiros de entidades (31 chamadas)
- [00-comum/docs/INVESTIGACAO_SLOT_11.md](00-comum/docs/INVESTIGACAO_SLOT_11.md) — Slot 11 (0xB): tratamento especial, não confirmado como segundo jogador
- [00-comum/docs/INVESTIGACAO_CLASSE_ENTIDADE.md](00-comum/docs/INVESTIGACAO_CLASSE_ENTIDADE.md) — Classe da entidade criada por FUN_800A4260, argumento 0x804890C8, FUN_8007DAE8, modelo/matriz

## 4.2. Infraestrutura de Hook e Teste (04/12/2026)
- [00-comum/docs/INFRAESTRUTURA_HOOK_TESTE.md](00-comum/docs/INFRAESTRUTURA_HOOK_TESTE.md) — Hook trampoline seguro em FUN_800F35E8, mailbox, build/injeção, teste completo
- `02-implementacao/A-gecko-powerpc/hooks/hook_trampoline.s` — Trampoline assembly (preserva LR, CR, r14-r31)
- `02-implementacao/A-gecko-powerpc/hooks/hook_main.c` — Lógica C: mailbox spawn + atualização entidade slot 5
- `02-implementacao/A-gecko-powerpc/hooks/build_hook.bat` / `link_hook.ld` — Build do hook.bin
- `02-implementacao/C-dolphin/injetores/inject_hook.py` — Injeção no Dolphin + cálculo de patch
- `02-implementacao/C-dolphin/testes/teste_spawn_slot5.py` — Teste completo: tabelas, spawn, verificação, monitoramento

## 5. Documentos históricos
`00-comum/historico/RESUMO_FINAL.md`, `00-comum/historico/ESTADO_DO_PROJETO.md`, `00-comum/historico/REQUISITOS_PARA_FINALIZAR.md`, `00-comum/historico/PLAYBOOK_APLICADO.md` e `00-comum/historico/DOCUMENTACAO_TECNICA_COOP.md` são mantidos por histórico. Em caso de conflito sobre o estado atual, prevalece `00-comum/docs/ESTADO_ATUAL.md`.

## 6. Organização
| Pasta | Conteúdo |
|---|---|
| `02-implementacao/B-modernegekko/rfcoop/` | scripts e execução do co-op |
| `02-implementacao/B-modernegekko/runtime/ModernGekko/` | runtime e template |
| `02-implementacao/B-modernegekko/binarios/` | binários usados pelo projeto |
| `00-comum/ferramentas/` | ferramentas próprias de engenharia reversa |
| `01-engenharia-reversa/executavel/main_dol_extraido/` | desassemblagem e strings do main.dol |
| `00-comum/docs/` | documentação consolidada |
| `00-comum/historico/esbocos/` | materiais históricos/duplicados |

## 7. Regras
Consulte [00-comum/historico/REGRAS.md](00-comum/historico/REGRAS.md). Não inventar endereços nem tratar hipóteses como fatos; scripts devem explicar o que fazem e se são somente leitura ou escrita.
