# TAREFA 84 - ENTRADAS DO GRAFO DE ANIMACAO E EQUIVALENCIA COM MARIO/SHADOW

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `e8c2cf83` (T82) + pendencias da T83. **HEAD final:** o commit que publica este relatorio.
> **Exclusivamente offline:** nenhum Dolphin aberto, nenhuma RAM escrita, nenhum hook/cave/patch, nenhum spawn/despawn, nenhum input sintetizado nesta tarefa.

## 1. Objetivo (da investigacao externa)
Combinar duas ideias sem duplicar o singleton do jogador:
- **Mario Galaxy 2:** duas instancias nativas de personagem + separar a ORIGEM do input de cada uma.
- **Shadow of War:** alimentar o grafo de animacao/comportamento do jogador no corpo substituto (root motion), em vez de copiar pose/posicao finais.
- **Ocarina (duas instancias)** e a arquitetura que o RF-Coop ja usa: cada Dolphin controla seu jogador local; a rede sincroniza o estado.

Pergunta central: quais dados fazem o jogo produzir caminhada/corrida no Raguna, e como entrega-los ao puppet PC00N para ele **executar** o movimento com seu proprio grafo?

## 2. Mapa do grafo (C)
A selecao de motion nao e um parametro livre: e um indice por classe.

```
vtable+0x54  FUN_8013DF88(ator, slot, idx, ...)          [decomp_010.c:2093]
  FUN_800ED518(mgr+0xC, ctor, idx) -> posicao na tabela   [decomp_006.c:13880]
  FUN_800ED39C(mgr+0xC, slot, 0xA3/0xE7) -> byte de estado [decomp_006.c:13814]
  FUN_800F33F8(ator, indice, ...)                          [decomp_006.c:18206]
    -> def+0x0C -> tabela de motion (stride 0x24)
    -> ator+0x138 = byte da tabela (motion selecionado)
    -> FUN_80064C6C(ator, indice, ...)
        vtable+0x50 -> FUN_80062998(ator)                  [assinatura PPC confirma]
        ator+0x114 = param_3; ator+0x104 = ator+0x100; ator+0x100 = indice
        ator+0x138..0x13C gravados (externo via FUN_800590B4/FUN_80035740)
```

Camada de animacao (por instancia):
- `FUN_80094864(ator, motion, ...)` escreve o id do motion em `DAT_8049B004[grupo*0x38 + comp*4]` (grupo = `ator+0x25C`) e o byte de estado em `DAT_8049B034`; grupo `0x1E/0x1F` tem espelho em `DAT_80499218`. **C** (`decomp_003.c:9974-9998`).
- `FUN_800F31D8` avalia o componente (`ator+0x26C + i*0xAC`) e grava escala em `comp+0x1C..0x24` - ou seja, `+0x1C..0x24` do **componente**, nao do ator (**C**).
- A tabela de animacao e **global por grupo** (T66): dois atores no mesmo grupo compartilham os ids exibidos.

## 3. Quem produz o delta `+0x90`? (revisao estatica)
Fontes C apos a T82:
- `FUN_800625B8` consome e zera o delta (C);
- `FUN_80063EF8` escreve empurrao de separacao (C);
- resets de inicializacao (C).

**Produtor da locomocao (P):** input, IA, script, fisica ou root motion nao foram separados. Nao ha store isolado em `FUN_80062998`/`FUN_80064C6C`, e a semantica de `FUN_800ED694` segue restrita a script (T71). A hipotese mais economica (H) e a de que o deslocamento normal chega por **voos virtuais por classe** (`+0x140..+0x17C` em `FUN_8007E314`) que nao existem na vtable `0x80363E80` despejada - logo essa cadeia nao opera essa classe, ou a vtable em runtime e outra.

Evidencia negativa util: `FUN_80062998` (slot `+0x50`) nao grava `+0x90`; `FUN_800F33F8`/`FUN_80064C6C` tratam de motion, nao de deslocamento direto.

## 4. Duplicar o objeto nativo e separar o input (Mario) - aplicabilidade
- `DAT_80571140` foi observado igual a 0 em gameplay (D pontual, T67). A arquitetura do RFF NAO e a do Mario Galaxy: nao ha evidencia de um segundo Player Object construivel como o primeiro.
- O corpo util e o **ator humanoide** (`0x80363E80`) ja construido como puppet PC00N pela rota nativa (T58, D). Ele pode ser o "corpo substituto" sem assumir o singleton.
- Separar o input por ator exigiria conhecer o **leitor de KPAD por ator** (canal ativo `DAT_805711C8`, blocos `0x803BF6E8 + canal*0x954`): **P**. Sem isso, "segundo input" nao e uma alavanca disponivel (**C** pela separacao de processos da T68, nao pela implementacao).

## 5. Alimentar o grafo (Shadow) - o que transmitir
Em vez de copiar 59 ossos/TRS a cada frame, transmitir os parametros que o grafo consome:
- indice de motion (`ator+0x100`/`+0x138` + byte de estado);
- intencao de movimento (destino/direcao quando o produtor for conhecido);
- velocidade/giro derivados do estado locomotor;
- acoes/botoes replicados (nao so parametros de animacao).

O puppet PC00N ja tem esqueleto compativel (59 ossos) e pipeline HXAB (C). A diferenca entre "copiar pose" (funciona, T58/D) e "alimentar o grafo" (P) e exatamente quem escreve `+0x90` - sem isso o root motion do puppet nao pode ser assumido.

## 6. Captura minima para destravar (sem input sintetizado)
Com uma sessao Dolphin viva e GDB stub funcional (um unico cliente):
1. Identificar o ator realmente controlado (slot, ponteiro, vtable, classe, raiz, ids, posicao, cena, mapa, frame).
2. Watchpoint Z2 de 4 B em `ator+0x90` (e, se possivel, `+0x94/+0x98`).
3. Registrar PC/LR, instrucao PPC, GPR/FPR relevantes, valor antes/depois, frame e posicao.
4. Descartar os PCs conhecidos: reset (`0x800628B8/C0/C8`) e colisao (`0x800640E8`, `0x80064148`, `0x80064414`, `0x80064468`, `0x800644F4`).
5. O PC novo durante a caminhada natural e o produtor; confirmar repetindo parado/andando/correndo/mudando de direcao.

## 7. Classificacao
- Entradas do grafo e selecao de motion por classe: **C**.
- Pipeline por instancia (com tabela global por grupo): **C**.
- Campo do delta e integrador: **C** (T82).
- Produtor do delta de locomocao: **P**.
- Leitor de input por ator / segundo canal: **P**.
- Alimentar o grafo no puppet: **H** (viavel apenas depois do produtor).
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**; a reconstrucao nao foi medida.

## 8. Limitacoes
- Nenhuma captura dinamica nesta tarefa; nenhuma conclusao `D` nova.
- Nenhuma escrita em RAM, saves, ISO ou perfis; nenhum hook/cave/patch; nenhum spawn/despawn.
- A pendencia separada da T81 (`coletar_origem_v2()` sem validacao semantica completa da origem) permanece registrada e nao foi corrigida aqui.
