# Estudo comparativo de engenharia reversa

## New Super Mario Bros. Wii e Rune Factory Frontier

**Data:** 4 de dezembro de 2026\
**Objetivo:** identificar práticas de arquitetura multiplayer e
engenharia reversa que possam orientar a implementação de um segundo
personagem controlável, independente, em Rune Factory Frontier (Wii).

------------------------------------------------------------------------

## 1. Objetivo do estudo

Este documento reúne a análise comparativa entre o projeto público de
descompilação de **New Super Mario Bros. Wii (NSMBW)** e o projeto de
engenharia reversa de **Rune Factory Frontier (RFF)**.

A pergunta central é:

> Como um jogo de Wii organiza vários personagens controláveis e quais
> mecanismos equivalentes precisamos identificar no Rune Factory
> Frontier?

O objetivo não é copiar endereços ou código de um jogo para outro. Cada
jogo possui sua própria arquitetura. O objetivo é estudar padrões:
identidade do jogador, registro do personagem, inicialização, entrada,
atualização e desenho.

## 2. Engenharia reversa: visão geral

A engenharia reversa de um jogo normalmente combina:

1.  **Análise estática:** examinar o executável, desassemblar instruções
    e reconstruir a lógica.
2.  **Análise dinâmica:** executar o jogo, observar memória,
    registradores, chamadas e comportamento.
3.  **Análise de recursos:** investigar modelos, animações, texturas,
    mapas e arquivos de dados.
4.  **Experimentação:** formular hipóteses, testar, registrar resultados
    e repetir.

No caso do Wii, o executável principal costuma ser o `main.dol`, e jogos
também podem utilizar módulos `.rel`.

Ferramentas úteis: - Dolphin Emulator: executar o jogo e depurar. -
Dolphin Memory Engine: pesquisar e observar valores de memória. -
Ghidra: analisar executáveis e reconstruir pseudocódigo. - Ferramentas
de extração de arquivos: examinar recursos do jogo. - Scripts e
ferramentas PowerPC: automatizar buscas e análise.

## 3. Projeto de referência: New Super Mario Bros. Wii

**Projeto:** https://github.com/NSMBW-Community/NSMBW-Decomp

O NSMBW é uma referência relevante porque suporta até quatro jogadores
simultâneos e possui código reconstruído publicamente.

### 3.1 Gerenciador de jogadores

No cabeçalho `d_a_player_manager.hpp`, a classe `daPyMng_c` declara
métodos e dados associados ao gerenciamento de jogadores:

``` cpp
class daPyMng_c {
public:
    static dAcPy_c *getPlayer(int);
    static dAcPy_c *getCtrlPlayer(int);
    static void setPlayer(int, dAcPy_c *);

    static PLAYER_TYPE_e mPlayerType[4];
    static PLAYER_POWERUP_e mPlayerMode[4];
    static int mPlayerEntry[4];
    static int mRest[4];

    static u32 mCtrlPlrNo;
};
```

Interpretação: - Há posições de jogador para quatro participantes. -
`setPlayer` registra um objeto de personagem para determinado índice. -
`getPlayer` recupera o personagem associado a um índice. -
`getCtrlPlayer` recupera o personagem controlável conforme a lógica do
jogo. - Existem dados organizados por jogador.

O arquivo de símbolos consultado identifica estes endereços no
**NSMBW**:

  Função              Endereço no NSMBW
  ----------------- -------------------
  `setPlayer`              `0x8005F8C0`
  `getPlayer`              `0x8005F900`
  `getCtrlPlayer`          `0x8005FB90`
  `createYoshi`            `0x8005E9A0`

**Atenção:** esses endereços pertencem somente ao NSMBW. Não devem ser
usados no Rune Factory Frontier.

Referências: -
https://github.com/NSMBW-Community/NSMBW-Decomp/blob/master/include/game/bases/d_a_player_manager.hpp -
https://github.com/NSMBW-Community/NSMBW-Decomp

### 3.2 Objeto individual de personagem

A classe `dAcPy_c` representa os personagens controláveis.

Trecho observado no construtor:

