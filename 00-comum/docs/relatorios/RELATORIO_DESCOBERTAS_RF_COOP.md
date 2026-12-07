Registro de descobertas — RF-Coop (Rune Factory Frontier)
Atualização: 05/12/2026
Repositório: https://github.com/Luizalima3/rf-coop
Branch: main
Último commit de referência: 6d5dea999a8578e791546eb94192773bcd30b418
Objetivo: investigar a possibilidade de adicionar um segundo Raguna independente, simultaneamente controlável e visível, na mesma instância de Rune Factory Frontier NTSC-U executada pelo Dolphin.
Este documento registra as descobertas feitas depois do commit de referência e reúne o contexto técnico necessário para continuar a investigação. Os resultados abaixo são observações de engenharia reversa; hipóteses ainda não comprovadas estão identificadas como tais.

1. Objetivo e critérios de sucesso
O objetivo do projeto é obter coop local verdadeiro, com dois personagens Raguna independentes na mesma execução do jogo.

Para considerar o objetivo alcançado, o segundo personagem precisa:
- existir como uma entidade própria do jogo;
- ter posição e estado próprios;
- aparecer visualmente na cena;
- receber controles independentes;
- executar ações sem controlar ou substituir o Raguna original.
Não é suficiente criar um clone visual, um NPC parecido, controlar o mesmo herói com dois controles ou executar duas instâncias separadas do jogo.
2. Ambiente conhecido
- Jogo: Rune Factory Frontier, região NTSC-U.
- Emulador: Dolphin para Windows.
- Sistema: Windows 10.
- Python: 3.11, com ambiente virtual .venv.
- Executável informado: E:\GAMES\Dolphin-x64\Dolphin.exe.
- ROM informada anteriormente: E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz.
- Projeto Ghidra: RFF, arquivo main.dol.
- Arquitetura: PowerPC:BE:32:Gekko_Broadway.
- Projeto local informado: C:\Users\JAN\rf coop.
- Ferramenta de inspeção de memória utilizada: dolphin_memory_engine.
Os caminhos locais são informações fornecidas durante a investigação e podem precisar de confirmação se o ambiente tiver mudado.
3. Estado de referência no último commit
O commit 6d5dea999a8578e791546eb94192773bcd30b418 já continha uma investigação extensa sobre entrada, criação, atualização e desenho de entidades.
3.1 Entrada dos controles
Foram identificadas quatro estruturas de entrada, com 0x10C bytes cada:
Canal	Endereço
0	0x803BFF2C
1	0x803C0880
2	0x803C11D4
3	0x803C1B28


Funções relevantes:
- FUN_800431D0: inicializa as quatro estruturas.
- FUN_80043290: lê os quatro canais por KPADReadControllerSamples.
- FUN_80043C20: obtém a estrutura de entrada pelo índice do canal.
- FUN_80043C58: API relacionada ao bloco/amostras.
- FUN_800A8474: atualiza o ponteiro global de entrada ativa.
Globais observadas:
- DAT_805711C8: índice ativo.
- DAT_805711CC: ponteiro para a estrutura de entrada ativa.
- DAT_805711C0: ponteiro associado ao herói.
O loop principal FUN_800F23FC chama explicitamente GetPlayerInputStruct(0). A entrada analógica também passa por globais, portanto ainda não foi demonstrado um caminho completo de movimento independente para o segundo personagem.
3.2 Criação e ciclo de vida das entidades
Funções relevantes já examinadas:
- FUN_800A4260
- FUN_80072D2C
- FUN_80072F78
- FUN_800731EC
- FUN_80072AC4
- FUN_800A4490
- FUN_800A41B4
Estruturas e endereços:
- Lista ligada de entidades: DAT_8046B7E4.
- Contador de nós: DAT_8046B7EC.
- Array de ponteiros de slots: 0x804863D8.
- Estado geral dos slots: 0x804866FC + slot * 0x34.
- Estados internos: 0x804866E4 + slot * 0x34.
- Pool/objeto do slot: pool[slot].
- Indicador de entidade viva: pool[slot] + 0x260.
O jogo possui 33 slots (0 a 32). Ponteiro não nulo no array de slots, por si só, não significa que o slot esteja ocupado. Os estados gerais observados são 0 (livre), 1 (carregando) e 2 (pronto).

