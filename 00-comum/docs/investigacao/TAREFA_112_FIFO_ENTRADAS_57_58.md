# T112 — O que as entradas 57 e 58 desenham

## Resultado visual

No s05 da pousada, a entrada 57 contribui com o corpo principal do jogador local. A entrada 58 contribui com os painéis vermelhos pendentes da roupa. O resultado se repete de frente em repouso e de perfil durante movimento lateral automático. A [T111](TAREFA_111_MOVIMENTO_RAIZ_FIFO.md) vinculou a raiz do slot 0 ao FIFO. A T112 acrescenta um controle de remoção no replay. Não atribuir toda a silhueta a essas duas entradas.

| Replay | Observação |
|---|---|
| Original em repouso e em movimento | Personagem completo sobre o tapete, com pernas, botas e painéis vermelhos |
| Sem 57, dois quadros | Somem torso, braços, pernas e botas. Restam partes da cabeça, da cintura e os painéis vermelhos |
| Sem 58, dois quadros | Corpo e botas continuam. Os painéis vermelhos desaparecem, expondo as pernas |
| Sem 57A, repouso | Desaparece a maior parte do corpo. É a lista principal |
| Sem 57B, repouso | Silhueta preservada. Não foi possível atribuir um detalhe específico com segurança |
| Sem 57 e 58, repouso | Restam detalhes na cabeça e cintura. Outros desenhos contribuem para a imagem |

## Método e limites

Dolphin 2609b, D3D11, duas execuções do perfil temporário dolphin3 autorizadas nesta sessão. PIDs locais 39224 e 36244. Sem GDB, ponte ou patch novo. Cheats desabilitados. Captura de um quadro por execução no FIFO Player. A segunda usou o controle oscilante de teste. As posições X lidas na segunda execução variaram de -357,80 a -368,23. Não é um ensaio de controle humano, nem uma sequência temporal de animação.

Com SessaoLeitura, seguimos pool[0] → ator+0x70 → raiz+0x38 e passo +0x3C → entrada+0x38 → descritor+0x1C. A contagem u16 em geometria+0x1C revelou **duas listas na entrada 57**. A tabela em +0x2C usa registros de 16 bytes com endereço e tamanho em +8/+C. Os três blocos completos ocorreram uma única vez cada na região FIFO de cada arquivo. A identificação usa os bytes completos, não presume que os índices de objeto do Dolphin sejam 57 e 58.

| Entrada | Geometria | Lista Wii | Bytes | Offset no arquivo parado | Offset no arquivo andando |
|---|---|---|---:|---:|---:|
| 57A | 0x91924AE0 | 0x9192C120 | 27552 | 1235694 | 1240612 |
| 57B | 0x91924AE0 | 0x91932CC0 | 1216 | 1263481 | 1268399 |
| 58 | 0x91924B78 | 0x91933F60 | 1888 | 1272029 | 1276947 |

Em cópias dos arquivos, substituímos apenas os intervalos indicados por comandos NOP (bytes zero), sem deslocar dados. Os originais ficaram intactos. Reproduzimos pelo Dolphin os dois originais e sete variantes. A comparação foi visual, sem máscara quantitativa por pixel. A remoção ocorre no fluxo do replay, sem alteração do ator vivo. A correspondência com listas compartilhadas não identifica sozinha uma instância fora dessa cena.

Os nove arquivos ficam ignorados em `00-comum/evidencias/t112/`. Para repetir, abrir `parado.dff` ou `andando.dff` e comparar com os sufixos `_sem57` e `_sem58`. Controles adicionais de repouso em `sem57a.dff`, `sem57b.dff` e `semambas.dff`. Não aplicar estes offsets a outros arquivos.

SHA-256 dos originais, respectivamente:

- `73849872084f964b8b26ba3c492c4a775d44b90790bf2421654d0a83b410e500`
- `c61186314101bd66f3b11a438bdf7a21709c3344994936af6d2a1436b0d0b615`

## T113 — decisão de captura

Há dois layouts candidatos diferentes. No DOL local, a vtable 0x803500D0 em +0xB4 aponta para FUN_8006C13C. Essa rotina chama FUN_800691A4, que passa **ator + 0x29C + índice × 0xAC** a FUN_800F31D8. FUN_80094864 usa **ator + 0x26C + índice × 0xAC**. Projetar o layout do NPC no slot 0 pode deslocar a leitura em 48 bytes. Ver decomp_002.c:4845, decomp_003.c:9984 e decomp_006.c:18113–18147. Os caminhos são estáticos. A ocorrência por ator e ação ainda precisa de confirmação ao vivo.

Primeiro observar FUN_800F31D8 com r3 (ator), r4 (componente), r5 (argumento de animação), LR e quadro. Calcular o deslocamento real de r4 em relação a r3 antes de interpretar o índice. Comparar 0 e 5 em repouso, caminhada, giro e uma ação. Correlacionar componente+0x70, gate ator+0x144, retorno de FUN_800F3044 e, quando houver fallback, FUN_800F2E7C com os quatro valores +0x88..+0x94. +0x98 indica sucesso nesse ramo, não o quadro. DAT_8049B004 é observado como cache compartilhado por grupo/componente. Verificar em qual atualização o NPC substitui o estado antes de decidir como conduzir o grafo.

Manter Memory-Sync. T114 exige movimento e ação nativos com controle real. T115 cobre timeout, retorno ao idle e ciclos de área. T116 exige uma interação com autoridade definida. Nenhuma dessas etapas foi validada aqui.
