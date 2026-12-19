# 🎮 RF-Coop

**Cooperação local verdadeira em Rune Factory: Frontier (Wii, NTSC-U), no Dolphin: dois personagens independentes, um único mundo compartilhado.**

![Status](https://img.shields.io/badge/status-experimental-yellow)
![Plataforma](https://img.shields.io/badge/plataforma-Dolphin%20%2F%20Wii-blue)
![Documentação](https://img.shields.io/badge/docs-00--comum%2Fdocs-informational)

---

## Sobre o projeto

O RF-Coop é um projeto de modding e engenharia reversa para **Rune Factory: Frontier** com um objetivo simples de enunciar e difícil de realizar: permitir que **duas pessoas joguem juntas na mesma instância do jogo**, cada uma controlando um personagem de verdade, sem abrir dois emuladores e sem duplicar o mundo.

> **Arquitetura vigente (18/12/2026) - Memory-Sync Co-op com dois Dolphins:**
> a frente principal agora usa **duas instâncias independentes** do jogo (cada uma
> com seu diretório de usuário e save) conectadas por uma bridge, com o jogador
> remoto representado por um **puppet** (ator criado no jogo local). A
> investigação anterior de dois Player Objects numa única instância permanece
> como histórico.

> **Atualização 19/12/2026:** a frente atual é de dois Dolphins independentes com puppet local
> (posição XYZ sincronizada por UDP). O texto abaixo sobre "uma única instância" descreve a
> frente histórica de dois Player Objects, preservada como histórico. Ainda **não** é
> multiplayer jogável: rotação, animação, mundo compartilhado e interface continuam pendentes.
 Estado e evidências em `00-comum/docs/ESTADO_CONSOLIDADO.md`
> (bloco corrente) e `00-comum/docs/relatorios/CONSOLIDADO_SESSAO_15_18_12.md`.


A meta não é netplay nem espelhar uma segunda tela. É fazer o jogo hospedar **dois jogadores simultâneos**: dois controles, dois estados de personagem, dois corpos visíveis, e um único mapa com os mesmos NPCs, eventos e progressão.

O projeto está em **fase de investigação e planejamento técnico**. Ainda **não existe um segundo jogador funcional** nem uma POC aprovada.

## Visão do resultado esperado

```
Controle 1 ──▶ Personagem 1 (Raguna) ─┐
                                      ├──▶ Mundo único: mapa, NPCs, eventos, progressão
Controle 2 ──▶ Personagem 2 ───────────┘
```

- Cada jogador tem **movimento, colisão, animação e ações próprios**.
- Os dois personagens são **visíveis ao mesmo tempo**.
- O mundo, o mapa e os NPCs são **compartilhados**.
- As interações e a progressão devem continuar coerentes para ambos.

A câmera dupla e a interface para dois jogadores ainda não têm solução definida.

## Funcionalidades planejadas

| Funcionalidade | Situação |
|---|---|
| Dois personagens independentes na mesma instância | Planejado |
| Dois controles com input separado | Planejado |
| Mundo, mapa e NPCs compartilhados | Planejado |
| Interações e progressão compatíveis com coop | Planejado |
| Câmera para dois jogadores | Em estudo |
| Interface/HUD para dois jogadores | Em estudo |

> Planejado significa **projetado**, não implementado.

## Estado atual

| Etapa | Estado |
|---|---|
| Engenharia reversa do subsistema de input | ✅ Concluída (estática) |
| Engenharia reversa do Player Object | ✅ Concluída (estática) |
| Identidade do corpo visível de Raguna | 🔍 Em investigação |
| Associação Player Object ↔ ator do mundo | 🔍 Em investigação |
| Plano técnico de implementação | ✅ Concluído |
| Implementação de um segundo Player | 🟡 Substituída na frente principal por puppet (ator remoto) em dois Dolphins; a duplicação de Player Object segue histórica |
| Segundo controle funcional em runtime | ✅ POC: dois Dolphins independentes, controles exclusivos medidos (19/12) |
| Validação dinâmica do coop | 🟡 POC de puppet: sincronização XYZ bidirecional (direta e UDP) validada por 180 s; não é multiplayer jogável |

**O que já está estabelecido (evidência estática):**

- A infraestrutura nativa de input lê **quatro canais** de controle.
- A **fábrica do Player Object** foi identificada, assim como o **caminho nativo de update** e o integrador de movimento.
- A **lista de registro** de objetos aceita múltiplos nós.
- A **tabela de ações** do Player: 36 ações e 76 métodos únicos; a auditoria de assembly não encontrou escrita no objeto de ação nem nos globais auditados, mas a profundidade dos callbacks continua pendente.
- Existem **estado global** (ponteiro do Player, índice de input, bitmap de botões) e um problema de **identidade no teardown** que precisam ser resolvidos.

**O que ainda não está comprovado:**

- Dois Player Objects funcionando ao mesmo tempo.
- Movimento independente para o segundo personagem.
- Segundo controle funcionando em runtime no Dolphin.
- Corpo visível independente para o segundo jogador.
- Câmera dupla e transições de área com dois personagens.

> Engenharia reversa concluída **não** significa implementação iniciada, e planejamento concluído **não** significa funcionalidade testada ou validada.

## Arquitetura e tecnologias

| Camada | Uso no projeto |
|---|---|
| **Dolphin** | Emulador do Wii usado como plataforma de execução |
| **PowerPC** | Arquitetura do código do jogo investigado |
| **Ghidra** | Decompilação estática do executável |
| **Capstone** | Desmontagem e conferência de instruções |
| **Python** | Ferramentas de análise, scripts e CLI de apoio |
| **C++** | Monitor de leitura (somente leitura) usado em medições |
| **Gecko / ModernGekko / módulo PowerPC** | Frentes de implementação estudadas no repositório |

A investigação é **somente leitura**: nenhuma modificação do jogo é aplicada nesta fase.

## Estrutura do repositório

```
rf-coop/
├── 00-comum/                  Documentação central, ferramentas, evidências, logs e histórico
│   ├── docs/                  Central única de documentação técnica
│   ├── ferramentas/           Ferramentas de análise, debug e spawns históricos
│   ├── evidencias/            Capturas e manifestos de evidência
│   ├── logs/                  Saídas de execução preservadas
│   └── historico/             Documentos antigos preservados
├── 01-engenharia-reversa/     Decompilação, executável extraído, experimentos e sondas
│   ├── decomp/                Fontes decompilados (Ghidra)
│   ├── executavel/            Seções do main.dol e disc/sys
│   ├── experimentos/          Scripts de experimentos
│   ├── funcoes/               Ferramentas de análise de funções
│   ├── ghidra/ · memoria/     Apoio à análise
│   └── sondas/                Sondas read-only
├── 02-implementacao/         Frentes de implementação
│   ├── A-gecko-powerpc/       Código Gecko/PowerPC
│   ├── B-modernegekko/        Frente ModernGekko
│   ├── C-dolphin/            Automação e injetores do Dolphin
│   └── D-modulo-powerpc/     Módulo PowerPC
├── 99-referencias/           Ferramentas e referências externas
├── rfcoop-cli/               CLI do projeto (testes unitários)
└── rf_coop_toolkit/          Biblioteca de apoio
```

## Documentação

Toda a documentação técnica fica em `00-comum/docs/`.

**Comece por:**

- 📌 [Estado consolidado](00-comum/docs/ESTADO_CONSOLIDADO.md) — o retrato mais atual do projeto
- 🗂️ [Índice da documentação](00-comum/docs/INDEX.md) — mapa de todos os documentos
- 🧠 [Conhecimento técnico consolidado](00-comum/docs/CONHECIMENTO_TECNICO_CONSOLIDADO.md)
- 🧭 [Índice de continuidade](00-comum/docs/INDICE_CONTINUIDADE_IA.md) — como retomar o trabalho

**Auditorias principais:**

- 🔎 [Identidade e duplicação do Player Object](00-comum/docs/AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md)
- 🎮 [Produtor de input e segundo Player Object](00-comum/docs/AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md)
- 🧩 [Bindings de movimento e deslocamento](00-comum/docs/AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md)
- 🧾 [Consumo de input e isolamento do P2](00-comum/docs/AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md)
- 🏗️ [Plano de implementação do segundo Player](00-comum/docs/PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md)

## Segurança e estado experimental

> ⚠️ **Este projeto ainda não tem uma versão funcional liberada.**

- Não existe mod pronto para uso, release ou instalador aprovado.
- Nada deve ser escrito na RAM, ROM ou save sem **autorização específica**, backup e plano de reversão.
- Nenhum hook, patch ou spawn deve ser aplicado sem autorização.
- Nenhum savestate deve ser carregado sem autorização.
- Os instaladores antigos (`instalar_v3_e_spawn.py`, `instalar_v4_completo.py`) **não** devem ser executados.
- Monitoramento somente leitura é sempre preferível.
- Não use nada deste repositório em um save importante.

## Próximos passos

O plano vigente está em [Plano de implementação do segundo Player](00-comum/docs/PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md).

| Marco | Objetivo | Estado |
|---|---|---|
| 1 | Segunda instância criada e destruída sem interferir em P1 | ⏭️ Próximo (requer autorização) |
| 2 | Segunda instância atualizada de forma escopada | ⏳ Pendente |
| 3 | Segundo controle físico independente | ⏳ Pendente |
| 4 | Segundo personagem visível | ⏳ Pendente |
| 5 | Interação com o mundo compartilhado | ⏳ Pendente |
| 6 | Transições de área e estabilidade | ⏳ Pendente |

## Avisos e créditos

- Projeto pessoal e experimental de [Luizalima3](https://github.com/Luizalima3).
- *Rune Factory: Frontier* pertence aos seus respectivos titulares. Este repositório não distribui o jogo nem seus arquivos.
- Materiais proprietários permanecem fora do Git.
- A documentação em `00-comum/docs/` é a fonte da verdade; em caso de divergência, vale o documento de data mais recente.