FUN_80072D2C inicia o carregamento de recursos. Os callbacks FUN_80073014, FUN_80073090 e FUN_8007310C concluem três grupos de carregamento. FUN_800731EC percorre os 33 slots e, quando o carregamento está completo, inicializa a entidade, registra-a na lista e finaliza seu estado.
3.3 Classificação de personagem por slot
FUN_8007DAE8(slot) calcula o identificador de classe usando bytes da tabela de definições, incluindo dados na região 0x8049B035 e stride 0x38.

Os IDs 0x23, 0x24 e 0x25 foram associados ao conjunto de classes de Raguna na investigação.

No teste anterior:
- slot 7 estava ocupado e era classificado como Raguna (class_id = 0x23);
- slot 5 estava livre e era classificado como 0x1B;
- para slot 5, a fórmula observada no decompilado é c1 + 0x1B.
Foi testada a alteração reversível dos bytes de classificação do slot 5, mas isso não comprovou criação nem renderização do segundo personagem. Não repetir alterações nesses bytes sem nova análise e backup.
3.4 Criação de entidade e inicialização de Raguna
A função FUN_80072B5C usa a classe calculada, consulta a definição por FUN_8007DAD4, inicializa recursos, registra a entidade em uma lista e atualiza o estado do slot.

FUN_800731EC executa uma sequência semelhante no caminho de conclusão assíncrona do carregamento.

A vtable observada para o objeto do slot 5, durante um teste anterior, foi 0x80363E80. O método virtual em +0x48 apontava para FUN_8013DC80.

FUN_8013DC80 inicializa campos do objeto e chama FUN_80093AD4. Esta última configura, entre outros:
- obj + 0x25C: referência a dados da definição;
- obj + 0x260: indicador de entidade inicializada;
- obj + 0x268: componente associado;
- flags em obj + 0x9C;
- elementos do modelo por FUN_80094864.
3.5 Atualização e desenho
Funções já examinadas:
- FUN_800F35D4 / FUN_8006454C: atualização de entidade e transformação.
- FUN_800938DC: caminho de atualização lógica.
- FUN_800318A8: despachante de camadas de atualização/desenho.
- FUN_800317E0: percorre entidades de uma camada, verifica condições e chama callback.
- FUN_8007C164: callback de desenho de Raguna.
- FUN_8007B7CC: teste de visibilidade.
- FUN_80031620: prepara matrizes do modelo.
- FUN_8003A22C: encaminha o modelo para o desenho real.
A atualização visual também envolve uma estrutura/pool de cena com stride 0x8C, percorrida por FUN_80089454. Uma árvore de modelo existente fora do fluxo esperado do pool pode não ser atualizada visualmente.
3.6 Resultado do teste anterior de slot 5
Em um teste anterior, o slot 5 chegou a apresentar:
- ponteiro de pool 0x929E8CE0;
- vtable 0x80363E80;
- estados internos prontos;
- +0x260 = 1;
- transform próprio em +0x70;
- filhos/modelo associados;
- nó inserido na lista DAT_8046B7E4.
Mesmo assim, o segundo Raguna não apareceu na captura da cena. Alterações de posição mostraram que parte das matrizes/transformações era atualizada, mas não comprovaram que o modelo estava sendo desenhado.

Em uma verificação posterior, o hook já não estava instalado:
- mailbox flag 0;
- estados do slot 5 0, 0, 0;
- pool[5] = 0x929E8CE0;
- pool[5] + 0x260 = 0;
- patch em 0x800F35E8 restaurado;
- cave em 0x80408000 zerada.
Portanto, o estado de memória observado depende da sessão do Dolphin e não deve ser presumido como persistente.
4. Novas descobertas após o último commit
Esta seção registra as funções analisadas na continuação da investigação.
4.1 FUN_80040144 — preparação de contexto visual
Pseudocódigo recebido:
void FUN_80040144(int param_1, undefined4 param_2)
{
    DAT_803be67c = 0xffffffff;
    DAT_803be680 = 0;
    DAT_803be690 = 2;
    DAT_803be691 = 1;
    DAT_803be670 = param_1;
    DAT_803be674 = param_2;
    DAT_803be692 = FUN_8003d7a0();
    DAT_803be693 = FUN_8004e080();
    DAT_803be696 = 0;
    DAT_803be697 = 0;
    FUN_8004004c(-0x7fc41990, param_1);
    return;
}
Conclusões:
- A função inicializa vários campos globais na região 0x803BE670 a 0x803BE697.
- param_1 é armazenado em DAT_803BE670.
- param_2 é armazenado em DAT_803BE674.
- A função chama FUN_8004004C com o endereço base do contexto global e param_1.
A função é chamada por FUN_8007B194, que encaminha os campos +0x70 e +0x74 de uma estrutura:
void FUN_8007B194(int param_1)
{
    FUN_80040144(
        *(int *)(param_1 + 0x70),
        *(undefined4 *)(param_1 + 0x74)
    );
}
Interpretação: FUN_8007B194 é um wrapper que passa os campos +0x70 e +0x74 para a preparação do contexto visual.

