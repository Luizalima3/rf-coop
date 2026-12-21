# REFERÊNCIAS MULTIPLAYER E SINCRONIZAÇÃO DE POSE

> Data: 20/12/2026 · Natureza: pesquisa externa já realizada (registrada, **não repetida**
> nesta sessão) + engenharia reversa ESTÁTICA/DINÂMICA somente-leitura do RF Frontier.
> Nenhuma escrita em RAM/ROM/save, nenhum hook, nenhum ator criado.
> Legenda: C = CONFIRMADO (código/medição) · F = FORTE · H = HIPÓTESE · R = REFUTADO · P = PENDENTE
> · D = observado em runtime (somente leitura).

## 1. Objetivo e método

Este documento registra:

1. os projetos externos de multiplayer já estudados e o método de sincronização de cada um;
2. a distinção entre replicar **clipes**, **estado de animação** e **pose final**;
3. a comparação com o pipeline de animação do RF Frontier;
4. os novos achados locais sobre o bloco TRS em `entrada+0x98..+0xBC`.

Os resumos dos projetos externos vêm da pesquisa anterior do projeto (fornecida como
contexto); **não foram reverificados nesta sessão** e nenhum código externo foi copiado.
Nenhuma estrutura de outro jogo é assumida como equivalente às do RF.

## 2. Projetos externos

### 2.1 OOT True Co-op

Repositório: <https://github.com/bghill95/OOT-True-Co-op>

Método (resumo):
- a instância de autoridade executa a animação;
- captura os valores da `jointTable` (pose por osso);
- transmite as poses por personagem;
- a instância espelho **aplica** os valores à estrutura esquelética local;
- a atualização local que sobrescreveria a pose é **suprimida**.

Arquivos-fonte citados (caminhos dentro do repositório não verificados nesta sessão):

| Arquivo | Papel |
|---|---|
| `EnemySync.cpp` | captura da `SkelAnime`, serialização da `jointTable`, `ApplyPose` e supressão do `Update` |
| `PlayerUpdate.cpp` | sincronização da `jointTable` do jogador |
| `ActorSyncAdapter.h` | campos extras para animações e estados procedurais |
| `EnDekubabaAdapter.cpp` | exemplo de animação procedural que exige estado adicional |

Analogia estrutural com o RF (sem transportar endereços): `jointTable` ≈ array de
entradas do nó visual; `ApplyPose` ≈ `FUN_80041FC4`; supressão do `Update` ≈ não
chamar o avaliador HXAB local (ou descartar o resultado).

### 2.2 Shipwright-Online

Método (resumo):
- host-authority;
- congelamento da atualização dos atores remotos;
- transmissão de posição, rotação e estado de animação;
- sincronização configurável de 5, 10 ou 20 Hz.

Link: não fornecido na pesquisa registrada (P).

### 2.3 2P-ShdTH

Método (resumo):
- segundo jogador nativo em GameCube;
- estruturas e controles separados;
- injeção de código PowerPC no DOL;
- referência para a frente de criação de um segundo personagem nativo.

Link: não fornecido na pesquisa registrada (P).

### 2.4 MiSide Together

Método (resumo):
- sincronização dos comandos de animação pelo host;
- reprodução local do mesmo `Animator`;
- identidade do objeto independente da ordem dos objetos da cena.

Link: não fornecido na pesquisa registrada (P).

## 3. Três níveis distintos de replicação

| Nível | O que viaja | Vantagens | Riscos |
|---|---|---|---|
| **Clipes** | id/nome do clipe + início | pouquíssimo tráfego | exige o mesmo recurso e a mesma seleção nos dois lados |
| **Estado de animação** | id, grupo, tempo, velocidade, blend | leve; o motor local interpola | exige o relógio e a seleção sincronizados; drift |
| **Pose final** | transformações por osso (TRS ou matriz) | independe da seleção e do relógio; corrige drift | mais bytes; depende do mapeamento de rig |

O RF Frontier oferece estruturas para os três: recurso HXAB e id por componente
(estado), entradas de nó com TRS (pose) e matrizes locais/acumuladas (saída).
O elo historicamente desconhecido é o **id de animação do ator** (P); a pose, ao
contrário, agora está fechada ponta a ponta (ver §5).

## 4. Comparação com o pipeline de RF Frontier

```
recurso FBTI/.Mot -> HXAB
  -> FUN_80031EDC (parse) -> FUN_80034A78 (avaliador por tipo de canal)
  -> FUN_80035740 (liga trilha HXAB ao osso: entrada+0xC0 / +0xC4)
  -> FUN_800355AC (avaliação por frame/evento do nó)
       -> FUN_80035258 / FUN_80035368  escrevem TRS em entrada+0x98..+0xBC
          e marcam entrada+0x34 |= 0x400
  -> FUN_800315C0 (travessia do nó, modo +0x32 == 2)
       -> FUN_8003149C: FUN_80041FC4(entrada+0x68, entrada+0x98)  TRS -> matriz local
       -> FUN_80031520: callback +0x58 compõe matriz acumulada em *(entrada+0x30)
  -> desenho: FUN_800318A8 -> FUN_800317E0 -> callback +0x5C
  -> ossos: FUN_8007C164 -> FUN_80031620 -> DAT_8039DE80 -> FUN_8004CC20 (GX)
```

