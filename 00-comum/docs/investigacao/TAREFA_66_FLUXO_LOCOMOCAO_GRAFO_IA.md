# TAREFA 66 - FLUXO DE LOCOMOCAO, GRAFO DE ANIMACAO E SEPARACAO IA/ANIMACAO

> Data: 22/12/2026. Analise ESTATICA (decomp versionado) + leituras SOMENTE LEITURA na instancia viva (PID 22812). Nenhum spawn, hook, cave, patch ou escrita.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. Reconcialiacao (T65 e a ultima etapa concluida)
- T65 (`183442ca`): o slot 5 estava INATIVO; `0x21`/`3`/`0xB7` sao template; **nao houve contradicao** com a T62.
- Classe do jogador = **`0x23`**, lida de `ator+0xAC` (nao `0x26` por derivacao manual - corrigido).
- A T62 continua valida para atores ATIVOS: `+0x25C = def[classe]+4`.
- A T64 e uma decisao de arquitetura (Rota A), nao uma implementacao.

## 2. Metodo
- Decomp: `FUN_80074EB8`, `FUN_80094864`, `FUN_800F31D8`, `FUN_800F2E7C`, `FUN_800F3044`, `FUN_80041FC4` e vizinhos imediatos.
- Runtime read-only: matriz dos atores (`matriz_atores.py`, PID 22812) e estado de animacao dos slots.

## 3. Funcoes investigadas (fatos C)

### 3.1 `FUN_80074EB8` (dispatcher) - `decomp_002.c:12496-12528`
- Itera DUAS listas: `DAT_8046B7E4` (atores do pool) e `DAT_8046AD74` (Player Object).
- Para cada entrada com `piVar3[0x27] < 0` (bit de sinal de `+0x9C`): chama vtable `+0x54`, depois `+0x0C` e `+0x10`.
- **Os dois ramos recebem tratamento IDENTICO** - o dispatcher nao distingue jogador de NPC; a distincao esta nas vtables.
- **R**: "+0x0C = IA, +0x10 = animacao" nao e sustentado pelo dispatcher; ambos sao slots genericos de update.

### 3.2 `FUN_80094864` (alimentador do grafo) - `decomp_003.c:9976-9998`
- `uVar3 = (&DAT_8049F1B6)[(anim_id - 0x287) * 0x10]` -> indice de componente por id de animacao.
- Chama `FUN_800F31D8(ator, ator + uVar3*0xAC + 0x26C, anim_id, ...)`.
- Se sucesso: `grupo = *(ator+0x25C)`; grava **`DAT_8049B004 + grupo*0x38 + uVar3*4 = anim_id`** e `DAT_8049B034[grupo*0x38] = (char)param_3`.
- **`DAT_8049B004` e a tabela GLOBAL de estado de animacao por GRUPO e componente.** `+0x25C` e a chave de grupo - o que une T62/T64/T65: e o id do controlador/grupo de animacao do personagem.

### 3.3 `FUN_800F31D8` (avaliador do componente) - `decomp_006.c:18090-18165`
- Reseta campos do componente (`+0x27/+0x28/+0x26/+0x29/+0x2A` em palavras = `+0x9C..+0xA8`).
- Se `ator+0x144 == 0`: chama `FUN_800F3044(...)`; falhando, `FUN_800F2E7C(...)` (avaliacao das trilhas).
- Em sucesso grava `comp[0x22..0x25]` (= `+0x88..+0x94`), chama vtable `+0x1C` com o quaternion local e grava escala em `comp[7..9]` (= `+0x1C..+0x24`).
- O campo `+0x26` (palavra) do componente = `+0x98` = **marcador 0/1**, nao quadro de animacao (**C**).
- **`ator+0x144` e um gate**: quando != 0, o componente e apenas registrado (`FUN_80070380`), sem avaliacao de trilhas.

### 3.4 `FUN_800F2E7C` (resolucao trilha -> HXAB) - `decomp_006.c:17934-...`
- Itera as trilhas do componente (`+0x34` contagem, `+0x38` base, `+0x3C` passo).
- Para cada trilha, compara a chave de 4 ints com a tabela de recursos de animacao (`+0x208` do objeto de animacao) e obtem os dados do recurso via `FUN_80031BE0`.
- Produz quaternion/escala/valores de destino do componente. **E a avaliacao das trilhas HXAB - C.**

### 3.5 `FUN_80041FC4` (TRS -> matriz) - `decomp_000.c:14864`
- Ja documentado (T23): converte `+0x98..+0xBC` (TRS) em matriz local em `+0x68` quando `+0x34 & 0x400`.

## 4. Matriz de fluxo de dados

