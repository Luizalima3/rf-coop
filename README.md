# RF-Coop

**Um mod cooperativo em desenvolvimento para *Rune Factory: Frontier* (Nintendo Wii), executado no emulador Dolphin.**

Duas pessoas, cada uma na sua cópia do jogo: cada jogador controla o próprio personagem e vê o outro na tela por meio de uma sessão de rede experimental entre as instâncias — **mas cada cópia ainda mantém seu próprio mundo e save** (ainda não há mundo/save único compartilhado).

> ⚠️ **Projeto experimental em desenvolvimento.** Ainda **não existe** uma versão completa pronta para distribuição. O que está demonstrado hoje é descrito com precisão abaixo — sem exageros.

---

## Sobre o projeto

*Rune Factory: Frontier* é um RPG de fazenda e aventura originalmente lançado para Wii (2008/2009), no qual o jogador vive em uma vila, cultiva, explora masmorras e se relaciona com os moradores — sempre sozinho.

O RF-Coop é uma pesquisa de engenharia reversa e desenvolvimento que busca adicionar a esse jogo uma experiência que ele nunca teve: **cooperativa para dois jogadores**. A ideia é simples de entender e difícil de implementar: cada pessoa roda sua própria instância do jogo (no Dolphin), e uma ponte de rede faz as duas instâncias trocarem o estado dos jogadores continuamente — posição, orientação e pose — de modo que cada um enxergue o personagem do outro se movendo na própria tela.

## Estado do projeto

O projeto é uma **prova de conceito em desenvolvimento (Nível 1: presença — E3 fechado na casa s05, E4 em andamento — e Nível 2 iniciado)**, **não** uma sessão cooperativa pronta nem um produto distribuível (resumo em 01/01/2027; a fonte viva do estado é o [Estado consolidado](00-comum/docs/ESTADO_CONSOLIDADO.md)). É essencial distinguir **ensaios automatizados em memória na mesma máquina** de **uma partida cooperativa realmente jogável por duas pessoas**:

### Já demonstrado (em ensaios controlados na mesma máquina / loopback)

- **Dois Dolphins locais em rede UDP (RFCP):** troca contínua de pacotes entre duas instâncias na mesma máquina com checagens de origem, sessão, sequência e timeout.
- **Transporte de movimento por delta:** condução delta ponta a ponta automatizada entre dois Dolphins (EV-05c, correlação ≥ 0,9955, zero sequências absolutas) e acompanhamento em corrida automatizada (`--acompanhar`, EV-11m).
- **Representação remota via puppet NPC no slot 5:** o jogador remoto é exibido no jogo do outro jogador por um puppet NPC (`PC00N`) no slot 5 — **não existe um segundo Player Object nativo independente dentro da simulação original** (a linha de segundo Player Object num único Dolphin está suspensa).
- **Orientação e motion nativo remotos:** transmissão da orientação horizontal (`--direcao`, EV-11n) e seleção nativa de animação por ator via RFCP V3 (`--motion-v3`, EV-11i).
- **Integração automatizada de delta e motion:** execução combinada de movimento por delta, animação nativa, aproximação inicial reduzida, direção e bloqueio da caixa de conversa sobre o parceiro em duas instâncias automatizadas no save experimental `s05` (EV-11j/k/m/n/o).
- **Menu nativo coordenado (EV-32, automatizado):** abertura e fechamento do menu em cada lado na dupla automatizada (com realocação da arena de caves para `0x80800000`), com suspensão de presença, descarte de comandos antigos, estabilização e retomada conferidos pelo verificador nos registros de memória.
- **Rollbacks e integridade verificados nas sessões automatizadas:** restauração de patches/regiões de memória e hashes inalterados de `s05` e saves conferidos ao encerramento.
- **Dupla manual validada visualmente na casa s05 (EV-51/52):** modos L (150 s, sem menus) e M (120 s, menus separados) passaram no verificador completo nos dois lados, com confirmação visual do operador — nenhum deslizamento percebido fora da sincronização inicial (a chegada desliza até sincronizar; limitação conhecida).
- **Protótipo de coleta e inventário (EV-69..EV-144):** coleta, mão do parceiro e mochila experimental por UDP local com itens fictícios; **transferência nativa individual mão→mochila comprovada no jogo (EV-95)**; objeto visual remoto do item 127 planejado offline e comprovado na casa s05 em ciclos nativos de criação/retirada (EV-108..EV-133); rota do modo M com reencontro, item no retorno e mão em movimento comprovados em dupla automática com restauração verificada (EV-134..EV-137, EV-141/142); instalação e recuperação da rotina visual remota tornadas transacionais e comprovadas offline com memória falsa (EV-143), com recuperação de falhas parciais e retomada por backup (EV-144). Ainda sem transferência de mochila entre jogadores; a prova manual M → I com o item real continua pendente.
- **Travessia casa ↔ Distrito Comercial em dupla automática (E4):** remoção/recriação coordenada do parceiro em cópias descartáveis do s04, travessia assíncrona M → F com reencontro nos dois destinos e restauração verificada (EV-19d; sessão D aceita `1798708559320863700`), duas idas e voltas consecutivas no s05 (EV-19c), corrida simultânea em três trechos (EV-19d-F6) e filtro da rota exterior contra escrita nativa (EV-19d-F8). Verificador endurecido com bateria adversarial offline e auditoria das alegações ([relatório](00-comum/docs/auditorias/AUDITORIA_SERIE_EV19D_F.md)); iniciador `Jogar_Dupla_Local.cmd` corrigido em 01/01/2027 (seleção exata; regressão em `test_lancador_local.py`). **Controle humano pendente** — a prova M → F com duas pessoas não foi executada; F7 (alinhamento em repouso) segue em aberto.
- **Suíte offline verde:** testes automatizados sem emulador (**2.152 passed, 0 failed** localmente em 01/01/2027, via `python -m pytest tests -q -rs` em `00-comum/ferramentas`; inclui a bateria adversarial da EV-19d e as reproduções das sessões locais — estas ignoradas no CI). CI verde no runner (workflow `Testes offline`, run de `dc255f65` em 01/01/2027). Referência anterior: 1.953 passed (EV-144, 30/12/2026).