``` cpp
dAcPy_c::dAcPy_c()
    : mPyMdlMng(
        daPyMng_c::getCourseInPlayerModelType(
            ACTOR_PARAM(PlayerNo)
        )
    )
{
    setKind(STAGE_ACTOR_PLAYER);

    mpMdlMng = &mPyMdlMng;

    mPyMdlMng.mpMdl->mpOwner = this;

    mPlayerNo = ACTOR_PARAM(PlayerNo);

    mPlayerType = daPyMng_c::getPlayerType(mPlayerNo);

    daPyMng_c::setPlayer(mPlayerNo, this);

    mPlayerLayer = mPlayerNo;
}
```

A sequência indica que: 1. O personagem recebe um número de jogador. 2.
Seu gerenciador de modelo é associado à instância. 3. O modelo recebe
uma referência ao objeto proprietário. 4. O objeto identifica seu número
e tipo de jogador. 5. O personagem se registra no gerenciador
multiplayer. 6. O personagem recebe uma camada associada ao índice.

O registro explícito é especialmente relevante:

``` cpp
daPyMng_c::setPlayer(mPlayerNo, this);
```

O objeto de personagem se associa ao gerenciador pelo seu índice de
jogador.

O destrutor também limpa o registro:

``` cpp
dAcPy_c::~dAcPy_c() {
    daPyMng_c::setPlayer(mPlayerNo, nullptr);
}
```

Isso evita que o gerenciador mantenha uma referência para um objeto
destruído.

Fonte de código:
https://github.com/NSMBW-Community/NSMBW-Decomp/blob/master/source/dol/bases/d_a_player.cpp

### 3.3 Inicialização do personagem

A função `create()` observada contém:

``` cpp
int dAcPy_c::create() {

    mPyMdlMng.create(
        mPlayerNo,
        mPowerup,
        dPyMdlMng_c::SCENE_TYPE_0
    );

    setPowerup(mPowerup, 1);

    setStatus(STATUS_CREATED);

    mPropelParts.create(this);

    initCcData();

    initBcData();

    setCreateAction(ACTOR_PARAM(CreateAction));

    calcModel();

    mPc.set(this, 1);

    daPlBase_c::create();

    mKey.mRemoconID = mPlayerNo;

    return SUCCEEDED;
}
```

A criação não se limita a reservar memória. Ela prepara componentes que
pertencem ao personagem:

  Componente / chamada    Responsabilidade observada ou provável
  ----------------------- -----------------------------------------------
  `mPyMdlMng.create`      Preparação do modelo do jogador
  `setPowerup`            Estado/poder do personagem
  `mPropelParts.create`   Componentes do propulsor
  `initCcData`            Inicialização de dados de colisão
  `initBcData`            Inicialização de dados de colisão com cenário
  `setCreateAction`       Ação inicial
  `calcModel`             Cálculo do modelo
  `daPlBase_c::create`    Inicialização da classe-base
  `mKey.mRemoconID`       Associação ao canal de controle

Isso demonstra por que copiar uma estrutura de memória ou criar um
objeto genérico não equivale a criar um segundo jogador completo.

### 3.4 Associação individual do controle

O objeto de entrada `dAcPyKey_c` contém campos como:

``` cpp
int mRemoconID;
u16 mDownButtons;
u16 mTriggeredButtons;
u16 mPrevDownButtons;
```

O método de atualização consulta o controle indicado por `mRemoconID`:

``` cpp
dGameKey_c *gameKey = dGameKey_c::m_instance;

mDownButtons =
    gameKey->mRemocon[mRemoconID]->mDownButtons;

mTriggeredButtons =
    gameKey->mRemocon[mRemoconID]->mTriggeredButtons;
```

Durante a criação, o identificador é associado ao número do jogador:

``` cpp
mKey.mRemoconID = mPlayerNo;
```

Em termos conceituais:

  Jogador     Identificador de controle
  ----------- ---------------------------
  Jogador 1   Canal 0
  Jogador 2   Canal 1

A associação real depende da configuração e da lógica de entrada do
jogo, mas o código mostra uma separação explícita por identificador.