É exatamente a arquitetura "autoridade avalia → espelho aplica → atualização local
suprimida" do OOT True Co-op, com a diferença de que o RF já tem um **buffer de
pose separado** (`+0x98`) e uma **flag de aplicação** (`+0x400`), o que torna a
supressão e a aplicação mais baratas do que sobrescrever a matriz diretamente.

## 5. Novos achados sobre TRS em +0x98..+0xBC (RF)

### 5.1 Layout da entrada (stride 0xC8) - C

| Offset | Conteúdo | Evidência |
|---|---|---|
| `+0x00..+0x2C` | matriz base/pai (12 floats) | `FUN_800309E0` (transl/rot/escala), `FUN_802337A0` |
| `+0x30` | ponteiro para a matriz de destino da composição | `LAB_8007B158`; runtime (aponta para a entrada pai ou para o nó) |
| `+0x34` | flags u16; `0x400` = pose pendente | `FUN_80035258`, `FUN_8003149C` |
| `+0x3C` | descritor do osso (`+0x38` float, `+0x5C` flags, `+0x62` byte, `+0x70` matriz, `+0x74`) | `FUN_80035258`, `FUN_80035740`, `FUN_80031620` |
| `+0x48` | ponteiro para o TRS (`+0x98`) | `FUN_80030B70` (`param_1[0x12] = param_1+0x26`); runtime |
| `+0x4C` | ponteiro para a matriz local (`+0x68`) | `FUN_80030B04` (`param_1[0x13] = param_1+0x1a`); runtime |
| `+0x50` | ponteiro para si mesmo (matriz `+0x00`) | `FUN_800309E0` (`param_1[0x14] = param_1`); runtime |
| `+0x58` | callback de composição | `FUN_8007B13C`, `FUN_8007C600` |
| `+0x68..+0x94` | matriz local (12 floats) | `FUN_80030B04` |
| `+0x98..+0xA0` | **translação** (3 floats) | `FUN_80034D78` |
| `+0xA4..+0xB0` | **quaternião** (4 floats) | `FUN_80035074` |
| `+0xB4..+0xBC` | **escala** (3 floats) | `FUN_800351F4` |
| `+0xC0` | entrada HXAB ligada à trilha | `FUN_80035740` (decomp: `*(int *)(iVar7 + 0xc0) = iVar9`) |
| `+0xC4` | escala/velocidade da trilha | `FUN_80035740`, `FUN_80035258` |

### 5.2 Prova de que é TRS - C

Escritores (`FUN_80035258`):

| Chamada | Endereço PPC | Destino | Tipo |
|---|---|---|---|
| `FUN_80034D78` | `0x800352A8` | `+0x98` | 3 floats |
| `FUN_80035074` | `0x80035318` | `+0xA4` | 4 floats |
| `FUN_800351F4` | `0x80035334` | `+0xB4` | 3 floats |

Consumidor (`FUN_80041FC4(entrada+0x68, entrada+0x98)`), chamado em
`0x800314E4` por `FUN_8003149C` (`0x800315F8` a partir de `FUN_800315C0` no modo 2):

- `param_1[3] = *param_2` → coluna de translação X = TRS.t.x;
- `param_1[7] = param_2[1]` → Y;
- `param_1[0xB] = param_2[2]` → Z;
- `param_2[3..6]` → fórmula padrão quaternião→matriz de rotação (fator 2,0);
- `param_2[7..9]` → multiplica as três linhas da rotação (escala).

Blend (`FUN_80035368`): `0x800353F4` tradução, `0x80035480` quaternião,
`0x800354B0` escala; blend por `FUN_8004C6DC` (lerp vetorial, `0x80035464`/`0x800354C4`)
e `FUN_80042B84` (interpolação esférica de quaterniões, `0x80035494`).

### 5.3 Validação em runtime - D

Instâncias em gameplay (PID 21252 e 40840), nó visual de `0x803500D0` (59 entradas)
e de `0x80363E80` (73 entradas), stride 0xC8:

| Teste por entrada | Resultado |
|---|---|
| translação da matriz local == TRS.t | **132/132** |
| normas das linhas == TRS.escala | **132/132** |
| traço da rotação == 4·w²−1 (ângulo do quaternião) | **129/132** (3 divergentes no slot 7: 16-18; leitura não atômica ou quaternião não unitário - P) |
| `+0x48` == entrada+0x98, `+0x4C` == entrada+0x68, `+0x50` == entrada | **132/132** |
| modo `+0x32` | 2 (caminho `FUN_8003149C` ativo) |

> **Correção de evidência (Tarefa 23):** os números acima vieram de medições
> **manuais** (comandos ad-hoc da Tarefa 22), não de uma ferramenta reproduzível.
> Na Tarefa 23, `sondar_trs_entrada.py` reconstrói os 12 valores da matriz local
> com as fórmulas exatas de `FUN_80041FC4` e obtém **132/132** entradas corretas
> (59 + 73); o teste por traço do quaternião (129/132) fica **SUPERADO** pelo teste
> exato. Ver `AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` §23.7.

