# Reconciliação: Pasta `docs/` (Legado) → `00-comum/docs/` (Oficial)

> **Data:** 2026-12-10  
> **Objetivo:** Mapear todos os documentos da pasta legada `docs/` para a central oficial `00-comum/docs/`, identificar duplicatas, documentos únicos e lacunas.

---

## 📊 Resumo da Reconciliação

| Categoria | Em `docs/` | Em `00-comum/docs/` | Ação |
|-----------|------------|---------------------|------|
| Índice principal | `INDEX.md` (redirecionado) | `INDEX.md` (oficial) | ✅ Redirecionado |
| Estado consolidado | ❌ Ausente | `ESTADO_CONSOLIDADO.md` | ✅ Oficial apenas |
| Plano execução | `planos/PLANO_EXECUCAO_MOD_COOP.md` | `PLANO_CONTINUACAO_RF_COOP.md` | 🟡 Consolidar |
| Log/Histórico | ❌ Ausente | `LOG.md` | ✅ Oficial apenas |
| Estado atual (histórico) | ❌ Ausente | `ESTADO_ATUAL.md` | ✅ Oficial apenas |
| Procedimento Dolphin | ❌ Ausente | `PROCEDIMENTO_ABERTURA_DOLPHIN.md` | ✅ Oficial apenas |
| Documento Mestre | ❌ Ausente | `RF-Coop_Documento_Mestre_Tasks.md` | ✅ Oficial apenas |

---

## 🔄 Mapeamento Detalhado: `docs/` → `00-comum/docs/`

### 📂 `docs/analises/` → `00-comum/docs/investigacao/` + `00-comum/docs/relatorios/`

| Arquivo em `docs/analises/` | Correspondente em `00-comum/docs/` | Status | Ação |
|----------------------------|-----------------------------------|--------|------|
| `ANALISE_SUBOBJETOS_CTRL2.md` | `investigacao/` (conteúdo similar) | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |
| `ANALISE_INPUT_CANAL1.md` | `investigacao/` (conteúdo similar) | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |
| `ANALISE_RECURSO_SECUNDARIO_P2.md` | `investigacao/` (conteúdo similar) | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |
| `ANALISE_ENTIDADE_SELECAO_CTRL2.md` | `investigacao/` (conteúdo similar) | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |
| `ANALISE_ATUALIZACAO_CTRL2.md` | `investigacao/` (conteúdo similar) | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |

### 📂 `docs/relatorios/` → `00-comum/docs/relatorios/` + `00-comum/docs/auditorias/` + `00-comum/docs/mapas/`

| Arquivo em `docs/relatorios/` | Correspondente em `00-comum/docs/` | Status | Ação |
|------------------------------|-----------------------------------|--------|------|
| `AUDITORIA_FINAL_CONSISTENCIA_CTRL2.md` | `auditorias/AUDITORIA_CONTROLLER_DISPATCHER.md` | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |
| `AUDITORIA_INTERVALOS_CTRL2.md` | `relatorios/` (conteúdo similar) | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |
| `DIAGNOSTICO_FINAL_MOD_COOP.md` | `relatorios/RELATORIO_GERAL_RF_COOP.md` | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |
| `BLOQUEADORES_REAIS_COOP.md` | `relatorios/` (conteúdo similar) | 🟡 Duplicado | Manter em `docs/` como ref. cruzada |
| `RESOLUCAO_BLOQUEADOR_CANAL1.md` | `relatorios/RESOLUCAO_BLOQUEADOR_CANAL1.md` | ✅ Mesmo nome | Manter em `docs/` como ref. cruzada |
| `RESOLUCAO_BLOQUEADOR_FRAME_HOOK.md` | `relatorios/RESOLUCAO_BLOQUEADOR_FRAME_HOOK.md` | ✅ Mesmo nome | Manter em `docs/` como ref. cruzada |
| `RESOLUCAO_BLOQUEADOR_SUBOBJETOS.md` | `relatorios/RESOLUCAO_BLOQUEADOR_SUBOBJETOS.md` | ✅ Mesmo nome | Manter em `docs/` como ref. cruzada |
| `ESTADO_TESTES.md` | `relatorios/ESTADO_TESTES.md` | ✅ Mesmo nome | Manter em `docs/` como ref. cruzada |
| `RESULTADO_M01_1_DIAGNOSTICO.md` | `relatorios/RESULTADO_M01_1_DIAGNOSTICO.md` | ✅ Mesmo nome | Manter em `docs/` como ref. cruzada |
| `RESULTADO_M01_CANAL1.md` | `relatorios/RESULTADO_M01_CANAL1.md` | ✅ Mesmo nome | Manter em `docs/` como ref. cruzada |
| `MATRIZ_REQUISITOS_COOP.md` | ❌ **Único em `docs/`** | 🟢 Único | **Mover/Referenciar em `00-comum/docs/`** |
| `GRAFO_DEPENDENCIAS_COOP.md` | ❌ **Único em `docs/`** | 🟢 Único | **Mover/Referenciar em `00-comum/docs/`** |
| `CICLO_VIDA_CONTROLADOR_P1.md` | `mapas/CICLO_VIDA_ATOR_RAGUNA.md` | 🟡 Similar | Manter em `docs/` como ref. cruzada |
| `ARQUITETURA_CONTROLE_2O_JOGADOR_06_12.md` | `mapas/ARQUITETURA_SEGUNDO_RAGUNA.md` | 🟡 Similar | Manter em `docs/` como ref. cruzada |
| `CONCLUSAO_MISSAO2.md` | `relatorios/CONCLUSAO_MISSAO_CORRECOES_V2_02_12.md` | 🟡 Similar | Manter em `docs/` como ref. cruzada |
| `CONCLUSAO_MISSAO_FASE1.md` | `relatorios/CONCLUSAO_MISSAO_FASE1.md` | ✅ Mesmo nome | Manter em `docs/` como ref. cruzada |