Fonte:
https://github.com/NSMBW-Community/NSMBW-Decomp/blob/master/source/dol/bases/d_ac_py_key.cpp

### 3.5 Ciclo de atualização

O código observado em `daPlBase_c::execute()`:

``` cpp
int daPlBase_c::execute() {

    mKey.update();

    setZPosition();

    releaseCcData();

    executeMain();

    mKey.updateEnd();

    return SUCCEEDED;
}
```

Cada personagem possui seu próprio objeto de entrada e executa sua
lógica.

### 3.6 Desenho individual

O método `dAcPy_c::draw()` observado:

``` cpp
int dAcPy_c::draw() {

    if (isStatus(STATUS_INVULNERABLILITY_BLINK)) {
        offStatus(STATUS_INVULNERABLILITY_BLINK);
        return SUCCEEDED;
    }

    mPyMdlMng.draw();

    return SUCCEEDED;
}
```

O desenho utiliza o gerenciador de modelo associado à instância
(`mPyMdlMng`).

**Lição arquitetural:** o jogo possui um objeto por personagem, com
modelo, entrada, estado, execução e desenho associados à instância.

------------------------------------------------------------------------

## 4. Comparação com Rune Factory Frontier

Com base na documentação e nos arquivos do repositório
`Luizalima3/rf-coop`, os pontos identificados são:

  -------------------------------------------------------------------------
  Responsabilidade        New Super Mario Bros. Wii Rune Factory Frontier
  ----------------------- ------------------------- -----------------------
  Objeto do personagem    `dAcPy_c`                 `PlayerActor` /
                                                    estruturas de ator
                                                    reconstruídas

  Gerenciador de          `daPyMng_c`               Singleton apontado em
  jogadores                                         `0x804B9DA0`
                                                    (identificação a
                                                    validar)

  Registro do jogador     `setPlayer()`             Registro equivalente de
                                                    segundo jogador ainda
                                                    não identificado

  Identificação           `mPlayerNo`               Ainda precisa ser
  individual                                        estabelecida

  Entrada individual      `mKey.mRemoconID`         Canais de entrada
                                                    investigados;
                                                    associação ao segundo
                                                    ator não comprovada

  Modelo individual       `mPyMdlMng`               Estruturas
                                                    `RenderEntity` e
                                                    relacionadas, ainda em
                                                    investigação

  Atualização             `daPlBase_c::execute()`   Ciclo de entidades e
                                                    ator principal

  Desenho                 `dAcPy_c::draw()`         Callbacks e sistema de
                                                    desenho do jogo
  -------------------------------------------------------------------------

### 4.1 Endereços e funções relevantes do Rune Factory

Conforme as análises existentes no projeto, os seguintes pontos são
candidatos importantes:

  -----------------------------------------------------------------------
  Endereço / função       Interpretação atual     Situação
  ----------------------- ----------------------- -----------------------
  `0x804863D8`            Pool de entidades com   Identificação
                          33 entradas             documentada; validar em
                                                  execução

  `0x804B9DA0`            Possível                Hipótese documentada
                          referência/singleton do 
                          ator principal          

  `FUN_800A4260`          Criação/ativação de     Investigar parâmetros e
                          entidade por slot       efeitos

  `FUN_800731EC`          Participa da conclusão  Investigar
                          da ativação             

  `FUN_80072F78`          Processamento de        Investigar ciclo
                          entidades               

  `FUN_800A4500`          Obter entidade por slot Investigar retorno

  `FUN_8010A964`          Construtor de ator      Verificar se pode criar
                                                  instância funcional

  `FUN_8010B7A8`          Possível etapa de       Hipótese
                          inicialização           

  `FUN_80043290`          Leitura de controles    Investigar associação
                                                  de canal

  `FUN_800625B8`          Movimento/posição       Investigar dependência
                                                  de singleton

  `FUN_8007C164`          Callback de desenho     Investigar objeto
                                                  recebido

  `FUN_800938DC`,         Cadeia de desenho       Validar chamadas e
  `FUN_800F35D4`,         mencionada na análise   responsabilidades
  `FUN_8006454C`                                  

  `FUN_800317E0`          Ponto candidato de      Hipótese a testar
                          registro/organização de 
                          desenho                 
  -----------------------------------------------------------------------