Hipótese ainda não comprovada: o uso de globais pode representar um contexto temporário reutilizado durante o processamento sequencial de entidades. Não se deve concluir, apenas por isso, que o motor não suporta dois personagens.
4.2 FUN_8004004C — configuração condicionada por estado
Pseudocódigo recebido:
void FUN_8004004c(int param_1, int param_2)
{
    int iVar1;
    byte bVar2;
    undefined1 uVar3;

    iVar1 = FUN_8004a8b8();

    if (iVar1 == 3) {
        uVar3 = FUN_8004a844((short)*(undefined4 *)(param_2 + 8));
        *(undefined1 *)(param_1 + 0x25) = uVar3;
    }
    else if ((iVar1 < 3) && (1 < iVar1)) {
        bVar2 = FUN_8004a80c();
        FUN_80044e64(1, (uint)bVar2);
    }
    return;
}
Conclusões:
- Consulta um estado por FUN_8004A8B8.
- Se o estado for 3, consulta um valor derivado de param_2 + 8 e grava um byte em param_1 + 0x25.
- Se o estado for 2, chama FUN_8004A80C e FUN_80044E64.
- Não há evidência, nesse pseudocódigo, de criação direta de entidade ou desenho de modelo.
4.3 FUN_8007C164 — callback de desenho do Raguna
Pseudocódigo confirmado:
void FUN_8007c164(int param_1, int param_2)
{
    int iVar1;
    undefined4 *puVar2;
    undefined4 *puVar3;
    int iVar4;

    iVar4 = *(int *)(*(int *)(param_2 + 0x38) + 0x1c);

    if ((DAT_805706f8 == '\0') ||
        (iVar1 = FUN_8007b7cc(param_1, iVar4), iVar1 != 0)) {

        puVar2 = FUN_800309c8();
        puVar3 = FUN_800309d4();

        FUN_80031620(param_1, param_2, iVar4);

        if (*(int *)(param_2 + 0x44) != 0) {
            FUN_8003dd7c(&LAB_800dadd0, *(int *)(param_2 + 0x44));
        }

        FUN_8003a22c(iVar4, (int)puVar2, (int)puVar3);

        if (*(int *)(param_2 + 0x44) != 0) {
            FUN_80040128();
            FUN_8003dd7c(0, 0);
        }
    }
    return;
}
Conclusões:
- Obtém o modelo por meio de param_2 + 0x38, seguido do campo +0x1C.
- Se DAT_805706F8 for zero, ignora o teste de visibilidade.
- Caso contrário, exige que FUN_8007B7CC retorne diferente de zero.
- Prepara as matrizes com FUN_80031620.
- Encaminha o modelo para FUN_8003A22C.
- Pode instalar/restaurar uma configuração adicional associada a param_2 + 0x44.
A função é o callback de desenho identificado para Raguna, mas ainda não foi comprovado que o slot 5 efetivamente o recebe e executa.
4.4 FUN_8007C218 — seleção do callback
Pseudocódigo confirmado:
undefined * FUN_8007c218(int param_1)
{
    if (*(int *)(param_1 + 0x38) == 0) {
        return (undefined *)0x0;
    }

    if ((*(ushort *)(param_1 + 0x34) & 0x100) == 0) {
        return FUN_8007bf90;
    }

    return FUN_8007c164;
}
Conclusões:
- Se param_1 + 0x38 for nulo, retorna NULL.
- Se o bit 0x0100 de param_1 + 0x34 estiver desligado, retorna FUN_8007BF90.
- Se o bit 0x0100 estiver ligado, retorna FUN_8007C164.
Descoberta confirmada: o bit 0x0100 de entidade + 0x34 seleciona entre os dois callbacks. Isso ainda não demonstra que esse bit deve ser alterado manualmente no slot 5.
4.5 FUN_8007C250 — gravação do callback na entidade
Pseudocódigo confirmado:
void FUN_8007c250(int param_1, undefined *param_2)
{
    if (param_2 == (undefined *)0x0) {
        param_2 = FUN_8007c218(param_1);
    }

    *(undefined **)(param_1 + 0x5c) = param_2;
    return;
}
Conclusões:
- Se o segundo argumento for nulo, calcula o callback chamando FUN_8007C218.
- Grava o ponteiro escolhido em entidade + 0x5C.
Isso explica o Assembly anteriormente observado em FUN_800318A8, no qual o jogo carrega o ponteiro de r29 + 0x5C e o executa por bctrl.
4.6 FUN_80030D1C — seleção de entidades por grupo
Pseudocódigo recebido:
void FUN_80030d1c(int *param_1, int param_2, uint param_3)
{
    int iVar1;
    int iVar2;
    uint uVar3;
    int iVar4;

    iVar4 = param_2 + param_3 * 8;
    uVar3 = 0;

    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(int *)(iVar4 + 0x7c) = *param_1;

    while (true) {
        if (*(uint *)(param_2 + 0x34) <= uVar3) break;

        iVar1 = *(int *)(param_2 + 0x38)
              + *(int *)(param_2 + 0x3c) * uVar3;

        if (((*(ushort *)(iVar1 + 0x34) & 0x1000) != 0) &&
            (*(byte *)(*(int *)(iVar1 + 0x3c) + 0x61) == param_3)) {

            iVar2 = *(int *)(iVar4 + 0x78);
            *(int *)(*(int *)(iVar4 + 0x7c) + iVar2 * 4) = iVar1;
            *(int *)(iVar4 + 0x78) = iVar2 + 1;
        }

        FUN_8007c250(iVar1, (undefined *)0x0);
        uVar3 = uVar3 + 1;
    }

    *param_1 = *(int *)(iVar4 + 0x7c)
             + *(int *)(iVar4 + 0x78) * 4;

    if (*(int *)(iVar4 + 0x78) == 0) {
        *(undefined4 *)(iVar4 + 0x7c) = 0;
    }

    return;
}
Conclusões:
- Percorre uma coleção de entidades descrita por param_2.
- Para cada entidade, calcula seu endereço usando a base em param_2 + 0x38 e o stride em param_2 + 0x3C.
- Para entrar na lista temporária do grupo, a entidade precisa satisfazer duas condições:
  1. bit 0x1000 ativado em entidade + 0x34;
  2. byte entidade_subobjeto + 0x61 igual a param_3.
