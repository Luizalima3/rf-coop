# Relatório da reorganização estratégica (26/12/2026)

> Auditoria e reorganização documental do RF-Coop. Nenhum código, hook ou
> binário do jogo foi alterado; nenhuma operação no Dolphin foi executada.
> HEAD inicial: `7847225f` (working tree limpa).

## 1. Auditoria — o que foi verificado

- Git: branch `main`, 539 commits; primeiros commits de 29/11/2026 (ponte de
  posição, sync de variáveis, toolchain C injetando no Dolphin); últimos:
  T110 (CI), T111/T112/T113 já executados e publicados antes desta tarefa.
- Documentos lidos na íntegra ou em blocos decisivos: `AGENTS.md`, `README.md`,
  `ESTADO_CONSOLIDADO.md` (1.817 linhas), `INDEX.md`, `INDICE_CONTINUIDADE_IA.md`,
  relatórios T111/T112/T113, `ESTADO_ATUAL.md` (legado), workflow de CI,
  `REFERENCIAS_EXTERNAS_RF_COOP.md`.
- Estrutura: 504 Markdowns do projeto (sem terceiros), 165 relatórios em
  `investigacao/`, 4 frentes em `02-implementacao/`.

## 2. Contradições encontradas e resolvidas

| # | Contradição | Resolução |
|---|---|---|
| C1 | `INDICE_CONTINUIDADE_IA.md` mandava ler "o bloco T108" como prevalente, mas o estado vigente é T113 | Atualizado para o bloco "Estado atual vigente" + documentos centrais |
| C2 | README "Próximos passos" ainda pedia a captura correlacionada como prioridade 1 — já executada (T111) e superada por T112/T113 | Substituído pela sequência do roadmap (T114 primeiro) |
| C3 | `INDEX.md` declarava "Última atualização (T110/T111), Versão 3.0" com T113 já no topo | Atualizado; criado bloco de documentos centrais no topo |
| C4 | Três "estados" concorrentes (ESTADO_ATUAL legado, ESTADO_CONSOLIDADO histórico de 1.817 linhas, índice enxuto) | Fonte única: bloco do topo do `ESTADO_CONSOLIDADO.md`; histórico preservado abaixo e sinalizado |
| C5 | Plano T111 linkado como tarefa pendente após executado | Banner "EXECUTADO" no plano; resultados apontados |
| C6 | README afirmava identidade do corpo ora "pendente" (seções antigas) ora identificada (topo T112) | Seções antigas permanecem como histórico datado; topo + bloco vigente prevalecem, conforme a convenção já existente |

## 3. Nova organização (documentos centrais)

- `VISAO_DO_PRODUTO.md` — objetivo final e Níveis 1–3, decidido/indefinido/a decidir.
- `ROADMAP_DO_PRODUTO.md` — timeline Mermaid reconstruída, 6 epics com
  critérios, bloqueios B1–B6, avaliação de referências externas, gate §6 para
  novas investigações e a tarefa T114 especificada.
- `MAPA_DE_EVIDENCIAS.md` — 21 afirmações classificadas C/D/H/R/P com fonte,
  limites e substituições históricas.
- `ARQUITETURA_E_DECISOES.md` — arquitetura Memory-Sync vigente, componentes
  e ADR-01…10 (vigentes, pendentes, descartadas).
- `ESTADO_CONSOLIDADO.md` — novo bloco "Estado atual vigente" no topo.
- `INDEX.md`, `INDICE_CONTINUIDADE_IA.md`, `README.md`, `AGENTS.md` —
  apontando para os centrais; nenhum arquivo histórico apagado ou movido.

## 4. O que falta para o co-op (resumo do roadmap)

Nível 1: E2E real dos dois Dolphins (B1), animação remota validada (B2),
ciclos de cena seguros (B3). Nível 2: decisão de autoridade de mundo (B4) e
sistemas de gameplay — nada iniciado. Nível 3: progressão/save compartilhados
— incompatível com a arquitetura atual de mundos independentes sem a decisão
de autoridade.

## 5. Limitações desta auditoria

- Evolução inicial reconstruída por assuntos de commit e resumos do `LOG.md`;
  commits massivos de 25/12/2026 obscurecem cronologia fina — registrado, não inventado.
- Nenhuma evidência dinâmica foi reexecutada (escopo da tarefa); classificações
  D vêm dos relatórios T111–T113 e seus artefatos referenciados.
- Contagem de testes citada do CI (run em `2d91b8b0`: 1.204 aprovados, 8 ignorados);
  HEAD `7847225f` não tem run registrado na API consultada.