### Ainda pendente

- **Controle humano da travessia e reuso do slot 5 (E4):** a travessia está provada em dupla automática; faltam a prova com dois operadores (M → F), a completude do F7 (alinhamento em repouso no exterior) e o reuso arbitrário seguro do slot 5 com ciclos repetidos sem vazamento — `REUTILIZACAO_SLOT5_COMPROVADA = False`.
- **Deslize na chegada do parceiro:** até os dois lados sincronizarem, a chegada desliza (limitação conhecida de EV-51/52); após a sincronização não houve deslizamento percebido nos modos L/M.
- **Rede local (LAN) entre duas máquinas:** todas as provas integradas atuais ocorreram em loopback na mesma máquina. É uma prova de rede separada (B1) — **não é requisito imediato**: com um PC disponível, a integração local com dois Dolphins continua avançando.
- **Gameplay cooperativo:** o [protótipo de coleta e inventário](00-comum/docs/investigacao/COLETA_E_INVENTARIO.md) (EV-69..EV-144) tem transferência nativa individual comprovada (EV-95), observador bilateral pronto (EV-96, pendente de ensaio real) e o objeto visual remoto do item 127 comprovado na rota experimental do modo M em dupla automática (EV-131..EV-144, com recuperação transacional offline na EV-143/144). Faltam a prova manual M → I com o item real, o isolamento bilateral entre jogadores, a coleta no terreno, a integração com a mochila nativa e, depois, cutscenes narrativas, combate, agricultura, Runeys, fabricação e NPCs.
- **Progressão e salvamento compartilhados:** hoje cada Dolphin mantém seu próprio mundo e save.
- **Empacotamento e distribuição** para terceiros ([estudo pronto, implementação não iniciada](00-comum/docs/DISTRIBUICAO_RF_COOP.md)).

## Funcionalidades demonstradas

Somente o que possui evidência registrada no [Mapa de evidências](00-comum/docs/MAPA_DE_EVIDENCIAS.md):

