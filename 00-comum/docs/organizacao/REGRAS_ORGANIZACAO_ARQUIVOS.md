# REGRAS DE ORGANIZAÇÃO DE ARQUIVOS — RF-Coop

> **Regra principal:** **Não criar arquivos de trabalho na raiz.**
> Todo arquivo novo nasce diretamente em seu diretório definitivo.

---

## 1. Onde criar cada tipo de arquivo

| Tipo | Diretório |
|---|---|
| Scripts de diagnóstico / inspeção de memória / automação de janelas | `00-comum/ferramentas/debug/` |
| Scripts de spawn, slot, desvincular/rollback de slot | `00-comum/ferramentas/spawns/` |
| Scripts de hook/cave/controller/dispatcher | `00-comum/ferramentas/caves_hooks/` |
| Experimentos (testes exploratórios de hipóteses) | `00-comum/ferramentas/experimentos/` |
| Exportadores (Ghidra, mapa Dolphin, Gecko) | `00-comum/ferramentas/exportar/` |
| Testes automatizados (pytest) | `00-comum/ferramentas/testes/` (toolkit) ou `rfcoop-cli/tests/` (CLI) |
| Núcleo reutilizável (conexão, estruturas, posição) | `00-comum/ferramentas/core/` |
| Relatórios técnicos e de sessão | `00-comum/docs/relatorios/` |
| Investigações detalhadas | `00-comum/docs/investigacao/` |
| Auditorias formais | `00-comum/docs/auditorias/` |
| Mapas de memória/estruturas | `00-comum/docs/mapas/` |
| Planos e regras | `00-comum/docs/planos/` |
| Logs, saídas `.txt`, dumps de execução | `00-comum/logs/` |
| Backups, manifests, evidências binárias | `00-comum/evidencias/<nome_do_backup>/` |
| Documentos superseded / antigos | `00-comum/historico/` |

## 2. Nomenclatura

- Prefixos por categoria: `diag_` (diagnóstico), `gerar_` (gera binário), `instalar_` (aplica),
  `spawn_` (spawn/slot), `verificar_`/`validar_` (somente leitura), `teste_` (experimento).
- Versões: sufixo `_vN` (`gerar_caves_v3.py`) ou data `_DD_MM` quando a versão for histórica.
- Backups: `backup_<contexto>_<YYYYMMDD_HHMMSS>/` com `manifest.json` (endereço, tamanho,
  SHA256, PID, horário, dados em hex).
- Nunca sobrescrever backup: sempre novo diretório com timestamp.

## 3. O que pode permanecer na raiz

Somente:
- `README.md`, `.gitignore`, `.gitmodules`
- Diretórios principais numerados (`00-comum`, `01-engenharia-reversa`, `02-implementacao`, `99-referencias`)
- `rfcoop-cli/`, `rf_coop_toolkit/`
- Configurações de ferramentas (`.vscode/`, `.kilo/`, `.github/`) e `.git/`
- Arquivos de configuração indispensáveis devidamente justificados

**Documento técnico solto na raiz = erro de organização.**

## 4. Evitar arquivos temporários esquecidos

1. Se o script for descartável, crie-o já em `debug/` (não na raiz).
2. Ao final de uma investigação, mova os produtos:
   - log → `00-comum/logs/`
   - relatório → `00-comum/docs/relatorios/` ou `investigacao/`
   - script que vai ficar → `ferramentas/<apropriado>/`
3. Arquivos de saída do script devem ser gravados direto no destino final
   (evitar `print > arquivo.txt` na raiz).
4. Não criar versões `_v2`, `_v3`, `_final` sem necessidade; se criar, antigas vão para
   `00-comum/historico/`.

## 5. Como atualizar referências depois de mover

1. `git mv <origem> <destino>` (preserva histórico).
2. Buscar referências ao caminho antigo:
   `grep -rn "nome_do_arquivo" 00-comum/docs README.md`
3. Atualizar README/INDEX/planos/AGENTS que citem o caminho.
4. Scripts que dependem da própria localização (`__file__`) devem ser ajustados:
   `00-comum/ferramentas/...` → usar `parents[N]` correto para a raiz.
5. Scripts com caminhos relativos ao CWD devem ser executados da raiz do projeto
   (documentar no cabeçalho).
6. Validar: `python -m py_compile <arquivo>` para cada script movido.
7. Confirmar com `git status` que nada foi perdido/alterado além dos renames.

## 6. Regras de segurança

- Não excluir arquivos em organização; sem correspondente → `00-comum/historico/`.
- Não sobrescrever backups.
- Não alterar lógica durante organização; só caminhos/imports.
- Não mover arquivo com dependências não resolvidas: mantenha e documente o motivo.
- Não tocar em `.kilo/`, `.vscode/`, `.github/` sem necessidade.

## 7. Checklist rápido (novo arquivo)

- [ ] É script, log, relatório, backup ou experimento?
- [ ] Já criei no diretório definitivo (não na raiz)?
- [ ] Nome segue o prefixo da categoria?
- [ ] Se mexeu em caminho: atualizei referências e rodei `py_compile`?