Os nomes e significados são rótulos de análise, não prova definitiva. A
confirmação deve vir do fluxo de execução, dos parâmetros e das
alterações de memória observadas.

### 4.2 Problema encontrado no integrador atual

No arquivo `01-engenharia-reversa/decomp/decomp_ruf/source/reconstrucao/mod_integrado.c`, o fluxo
observado contém uma lógica equivalente a:

``` c
if (slot_segundo < 0) {
    slot_segundo = actor_spawn(x.f, y.f, z.f);
} else {
    PlayerActor *ator = PLAYER_ACTOR;
    if (ator)
        movement_set_posicao(ator, x.f, y.f, z.f);
}
```

E depois:

``` c
movement_atualizar_vetores(PLAYER_ACTOR);
```

O problema é que, depois de obter/criar o slot secundário, o código
continua usando `PLAYER_ACTOR`, que representa o ator principal.

Portanto, o código não demonstra que o segundo ator seja movimentado de
forma independente.

Também foram identificadas funções declaradas, mas não integradas ao
fluxo: - `input_copiar_analogico()` - `render_desenhar_entidade()`

A existência dessas funções não comprova que o segundo personagem receba
entrada e seja desenhado como um personagem completo.

### 4.3 Entrada analógica reconstruída

O projeto possui uma rotina semelhante a:

``` c
void input_copiar_analogico(
    int origem,
    PlayerInput *destino
)
{
    f32 x, y;

    if (!destino)
        return;

    input_ler_analogico(origem, &x, &y);

    destino->stickX = x;
    destino->stickY = y;
}
```

Ela copia valores analógicos para uma estrutura de entrada. Ainda é
necessário provar: 1. Qual canal corresponde ao segundo controle. 2. Se
o destino pertence a uma estrutura própria do segundo personagem. 3.
Qual rotina de movimento consome esses valores. 4. Se a atualização
deixa de modificar o ator original.

------------------------------------------------------------------------

## 5. O que o NSMBW ensina ao projeto

O padrão arquitetural que vale investigar no Rune Factory é:

1.  **Identidade:** cada personagem tem um identificador de jogador.
2.  **Registro:** existe uma associação entre o identificador e a
    instância do personagem.
3.  **Inicialização:** modelo, colisões, estado e componentes são
    preparados para aquela instância.
4.  **Entrada:** cada personagem consulta seu próprio canal de controle.
5.  **Atualização:** cada instância executa sua lógica.
6.  **Desenho:** cada instância possui uma ligação com seu modelo e o
    sistema de renderização.
7.  **Destruição:** o registro é limpo quando o personagem deixa de
    existir.

O NSMBW mostra que a arquitetura multiplayer é mais ampla do que criar
um segundo objeto na memória.

## 6. Outros jogos de Wii para comparação

Estes projetos podem servir como referências complementares:

### New Super Mario Bros. Wii

Projeto: https://github.com/NSMBW-Community/NSMBW-Decomp

Melhor referência inicial para: - Gerenciador de jogadores. - Associação
de jogador e objeto. - Entrada por controle. - Ciclo de execução e
desenho.

### Kirby's Return to Dream Land

Projeto: https://github.com/AP-NJA/KRTDL-Decomp

Referência para investigar: - Múltiplos personagens ativos. - Estruturas
de atores. - Organização de objetos de jogador.

### Donkey Kong Country Returns

Projeto: https://github.com/Wexos/DKCR-Decompilation

Referência para: - Personagens com comportamentos diferentes. - Atores e
colisões. - Organização de módulos e lógica de jogo.

### Estudo de depuração de coop de Donkey Kong Country Returns 3D

Projeto: https://github.com/Peter0x44/dkcr3ds-coop-bounce-fix

Relatório técnico:
https://github.com/Peter0x44/dkcr3ds-coop-bounce-fix/blob/main/PROCESS.md

