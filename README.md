# RF-Coop

**Um mod cooperativo em desenvolvimento para *Rune Factory: Frontier* (Nintendo Wii), executado no emulador Dolphin.**

Duas pessoas, cada uma na sua cópia do jogo: cada jogador controla o próprio personagem e vê o outro na tela por meio de uma sessão de rede experimental entre as instâncias — **mas cada cópia ainda mantém seu próprio mundo e save** (ainda não há mundo/save único compartilhado).

> ⚠️ **Projeto experimental em desenvolvimento.** Ainda **não existe** uma versão completa pronta para distribuição. O que está demonstrado hoje é descrito com precisão abaixo — sem exageros.

---

## Sobre o projeto

*Rune Factory: Frontier* é um RPG de fazenda e aventura originalmente lançado para Wii (2008/2009), no qual o jogador vive em uma vila, cultiva, explora masmorras e se relaciona com os moradores — sempre sozinho.

O RF-Coop é uma pesquisa de engenharia reversa e desenvolvimento que busca adicionar a esse jogo uma experiência que ele nunca teve: **cooperativa para dois jogadores**. A ideia é simples de entender e difícil de implementar: cada pessoa roda sua própria instância do jogo (no Dolphin), e uma ponte de rede faz as duas instâncias trocarem o estado dos jogadores continuamente — posição, orientação e pose — de modo que cada um enxergue o personagem do outro se movendo na própria tela.

## Estado do projeto

O projeto é uma **prova de conceito em desenvolvimento (Nível 1: presença)**, **não** uma sessão cooperativa pronta nem um produto distribuível. É essencial distinguir **ensaios automatizados em memória na mesma máquina** de **uma partida cooperativa realmente jogável por duas pessoas**:

### Já demonstrado (em ensaios controlados na mesma máquina / loopback)

- **Dois Dolphins locais em rede UDP (RFCP):** troca contínua de pacotes entre duas instâncias na mesma máquina com checagens de origem, sessão, sequência e timeout.
- **Transporte de movimento por delta:** condução delta ponta a ponta automatizada entre dois Dolphins (EV-05c, correlação ≥ 0,9955, zero sequências absolutas) e acompanhamento em corrida automatizada (`--acompanhar`, EV-11m).
- **Representação remota via puppet NPC no slot 5:** o jogador remoto é exibido no jogo do outro jogador por um puppet NPC (`PC00N`) no slot 5 — **não existe um segundo Player Object nativo independente dentro da simulação original** (a linha de segundo Player Object num único Dolphin está suspensa).
- **Orientação e motion nativo remotos:** transmissão da orientação horizontal (`--direcao`, EV-11n) e seleção nativa de animação por ator via RFCP V3 (`--motion-v3`, EV-11i).
- **Integração automatizada de delta e motion:** execução combinada de movimento por delta, animação nativa, aproximação inicial reduzida, direção e bloqueio da caixa de conversa sobre o parceiro em duas instâncias automatizadas no save experimental `s05` (EV-11j/k/m/n/o).
- **Menu nativo coordenado (EV-32, automatizado):** abertura e fechamento do menu em cada lado na dupla automatizada (com realocação da arena de caves para `0x80800000`), com suspensão de presença, descarte de comandos antigos, estabilização e retomada conferidos pelo verificador nos registros de memória.
- **Rollbacks e integridade verificados nas sessões automatizadas:** restauração de patches/regiões de memória e hashes inalterados de `s05` e saves conferidos ao encerramento.
- **Suíte offline verde:** testes automatizados sem emulador (`1.541 passed` localmente em 27/12/2026 após EV-39..EV-43; o runner CI informou a base anterior com 11 testes dependentes de recursos locais ignorados).

### Ainda pendente