- A lista temporária do grupo é mantida em campos associados a param_2 + param_3 * 8, com offsets +0x78 e +0x7C.
- FUN_8007C250 é chamada para cada entidade percorrida, mesmo que ela não passe pelos filtros de inclusão na lista.
Distinção importante: o bit 0x1000 usado para entrar na lista de desenho é diferente do bit 0x0100 usado para selecionar o callback FUN_8007C164.
4.7 FUN_80030DF0 — processamento dos três grupos
Foi inspecionado o Assembly de FUN_80030DF0. O início da função mostra:
80030e14  or    param_1,r30,r30
80030e18  or    param_2,r29,r29
80030e1c  or    r5,r31,r31
80030e20  bl    FUN_80030d1c
80030e24  addi  r31,r31,0x1
80030e28  cmpwi r31,0x3
80030e2c  blt   LAB_80030e14
Conclusões:
- FUN_80030DF0 chama FUN_80030D1C três vezes.
- O terceiro argumento assume os valores 0, 1 e 2.
- Portanto, são preparados três grupos de entidades.
- Depois, a função percorre as três estruturas preparadas e chama FUN_80030C18 para cada grupo.
Trecho observado:
80030e30  addi  r31,r29,0x78
80030e34  li    r30,0x0
LAB_80030e38
80030e38  or    param_1,r31,r31
80030e3c  bl    FUN_80030c18
80030e40  addi  r30,r30,0x1
80030e44  addi  r31,r31,0x8
80030e48  cmpwi r30,0x3
80030e4c  blt   LAB_80030e38
A função chamadora de FUN_80030DF0 foi identificada como FUN_80031268, na chamada em 0x800313E4.

