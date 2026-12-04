# Índice do projeto — Co-op Rune Factory Frontier

**Atualizado em: 2026-12-03**

Este arquivo é o ponto de entrada. Comece aqui.

## 1. Estado atual
👉 [docs/ESTADO_ATUAL.md](docs/ESTADO_ATUAL.md) — estado técnico, evidências e pendências.

## 2. Pesquisa dos assets do jogo
👉 [docs/ANALISE_ASSETS_DAT.md](docs/ANALISE_ASSETS_DAT.md) — extração do DAT, estrutura FBTI, modelos HXMB/HXHB/HXGB, matrizes auxiliares 3×4 e animações HXAB.

Ferramenta associada: `rf_coop_toolkit/inspecionar_hxhb_auxiliar.py`.

**Os arquivos extraídos do jogo não são incluídos no repositório.** Consulte a seção de versionamento do documento de análise.

## 3. Como executar e testar
👉 [docs/COMO_RODAR.md](docs/COMO_RODAR.md) — procedimento do ModernGekko e scripts de co-op.

- `port/ModernGekko/rfcoop/COOP_2_JANELAS.bat` → host + guest
- `port/ModernGekko/rfcoop/INICIAR.bat` → teste em uma janela
- `port/ModernGekko/rfcoop/README.md` → detalhes técnicos

## 4. Endereços e engenharia reversa da memória
- [docs/ENDERECOS.md](docs/ENDERECOS.md) — endereços confirmados e hipóteses.
- [AGENTS.md](AGENTS.md) — registro amplo do projeto.
- [docs/LOG.md](docs/LOG.md) — histórico de tentativas.
- [docs/automacao.md](docs/automacao.md) — protocolo de automação.

## 4.1. Novas investigações (04/12/2026)
- [docs/INVESTIGACAO_FUN_800A4500.md](docs/INVESTIGACAO_FUN_800A4500.md) — FUN_800A4500: obtenção de entidade por slot
- [docs/INVESTIGACAO_FUN_80074E90.md](docs/INVESTIGACAO_FUN_80074E90.md) — FUN_80074E90: consulta de tabela de ponteiros de entidades (31 chamadas)
- [docs/INVESTIGACAO_SLOT_11.md](docs/INVESTIGACAO_SLOT_11.md) — Slot 11 (0xB): tratamento especial, não confirmado como segundo jogador
- [docs/INVESTIGACAO_CLASSE_ENTIDADE.md](docs/INVESTIGACAO_CLASSE_ENTIDADE.md) — Classe da entidade criada por FUN_800A4260, argumento 0x804890C8, FUN_8007DAE8, modelo/matriz

## 4.2. Infraestrutura de Hook e Teste (04/12/2026)
- [docs/INFRAESTRUTURA_HOOK_TESTE.md](docs/INFRAESTRUTURA_HOOK_TESTE.md) — Hook trampoline seguro em FUN_800F35E8, mailbox, build/injeção, teste completo
- `rf_coop_toolkit/hook_trampoline.s` — Trampoline assembly (preserva LR, CR, r14-r31)
- `rf_coop_toolkit/hook_main.c` — Lógica C: mailbox spawn + atualização entidade slot 5
- `rf_coop_toolkit/build_hook.bat` / `link_hook.ld` — Build do hook.bin
- `rf_coop_toolkit/inject_hook.py` — Injeção no Dolphin + cálculo de patch
- `rf_coop_toolkit/teste_spawn_slot5.py` — Teste completo: tabelas, spawn, verificação, monitoramento

## 5. Documentos históricos
`RESUMO_FINAL.md`, `ESTADO_DO_PROJETO.md`, `REQUISITOS_PARA_FINALIZAR.md`, `PLAYBOOK_APLICADO.md` e `DOCUMENTACAO_TECNICA_COOP.md` são mantidos por histórico. Em caso de conflito sobre o estado atual, prevalece `docs/ESTADO_ATUAL.md`.

## 6. Organização
| Pasta | Conteúdo |
|---|---|
| `port/ModernGekko/rfcoop/` | scripts e execução do co-op |
| `port/ModernGekko/` | runtime e template |
| `port/binarios/` | binários usados pelo projeto |
| `rf_coop_toolkit/` | ferramentas próprias de engenharia reversa |
| `main_dol_extraido/` | desassemblagem e strings do main.dol |
| `docs/` | documentação consolidada |
| `arquivo/esbocos/` | materiais históricos/duplicados |

## 7. Regras
Consulte [REGRAS.md](REGRAS.md). Não inventar endereços nem tratar hipóteses como fatos; scripts devem explicar o que fazem e se são somente leitura ou escrita.