| Capacidade | Estado |
|---|---|
| Comunicação UDP entre dois Dolphins na mesma máquina (RFCP V1/V2/V3) | ✅ Demonstrado em loopback local (EV-01, EV-05c, EV-11i/j) |
| Transporte delta puro → endpoint → cave de condução (2 Dolphins, entradas automáticas) | ✅ Demonstrado em ensaio automatizado (EV-05c: correlação ≥ 0,9955, 0 seq. absolutas; EV-11m com acompanhamento) |
| Orientação e motion nativo remotos no puppet NPC (slot 5, entradas automáticas) | ✅ Demonstrado em RAM no `s05` (EV-11i/j/n: RFCP V3 + direção + delta) |
| Menu nativo com suspensão, estabilização e retomada na dupla automatizada | ✅ Demonstrado em memória no `s05` (EV-32, arena `0x80800000`) |
| Rollbacks de memória e preservação de saves/`s05` | ✅ Verificado nas sessões automatizadas (EV-05c, EV-11i–o, EV-32) |
| Dupla manual na casa s05 com confirmação visual (modos L e M) | ✅ Demonstrado (EV-51/52: verificador completo nos dois lados + confirmação visual do operador; a chegada desliza até sincronizar) |
| Jogar em dois computadores diferentes (LAN) | ⏳ Pendente de validação (prova de rede separada; o modo local segue com dois Dolphins no mesmo PC) |
| Saída, retorno de área e reutilização segura do slot 5 | 🔄 Parcial: ida e volta, travessia assíncrona M → F em dupla automática (EV-19b/c/d, F6, F8) e duas voltas consecutivas no s05 (EV-19c); controle humano pendente; reuso arbitrário segue bloqueado (`REUTILIZACAO_SLOT5_COMPROVADA = False`) |
| Gameplay cooperativo (combate, itens, agricultura, Runeys, fabricação, NPCs, cutscenes) | ⏳ Protótipo em UDP local (EV-69..EV-144) com transferência nativa individual (EV-95) e objeto visual remoto do item 127 na rota experimental do modo M (EV-131..EV-144); transferência de mochila entre jogadores e prova manual M → I pendentes |
| Relógio coordenado na casa s05 | [Dupla local](02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd), opção R. Prova automática EV-41. A hora para nas duas cópias durante menus. |
| Mundo, progressão e salvamento compartilhados | ⏳ Pendentes. A prova de relógio no exterior (EV-22) é separada. |

## O que ainda falta para uma sessão cooperativa jogável

1. **Controle humano da travessia (E4):** prova M → F com dois operadores (plano pronto em [PLANO_EV19D_PROVA_HUMANA](00-comum/docs/planos/PLANO_EV19D_PROVA_HUMANA.md)), completude do F7 com a instrumentação já existente e reuso seguro do slot 5 com ciclos repetidos sem vazamento.
2. **LAN entre duas máquinas (prova de rede separada, não imediata):** validar a ponte em computadores distintos com medição de latência e jitter quando um segundo PC estiver disponível; com um PC, a integração local com dois Dolphins é a frente de desenvolvimento (B1 não bloqueia o progresso local).
3. **Gameplay cooperativo (Nível 2):** comprovar o isolamento bilateral da transferência nativa — uma unidade por jogador, sem interferir na mochila do parceiro (EV-96) — e depois estender a replicação cooperativa, a coleta no terreno e a integração com a mochila nativa; e, mais adiante, diferenciar diálogos e cutscenes reais, sincronizar NPCs, combate, itens visíveis, fazenda, Runeys e fabricação (ver inventário no catálogo técnico).
4. **Progressão e salvamento único (Nível 3):** autoridade de mundo, eventos persistentes idempotentes e reconciliação de save.
5. **Empacotamento e distribuição (E6):** executar as provas do [estudo de distribuição](00-comum/docs/DISTRIBUICAO_RF_COOP.md) — começando por iniciar duas cópias limpas, sem `s05` — antes de ZIP portátil e instalador.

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

A visão pretendida cresce em três degraus: **Nível 1 — Presença** (E3 fechado na casa s05; falta E4 — portas/reuso), **Nível 2 — Gameplay** (iniciado com protótipos de coleta/inventário) e **Nível 3 — Co-op completo** (progressão e save únicos).

## Plataforma e requisitos

- **Jogo:** *Rune Factory: Frontier* (Wii, versão NTSC-U) — **não distribuído neste repositório**, nem direta nem indiretamente. Você precisa da sua própria cópia do jogo.
- **Emulador:** Dolphin (build 2609b no ambiente de desenvolvimento), uma instância por jogador.
- **Sistema:** Windows para o ambiente de desenvolvimento atual; ponte em Python + caves PowerPC (devkitPPC).
- **Rede:** loopback (mesma máquina) já demonstrado em ensaios automatizados; LAN entre máquinas permanece como prova de rede separada — não é requisito imediato (o desenvolvimento local com dois Dolphins continua; não depende de servidor externo).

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
