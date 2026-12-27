# Documentação RF-Coop — navegação

> Índice enxuto (26/12/2026). Ele aponta **onde** está cada tipo de
> informação; não inventaria arquivos. O índice completo anterior (371 linhas,
> com listas datadas de tarefas) foi arquivado em
> [`00-comum/historico/INDEX_HISTORICO_ATE_2026-12-26.md`](../historico/INDEX_HISTORICO_ATE_2026-12-26.md).

## Caminhos de leitura

[Relógio, eventos e regras propostas para o cooperativo](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md)

| Você é… | Comece por | Depois |
|---|---|---|
| Visitante / novo colaborador | [README](../../README.md) | [VISAO_DO_PRODUTO](VISAO_DO_PRODUTO.md) |
| Desenvolvedor / IA em sessão nova | [ESTADO_CONSOLIDADO](ESTADO_CONSOLIDADO.md) (bloco do topo) | [ROADMAP_DO_PRODUTO](ROADMAP_DO_PRODUTO.md) → tarefa vigente |
| Quem vai validar uma afirmação técnica | [MAPA_DE_EVIDENCIAS](MAPA_DE_EVIDENCIAS.md) | relatório da tarefa citado na linha |
| Quem vai implementar | [ARQUITETURA_E_DECISOES](ARQUITETURA_E_DECISOES.md) + [AGENTS](../../AGENTS.md) | plano da tarefa em `planos/` |

## Documentos centrais (raiz desta pasta)

| Documento | Função |
|---|---|
| [ESTADO_CONSOLIDADO.md](ESTADO_CONSOLIDADO.md) | **Estado vigente** (fonte única, ~36 linhas) |
| [VISAO_DO_PRODUTO.md](VISAO_DO_PRODUTO.md) | Objetivo final e Níveis 1–3 |
| [ROADMAP_DO_PRODUTO.md](ROADMAP_DO_PRODUTO.md) | Epics, bloqueios, critérios, próxima tarefa |
| [ARQUITETURA_E_DECISOES.md](ARQUITETURA_E_DECISOES.md) | Arquitetura vigente + registro de decisões |
| [MAPA_DE_EVIDENCIAS.md](MAPA_DE_EVIDENCIAS.md) | Afirmações técnicas classificadas C/D/H/R/P |
| [PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md](PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md) | Catálogo de mecânicas do RFF + arquitetura de sincronização proposta + plano por fases (fonte única de planejamento multiplayer) |
| [INDICE_CONTINUIDADE_IA.md](INDICE_CONTINUIDADE_IA.md) | Retomada rápida por IA + erros a não repetir |
| [INDEX.md](INDEX.md) | Este arquivo |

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