### 5.4 Consequências

- O grupo `+0x98..+0xBC` é a **pose final por osso em TRS**, não parâmetros genéricos - C.
- O consumidor é `FUN_80041FC4` via flag `0x400` - C.
- A matriz final por osso fica em `+0x68` (local) e `+0x00` (acumulada; destino em `+0x30`);
  a composição de skinning é `FUN_80031620` → `DAT_8039DE80` → GX - C.

### 5.5 Identidade de rig por nomes de peça - D

Nas entradas com `+0x38 != 0` (as desenháveis), o objeto apontado começa com o nome ASCII
da peça do modelo:

| Nó | Nomes lidos |
|---|---|
| 73 entradas (vtable `0x80363E80`) | `NPC_GOODS_01/03/04/05/07/08`, `PC07N_L_EYE00`, `PC07N_L` |
| 59 entradas (vtable `0x803500D0`) | `PC00_OL1/OL2/OR1/OR2/W`, `PC00_EYE00/01`, `PC00_F/B/S` |

Os modelos `PC00*` e `PC07*` existem no jogo (`assets/dat_extraido/Chara/`). Consequência:
**o índice i da origem não corresponde necessariamente ao índice i do destino** quando os
modelos diferem; o mapeamento deve ser por identidade de osso/peça. O próprio binder usa
hash por chave de trilha (`FUN_80042818`), não índice - o que favorece um mapa por nome.

### 5.6 Vínculo runtime ↔ HXHB e retarget (Tarefas 24-25) - C/P

- O modelo em `no+0x4C` é HXHB (`+0x08` ossos, `+0x0C` base, `+0x28` passo `0x78`,
  `+0x2C` hash). A validação de pais foi refeita sem circularidade (faixa e
  alinhamento exatos antes de calcular o índice): **73/73** pais conferem no slot 7
  (ATIVO) e **59/59** no slot 0 (INATIVO). Isso prova **consistência da hierarquia**,
  não a identidade individual dos ossos - essa depende de `entrada+0x3C`, ausente
  nas capturas antigas (**P**).
- Comparador corrigido separa **equivalência matricial** (12 elementos) de
  **segurança de decomposição TRS** (cisalhamento/reflexão/singularidade):
  PC00→PC07 = 1/29 equivalente e 29/29 TRS-segura; controle PC00→PC00 = 59/59.
- Retarget completo em `core/retarget_pose.py`:
  `Delta = inv(R_ref_origem) x L_anim_origem`; `L_alvo = R_ref_destino x Delta`,
  preservando translação, rotação e escala; casos não representáveis em TRS são
  sinalizados, não descartados. Testado com esperados independentes (numpy).
- A matriz HXHB `+0x70` é uma referência 3x4 por osso consumida na cadeia GX; a
  inversão associada é da matriz de normais. Se é bind, inverse bind ou correção
  **não está provado (P)** - o quaternião/escala guardados no registro não
  reproduzem sua rotação sob nenhuma das hipóteses testadas. Não usar como rest
  pose sem prova.

## 6. Custo de transmissão

Tamanho real confirmado: 10 floats = **40 bytes por entrada** (`FUN_80041FC4` lê
exatamente `param_2[0..9]`).

| Entradas | Pose | 20 Hz | 30 Hz | 60 Hz |
|---|---|---|---|---|
| 73 | 2.920 B | 58.400 B/s | 87.600 B/s | 175.200 B/s |
| 59 | 2.360 B | 47.200 B/s | 70.800 B/s | 141.600 B/s |

Recomendação para o protótipo: **20 Hz** como teto (alinhado à faixa configurável do
Shipwright-Online), idealmente **dirigido por mudança** - a pose medida ficou
constante por 602 frames (nó de 73) e 300 frames (nó de 59) nesta sessão (D), logo o
tráfego real tende a ser muito menor que o teto. Compressão: fora do escopo desta tarefa.

Identidade do ator: chave lógica, **nunca** endereço de RAM. Proposta:
`(classe/vtable do ator, recurso de modelo ou HXAB, slot lógico, índice de spawn)`.

## 7. Questões abertas

1. Mapeamento de rig origem↔puppet: PC00→PC07 resolvido estaticamente (29 exatos,
   hierarquia consistente 73/73 por pais); a **identidade individual** de cada osso
   e o vínculo com o **puppet vivo** seguem **P** (sem puppet na última sessão e
   Dolphins fechados na Tarefa 25).
2. Supressão da atualização local do puppet quando um evento de animação local
   disparar (mecanismo conhecido; implementação fora do escopo).
3. Id de animação do ator (P, frente independente).
4. Frequência e compressão definitivas após medição com os dois puppets.
5. Semântica da matriz HXHB `+0x70` (bind x inverse bind x correção) - **P**;
   suspende os cálculos de retarget que dela dependem.
6. Origem dinâmica real (Raguna PC00 ativo) e recurso carregado no puppet - **P**.