- **Dupla local em modo M:** a [prova manual](00-comum/docs/investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-37--dupla-manual) confirmou o bloqueio de conversa com o parceiro e a disponibilidade de Eunice. O parceiro fica parado no fundo do menu. A posição inicial ainda requer aproximação.
- **Experiência consistente de movimento:** eliminar deslizamento ou travamento perceptível na tela (no ensaio manual EV-11l, anterior à correção de acompanhamento, houve deslizamento visual).
- **Rede local (LAN) entre duas máquinas:** todas as provas integradas atuais ocorreram em loopback na mesma máquina.
- **Ciclos seguros de saída, retorno e reutilização do slot 5:** `REUTILIZACAO_SLOT5_COMPROVADA = False`; travessias de ida e volta e recargas repetidas sem vazamento de recursos permanecem abertas.
- **Gameplay cooperativo:** o [protótipo de coleta e inventário](00-comum/docs/investigacao/COLETA_E_INVENTARIO.md) funciona em testes isolados. Faltam integração dos itens ao jogo, cutscenes narrativas, combate, agricultura, Runeys, fabricação e NPCs.
- **Progressão e salvamento compartilhados:** hoje cada Dolphin mantém seu próprio mundo e save.
- **Empacotamento e distribuição** para terceiros.

## Funcionalidades demonstradas

Somente o que possui evidência registrada no [Mapa de evidências](00-comum/docs/MAPA_DE_EVIDENCIAS.md):

| Capacidade | Estado |
|---|---|
| Comunicação UDP entre dois Dolphins na mesma máquina (RFCP V1/V2/V3) | ✅ Demonstrado em loopback local (EV-01, EV-05c, EV-11i/j) |
| Transporte delta puro → endpoint → cave de condução (2 Dolphins, entradas automáticas) | ✅ Demonstrado em ensaio automatizado (EV-05c: correlação ≥ 0,9955, 0 seq. absolutas; EV-11m com acompanhamento) |
| Orientação e motion nativo remotos no puppet NPC (slot 5, entradas automáticas) | ✅ Demonstrado em RAM no `s05` (EV-11i/j/n: RFCP V3 + direção + delta) |
| Menu nativo com suspensão, estabilização e retomada na dupla automatizada | ✅ Demonstrado em memória no `s05` (EV-32, arena `0x80800000`) |
| Rollbacks de memória e preservação de saves/`s05` | ✅ Verificado nas sessões automatizadas (EV-05c, EV-11i–o, EV-32) |
| Partida jogável validada visualmente por dois controles humanos | ⏳ Pendente (roteiro pronto; EV-11l anterior mostrou deslizamento) |
| Jogar em dois computadores diferentes (LAN) | ⏳ Pendente de validação |
| Saída, retorno de área e reutilização segura do slot 5 | ⏳ Bloqueado (`REUTILIZACAO_SLOT5_COMPROVADA = False`; travessia experimental só de ida EV-18) |
| Gameplay cooperativo (combate, itens, agricultura, Runeys, fabricação, NPCs, cutscenes) | ⏳ Não implementado |
| Relógio coordenado na casa s05 | [Dupla local](02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd), opção R. Prova automática EV-41. A hora para nas duas cópias durante menus. |
| Mundo, progressão e salvamento compartilhados | ⏳ Pendentes. A prova de relógio no exterior (EV-22) é separada. |

## O que ainda falta para uma sessão cooperativa jogável

1. **Validação humana e visual (Nível 1):** confirmar ao vivo com dois controles humanos o movimento fluido sem deslizamento/travamento e o ciclo do menu EV-32 no `s05`.
2. **LAN entre duas máquinas:** validar a ponte em computadores distintos com medição de latência e jitter.
3. **Ciclo de vida e reutilização segura:** comprovar entrada, saída, retorno de mapa e recriação repetida sem vazar recursos ou corromper o slot 5.
4. **Gameplay cooperativo (Nível 2):** diferenciar diálogos e cutscenes reais, sincronizar NPCs, combate, inventário/itens visíveis, fazenda, Runeys e fabricação (ver inventário no catálogo técnico).
5. **Progressão e salvamento único (Nível 3):** autoridade de mundo, eventos persistentes idempotentes e reconciliação de save.
6. **Empacotamento e distribuição:** instalador e fluxo reproduzível fora do ambiente de desenvolvimento.

## Arquitetura em alto nível

```
Jogador A                                  Jogador B
┌─────────────────────┐      UDP/LAN      ┌─────────────────────┐
│ Dolphin + RFF       │ ◄───────────────► │ Dolphin + RFF       │
│ slot 0: jogador     │   (ponte RFCP)    │ slot 0: jogador     │
│ slot 5: puppet NPC  │                   │ slot 5: puppet NPC  │
└─────────────────────┘                   └─────────────────────┘
```