### 📂 `docs/planos/` + `docs/plano/` → `00-comum/docs/planos/PLANO_CONTINUACAO_RF_COOP.md`

| Arquivo | Status | Ação |
|---------|--------|------|
| `planos/PLANO_EXECUCAO_MOD_COOP.md` | 🟡 Similar ao plano oficial | Referenciar no plano oficial |
| `plano/PLANO_MESTRE_TESTES.md` | 🟢 **Único em `docs/`** | **Mover/Referenciar em `00-comum/docs/`** |
| `plano/MATRIZ_DE_EXPERIMENTOS.md` | 🟢 **Único em `docs/`** | **Mover/Referenciar em `00-comum/docs/`** |

### 📂 `docs/archive/` → `00-comum/docs/relatorios/` + raiz do projeto

| Arquivo em `docs/archive/` | Correspondente | Status |
|---------------------------|----------------|--------|
| `RELATORIO_TECNICO_CONTROLADOR_P2.md` | `INVESTIGACAO_FINAL_SEGUNDO_RAGUNA.md` (investigacao/) | 🟡 Versão anterior |
| `PLANO_IMPLEMENTACAO_SEGUNDO_RAGUNA.md` | `PLANO_CONTINUACAO_RF_COOP.md` | 🟡 Versão anterior |
| `INVESTIGACAO_SEGUNDO_CONTROLADOR.md` | `INVESTIGACAO_FINAL_SEGUNDO_RAGUNA.md` (investigacao/) | 🟡 Versão anterior |
| `INVESTIGACAO_FINAL_COMPLETA.md` | `INVESTIGACAO_FINAL_SEGUNDO_RAGUNA.md` (investigacao/) | 🟡 Versão anterior |

### 📂 `docs/evidencias/` → `00-comum/evidencias/` + `00-comum/docs/caves_hooks/`

| Conteúdo | Correspondente |
|----------|----------------|
| `logs/m02_check_boot_limpo.py` | `00-comum/ferramentas/debug/` |
| `logs/m01_saida.txt` | `00-comum/logs/` |
| `logs/m01_1_saida.txt` | `00-comum/logs/` |

---

## 🟢 Documentos Únicos em `docs/` (Precisam Ser Referenciados/Movidos)

Estes documentos **não têm correspondente direto** em `00-comum/docs/` e devem ser preservados/referenciados:

| Arquivo | Categoria | Recomendação |
|---------|-----------|--------------|
| `docs/relatorios/MATRIZ_REQUISITOS_COOP.md` | Requisitos | Copiar para `00-comum/docs/organizacao/` ou referenciar no INDEX oficial |
| `docs/relatorios/GRAFO_DEPENDENCIAS_COOP.md` | Arquitetura | Copiar para `00-comum/docs/organizacao/` ou referenciar no INDEX oficial |
| `docs/plano/PLANO_MESTRE_TESTES.md` | Planejamento | Copiar para `00-comum/docs/organizacao/` ou referenciar no INDEX oficial |
| `docs/plano/MATRIZ_DE_EXPERIMENTOS.md` | Experimentos | Copiar para `00-comum/docs/organizacao/` ou referenciar no INDEX oficial |

---

## ✅ Plano de Ação Concluído

- [x] `README.md` na raiz atualizado para apontar para `00-comum/docs/`
- [x] `00-comum/docs/INDEX.md` criado como índice oficial completo
- [x] `docs/INDEX.md` atualizado para redirecionar para `00-comum/docs/`
- [x] `00-comum/historico/ESTADO_ATUAL.md` marcado como registro histórico (header adicionado)
- [x] Mapeamento completo documentado neste arquivo

---

## 📌 Próximas Ações (Opcional - Baixa Prioridade)

1. **Mover documentos únicos** de `docs/` para `00-comum/docs/organizacao/`:
   - `MATRIZ_REQUISITOS_COOP.md`
   - `GRAFO_DEPENDENCIAS_COOP.md`
   - `PLANO_MESTRE_TESTES.md`
   - `MATRIZ_DE_EXPERIMENTOS.md`

2. **Atualizar referências cruzadas** nos documentos únicos para apontar para a estrutura oficial

3. **Considerar arquivar** `docs/` completamente após validação de que nenhuma referência externa depende dele

---

> **Nota:** A reconciliação **não apaga nada**. A pasta `docs/` é mantida intacta para preservar evidências, não quebrar links antigos e servir como referência cruzada. A fonte da verdade é `00-comum/docs/`.