O relatório é especialmente útil como exemplo de metodologia: extração
do executável, análise no Ghidra, comparação entre versões, depuração
com dois jogadores, rastreamento de chamadas, hipótese inicial, teste e
correção.

A versão 3D não é o mesmo executável do Wii; o valor do estudo é
principalmente metodológico.

------------------------------------------------------------------------

## 7. Ferramentas recomendadas

  -----------------------------------------------------------------------
  Ferramenta              Uso no estudo           Prioridade
  ----------------------- ----------------------- -----------------------
  Dolphin Emulator        Executar e depurar o    Alta
                          jogo                    

  Dolphin Memory Engine   Pesquisar e observar    Alta
                          memória                 

  Ghidra                  Desassemblar e          Alta
                          reconstruir funções     

  Wiimms ISO Tools        Examinar e extrair      Média
                          imagens de disco        

  BrawlCrate              Examinar recursos       Média
                          compatíveis, modelos e  
                          animações               

  Scripts de análise      Automatizar buscas e    Alta
  PowerPC                 rastreamento            
  -----------------------------------------------------------------------

Links: - Dolphin: https://github.com/dolphin-emu/dolphin - Dolphin
Memory Engine: https://github.com/aldelaro5/Dolphin-memory-engine -
Wiimms ISO Tools: https://wit.wiimm.de/ - BrawlCrate:
https://github.com/soopercool101/BrawlCrate

------------------------------------------------------------------------

## 8. Plano de investigação para Rune Factory Frontier

A recomendação é interromper temporariamente a expansão da decompilação
e concentrar o trabalho em experimentos dinâmicos pequenos e
reproduzíveis.

### Etapa 1 --- Rastrear a criação do Raguna original

-   Registrar o estado da memória antes e depois da entrada na área
    jogável.
-   Identificar as estruturas criadas ou modificadas.
-   Colocar breakpoints nas funções candidatas de criação e ativação.
-   Registrar parâmetros, retornos e ponteiros.

### Etapa 2 --- Descobrir a associação do ator com a transformação

-   Investigar o candidato `pool[slot] + 0x70`.
-   Descobrir se o campo aponta para nó, container, transformação ou
    outra estrutura.
-   Confirmar se o ponteiro é válido durante atualização e desenho.
-   Não assumir a semântica sem rastrear acessos.

### Etapa 3 --- Descobrir o registro no sistema de desenho

-   Observar a lista/estrutura de desenho antes e depois da criação do
    Raguna.
-   Rastrear as funções candidatas, incluindo `FUN_800317E0`.
-   Verificar qual objeto é recebido pelo callback `FUN_8007C164`.
-   Identificar o caminho entre o ator, o modelo e a cena.

### Etapa 4 --- Descobrir o ciclo de atualização

-   Rastrear `FUN_80072F78`, `FUN_8007B194` e `FUN_80040144`.
-   Identificar quais objetos são processados.
-   Verificar se o processamento depende do singleton do jogador
    principal.
-   Descobrir se uma instância secundária pode entrar no mesmo ciclo.

### Etapa 5 --- Separar a entrada

-   Investigar `FUN_80043290` e os canais de controle.
-   Confirmar a leitura do segundo controle.
-   Criar uma estrutura de entrada pertencente ao segundo ator.
-   Identificar a função que transforma essa entrada em movimento.

### Etapa 6 --- Prova de conceito

Validar nesta ordem: 1. Criar uma segunda instância válida. 2. Registrar
a instância no sistema de cena. 3. Exibir o segundo personagem. 4.
Atualizar sua posição sem modificar o Raguna original. 5. Associar o
segundo controle. 6. Confirmar movimento, animação e colisão
independentes.

------------------------------------------------------------------------

## 9. Critérios para considerar o coop verdadeiro

Não considerar a implementação concluída apenas porque um segundo modelo
aparece.

  -----------------------------------------------------------------------
  Critério                            Evidência necessária
  ----------------------------------- -----------------------------------
  Segundo ator criado                 Ponteiro e estrutura válidos

  Transformação própria               Posição do segundo ator muda sem
                                      alterar a do primeiro

  Desenho independente                Os dois personagens aparecem
                                      simultaneamente

  Atualização independente            Cada ator é processado no ciclo do
                                      jogo

  Entrada independente                Cada controle altera somente seu
                                      personagem

  Física/colisão                      O segundo ator participa
                                      corretamente do mundo

  Animação                            Estado e animação não são
                                      compartilhados indevidamente
  -----------------------------------------------------------------------

