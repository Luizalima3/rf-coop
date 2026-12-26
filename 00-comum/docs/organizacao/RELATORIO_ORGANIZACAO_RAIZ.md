# RELATÓRIO DE ORGANIZAÇÃO DA RAIZ — RF-Coop

> **Data:** 10/12/2026
> **Commit base:** b36b1648
> **Método:** inventário → leitura de dependências → `git mv` em lotes → validação estática

---

## 1. Inventário

- **51 arquivos soltos na raiz** antes da organização (todos rastreados no git).
- Categorias encontradas: scripts de diagnóstico/inspeção (diag_, dump_, scan_, varrer_),
  automação de janelas do Dolphin (pausar_, retomar_, focar_, appactivate_, uia_),
  injeção/spawn via GDB (inject_hook_gdb, spawn_pc07_gdb, full_spawn_gdb*),
  verificação GDB (verify_hook_gdb*, final_verify_gdb, validar_hook_dinamico),
  operações de slot (desvincular_slot5, rollback_desvincular_slot5, conferencia_pre_desvinculo),
  backup/limpeza (backup_pre_hook, limpar_zumbis),
  experimentos (teste_pausa_uia*), logs (diag_elevado_out.txt, scan_regioes_out.txt),
  documentos (RELATORIO_SESSAO_20261210.md, DOCUMENTACAO_TECNICA_CONTROLADOR_P2.md,
  INVESTIGACAO_FINAL_SEGUNDO_RAGUNA.md).

## 2. Números

| Métrica | Valor |
|---|---|
| Arquivos soltos na raiz (início) | **51** |
| Movidos | **48** |
| Permaneceram na raiz | **3** (`README.md`, `.gitignore`, `.gitmodules`) |
| Excluídos | **0** |
| Conteúdo lógico alterado | **0** (apenas 1 ajuste de resolução de caminho) |

## 3. Estrutura final da raiz

```
README.md
.gitignore
.gitmodules
.github/  .kilo/  .modtool/  .pytest_cache/  .vscode/  .git/
00-comum/  01-engenharia-reversa/  02-implementacao/  99-referencias/
rfcoop-cli/  rf_coop_toolkit/  __pycache__/
```

## 4. Arquivos movidos e destinos

### 00-comum/ferramentas/debug/ (36)
diag_controladores_nativos.py, diag_dme_processos.py, diag_elevado.py, diag_integridade.py,
diag_regioes_conteudo.py, diag_slot5_objeto.py, dump_estado_atual.py,
enumerar_janelas_dolphin.py, listar_janelas_dolphin.py, pausar_dolphin.py, pausar_dolphin2.py,
pausar_por_menu.py, pausar_via_uia.py, retomar_via_uia.py, focar_e_pausar.py,
appactivate_e_pausar.py, uia_dump.py, uia_expandir_sistema.py, uia_focus_f2.py,
uia_menu_emulacao.py, uia_menu_principal.py, uia_menu_sistema.py, uia_pausar.py,
uia_por_handle.py, uia_profundidade.py, scan_regioes.py, varrer_referencias.py,
resume_core.py, validar_hook_dinamico.py, verificar_hook_pos_injecao.py, verify_hook_gdb.py,
verify_hook_gdb_v2.py, final_verify_gdb.py, backup_pre_hook.py,
conferencia_pre_desvinculo.py, limpar_zumbis.py

### 00-comum/ferramentas/spawns/ (6)
full_spawn_gdb.py, full_spawn_gdb_v2.py, full_spawn_gdb_v3.py, spawn_pc07_gdb.py,
desvincular_slot5.py, rollback_desvincular_slot5.py

### 00-comum/ferramentas/caves_hooks/ (1)
inject_hook_gdb.py

### 00-comum/ferramentas/experimentos/ (2)
teste_pausa_uia.py, teste_pausa_uia2.py

### 00-comum/logs/ (2)
diag_elevado_out.txt, scan_regioes_out.txt

### 00-comum/docs/relatorios/ (2)
RELATORIO_SESSAO_20261210.md, DOCUMENTACAO_TECNICA_CONTROLADOR_P2.md

### 00-comum/docs/investigacao/ (1)
INVESTIGACAO_FINAL_SEGUNDO_RAGUNA.md

## 5. Referências e imports atualizados

| Arquivo | Mudança |
|---|---|
| `README.md` | Caminhos dos documentos técnicos agora em `00-comum/docs/` |
| `00-comum/docs/INDEX.md` | Entradas dos documentos movidos atualizadas (localização) |
| `00-comum/docs/ESTADO_CONSOLIDADO.md` | Referência ao relatório de sessão → `relatorios/` |
| `00-comum/docs/investigacao/RECONCILIACAO_DOCS_PASTA_LEGADO.md` | `(raiz)` → `(investigacao/)` |
| `00-comum/ferramentas/debug/backup_pre_hook.py` | `Path(__file__).parent` → `parents[3]` (raiz do projeto após mover) |
| `00-comum/docs/planos/AGENTS.md` | Regras 13-14 adicionadas (não removidas as existentes) |

**Imports entre scripts movidos:** nenhum (verificado por grep).

## 6. Verificações realizadas

| Verificação | Resultado |
|---|---|
| `py_compile` nos 45 scripts Python movidos | **45/45 OK** |
| Imports cruzados entre scripts da raiz | Nenhum encontrado |
| `__file__` dependente de localização | 1 (corrigido: backup_pre_hook.py) |
| Referências em docs atualizadas | 5 arquivos |
| Arquivos perdidos | 0 (git mv preserva; `git status` confirma renames) |
| Lógica alterada | 0 |

## 7. Problemas encontrados

1. **`backup_pre_hook.py`** dependia de `__file__` na raiz; corrigido para `parents[3]`.
2. **Maioria dos scripts usa caminhos relativos ao CWD** (devem ser executados da raiz) —
   comportamento preservado; documentado nas regras.
3. **Cascas zumbis Dolphin.exe** permanecem no sistema (fora do escopo do repositório).
4. `__pycache__/` na raiz é artefato gerado/ignorado; não rastreado.

## 8. Arquivos que não puderam ser organizados

Nenhum. Todos os 48 foram movidos com segurança.

## 9. Regras criadas

`00-comum/docs/organizacao/REGRAS_ORGANIZACAO_ARQUIVOS.md` — regra principal:
**não criar arquivos de trabalho na raiz; cada arquivo nasce no diretório definitivo.**
`AGENTS.md` atualizado com as regras 13-14.