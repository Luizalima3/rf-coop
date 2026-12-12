# RF-Coop

Cooperação local verdadeira em **Rune Factory: Frontier** (Wii, NTSC-U), com dois
personagens independentes em uma única instância do jogo, no Dolphin.

## Estado real do projeto

O projeto está em **fase de investigação estática**. Não existe segundo jogador
funcional, não existe POC aprovada e nenhum gate de cooperação foi liberado.
As conclusões mais recentes substituem as antigas: consulte
[`ESTADO_CONSOLIDADO.md`](00-comum/docs/ESTADO_CONSOLIDADO.md) e o
[`INDICE_CONTINUIDADE_IA.md`](00-comum/docs/INDICE_CONTINUIDADE_IA.md).

## O que já foi descoberto

- **Infraestrutura KPAD de quatro canais** (`ReadAllControllerChannels`,
  `0x80043290`): o jogo lê 4 canais e mantém blocos de `0x954` B por jogador em
  `0x803BF6E8 + canal*0x954`; a struct de input do jogador fica em `+0x844`
  (`0x803BFF2C` no canal 0).
- **Escritor do stick** localizado (`ProbeControllerType`, `0x80043540`), e o
  ponteiro global `DAT_805711CC` vem de `GetPlayerInputStruct(DAT_805711C8)`
  (`RefreshPlayerInputPointers`, `0x800A8474`).
- **Fábrica do Player Object** (`FUN_800EB4F0`): instâncias de heap (`0x16A8` B
  no caso 0), com modelo, nó, matriz, ações, física e animação próprios.
- **Registro em lista genérica** (`0x8046AD74`): aceita múltiplos nós.
- **Estado físico por instância** (`+0xCF4..`, `+0x84..`, `+0xD30..`) e
  integrador de movimento `FUN_800B4428` (vtable `+0x170`).
- **Problemas de singleton:** `DAT_80571140` é acessado por 34 funções/163 sítios;
  a tabela de ações (`DAT_805711D4+0x128`) é global.
- **Problemas no teardown:** `FUN_800B29B0` zera `DAT_80571140`
  incondicionalmente e não decrementa `DAT_8049E2E0`.
- **Movimento e binding ainda não isolados para P2.**

## O que ainda não foi comprovado

- Dois Player Objects funcionando simultaneamente.
- Movimento independente para um segundo personagem.
- Segundo controle funcional em runtime no Dolphin.
- Corpo visível independente para o segundo personagem.
- Câmera dupla.
- Transições de área com dois personagens.
- Que o ator `0x80363E80` seja o corpo visível do jogador.

## Próxima etapa

O caminho nativo de movimento do Player Object já foi identificado
(`FUN_800B00C0 → FUN_800B4428 → FUN_800B5F28`); a investigação de IDs de binding
de movimento deixou de ser a prioridade (ela concluiu que nenhum binding
representa o movimento normal do Player).

A próxima etapa é o plano de implementação do segundo Player:
[`PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md`](00-comum/docs/PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md).
O primeiro marco proposto é criar uma segunda instância pela fábrica, mantendo
`DAT_80571140` em P1, e destruí-la com o teardown corrigido por identidade.

## Segurança

- Nenhuma escrita na RAM sem autorização específica.
- Nenhuma injeção de hook ou patch sem autorização.
- Nenhum spawn/despawn sem autorização.
- Nenhum carregamento de savestate sem autorização.
- Nenhuma execução dos instaladores antigos (`instalar_v3_e_spawn.py`,
  `instalar_v4_completo.py`).
- Nenhum teste dinâmico nesta missão.
- Nenhuma POC é considerada aprovada antes das evidências necessárias.

## Navegação

- [`00-comum/docs/ESTADO_CONSOLIDADO.md`](00-comum/docs/ESTADO_CONSOLIDADO.md) — estado corrente
- [`00-comum/docs/INDEX.md`](00-comum/docs/INDEX.md) — índice da documentação
- [`00-comum/docs/CONHECIMENTO_TECNICO_CONSOLIDADO.md`](00-comum/docs/CONHECIMENTO_TECNICO_CONSOLIDADO.md) — conhecimento técnico
- [`00-comum/docs/AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`](00-comum/docs/AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md) — auditoria definitiva do Player Object
- [`00-comum/docs/AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md`](00-comum/docs/AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md) — auditoria de input físico
- [`00-comum/docs/RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md`](00-comum/docs/RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md) — relatório arquitetural
- [`00-comum/docs/AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md`](00-comum/docs/AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md) — auditoria final de consumo de input
