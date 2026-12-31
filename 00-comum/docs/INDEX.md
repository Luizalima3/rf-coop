# Documentação RF-Coop — navegação

> Índice oficial (hierarquia saneada em 27/12/2026). Ele aponta **onde** está cada
> documento vigente e como consultar o histórico; não inventaria todos os
> relatórios. O índice completo anterior (371 linhas, com listas datadas de tarefas)
> foi arquivado em [`00-comum/historico/INDEX_HISTORICO_ATE_2026-12-26.md`](../historico/INDEX_HISTORICO_ATE_2026-12-26.md).

## Caminhos de leitura

- [Prova humana da rota F · EV-19d (preparado, não executado)](planos/PLANO_EV19D_PROVA_HUMANA.md)
- [Auditoria offline da EV-19d · 31/12/2026](auditorias/AUDITORIA_EV19D_OFFLINE.md)
- [Auditoria da série EV-19d-F · 31/12/2026](auditorias/AUDITORIA_SERIE_EV19D_F.md)
- [Cutscenes cooperativas, escolhas e teste do F2](investigacao/CUTSCENES_COOP.md)

- [Distribuição do RF-Coop, referências de mods e proposta de instalação](DISTRIBUICAO_RF_COOP.md)

- [Dupla manual, relógio e captura narrativa](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md)
- [Relógio nativo e modelo temporal (canônico)](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md)
- [Item na casa inicial e menus · EV-142](investigacao/COLETA_E_INVENTARIO.md#ev-142)
- [Mão remota antes da porta](investigacao/COLETA_E_INVENTARIO.md#ev-141)
- [Retirada em andamento no modo M](investigacao/COLETA_E_INVENTARIO.md#ev-140)
- [Preparar o item na casa inicial · EV-139](investigacao/COLETA_E_INVENTARIO.md#ev-139)
- [Ciclos da mão real · EV-138](investigacao/COLETA_E_INVENTARIO.md#ev-138)
- [Mão em movimento · EV-137](investigacao/COLETA_E_INVENTARIO.md#ev-137)
- [Item na volta à casa · EV-136](investigacao/COLETA_E_INVENTARIO.md#ev-136)
- [Coleta e inventário](investigacao/COLETA_E_INVENTARIO.md) · [Diagnóstico automático do item 127](investigacao/COLETA_E_INVENTARIO.md#ev-103) · [Movimento e escala](investigacao/COLETA_E_INVENTARIO.md#ev-104) · [Listas gráficas](investigacao/COLETA_E_INVENTARIO.md#ev-105) · [Identificação pelo catálogo](investigacao/COLETA_E_INVENTARIO.md#ev-106) · [Comparar mão ocupada e livre](investigacao/COLETA_E_INVENTARIO.md#ev-107) · [Ciclo do objeto remoto](investigacao/COLETA_E_INVENTARIO.md#ev-128) · [Descarte adiado](investigacao/COLETA_E_INVENTARIO.md#ev-129) · [Entrega local](investigacao/COLETA_E_INVENTARIO.md#ev-130) · [Item visível no parceiro](investigacao/COLETA_E_INVENTARIO.md#ev-131) · [Animação e item](investigacao/COLETA_E_INVENTARIO.md#ev-132) · [Separação e saída](investigacao/COLETA_E_INVENTARIO.md#ev-133) · [Reencontro no modo M](investigacao/COLETA_E_INVENTARIO.md#ev-134) · [Controle após a porta](investigacao/COLETA_E_INVENTARIO.md#ev-135)

| Você é… | Comece por | Depois |
|---|---|---|
| Visitante / novo colaborador | [README](../../README.md) | [VISAO_DO_PRODUTO](VISAO_DO_PRODUTO.md) |
| Desenvolvedor / IA em sessão nova | [ESTADO_CONSOLIDADO](ESTADO_CONSOLIDADO.md) (bloco do topo) | [ROADMAP_DO_PRODUTO](ROADMAP_DO_PRODUTO.md) → [INDICE_CONTINUIDADE_IA](INDICE_CONTINUIDADE_IA.md) |
| Quem vai validar uma afirmação técnica | [MAPA_DE_EVIDENCIAS](MAPA_DE_EVIDENCIAS.md) | relatório da tarefa citado na linha |
| Quem vai implementar / planejar mecânica | [ARQUITETURA_E_DECISOES](ARQUITETURA_E_DECISOES.md) + [AGENTS](../../AGENTS.md) | [PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS](PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md) + plano em `planos/` |
| Quem acompanha relógio, menu e eventos (E5/EV-32) | [MUNDO_COOP_RELOGIO_EVENTOS](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md) | [T114B_RUNTIME2_DUPLA](investigacao/T114B_RUNTIME2_DUPLA.md) |
| Quem investiga o relógio nativo e o tempo do jogo (E5/B4) | [RELOGIO_NATIVO_E_MODELO_TEMPORAL](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md) | [MUNDO_COOP_RELOGIO_EVENTOS](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md) |

## Hierarquia documental vigente (ordem oficial)

1. [ESTADO_CONSOLIDADO.md](ESTADO_CONSOLIDADO.md) — **estado técnico atual** (fonte única no bloco do topo).
2. [MAPA_DE_EVIDENCIAS.md](MAPA_DE_EVIDENCIAS.md) — **provas e classificação** (C/D/H/R/P e limites).
3. [ROADMAP_DO_PRODUTO.md](ROADMAP_DO_PRODUTO.md) — **sequência de epics, bloqueios e gate (§6)**.
4. [ARQUITETURA_E_DECISOES.md](ARQUITETURA_E_DECISOES.md) — **decisões arquiteturais aprovadas** (ADRs).
5. [PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md](PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md) — **catálogo de mecânicas e proposta técnica de sincronização** *(propostas não são ADRs aprovados nem criam tarefas fora do gate do roadmap)*.
6. [VISAO_DO_PRODUTO.md](VISAO_DO_PRODUTO.md) — **objetivo e critérios do produto** (níveis 1–3).
7. [INDEX.md](INDEX.md) — **navegação** (este arquivo).

Documento auxiliar de retomada rápida: [INDICE_CONTINUIDADE_IA.md](INDICE_CONTINUIDADE_IA.md).

## Categorias desta pasta

| Pasta | Conteúdo | Natureza |
|---|---|---|
| `investigacao/` | Relatórios de tarefas numeradas (165+) com evidências | Histórico datado; vale o que o mapa de evidências citar |
| `auditorias/` | Auditorias técnicas dedicadas | Histórico datado |
| `analises/` | Sínteses e consolidações de conhecimento | Consulta |
| `planos/` | Planos de sessão, ativos ou aguardando execução | Planejado ≠ executado |
| `procedimentos/` | Guias operacionais de ferramentas e ambiente | Vigente quando indicado |
| `mapas/` | Mapas e tabelas técnicas reutilizáveis | Consulta |
| `relatorios/` | Resultados de experimentos e validações | Histórico datado |
| `organizacao/` | Regras do repositório e relatórios de organização | Gestão |
| `referencias/` | Referências técnicas externas e comparações | Consulta |
| `ferramentas/` | Documentação de ferramentas do projeto | Consulta |
| `backup_mapas/`, `esbocos/` | Material bruto preservado | Histórico |

## Fora desta pasta

| Lugar | Conteúdo |
|---|---|
| `00-comum/historico/` | Tudo que não é estado vigente: histórico do estado consolidado, índice antigo, `LOG.md`, manual nov/2026, Janela B |
| `00-comum/evidencias/` | Artefatos brutos de sessões (capturas, dumps, logs) |
| `00-comum/ferramentas/` | Código Python, protocolos e `tests/` (suíte offline) |
| `02-implementacao/` | Frentes de implementação (ponte-real é a principal) |
| `01-engenharia-reversa/` | Engenharia reversa estática do jogo |
| Raiz do repo | `README.md` (público), `AGENTS.md` (regras), `JOGAR_RF_COOP.md` (procedimento experimental) |

## Regra de precedência

Em divergência: **bloco vigente do `ESTADO_CONSOLIDADO.md`** > mapa de
evidências (pela classificação e pela data) > roadmap > qualquer documento
datado. Documentos históricos nunca são instruções vigentes por si só.