Pendente: obter o pseudocódigo completo de FUN_80030DF0 e de FUN_80030C18, e identificar os argumentos reais que chegam a FUN_80030DF0.
5. Mapa atual do caminho de desenho
Com as descobertas recentes, o caminho conhecido pode ser resumido assim:
FUN_80031268
    |
    v
FUN_80030DF0
    |
    +--> FUN_80030D1C(grupo 0)
    +--> FUN_80030D1C(grupo 1)
    +--> FUN_80030D1C(grupo 2)
              |
              +--> percorre as entidades
              |
              +--> filtra bit 0x1000 e byte +0x61
              |       para compor a lista do grupo
              |
              +--> FUN_8007C250(entidade, NULL)
                       |
                       v
                 FUN_8007C218(entidade)
                       |
                       +--> bit 0x0100 desligado: FUN_8007BF90
                       |
                       +--> bit 0x0100 ligado: FUN_8007C164
                       |
                       v
                 grava callback em entidade +0x5C

Depois da preparação dos três grupos:
    |
    +--> FUN_80030C18(grupo 0)
    +--> FUN_80030C18(grupo 1)
    +--> FUN_80030C18(grupo 2)
Em outro ponto do caminho de desenho, FUN_800318A8 executa o callback armazenado em r29 + 0x5C por chamada indireta (bctrl). É necessário confirmar a relação exata entre os grupos de FUN_80030DF0 e o despachante FUN_800318A8, sem presumir que sejam o mesmo caminho.
6. Hipóteses e perguntas ainda abertas
Hipótese A — o slot 5 não entra na coleção percorrida
Precisamos verificar se o objeto criado no slot 5 está realmente dentro da coleção usada por FUN_80030D1C.
Hipótese B — o slot 5 não passa pelo filtro de grupo
Mesmo estando na coleção, pode não satisfazer:
- bit 0x1000 em entidade + 0x34;
- valor correto do byte +0x61 do subobjeto em entidade + 0x3C.
Hipótese C — o callback selecionado não é o de Raguna
O bit 0x0100 em entidade + 0x34 determina se FUN_8007C164 ou FUN_8007BF90 será armazenada em +0x5C.
Hipótese D — o callback é configurado, mas não executado
Precisamos confirmar se FUN_80030C18 ou o caminho subsequente executa a lista e o callback para a entidade do slot 5.
Hipótese E — o callback é executado, mas o modelo não passa pela visibilidade ou preparação
Se FUN_8007C164 for chamado, ainda precisamos verificar:
- modelo obtido por param_2 + 0x38, seguido de +0x1C;
- retorno de FUN_8007B7CC;
- matrizes calculadas por FUN_80031620;
- chamada de desenho FUN_8003A22C.
Nenhuma dessas hipóteses foi comprovada como causa definitiva.
7. Próximos passos recomendados
Seguir esta ordem, sem modificar memória ainda:
1. Obter o pseudocódigo completo de FUN_80030C18. Ela é chamada uma vez para cada grupo preparado.
2. Obter o pseudocódigo completo de FUN_80030DF0. O Assembly disponível está incompleto.
3. Analisar FUN_80031268. É a função que chama FUN_80030DF0; precisamos entender os argumentos e a estrutura de coleção fornecida.
4. Identificar a coleção percorrida por FUN_80030D1C. Descobrir se ela contém a entidade do slot 5.
5. Comparar a entidade original e o slot 5, somente por leitura:
   - entidade + 0x34 (flags);
   - ponteiro em entidade + 0x3C;
   - byte subobjeto + 0x61;
   - callback em entidade + 0x5C;
   - ponteiro de modelo e campos necessários.