| Dado | Endereco/campo | Produtor | Consumidor | Escopo | Efeito | Classif. |
|---|---|---|---|---|---|---|
| Input direcional (stick) | struct de input do jogador, stick `+0x58/+0x5C` | `FUN_800ACD2C` (cmd 0) | ctrl `+0x28` | jogador/global | direcao | C |
| Comandos do pad | `ctrl+0x28+cmd*4` (cmd 1..8) | `FUN_80116698` via `FUN_8009BF04` | `FUN_8014D9A4` | global | acoes/estado | C |
| Bitmap de acoes | `0x8049287E`, id 0x36 = byte+6, mascara 0x02 | `FUN_800A6B80` (wrapper `FUN_800A2854`, chamador P) | `FUN_800A6A24` | global | condicao de efeito | C |
| Update do ator | listas `DAT_8046B7E4` / `DAT_8046AD74` | `FUN_80074EB8` -> vtable `+0x54/+0x0C/+0x10` | vtables | global | update/IA/animacao | C |
| Classe do ator | `ator+0xAC` | tabela `0x803369D8` | `FUN_8007DAD4` | ator | recursos | C+D |
| Grupo/controlador de animacao | `ator+0x25C` | `FUN_80093AD4` (`def[classe]+4`) | `DAT_8049B004[grupo*0x38+comp*4]` | ator | selecao de animacao | C |
| Id de animacao por componente | `DAT_8049B004 + grupo*0x38 + comp*4` | `FUN_80094864` (sucesso) | sistema de animacao | global por grupo | qual animacao tocar | C |
| Gate de avaliacao | `ator+0x144` | PENDENTE | `FUN_800F31D8` | ator | liga/desliga avaliacao | C (leitura) |
| Marcador do componente | `comp+0x98` (palavra `+0x26`) | `FUN_800F31D8` | ? | ator | sucesso 1/0 | C |
| Quaternio local | `comp+0x88..0x94` -> vtable `+0x1C` | `FUN_800F2E7C` | `FUN_800F31D8` | ator | orientacao | C |
| Escala | `comp+0x1C..0x24` | `FUN_800F31D8` | GX | ator | escala | C |
| TRS do osso | `comp+0x98..0xBC` | vtable `+0x1C`/`FUN_80041FC4` | `FUN_80041FC4` | ator | matriz `+0x68` | C (T23) |
| Gate de animacao | `ator+0xB8` | PENDENTE | PENDENTE | ator | ? | P |
| Decisao de IA do NPC | PENDENTE | scripts `FUN_8010A6F4`/VM | PENDENTE | ator | comportamento | H |
| Root motion | PENDENTE | PENDENTE | PENDENTE | ator | deslocamento | P |

## 5. Diagrama de chamadas (com evidencia por ligacao)

```
[1] ENTRADA LOCAL
    KPAD ch0 (0x803BF6E8, anel 0x84 B)                      (D - sonda T63)
      -> struct de input do jogador (0x803BFF2C)            (D - campos mudam com S)
      -> FUN_800ACD2C (cmd 0 stick) / FUN_80116698 (cmds)    (C - decomp_008.c:11398+)
      -> ctrl+0x28+cmd*4                                    (C - FUN_8009BF04)

[2] DECISAO DE MOVIMENTO
    Player Object (DAT_80571140, vtable 0x80366250)
      -> FUN_800C0B1C -> FUN_800B00C0 -> +0x84 posicao      (C - docs T58/PLANO)
    ator do jogador (slot 7) atualiza posicao/matriz         (D - pos muda ao andar)

[3] ALIMENTACAO DO SISTEMA DE ANIMACAO
    FUN_80074EB8 (dispatcher de atores e Player Object)     (C)
      -> vtable +0x0C (FUN_8013DD20 no ator humanoide)      (C - decomp_010.c:2008)
      -> vtable +0x10 (FUN_800938DC no ator humanoide)      (C - docs T57/T58)
    FUN_80094864(ator, anim_id)                             (C)
      -> FUN_800F31D8(ator, comp, anim_id)                  (C)

[4] AVALIACAO DAS TRILHAS
    FUN_800F31D8 -> FUN_800F3044 / FUN_800F2E7C              (C - decomp_006.c)
      -> le recursos HXAB por chave de 4 ints               (C)

[5] APLICACAO DAS TRANSFORMACOES
    FUN_800F31D8 -> comp TRS/quat/escala                     (C)
      -> FUN_80041FC4 (TRS -> matriz local +0x68)            (C - T23)
      -> FUN_80031520/FUN_80031620 -> GX                     (C - T23)

[6] ROOT MOTION
    PENDENTE (nao localizado neste rastreio; proximo experimento)

[7] DECISAO DA IA DO NPC
    scripts de evento (FUN_8010A6F4/-0x7FB46260) / VM       (H)
    -> dentro de vtable +0x10 ou dos scripts                (H - NAO separado ainda)
```

