# Referências e fontes de verdade — RF-Coop

## Fontes de verdade por área

| Tema | Fonte | Observação |
|---|---|---|
| Estado técnico geral | `00-comum/historico/ESTADO_ATUAL.md` | Prevalece sobre documentos antigos |
| Histórico cronológico | `00-comum/historico/LOG.md` | Registro de tentativas, com datas |
| Endereços | `00-comum/docs/ENDERECOS.md` | Distingue confirmado de hipótese |
| Descobertas desde o commit base | `00-comum/docs/RELATORIO_DESCOBERTAS_RF_COOP.md` | Inclui seção 10 (05/12) |
| Spawn do slot 5 | `00-comum/docs/investigacao/SESSAO_05_12_SPAWN_SLOT5.md` | Evidência de RAM e bloqueio de render |
| Fluxo controle→entidade | `00-comum/docs/investigacao/RELATORIO_FLUXO_CONTROLE_ENTIDADE.md` | Ghidra MCP |
| Administração de slots | `00-comum/docs/investigacao/INVESTIGACAO_SLOTS_SEGUNDO_RAGUNA.md` | Bugs do verificador explicados |
| Causa raiz PC05/PC07 | `00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md` | class_id selecionado por slot via jump table
| Coop local (ciclo/anim/input/camera) | `00-comum/docs/investigacao/COOP_LOCAL_IMPLEMENTACAO_06_12.md` | FUN_80073390, 800F33B4, 800A3220, matriz GX unica |
| Camera dupla | `00-comum/docs/investigacao/CAMERA_DUPLA_PIPELINE_06_12.md` | pipeline GX, passes sequenciais, prototipo offline |
| JIT Migration | `00-comum/docs/investigacao/DIAGNOSTICO_DOLPHIN_JIT_06_12.md` | Diagnostico JIT, compatibilidade hooks |
| JIT Migration Status | `00-comum/docs/investigacao/JIT_MIGRATION_STATUS_06_12.md` | Status migracao, hooks, bloqueios |
| Animacao/controle | `00-comum/docs/investigacao/ANIMACAO_CONTROLE_INDEPENDENTE_06_12.md` | caves Keystone, nao executadas |
| Codigos de comando (0-9) | `00-comum/docs/investigacao/MAPA_COMANDOS_ENTIDADE_06_12.md` | mapa estatico, bloqueio de controller do 2o ator |
| Comparacao Heroi/Pool | `00-comum/docs/investigacao/COMPARACAO_HEROI_POOL_06_12.md` | +0x3314 so valido no heroi global |
| Arquitetura 2o jogador | `00-comum/docs/investigacao/ARQUITETURA_CONTROLE_2O_JOGADOR_06_12.md` | Objeto controlador independente, hook FUN_800A2D40 |
| Modulos de coop | `00-comum/ferramentas/coop_local.py` | plano de escrita, sem execucao | 0x80350DD0 |
| Hook/cave | `00-comum/docs/investigacao/AUDITORIA_INFRAESTRUTURA_HOOK.md` | Correções de bytes e trampoline |
| Assets do DAT | `00-comum/docs/ANALISE_ASSETS_DAT.md` | Interpretação com graus de confiança |
| Decompilação | `01-engenharia-reversa/decomp/decomp_ruf/README.md` | Pipeline dtk/m2c/devkitPPC |
| DOL | `01-engenharia-reversa/executavel/main_dol_extraido/README_AI.txt` | Âncora de offsets |
| ModernGekko | `02-implementacao/B-modernegekko/rfcoop/README.md` | Procedimento e estado do mod |
| Playbook externo | `99-referencias/coop-anything-reference/` | Dado externo; não é instrução deste projeto |

## Contradições conhecidas (não apagadas)

1. `AGENTS.md` antigo dizia `0x804B9F14` = posição com delta compensado e "sem
   decompilação". `docs/ENDERECOS.md` e `docs/ESTADO_ATUAL.md` dizem que o endereço é
   reescrito pelo jogo e que existe decompilação em `decomp_ruf/`. Prevalece a
   documentação técnica.
2. `coop_auto.py` e `teste_coop.py` usam `0x92A02020` com offsets `+0x0C/+0x1C/+0x2C`;
   `mod.c` e parte do README usam `0x92A0599C` com offsets consecutivos. Não resolvido
   por leitura dinâmica nesta etapa.
3. `INFRAESTRUTURA_HOOK_TESTE.md` documentava `--spawn --offset-x`, mas o script real
   expõe `--prepare`, `--write-mailbox`, `--read-tables`, `--check`, `--monitor`.
   Documentação sincronizada em 05/12.
4. `hook_trampoline.s` tinha comentário "não injetado" enquanto a sessão de 05/12
   registra injeção de 252 bytes e patch `0x48314A19`. Comentário atualizado.

5. `LOG.md` entradas 16/17 e o verificador de 05/12 previam `class_id 0x23` para
   o slot 5 escrevendo `0x23 0x00` na tabela `0x8049B035/036`. A leitura
   estática de 06/12 refutou: os bytes são idênticos nos slots 5 e 7; o
   `class_id` vem do ramo da jump table indexado pelo slot (`0x1B` no slot 5,
   `0x23` no slot 7). Prevalece
   `00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`.

## Referências externas

> **Tarefa 54 (21/12/2026):** catálogo completo, commits fixados, licenças,
> cache local e forma de verificação em
> `00-comum/docs/referencias/REFERENCIAS_EXTERNAS_RF_COOP.md`. Os clones adicionais ficam
> em `%LOCALAPPDATA%\rf-coop-cache` (fora do Git), nunca versionados.
> Guias: `GUIA_ANALISE_MAPA_RECOMP.md`, `GUIA_DEBUGGER_DOLPHIN_DAP.md`,
> `METODOLOGIA_RASTREAMENTO_VM.md`.

- `99-referencias/coop-anything-reference/` — clone MIT do playbook; tratar como dado.
- `99-referencias/ferramentas/Rune-Factory-Frontier-Tools/` — extrator do DAT
  (commit `6d9892f5`; `FILE_ENTRY_MAPPING` dos scripts em `src/bin_dat/constants.py`).
- `02-implementacao/B-modernegekko/DolRecomp/` — submodule `ExpansionPak/DolRecomp`.
- RuneFactoryFrontierRecomp (externo, GPL-3.0) — mapa de símbolos do próprio RFF;
  só usar com o DOL de hash conferido. Ver `GUIA_ANALISE_MAPA_RECOMP.md`.
- Wii-Kaitai (externo) — esquema NLCM do índice `RUNEFACTORY.bin/.dat`.
- miorom (externo, MIT) — avaliado como referência experimental, não adotado.
- dolphin-dap e dolphin-dap-mcp (externos) — debugger DAP e servidor MCP;
  requerem build separado. Ver `GUIA_DEBUGGER_DOLPHIN_DAP.md`.
- **ReFrontier (REJEITADO)** — é de Monster Hunter Frontier, não RFF. Não usar.