6. Confirmar a execução do callback. Verificar se o endereço FUN_8007C164 é realmente executado para a entidade do slot 5.
7. Só depois de comprovar a causa, planejar um teste reversível e com backup.
8. Cuidados para os próximos testes
- Não alterar o bit 0x0100 ou 0x1000 sem antes comparar os valores do Raguna original e do slot 5.
- Não presumir que um slot com ponteiro não nulo está ocupado.
- Não presumir que class_id = 0x23 garante uma entidade Raguna válida e renderizável.
- Não instalar hooks ou escrever estruturas de entidade antes de compreender o caminho de inicialização e desenho.
- Fazer leituras com o Dolphin no estado esperado e registrar o estado do jogo/savestate.
- Guardar backups de qualquer região que venha a ser modificada.
- Diferenciar sempre fatos observados, hipóteses e resultados de testes.
9. Resumo executivo
Desde o último commit, foram confirmados os seguintes pontos:
1. FUN_80040144 prepara um contexto visual usando globais.
2. FUN_8004004C realiza configuração condicionada por um estado interno; não demonstrou criar ou desenhar entidades.
3. FUN_8007C218 seleciona o callback conforme o bit 0x0100 de entidade + 0x34.
4. FUN_8007C250 grava o callback escolhido em entidade + 0x5C.
5. FUN_80030D1C percorre uma coleção, separa entidades em grupos usando o bit 0x1000 e o byte +0x61, e configura o callback de cada entidade percorrida.
6. FUN_80030DF0 prepara três grupos (0, 1, 2) e depois chama FUN_80030C18 para processá-los.
7. Ainda não foi comprovado se a entidade do slot 5 entra nesses grupos, qual callback recebe e se esse callback chega a ser executado.
Próxima função prioritária: FUN_80030C18.

Estado da conclusão: a investigação identificou filtros e seleção de callback no caminho de desenho, mas ainda não encontrou a causa definitiva de o segundo Raguna não aparecer.

---

# 10. Continuação automática — 05/12/2026

Ambiente verificado: Ghidra MCP conectado (`RFF`, `main.dol`, 13.241 funções, PowerPC:BE:32:Gekko_Broadway),
grupo `xref` carregado. Repositório local com HEAD `c8d2789e`; o commit de referência
`6d5dea99` está no histórico. Dolphin conectável via DME para MEM1; GDB RSP (porta 9090) recusou conexão.

## 10.1 FUN_80030C18 — ordem de desenho (CONFIRMADO)

O pseudocódigo completo mostra que **não é renderer nem executor**: é um **Shell Sort**:

```c
for (gap = 1; gap < count/9; gap = gap*3 + 1) {}
do {
  for (i = gap; i < count; i++) {
    j = i;
    while (gap <= j) {
      keyA = *(byte *)(((entity[j]->+0x3C)) + 0x61);
      keyB = *(byte *)(((entity[j-gap]->+0x3C)) + 0x61);
      cmp = (keyA < keyB) ? 1 : (keyB < keyA ? -1 : FUN_8025ECD8(nameB, nameA));
      if (cmp < 1) break;
      swap(entity[j-gap], entity[j]);
      j -= gap;
    }
  }
  gap /= 3;
} while (true);
```

`FUN_8025ECD8` é uma comparação de strings **case-insensitive** (tabela em `PTR_DAT_8038ED00 + 0x10`).
Portanto a lista de cada grupo é ordenada pelo byte `sub+0x61` e, em empate, pelo nome.
Isso é **ordenação de prioridade de desenho**, não seleção de callback.

**Hipótese descartada:** "FUN_80030C18 executa os callbacks". Falso — ela só ordena.

## 10.2 FUN_80030DF0 — preparação dos três grupos (CONFIRMADO)

```c
for (g = 0; g < 3; g++) FUN_80030D1C(lista, contexto, g);   // lista por grupo
for (g = 0; g < 3; g++) FUN_80030C18(&contexto->listas[g]); // ordena cada lista
for (i = 0; i < count; i++) {
  e = base + stride*i;
  if (*(short *)(e->+0x3C + 0x66) != -1)
    final[n++] = e;                                        // lista final em +0x68
}
```

- Cada lista de grupo usa 8 bytes: `count` em `ctx+0x78+8*g`, `array` em `ctx+0x7C+8*g`.
- A lista final em `ctx+0x68` exclui entidades cujo `short +0x66 == -1`.
- **Novo campo relevante:** `+0x66` da subestrutura (`+0x3C`) controla inclusão na lista final.

## 10.3 FUN_80031268 e contexto temporário (CONFIRMADO)