------------------------------------------------------------------------

## 10. Matching byte-a-byte e compilação com GCC

O matching byte-a-byte significa recompilar o código reconstruído e
produzir exatamente os mesmos bytes do executável original.

A falta do compilador Metrowerks CodeWarrior (`mwcceppc`) dificulta ou
impede reproduzir exatamente a compilação original, dependendo da versão
e configuração.

Entretanto, **matching byte-a-byte não é requisito para criar um mod**.

É possível compilar código novo com GCC para PowerPC e injetá-lo no
jogo. O que precisa ser respeitado: - ABI e convenções de chamada. -
Registradores preservados. - Alinhamento da pilha. - Endereços e
estruturas de memória. - Ciclos de atualização e desenho. -
Compatibilidade dos dados e ponteiros.

GCC compilar com sucesso não comprova que o código funcionará no jogo. A
prova final depende dos testes no Dolphin.

A prioridade deve ser a integração correta do segundo personagem, não
matching.

------------------------------------------------------------------------

## 11. Conclusão

O estudo do New Super Mario Bros. Wii oferece um modelo arquitetural
concreto: o personagem é uma instância com identidade própria,
registrada no gerenciador de jogadores, inicializada com seus
componentes, associada a um canal de controle e processada por ciclos
próprios de execução e desenho.

No Rune Factory Frontier, a infraestrutura de engenharia reversa já
identificou várias funções e estruturas relevantes. Porém, o código
integrador ainda não demonstra um segundo `PlayerActor` independente:
parte das operações continua utilizando `PLAYER_ACTOR`, o ator original.

O próximo passo mais valioso é uma investigação dinâmica da criação do
Raguna original, principalmente da associação entre ator, transformação,
atualização e desenho. Depois disso, podemos tentar reproduzir esse
caminho para uma segunda instância.

**Conclusão técnica:** a engenharia reversa do NSMBW fornece um padrão
para orientar a arquitetura, mas não uma solução pronta que possa ser
transplantada. A implementação do segundo Raguna continua dependendo de
evidências experimentais no próprio Rune Factory Frontier.

------------------------------------------------------------------------

## 12. Referências principais

1.  NSMBW Decompilation: https://github.com/NSMBW-Community/NSMBW-Decomp
2.  NSMBW player manager header:
    https://github.com/NSMBW-Community/NSMBW-Decomp/blob/master/include/game/bases/d_a_player_manager.hpp
3.  NSMBW player source:
    https://github.com/NSMBW-Community/NSMBW-Decomp/blob/master/source/dol/bases/d_a_player.cpp
4.  NSMBW player input source:
    https://github.com/NSMBW-Community/NSMBW-Decomp/blob/master/source/dol/bases/d_ac_py_key.cpp
5.  Kirby's Return to Dream Land decompilation:
    https://github.com/AP-NJA/KRTDL-Decomp
6.  Donkey Kong Country Returns decompilation:
    https://github.com/Wexos/DKCR-Decompilation
7.  DKCR 3D coop investigation:
    https://github.com/Peter0x44/dkcr3ds-coop-bounce-fix
8.  Dolphin: https://github.com/dolphin-emu/dolphin
9.  Dolphin Memory Engine:
    https://github.com/aldelaro5/Dolphin-memory-engine
10. Wiimms ISO Tools: https://wit.wiimm.de/
11. BrawlCrate: https://github.com/soopercool101/BrawlCrate

**Nota de rigor:** endereços e nomes de funções do Rune Factory são
hipóteses e identificações da documentação do projeto. Devem ser
confirmados por depuração dinâmica antes de serem tratados como fatos
definitivos. O código do NSMBW também é uma reconstrução parcial; a
presença de declarações e trechos de implementação não significa que
todo o multiplayer esteja completamente documentado.