Cada jogador executa sua própria instância do jogo. Uma ponte Python lê o estado do personagem local (slot 0 no `s05`), envia por UDP e injeta comandos validados para conduzir um **puppet NPC experimental no slot 5** da outra instância — aplicando movimento por delta, direção e seleção nativa de animação, com barreira de mundo para suspender a presença durante menus ou transições e restauração automática ao encerrar. Cada instância ainda mantém seu próprio mundo e save independentes; o jogador remoto ainda **não** é um segundo Player Object nativo.

A visão pretendida cresce em três degraus: **Nível 1 — Presença** (em andamento), **Nível 2 — Gameplay** e **Nível 3 — Co-op completo** (progressão e save únicos).

## Plataforma e requisitos

- **Jogo:** *Rune Factory: Frontier* (Wii, versão NTSC-U) — **não distribuído neste repositório**, nem direta nem indiretamente. Você precisa da sua própria cópia do jogo.
- **Emulador:** Dolphin (build 2609b no ambiente de desenvolvimento), uma instância por jogador.
- **Sistema:** Windows para o ambiente de desenvolvimento atual; ponte em Python + caves PowerPC (devkitPPC).
- **Rede:** loopback (mesma máquina) já demonstrado em ensaios automatizados; LAN entre máquinas é o próximo passo — não depende de servidor externo.

Não há instalador, release ou download oficial neste momento. Quem clonar o repositório encontra uma base técnica de pesquisa e prototipação, não um produto pronto.

## Documentação

Hierarquia oficial da documentação em `00-comum/docs/`:

| Ordem | Documento | Papel |
|---|---|---|
| 1 | [Estado consolidado](00-comum/docs/ESTADO_CONSOLIDADO.md) | **Fonte única do estado vigente** (bloco do topo) |
| 2 | [Mapa de evidências](00-comum/docs/MAPA_DE_EVIDENCIAS.md) | Classificação (C/D/H/R/P), provas e limites de cada afirmação |
| 3 | [Roadmap do produto](00-comum/docs/ROADMAP_DO_PRODUTO.md) | Sequência de epics, bloqueios e gate de investigação (§6) |
| 4 | [Arquitetura e decisões](00-comum/docs/ARQUITETURA_E_DECISOES.md) | Arquitetura atual e decisões aprovadas (ADRs) |
| 5 | [Plano multiplayer e catálogo de mecânicas](00-comum/docs/PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md) | Inventário das mecânicas do RFF e propostas técnicas por fases |
| 6 | [Visão do produto](00-comum/docs/VISAO_DO_PRODUTO.md) | Objetivo final e critérios dos Níveis 1–3 |
| 7 | [Índice da documentação](00-comum/docs/INDEX.md) | Navegação completa pelas pastas |

Guias práticos e instruções:

- [Como jogar (experimental — ambiente configurado)](JOGAR_RF_COOP.md)
- [Regras operacionais e de segurança](AGENTS.md)

O histórico de investigações e abordagens anteriores (como segundo Player Object em um único Dolphin ou a ponte inicial de 2026-11) está preservado em `00-comum/historico/` e `00-comum/docs/investigacao/` — é material histórico, não instrução vigente.

## Desenvolvimento

Estrutura do repositório, em resumo:

| Pasta | Conteúdo |
|---|---|
| `00-comum/docs/` | Documentação técnica central (estado, roadmap, evidências) |
| `00-comum/ferramentas/` | Ferramentas Python, protocolos e suíte de testes offline |
| `02-implementacao/` | Frentes de implementação (ponte, Gecko, ModernGekko, módulo) |
| `01-engenharia-reversa/` | Análise estática e experimentos de engenharia reversa |
| `00-comum/historico/` | Investigações e documentos históricos preservados |

A suíte de testes offline roda em integração contínua (Windows) a cada
push. Regras de segurança para contribuir — em especial, nenhuma escrita no
jogo sem autorização explícita por operação — estão em
[`AGENTS.md`](AGENTS.md).

## Avisos

- Projeto pessoal e experimental de [Luizalima3](https://github.com/Luizalima3), sem garantia de estabilidade, compatibilidade ou funcionamento fora do ambiente de desenvolvimento.
- Não use saves importantes em sessões experimentais: escritas em memória durante a pesquisa são feitas apenas com backup e autorização explícita.
- *Rune Factory: Frontier* e demais marcas pertencem aos seus respectivos titulares. Este repositório não distribui o jogo, ROMs ou arquivos proprietários.