`FUN_80031268(ctx, param2, modo, class_id)`:
1. `local[0] = class_id`; chama `FUN_80030F50(local, ctx, param2, class_id)`.
2. `FUN_80030F50` cria um contexto temporário com `FUN_80255A08()`:
   - `+0x34` = contagem de entidades, `+0x38` = base da coleção, `+0x3C` = stride;
   - `+0x68` = lista final, `+0x78/+0x80/+0x88` = listas dos grupos.
3. Dependendo de `modo`, chama `FUN_800309E0` / `FUN_80030B04` / `FUN_80030B70` para cada entidade.
4. `FUN_800310EC` aplica matrizes relativas (`FUN_802337A0`).
5. `FUN_80030DF0` separa/ordena grupos e monta a lista final.
6. `FUN_800311A4` processa entidades com `sub+0x62 != 0` (`FUN_8007C600`) e `ent+0x64 != 0` (`FUN_8007C76C`).

Chamador identificado: `FUN_8005854c` em `0x800585f0`, com `class_id` vindo de `FUN_8003140C`.

## 10.4 Execução dos callbacks (CONFIRMADO)

`FUN_800318A8(ctx, mask)`:
- chama `FUN_8007B194(ctx)` → `FUN_80040144(ctx+0x70, ctx+0x74)` (contexto visual);
- para cada bit de `mask` (1, 2, 4), chama `FUN_800317E0(ctx, &listas[ctx+0x78/0x80/0x88])`.

`FUN_800317E0` valida **cada entidade** antes de executar o callback:

```c
if ((*(ushort *)(e + 0x34) & 0x3010) != 0x3010) return/fallback;
if (FUN_800450E8() != 0 && !(flags & 2)) return/fallback;
(*(code **)(e + 0x5c))(ctx, e);
FUN_80040278();
```

Portanto uma entidade desenhável precisa de `0x3010` em `+0x34` (bits `0x10`, `0x1000`, `0x2000`)
ecallback válido em `+0x5C`. O bit `0x100` escolhe `FUN_8007C164` (Raguna) em vez de `FUN_8007BF90`.

`FUN_80089454` percorre outro contexto com stride `0x8C` (offsets `+0x7A4/+0x7A8/+0x7AC/+0x7B0/+0x7B4/+0x7B8`)
e chama `FUN_8007B194`/`FUN_8007B1A8` — caminho visual paralelo, ainda não conectado ao anterior.

## 10.5 Comparação com o Dolphin (LIMITAÇÃO REAL)

Ferramenta criada: `00-comum/ferramentas/comparar_entidade_raguna.py` (somente leitura).
Resultado observado:
- `pool[7] = 0x929EA3A0`, `estado = 2`;
- `pool[5] = 0x929E8CE0`, `estado = 0`;
- lista ligada `DAT_8046B7E4 = 0x80489664`, contador `1`.

**Impedimento:** a build atual de `dolphin_memory_engine` lê MEM1 (`0x804B9DA0` OK) mas falha ao ler
MEM2 (`0x929EA3A0` → `RuntimeError: Could not read memory`). O stub GDB do Dolphin ativo recusa
conexão na porta 9090. Logo **não foi possível comparar** flags `+0x34`, `+0x3C`, `+0x61`, `+0x66`,
callback `+0x5C` e matrizes entre o original e o candidato nesta sessão. Isso continua pendente.

## 10.6 Conclusões

- Confirmado: os três grupos são **listas ordenadas** por `+0x61` + nome.
- Confirmado: bit `0x1000` (entrar no grupo) ≠ bit `0x100` (escolher callback) ≠ máscara `0x3010` (executar).
- Confirmado: `+0x66` da subestrutura controla a lista final.
- Descartado: `FUN_80030C18` executar callbacks.
- Pendente: provar qual das três listas (`+0x78`, `+0x80`, `+0x88`) contém o Raguna e se o slot 5 está em alguma delas — exige leitura de MEM2/GDB.

## 10.7 Próximos passos

1. Habilitar acesso de leitura a MEM2 (GDB stub do Dolphin ou DME com suporte) e executar
   `comparar_entidade_raguna.py` com o jogo em campo.
2. Identificar o contexto real passado a `FUN_800318A8` e confirmar se é o mesmo criado em `FUN_80030F50`.
3. Comparar `sub+0x61`, `sub+0x66` e `flags +0x34` entre slot 7 e slot 5 antes de qualquer escrita.
