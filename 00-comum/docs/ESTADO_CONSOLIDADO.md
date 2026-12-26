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
  por ator (T113). E2 demonstrou o transporte de delta em duas instâncias
  automatizadas. A T114a demonstrou seleção isolada e a T114b runtime-1
  comprovou a cave com driver local, sem depurador.
- **T114b offline (EV-11d)** — RFCP V3 opt-in, posição e motion do slot 0,
  UDP bidirecional de loopback e publicação em AUX+0x124 com memória falsa.
  O consumidor simulado não prova execução PPC. O envio real permanece
  bloqueado nas observações inicial e presumida do ator-fonte.
- **Continuidade simulada (EV-11e)** — três ciclos por lado, 24 comandos
  via UDP e retorno a zero. O monitor exige nascimento posterior à abertura
  da sessão e atualização no mesmo quadro. O executável continua usando o
  rastreador conservador até existir um produtor nativo verificado.
- **Fábrica do slot 0 (EV-11f)** — o teste UDP deriva as gerações de
  eventos simulados de limpeza do pool, construção, publicação e primeiro
  quadro com raiz válida. Os pontos foram conferidos no DOL. Falta observar
  a execução real e detectar restaurações de estado fora da RAM emulada.
- **T114b intermediária (EV-11g)** — [UDP até a cave real](investigacao/T114B_UDP_PPC.md)
  em um Dolphin com fonte sintética. 14 aplicações, três ciclos completos e
  rollback conferido. Espera de até 114 retraces. No corte ativo a validade
  foi zerada, mas o clipe continuou até novo comando na variante original.
- **T114b por quadro (EV-11h)** — a variante experimental do s05 respondeu
  em 2 retraces nas 29 aplicações medidas. O NPC voltou ao repouso em 4
  retraces após desativação, com retomada 11 → 0 confirmada. Uma instância
  por vez, emissor sintético, sem instalação persistente. A prova entre
  dois jogadores ainda depende do ciclo de vida da fonte real.
- **O que não funciona / bloqueado:** `REUTILIZACAO_SLOT5_COMPROVADA = False`;
  travessia só de ida; mundos/saves independentes (sem autoridade de mundo);
  ataque/itens/diálogos não implementados; segundo Player Object suspenso.
- **T114b runtime-2 automatizada (EV-11i)** — [dois Dolphins no s05](investigacao/T114B_RUNTIME2_DUPLA.md)
  trocaram motion real via UDP local. Os 238 comandos consumidos tiveram
  confirmação no slot 5 e ambos os cortes levaram a repouso e retomada.
  A geração experimental vale só para processos novos desta bancada.
- **Próxima entrega** — combinar condução delta e motion na mesma sessão
  controlada e verificar posição, pose e parada juntas nos dois sentidos.
  Ver [limites e critérios](planos/PLANO_T114B_ANIMACAO_REMOTA.md) e
  [runtime-1](investigacao/TAREFA_T114B_RUNTIME1_CAVE.md). Controle humano,
  LAN, T115 e autoridade de mundo permanecem pendentes.

## Histórico completo

- Blocos datados anteriores à reorganização (T108↓), preservados sem edição:
  [`00-comum/historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md`](../historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md)
