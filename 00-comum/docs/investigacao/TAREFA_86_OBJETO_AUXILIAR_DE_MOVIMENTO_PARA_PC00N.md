# TAREFA 86 - OBJETO AUXILIAR DE MOVIMENTO PARA O PC00N (arquitetura C)

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `a3e9fea4`. **HEAD final:** o commit que publica este relatorio.
> **Exclusivamente offline:** nenhum Dolphin aberto/fechado, nenhuma RAM escrita, nenhuma cave/hook, nenhuma chamada as funcoes nativas no puppet. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 1. Objetivo
Especificar o objeto auxiliar de movimento (arquitetura C da T85) a partir do mapa completo de campos acessados por `FUN_80068044`/`FUN_80068AE0`, sem alocar nem executar nada no jogo.

## 2. Mapa de campos das funcoes de calculo (C)
Extraido dos corpos descompilados (`decomp_002.c:4074` e `:4550`):

| Funcao | Le do objeto | Escreve no objeto | Virtuais |
|---|---|---|---|
| `FUN_80068044` | `+0x14`, `+0x25C`, `+0x260`, `+0x264` | `+0x25C`, `+0x260`, `+0x264` | `+0x28` pos, `+0x2C` orientacao |
| `FUN_80068AE0` | `+0x25C`, `+0x260`, `+0x264` | `+0x25C`, `+0x260`, `+0x264` | `+0x28` pos, `+0x2C` orientacao |

O scratch `+0x25C..+0x264` e persistente entre frames (estado de direcao/velocidade do calculo). O modo que escolhe o ramo esta em `+0x298` (2 = sem calculo).

## 3. Especificacao do auxiliar (`core/mover_aux.py`)
Estrutura minima de **0x29C bytes** (cobre ate o campo de modo):
- `+0x00` vtable adaptadora: `+0x28` devolve a posicao atual do puppet; `+0x2C` devolve a orientacao do puppet (contratos identicos nas duas vtables, C);
- `+0x14` estado float de suavizacao (scratch proprio, comeca em 0);
- `+0x25C/+0x260/+0x264` scratch de direcao **proprio** (comeca zerado);
- `+0x298` modo de locomocao do auxiliar (0 = ramo `FUN_80068044`).

Entrega ao puppet (somente pelos setters compartilhados, C):
- posicao candidata -> `vtable+0x1C` do puppet (`FUN_800661E8`, `stfs f2,0x84(r3)`);
- orientacao -> `vtable+0x24` do puppet (`FUN_8005D1BC`).

O modelo offline (`ObjetoAuxiliarMovimento`) nao e evidencia do jogo: apenas fixa offsets, ramos e a separacao de identidade. Testes em `tests/test_mover_aux.py`.

## 4. Por que isso e necessario (C)
No PC00N, `+0x25C` e o grupo/ID do personagem e `+0x260` e a flag de vida. As duas funcoes de calculo **escrevem** esses offsets no objeto que recebem. Com o auxiliar, essas escritas caem na copia privada; a identidade do puppet permanece intocada. Salvar/restaurar em volta de uma chamada direta nao basta, porque o scratch precisa comecar de um estado proprio (nao do grupo/vivo do puppet).

## 5. O que a rede precisa enviar para este caminho
- vetor bruto pos-deadzone `(x, 0, z)` de `FUN_800C677C` (ou a intencao equivalente);
- modo/status de locomocao e indice de motion para a pos-atualizacao;
- correcao de posicao/orientacao do receptor como rede de seguranca.
Compatibilidade V1 preservada (nada disso foi ligado ao protocolo nesta tarefa).

## 6. Limitacoes e proximo experimento minimo
- Nenhuma estrutura foi alocada em RAM; nenhum calculo foi executado (**P**).
- A semantica completa da tabela de camera (`DAT_803D1A64`) e dos ramos internos de `FUN_80068044` segue **P**.
- Proximo experimento (sessao dedicada, com autorizacao): alocar o auxiliar, ligar os getters ao puppet, executar `FUN_800C68F0` **somente sobre o auxiliar** com um vetor conhecido e comparar a candidata com a posicao real do jogador local para o mesmo vetor — sem tocar no PC00N ate a igualdade ser demonstrada.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