## 6. Respostas as quatro perguntas

**A. Dados minimos para reproduzir a locomocao do protagonista por outro ator?**
Derivado do que o grafo consome (C): (1) **grupo/controlador** (`+0x25C`), (2) **id de animacao por componente** (o que `FUN_80094864` grava em `DAT_8049B004[grupo][comp]`), (3) o **tempo/fase** da animacao (relogio - P), (4) **posicao + yaw** (ja provados). Nao basta stick, posicao ou TRS. O stick e traduzido no lado local antes de virar id de animacao. Lista exata: **P** para os itens 3 e para como o id de animacao e escolhido a partir do estado locomotor.

**B. E possivel alimentar a animacao nativa de outro ator sem executar sua IA?**
**PARCIALMENTE PROVADO (C+H).** As funcoes exatas sao `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F3044`/`FUN_800F2E7C`, que operam sobre `(ator, componente)` e nao exigem o Player Object. O gate `ator+0x144` controla a avaliacao. Porem nao foi provado que a IA do NPC possa ser desligada sem desligar o update de animacao (`FUN_80074EB8` chama `+0x0C` e `+0x10` no mesmo ramo). Condicoes necessarias: manter vtable `+0x10` ativa, filtrar apenas a decisao de IA (local ainda **P**).

**C. A classe `0x23` tem recursos suficientes para uma representacao independente?**
**INCONCLUSIVO (P).** O que e C: `ator+0xAC = 0x23` no jogador (D), `def[0x23] = {1, 7, 0x24, 0x13, ...}` (D - idx 1, L3 0x13). Nao foi verificado se essa def carrega recursos visuais do protagonista, identidade, controle, animacao e ciclo de vida. Separacao: recursos visuais **P**, identidade **P**, controle **P**, animacao **P**, ciclo de vida **P**.

**D. A Rota A continua viavel?**
**INCONCLUSIVA.** Motivo: o fluxo de entrada e de avaliacao esta identificado (C), mas faltam provas especificas: (1) separacao IA/animacao sem desligar o update; (2) recursos da classe candidata; (3) **dependencia global descoberta**: `DAT_8049B004` e uma tabela GLOBAL indexada por GRUPO `+0x25C` - dois atores com o mesmo grupo compartilhariam o estado de animacao. Isso e um caminho tecnico (grupos distintos por personagem), nao um bloqueio, mas precisa ser provado em runtime.
Nao foram encontradas evidencia de que a rota dependa do singleton `DAT_80571140` para a avaliacao em si (as funcoes de trilha recebem o ator por parametro) - **H** ate uma varredura completa.

## 7. Auditoria de dependencias de `DAT_80571140`
- A fabrica `FUN_80075094` e os 53 referenciadores estao catalogados em `PESQUISA_IDENTIDADE_RAGUNA_REFERENCIAS.md` (C).
- No caminho de animacao investigado (`FUN_80094864`/`FUN_800F31D8`/`FUN_800F2E7C`) **nao foram encontradas referencias diretas** ao singleton nas funcoes lidas - **H**, pois nao foi feita varredura exaustiva.
- Classificacao das dependencias conhecidas: fabrica/teardown = **singleton**; input = **global** (bitmap, ctrl); animacao por grupo = **global por grupo**; componentes/TRS = **por ator**.
- `FUN_80074EB8` trata Player Object e atores pela MESMA interface de vtable - dependencia por **interface**, nao por leitura direta do singleton (C).

## 8. Proxima etapa (unica, testavel)
Em uma instancia com dois atores ATIVOS (jogador + puppet), armar **rwatch Z3 (8 B)** em `DAT_8049B004 + grupo_puppet*0x38` e em `ator_puppet+0x26C+10*0xAC+0x98` (`+0x9BC`) para capturar quem alimenta o grafo do puppet. Criterio: se o PC pertence a `FUN_80094864`/`FUN_800F31D8`/`FUN_800F2E7C`, o puppet usa o MESMO pipeline do jogador e a Rota A tem prova tecnica.

## 9. Limitacoes
- Sem prova dinamica de IA vs animacao (stub GDB exige reinicio e sessao dedicada).
- `ator+0xB8`, root motion e a escolha do id de animacao a partir do estado locomotor continuam **P**.
- As vtables `+0x0C`/`+0x10` do ator humanoide foram classificadas por docs anteriores (C parcial), nao por releitura completa nesta tarefa.
