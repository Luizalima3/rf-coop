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
- **EV-11j** — delta e motion juntos no s05 automatizado, 879 deltas e
  226 comandos de animação. Dois cortes com repouso e retomada. Primeira
  tentativa interrompida sem rollback confirmado, segunda restaurada.
- **EV-11k** — [aproximação inicial](investigacao/T114B_RUNTIME2_DUPLA.md)
  opcional na bancada combinada do s05. Espera média de 39,05 para 11,45 s.
- **EV-11l/m** — [teclado local e corrida](investigacao/T114B_RUNTIME2_DUPLA.md).
  Movimento humano bilateral com deslizamento observado. Acompanhamento
  corrigido no iniciador experimental de 72 s, validado em corrida automática.
- **EV-11n** — [direção remota](investigacao/T114B_RUNTIME2_DUPLA.md)
  habilitada no iniciador local. Em RAM, 227/227 medições dentro de 1°.
- **EV-11o** — usuário confirmou melhora da movimentação. [Exclusão do
  parceiro da conversa](investigacao/T114B_RUNTIME2_DUPLA.md) ativa no
  iniciador local. Zero seleções em 969 quadros com bloqueio no s05.
- **EV-22/23** — [relógio e eventos](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).
  P1 é referência de tempo na bancada externa. Desvio absoluto p95 de
  3/30 de minuto após estabilização. Na casa, o iniciador suspende comandos
  de presença durante divergências e sinais de ocupação. Sinal simulado
  confirmado nos dois lados. Cutscene de história ainda não validada.
- **EV-24** — A dupla local bloqueia a presença ao detectar menu, controle
  bloqueado, ausência do jogador ou abertura. Entrada medida no s05 e
  classificada em replay. Retomada validada apenas em teste automatizado.
- **EV-25** — Duas interações nativas com retorno no s05. O modo local
  distingue interação ativa de controle bloqueado. Barreira validada em
  replay espelhado. Alvo diferente do registro conhecido de Bianca.
- **EV-26** — A seleção pode trocar do slot 7 para o 5 antes da interação.
  A proteção de fala exige o vínculo nos dois sentidos na carga,
  durante a sessão e na restauração. EV-27 confirmou 650/650 quadros
  na dupla s05, sem seleção do parceiro em 125 quadros próximos.
- **EV-28** — A retomada local descarta também comandos em trânsito
  pela sequência anunciada pelo emissor. Testado offline nos dois sentidos.
- **EV-29** — Primeira pausa do menu durante busca de caminho de recurso.
  Sem evidência de repetição ou falha de carregamento. Coletor revisado
  para ler o aviso de pausa diretamente, validado offline.
- **EV-30** — Em três gravações, a seleção inicial do painel ocorreu,
  mas a conclusão da inicialização não foi observada. Isolar as chamadas
  finais antes de testar novos botões.
- **EV-31** — O primeiro componente do menu chegou à animação. Os 59
  ossos receberam trilhas distintas em 556 leituras. Os retornos na pilha
  não provam onde o jogo parou. Não alterar o esqueleto com essa evidência.
- **EV-32** — Duas cópias isoladas abriram e fecharam o menu após repor
  a chamada nativa em 0x800F35E8 no s05. Movimento confirmado na segunda.
  O iniciador oferece M para experimentar a correção e S para o modo anterior.
  Integração offline da dupla manual concluída (CLI `--teclado --menu-nativo`,
  lançador S/M/N, janela RSP e barreira com fakes). A validação runtime
  autorizada foi tentada (sessões em dupla + sondas) e **bloqueou com
  precisão**: a construção do painel zera toda a arena das caves
  (`0x8040D200–0x8040DA00`) antes do breakpoint inicial, e o retorno ao
  mundo morre em exceção (`PPCHalt`) mesmo reinstalando as caves no fim
  da construção; rollbacks e s05 conferidos em todas as tentativas.
  Menu em dupla **não** está comprovado — falta realocar a arena para
  região fora do buffer do painel (sentinelas sobreviventes mapeadas).
- **Próxima entrega** — resolver a sobreposição cave×painel e repetir a
  validação runtime do menu em dupla (P1/P2, suspensão e retomada sem
  comando antigo); medir uma cutscene real somente-leitura, identificar
  ID e etapa. Também confirmar ausência do aviso perto do parceiro e
  verificar interações com NPCs comuns.
  Ver [limites e critérios](planos/PLANO_T114B_ANIMACAO_REMOTA.md) e
  [runtime-1](investigacao/TAREFA_T114B_RUNTIME1_CAVE.md). LAN, T115 e
  progressão compartilhada permanecem pendentes.

## Histórico completo

- Blocos datados anteriores à reorganização (T108↓), preservados sem edição:
  [`00-comum/historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md`](../historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md)
