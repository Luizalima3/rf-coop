# Estado consolidado do RF-Coop

## Estado atual vigente (fonte única — reorganização de 26/12/2026)

> **Leia este bloco primeiro.** Ele prevalece sobre qualquer registro datado.
> O histórico completo de tarefas foi preservado em
> [`00-comum/historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md`](../historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md). Visão de produto:
> [VISAO_DO_PRODUTO](VISAO_DO_PRODUTO.md) · Roadmap:
> [ROADMAP_DO_PRODUTO](ROADMAP_DO_PRODUTO.md) · Evidências:
> [MAPA_DE_EVIDENCIAS](MAPA_DE_EVIDENCIAS.md) · Arquitetura:
> [ARQUITETURA_E_DECISOES](ARQUITETURA_E_DECISOES.md).

- **Onde estamos:** Nível 1 (co-op de presença) em andamento, epic E3. Dois Dolphins
  trocam posição/orientação/pose por UDP; o remoto é um puppet NPC no slot 5.
- **O que funciona:** transporte e sessão RFCP; condução delta em 1 instância
  (T92/T93); guardas fail-closed; suíte offline com último CI verde confirmado
  no run `51899538809` (commit `e767076e`). Contagens do runner limpo nos runs
  `51891540574`/`51898439010`: **1.204 passed + 8 skipped** (6× `main.dol`,
  1× `PC00N.Hvt`, 1× devkitPPC). Local, com jogo e toolchain presentes:
  **1.212 passed**. As contagens diferem só pelos recursos proprietários que
  nunca entram no Git. (O run do saneamento `f37f8d7c` passou testes e
  `py_compile`, mas falhou no passo de whitespace — 2 linhas — corrigido no
  commit seguinte; não confundir com validação nova do suíte.)
- **Corpo/movimento (s05):** slot 0 é a referência local de movimento; sua raiz
  é dona das geometrias enviadas ao FIFO (T111), corpo = entrada 57 e roupa =
  entrada 58 (T112); seleção nativa de motion é por ator, com raiz própria
  por ator (T113). Controle remoto da animação e E2E dois Dolphins seguem
  pendentes.
- **O que não funciona / bloqueado:** `REUTILIZACAO_SLOT5_COMPROVADA = False`;
  travessia só de ida; mundos/saves independentes (sem autoridade de mundo);
  ataque/itens/diálogos não implementados; segundo Player Object suspenso.
- **Próxima entrega:** fechar a E2 com o passo **humano** (duas pessoas no modo
  interativo) e a **LAN entre dois computadores**; a cadeia automatizada delta
  já foi comprovada ponta a ponta ([E2](investigacao/TAREFA_E2_TRANSPORTE_DELTA.md)).
  A T114a (motion isolado do puppet) também foi comprovada — [relatório](investigacao/TAREFA_114A_MOTION_ISOLADO.md);
  depois, T114b combina as duas provas.
  Depois: T115 (ciclos de cena) e
  decisão de autoridade de mundo antes de qualquer gameplay.

## Histórico completo

- Blocos datados anteriores à reorganização (T108↓), preservados sem edição:
  [`00-comum/historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md`](../historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md)
