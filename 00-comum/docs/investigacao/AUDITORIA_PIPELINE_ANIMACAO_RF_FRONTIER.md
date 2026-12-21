# AUDITORIA DO PIPELINE NATIVO DE ANIMAÇÃO - Rune Factory: Frontier

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

> Data: 20/12/2026 · Natureza: engenharia reversa ESTÁTICA (decomp versionado em
> `01-engenharia-reversa/decomp/decomp_ruf/`). Nenhum Dolphin acessado, nenhuma
> captura, nenhuma escrita. Referências externas (Co-op Anything, ss-coop) usadas
> SOMENTE como metodologia - nenhum endereço ou estrutura de outro jogo foi
> transportado.
> Legenda: C = CONFIRMADO (código) · F = FORTE · H = HIPÓTESE · R = REFUTADO · P = PENDENTE.

## 0. Resumo

A cadeia de animação do RF Frontier foi parcialmente identificada:

- a **seleção** passa por uma máquina de estados de input/ação (`pool[0]+0x290`)
  que despacha eventos de animação (`FUN_800EF5C4`), valida o id
  (`FUN_800EF65C`) e aplica por componente (`FUN_80094864` → `FUN_800F31D8`);
- o **controlador** é composto por 12 componentes em `ator+0x26C+i*0xAC`, cada um
  com vtable própria (classe `0x803501E8` observada no puppet), método de set
  (`+0x48`), atualização (`+0x10 = FUN_8007038C`) e aplicação de pose (`+0x1C`);
- o **id da animação corrente** fica em uma tabela global por classe/componente
  (`DAT_8049B004[classe*0x38 + comp*4]`, classe em `ator+0x25C`);
- o **esqueleto** é composto em `FUN_8006454C`/`FUN_8007038C` e enviado ao nó
  visual (`FUN_800315C0`) e desenhado por `FUN_800318A8`/`FUN_8007B1A8`;
- o **quadro atual** (frame) NÃO foi identificado.

Veredito: **B - PIPELINE PARCIALMENTE IDENTIFICADO.**

## 1. Diagrama da cadeia de execução (conhecida + incógnitas)

```
input fisico -> KPAD -> DAT_805711CC (+0x58/0x5C stick)
   |
   v
pool[0]+0x290  maquina de estados de input/acao   (FUN_800C0808, switch param_9[0xA4])
   |   (0 = idle, 1 = ativo, 0x11/0x12/0x18/0x19/0x1A em outros estados - C)
   v
evento de animacao: FUN_800EF5C4  (id = param_9+0x1C, mascaras +0x20/+0x21)
   |
   v
FUN_800EF65C(id, grupo)  valida id 0x287..0x2E7 contra mascara do grupo
   |    grupo = *(u32*)(ator+0x25C)  (o mesmo indice da tabela DAT_8049B004)
   |    tabela de grupos: DAT_80338D00 (pares ushort id/mascara, 16 entradas)
   |    mascara por animacao: DAT_8049F1B4[(id-0x287)*0x10]  (C)
   v
FUN_800EF88C(ator, id, 1)  setup
   |
   v
FUN_80094864(ator, id, byte, byte)
   |   i = byte(&DAT_8049F1B6[(id-0x287)*0x10])       indice do componente
   |   FUN_800F31D8(ator, ator + i*0xAC + 0x26C, id, ...)
   |   DAT_8049B004[classe*0x38 + i*4] = id           ID CORRENTE POR COMPONENTE (C)
   |   DAT_8049B034[classe*0x38] = byte
   v
FUN_800F31D8(ator, componente, id, ...)
   |   componente vtable+0x48(componente, id, ...)     set da animacao
   |   FUN_800F3044(...) / FUN_800F2E7C(...)            resolve a pose/quadro
   |       FUN_800F2E7C: percorre entradas visuais, pega a entidade (+0x3C),
   |           FUN_80042618(entidade) -> chave de 4 ints,
   |           procura na tabela global de animacoes (mgr+0x208 -> +0x10,
   |           count em +0xC, passo 0x64): piVar10[0..3] == chave
   |           copia piVar10[0xB..0xD] (floats), [0xE..0x11] (ints),
   |           [0x12..0x14] (floats) e *frame_total = ushort[+0x3C+0x5E]
   |   componente+0x1C..0x24, +0x88..0x94 = dados da pose
   v
FUN_80070380(componente, ator, ...)
   |
   v   a cada frame:
FUN_8007038C (componente vtable+0x10)
   |   monta matriz em componente+0x40 a partir de +0x10..+0x1C
   |   FUN_800315C0(no visual do componente +0x70, matriz)
   v
FUN_8006454C (ator)   compoe matriz do ator (+0x40) e espelha em +0x04/+0x84 (ramo com pai)
   |
   v
FUN_800318A8(raiz +0x70, mascara) -> FUN_800317E0 -> callback +0x5C
   -> FUN_80031620(geometria, matriz da entrada +0x50) -> FUN_8004CC20 (GX)
```

## 2. Tabela de funções/campos

| Campo/Função | Endereço | Papel | Evidência | Confiança |
|---|---|---|---|---|
| `FUN_80094864` | 0x80094864 | aplica animação por componente | `functions/80094864_FUN_80094864.c` | C |
| `FUN_800F31D8` | 0x800F31D8 | set + pose do componente | `800f31d8_...c:22-82` | C |
| `FUN_800F2E7C` | 0x800F2E7C | resolve entrada de animação (chave/passos 0x64) | `800f2e7c_...c:47-107` | C |
| `FUN_800F3044` | 0x800F3044 | validação da entrada atual | chamado em `800f31d8:42` | F |
| `FUN_800EF5C4` | 0x800EF5C4 | despacho de evento de animação | `800ef5c4_...c:12-26` | C |
| `FUN_800EF65C` | 0x800EF65C | valida id contra classe | `800ef65c_...c:50-120` | C |
| `FUN_8007038C` | 0x8007038C | update do componente: matriz do nó | `8007038c_...c` (lê +0x10..+0x1C, chama `FUN_800315C0`) | C |
| `FUN_800315C0` | 0x800315C0 | copia matriz para o nó visual | chamado por `8007038c` | C |
| `FUN_80031620` | 0x80031620 | compõe matrizes dos ossos da geometria | `decomp_000.c:1127-1139` | C |
| `FUN_8006454C` | 0x8006454C | matriz do ator; espelha +0x04/+0x84 | `8006454c_...c:239-241` | C |
| `FUN_8007B1A8` | 0x8007B1A8 | despacho de desenho por callback +0x5C | `REVISAO_POOL_CENA...` | C |
| `ator+0x25C` | - | classe/subclasse do ator | `80094864:14`, `800f31d8` | C |
| `ator+0x26C+i*0xAC` | - | 12 componentes de animação/pose | `800938dc`, `8007038c` | C |
| componente `+0x10` (vtable) | - | update por frame | `8007038c` | C |
| componente `+0x48` (vtable) | - | set da animação | `800f31d8:32` | C |
| componente `+0x1C` (vtable) | - | aplica pose | `800f31d8:62` | C |
| componente `+0x1C..+0x24` | - | dados da pose | `800f31d8:52-63` | C |
| componente `+0x88..+0x94` | - | dados da pose (ints) | `800f31d8:53-56` | C |
| `DAT_8049B004[classe*0x38+comp*4]` | 0x8049B004 | **id da animação corrente** | `80094864:19` | C |
| `DAT_8049B034[classe*0x38]` | 0x8049B034 | byte de estado por classe | `80094864:20` | C |
| `DAT_8049F1B4[(id-0x287)*0x10]` | 0x8049F1B4 | máscara por id de animação | `800ef65c:58` | C |
| `DAT_8049F1B6[(id-0x287)*0x10]` | 0x8049F1B6 | índice de componente por id | `80094864:14` | C |
| `DAT_80338D00` | 0x80338D00 | tabela grupo/máscara de animação | `800ef65c:77-100` | C |
| tabela global de animações | `mgr+0x208 -> +0x10`, count `+0xC`, passo 0x64 | entradas de pose/quadro | `800f2e7c:47-107` | C (estrutura), P (campos semânticos) |
| `pool[0]+0x290` | - | estado de input/ação | `800c0808`, `80066204:78` | C |

## 3. Seleção da animação

- A escolha parte do estado de ação/input de `pool[0]` (`+0x290`, `FUN_800C0808`
  com switch em `param_9[0xA4]`) - **não** é um identificador de animação.
- Eventos de animação chegam por `FUN_800EF5C4` com id em `param_9+0x1C`.
- `FUN_800EF65C` valida o id (0x287..0x2E7) contra a máscara da classe.
- `FUN_80094864` aplica no componente dono do id e grava o id corrente na tabela
  global `DAT_8049B004`.
- Outros chamadores de `FUN_80094864`: `FUN_80093AD4:63` (criação do ator, animações
  iniciais por componente) e `FUN_800ED694:691` (comando de script, troca de
  animação por evento).
- Não foi encontrada separação comprovada entre animação de parte superior e
  inferior: há 12 componentes, mas o mapeamento id→componente vem de
  `DAT_8049F1B6` (P para a semântica de cada componente).
- Tabela de ids/grupos: `DAT_80338D00` (grupo→máscara) e `DAT_8049F1B0`
  (definição por id, passos 0x10/0x34 em usos distintos - P a distinção).

## 4. Controlador e quadro

- Controlador = 12 componentes em `ator+0x26C`, cada um com vtable, pose e nó
  visual próprio. O puppet recém-criado tinha os 12 com a mesma classe
  `0x803501E8`; classes por personagem podem variar (P).
- **Quadro atual**: NÃO identificado. Candidatos a investigar:
  - campos da entrada da tabela global de animações (passo 0x64) copiados para o
    componente (`+0x88..+0x94` recebem `piVar10[0xE..0x11]`);
  - o `ushort` de `+0x3C+0x5E` lido como total de quadros;
  - a chave de 4 ints obtida da entidade por `FUN_80042618`.
- Não foi confirmado se o quadro é float, inteiro ou compartilhado; nem como o
  jogo trata loop/transição/interrupção.

## 5. Esqueleto e renderização

- Raiz visual `+0x70` → entradas (contagem/base/passo) → `entrada+0x3C`
  entidade (`+0x61` camada, `+0x68` s16 testado == -1) → `entrada+0x50` matriz →
  geometria (`+0x1E` nº de ossos, `+0x20` índices, `+0x38/+0x3C` tabelas).
- `FUN_80031620` calcula matrizes de ossos e submete ao GX (`FUN_8004CC20`).
- A transformação do personagem (ator `+0x04/+0x84`) é separada das matrizes de
  ossos (`+0x40` do componente/ator e `+0x50` da entrada) - não confundir uma com
  identificador de animação.

## 6. Desconhecidos

- Campo do quadro atual e modo de reprodução (loop, transição, blend).
- Semântica dos 12 componentes (quais partes do corpo cada um controla).
- Estrutura de blend/transição entre animações.
- Relação completa `+0x70` × `+0x268` por classe (no ator `+0x268` é a raiz; no
  pool[0] é valor desconhecido).
- Leitura `+0x35/+0x36` no ciclo do ator: são IDs de binding consumidos por
  `FUN_8014D9A4` (efeito/animação), não estado de animação (F pela documentação
  estática anterior).

## 7. Comparação metodológica com Skyward Sword Co-op

O ss-coop (Co-op Anything) instrumenta o puppet para: id da animação corrente,
grupo, quadro, poses dos ossos em espaço de mundo, arma e postura, e compara a
pose do jogador real com a do puppet após alinhar raiz e orientação
(`animation-sync-checks.md`). A metodologia útil ao RF-Coop:

1. definir o "avatar" como par (id no dono, id no observador);
2. ler a mesma família de campos dos dois lados;
3. comparar com tolerâncias numéricas (pose, grupo, arma, postura);
4. ter uma referência limpa (sem mod) para calibrar limiares.

O RF Frontier oferece equivalentes concretos: id corrente na tabela global
`DAT_8049B004`, pose por componente (`+0x1C..+0x24`, `+0x88..+0x94`), matrizes de
ossos por entrada visual. O quadro ainda precisa ser localizado.

## 8. Próximo capturador mínimo (planejamento - NÃO implementado)

Somente campos sustentados por evidência estática:

- `ator+0x70` raiz; entradas validadas (contagem/base/passo, flags, callback);
- `ator+0x25C` classe; para cada componente `i` em 0..11:
  - `DAT_8049B004 + classe*0x38 + i*4` → id corrente;
  - vtable do componente, `+0x1C..+0x24`, `+0x88..+0x94`;
- entrada da tabela global de animações correspondente ao id (ponteiro validado,
  dump bruto de 0x64 bytes para diff offline - é onde o quadro deve estar);
- posição, yaw candidato e frame do jogo como contexto.

Nada de varredura ampla: a tabela é indexada pelo id corrente.

## 9. Veredito

**B - PIPELINE PARCIALMENTE IDENTIFICADO.** Seleção, controlador por componente,
id corrente e caminho até o esqueleto estão demonstrados. Falta o **quadro
atual**: próxima investigação exata = campos da entrada da tabela global de
animações (passo 0x64) em `FUN_800F2E7C`, comparando a mesma animação em duas
execuções e a transição idle→walk.

## 10. Próxima tarefa técnica mais curta e independente

Estender o capturador mínimo acima (id corrente + entrada 0x64 bruta) e coletar
uma captura curta (parado → andar → parar) para diff offline da entrada da
animação, identificando o campo de quadro por monotonicidade e wrap.

## 11. Reconciliação dos dois caminhos de animação (20/12)

| Caminho | Evidência | Papel |
|---|---|---|
| A: `+0x148` | `FUN_800F33B4`: `FUN_800F31D8(ator, ator+0x148, id, 1, 1)` | componente único embutido no ator, aplicado pela MESMA função de pose; ids 0x287/0x288 citados na doc antiga (§7B) |
| B: `+0x26C+i*0xAC` | `FUN_80094864`: índice `i` vem de `DAT_8049F1B6[(id-0x287)*0x10]`; aplica em `FUN_800F31D8(ator, ator+i*0xAC+0x26C, ...)` | 12 componentes por id de animação |

Os dois caminhos **compartilham `FUN_800F31D8`** e o mesmo sistema de pose - A é
um componente especial (provavelmente o corpo/base), B são os 12 componentes.
Quem recebe cada id depende da tabela `DAT_8049F1B6` (id → índice). Não foi
provado ainda quais ids do Raguna vão para A e quais vão para B (P).

**Tabela `DAT_8049B004` - compartilhada, não individual:**

- `FUN_80094864:19` grava `DAT_8049B004[grupo*0x38 + comp*4] = id` **sem
  identidade de ator**; o índice usa `ator+0x25C` (grupo).
- `FUN_800EF88C` lê a mesma tabela para disparar som na transição.
- `FUN_801B449C` (render) lê os 12 ids da tabela por grupo e alimenta o
  contexto de desenho (`FUN_80210C98`).
- Portanto (F): é um **cache por grupo/componente**, não estado individual.
  Com dois atores do mesmo grupo, as entradas colidem (H forte).
  **Não usar como fonte primária da animação do jogador**; para estado por
  ator, ler os campos do próprio componente.

## 12. Correção de rota ao capturador planejado (§8)

O id lido de `DAT_8049B004` deve entrar apenas como contexto rotulado
("cache compartilhado por grupo"), nunca como "animação do jogador". A fonte
primária passa a ser o componente (vtable, `+0x1C..+0x24`, `+0x88..+0x94`) e a
entrada da animação resolvida em `FUN_800F2E7C`, com o dump bruto de 0x64 bytes
para localizar o quadro.

## 13. Componentes do ator humanoide - vtable e estado (20/12)

Vtable do componente `0x803501E8` lida do `data5.bin` local (offset `0x3DE8`):

| Slot | Função | Papel (evidência) |
|---|---|---|
| `+0x08` | `0x80070278` | - |
| `+0x0C` | `0x80070918` | - |
| `+0x10` | `0x8007038C` | monta matriz do componente e `FUN_800315C0` (C) |
| `+0x14` | `0x800707E4` | desenha: se `+0x70` e `+0x84`, `FUN_800318A8(+0x70)` (C, PPC) |
| `+0x18` | `0x80070804` | destrutor (pertença C pelo padrão vtable) |
| `+0x1C` | `0x80070828` | copia 3 floats de (r4) para `+0x04/+0x08/+0x0C` (C, PPC) |
| `+0x48` | `0x8007032C` | set de animação: chama `FUN_8007095C`, zera `+0x98/+0x9C/+0xA0`, `+0x84 = 1` |

Campos do componente comprovados:
- `+0x04/+0x08/+0x0C`: tríade de pose (escrita por `+0x1C`).
- `+0x70`: handle do recurso de animação corrente; `+0x74`: id corrente
  (gravados por `FUN_8007095C`).
- `+0x78/+0x79`: bytes de parâmetros recebidos por `FUN_8007095C`.
- `+0x84`: flag de "animação armada" (1 após o set).
- `+0x98`: marcador de sucesso 1/0 de `FUN_800F31D8` (**não é quadro**).

Resolução do recurso (`FUN_800BEDE4(tabela, id)`):
- tabela em `0x80472F48` (ponteiro global passado por `-0x7FB8D0B8`);
- entrada do id com stride **0x10**;
- descritores em `tabela + id*0x10 + 0x50/0x54/0x58/0x5C`;
- aloca o recurso visual pelos mesmos alocadores de modelo
  (`FUN_80040CD8`/`FUN_80094E80`/`FUN_80040DB8`) e registra
  (`FUN_80031268`, `FUN_80040040`).

Métodos do componente auditados: nenhum deles **avança** estado temporal - o
`+0x10` apenas compõe a matriz a partir de `+0x10..+0x1C`, o `+0x1C` escreve a
pose e o `+0x48` troca a animação. O quadro atual, se existir, está na entrada do
recurso apontada por `+0x70` (P).

Captura de runtime do puppet nesta tarefa: **não realizada** - o slot 5 não tem
puppet vivo nas instâncias atuais e o spawn exigiria escrita em RAM, proibida
aqui. O que falta: uma sessão com o puppet vivo (spawn autorizado) para ler
`+0x70/+0x74` e os campos da entrada do recurso.

Classificação: C - vtable, campos `+0x04..+0x0C`, `+0x70/+0x74/+0x84`, resolvedor
`FUN_800BEDE4`, ausência de avanço temporal nos métodos do componente;
F - `+0x70` como entrada de recurso de animação; H - quadro na entrada do
recurso; P - mecanismo temporal contínuo do ator humanoide.

## 14. Travessia da árvore visual: FUN_80031520 e FUN_800315C0 (PPC, 20/12)

`FUN_800315C0(raiz, matriz)` - desmontado:

```
800315DC: a8030032  lha    r0, 0x32(r3)    ; modo (half sinalizado)
800315E0: 2c000002  cmpwi  r0, 2
800315E4: 41820014  beq    0x800315F8      ; modo 2 -> FUN_8003149C
800315EC: 2c000001  cmpwi  r0, 1
800315F0: 4080000c  bge    0x800315FC      ; modo >= 1 -> travessia
800315FC: mr r3,r30; mr r4,r31; bl 0x80031520
```

`FUN_80031520(raiz)` - laço exato:

```
80031570: 801e003c  lwz    r0, 0x3c(r30)   ; stride
80031574: 807e0038  lwz    r3, 0x38(r30)   ; base dos filhos
80031578: 7c00f9d6  mullw  r0, r0, r31     ; stride * indice
8003157C: 7c830214  add    r4, r3, r0      ; r4 = registro filho
80031580: 81840058  lwz    r12, 0x58(r4)   ; callback do registro
80031584: 2c0c0000  cmpwi  r12, 0
80031588: 41820010  beq    skip
8003158C: 7fc3f378  mr     r3, r30         ; arg1 = objeto pai
80031590: 7d8903a6  mtctr  r12
80031594: 4e800421  bctrl                  ; callback(pai, registro)
8003159C: 801e0034  lwz    r0, 0x34(r30)   ; contagem
800315A0: 7c1f0040  cmplw  r31, r0
800315A4: 4180ffcc  blt    loop
```

Conclusões (C):
- `+0x58` **não é slot de vtable**: é um ponteiro de função cru armazenado em cada
  registro filho (lido por `lwz r12, 0x58(r4)` e chamado por `bctrl`).
- Argumentos do callback: `r3` = objeto pai (raiz), `r4` = endereço do registro
  filho.
- `+0x32`: modo da travessia (1 ou 2 executam; 2 chama antes `FUN_8003149C`).
- `+0x34/+0x38/+0x3C`: contagem, base e stride dos registros filhos.
- Objeto em `componente+0x70`: handle de recurso visual criado por
  `FUN_800BEDE4` (tabela `0x80472F48`, stride `0x10`, descritores
  `+0x50/+0x54/+0x58/+0x5C`) - **F**. Não é provado que seja um "player de
  animação".

Mecanismo temporal: **não localizado** nesta travessia estática. Os callbacks
são ponteiros por registro, definidos na montagem do recurso; enumerá-los exige
os registros em memória (puppet vivo) - **P**.

Fluxo dos 12 IDs iniciais (direção provada por código): `FUN_80093AD4:63` lê
`DAT_8049B004[classe*0x38 + i*4]` e passa como argumento a `FUN_80094864`, que
depois grava o mesmo valor de volta no cache. Portanto o cache é **lido antes de
ser escrito** nesse caminho: `cache → parâmetro → componente → cache`. A origem
autoritativa do conteúdo inicial do cache não está nesse caminho (**P**).

## 15. Construtores da árvore e escritores de filho+0x58 (PPC, 20/12)

`FUN_80031268(base, dado, tipo, param)` - montador da árvore:

```c
pfVar1 = FUN_80030f50(local_18, param_1, param_2, param_3);   // container
// layout do container (indices int*): [0xD]=+0x34 contagem, [0xE]=+0x38 base,
//   [0xF]=+0x3C stride, [0x13]=+0x4C fonte, [0x14]=+0x50 parametro
for (i = 0; i < pfVar1[0xD]; i++) {
    filho = pfVar1[0xE] + pfVar1[0xF] * i;
    fonte = *(fonte_mgr + 0xC) + *(fonte_mgr + 0x28) * i;
    if (tipo == 0) FUN_800309e0(filho, fonte, pfVar1[0x14]);
    else if (tipo == 1) FUN_80030b04(filho, fonte, pfVar1[0x14]);
    else if (tipo < 3) FUN_80030b70(filho, fonte, pfVar1[0x14]);
}
FUN_800310ec(pfVar1);   // matrizes relativas
FUN_80030df0(local_18, pfVar1);  // listas de desenho
FUN_800311a4(pfVar1);   // processa filhos com flags -> FUN_8007C600/C76C
```

Auditoria dos escritores de `filho+0x58` nos 8 construtores e auxiliares
(`FUN_80030EB4/30EF8/30C18/30D1C/31188`), por desmontagem PPC:
- **Nenhuma** escrita literal `stw/stb/sth ...,0x58(rY)`;
- **Nenhuma** escrita por endereço calculado (`addi rD,rS,0x58` + store em `0(rD)`).

Conclusão: o callback `+0x58` é instalado **fora** dessa família de construtores
- **P**. Próximo passo exato: no Ghidra, buscas por endereço efetivo de todos os
escritores de `+0x58` restritos a funções que também acessem `+0x34/+0x38/+0x3C`
(padrão do registro).

Captura em runtime (Etapa 7): as duas instâncias abertas (`36896`, `27744`) não
têm NENHUM slot vivo (`vivo != 1` em todos os 33) - nenhum ator compatível
existe naturalmente. Estado necessário para a captura futura: gameplay com ator
spawnado (spawn exige escrita, fora do escopo desta tarefa).

Origem dos IDs: direção `cache → FUN_80094864 → componente → cache` provada;
quem preenche o cache inicialmente - **P**.

Classificação: **C** - layout do container e seleção por tipo; **C** - ausência
de escritores de `+0x58` na família auditada; **P** - escritores reais do
callback, callbacks concretos, mecanismo temporal; **H** - estado temporal
dentro do recurso visual.

## 16. Escritor de filho+0x58 LOCALIZADO: FUN_8007B13C (20/12)

A busca anterior era incompleta (só os 8 construtores). O escritor está num
helper:

```c
void FUN_8007B13C(int registro, void *callback) {
  if (callback == 0) callback = &LAB_8007B158;   // callback padrão
  *(void **)(registro + 0x58) = callback;
}
```

Chamadores e callbacks instalados:

| Chamador | Callback | Contexto |
|---|---|---|
| `FUN_800309E0:30` | `LAB_8007B158` (padrão) | criação genérica de filho |
| `FUN_800622F8:100` | **`FUN_800652E8`** | montagem visual do **Player** |
| `FUN_801AA610:38` | `FUN_801AA230` | outro subsistema |
| `FUN_801AB750:81` | `FUN_801AB5F0` | outro subsistema |
| `FUN_801AC5E4:40` | `FUN_801AA230` | outro subsistema |
| `FUN_8020CE7C:26` | `FUN_8020D17C` | outro subsistema |

Callback padrão `LAB_8007B158` (PPC):
```
8007B158: mr    r5, r4
8007B15C: lwz   r3, 0x30(r4)
8007B160: lwz   r4, 0x4C(r4)
8007B164: lwz   r5, 0x50(r5)
8007B168: b     0x802337A0        ; composição de matriz (tail call)
```
Não é temporal: apenas compõe a matriz do filho.

`FUN_800652E8` (callback do Player, 9946 B de decomp): compõe a matriz
(`FUN_802337A0(+0x30, +0x4C, +0x50)`), consulta `filho+0x60` e a vtable `+0x90`,
normaliza vetores (`FUN_802343A4/3440/343E4`) e atualiza orientação. Nenhum
relógio/quadro identificado na parte analisada - **P**.

Estado: pelo menos UM ponteiro real de `+0x58` teve a origem identificada
(`FUN_8007B13C` ← `FUN_800622F8`, valor `FUN_800652E8`); o callback foi aberto,
mas o estado temporal que ele atualiza ainda não foi demonstrado.

## 17. Auditoria dos callbacks restantes de filho+0x58 (20/12)

Correspondência chamador → callback (argumentos no decomp, conjunto já provado):

| Chamador | Callback instalado | Registro/contexto |
|---|---|---|
| `FUN_800309E0:30` | `LAB_8007B158` (padrão) | filho genérico da árvore |
| `FUN_800622F8:100` | `FUN_800652E8` | visual do Player |
| `FUN_801AA610:38` | `FUN_801AA230` | filho de `+0x60` = ator (`piVar9`) |
| `FUN_801AB750:81` | `FUN_801AB5F0` | - |
| `FUN_801AC5E4:40` | `FUN_801AA230` | - |
| `FUN_8020CE7C:26` | `FUN_8020D17C` | - |

Corpos auditados:

- **`FUN_801AA230`**: compõe a matriz do filho (`FUN_802337A0(+0x30,+0x4C,+0x50)`),
  calcula orientação contra outro ator e mantém um **acumulador de ângulo
  suavizado** em `ator+0xF14` (`piVar9[0x3C5]`, guardado como float em int) com
  clamp/wrap angular e escala temporária das linhas da matriz. É
  transformação/orientação com suavização - **NÃO** é relógio de animação
  (sem id de animação, sem duração de quadro, sem progressão de quadro).
  Classificação: transformação (C); não-temporal (F).
- **`FUN_801AB5F0`**: monta matriz identidade-escalar, chama
  `FUN_8004220C(*(filho+0x18)+0xE4 como short)` e multiplica duas matrizes
  (`FUN_802337A0` com `filho+0x13` e `filho+0xC`). Transformação pura (C),
  sem estado temporal.
- **`FUN_8020D17C`** (8630 B): 20 chamadas a `0x80262C68`, 6 a `0x802343E4`,
  normalizações e composição de matriz. As únicas escritas com deslocamentos
  `0x54/0x58/0x1C` são **na pilha** (`0x8020D6EC stw r3,0x54(r1)`,
  `0x8020D6FC stw r4,0x58(r1)`, `0x8020D74C stfs f0,0x1c(r1)`) - nenhum campo
  temporal persistente escrito. Transformação/orientação (C); sem estado
  temporal (F).

**Conclusão geral:** nenhum dos cinco callbacks de update auditados
(`LAB_8007B158`, `FUN_800652E8`, `FUN_801AA230`, `FUN_801AB5F0`,
`FUN_8020D17C`) avança estado temporal de animação - todos compõem
matrizes/orientação. A ausência de evidência fica limitada às funções
efetivamente examinadas (não é prova universal).

**Próxima frente recomendada (independente):** rastrear o recurso de animação
`FUN_8007095C / FUN_800BEDE4 → componente+0x70 → FUN_800F31D8 / FUN_800F2E7C /
FUN_800F3044`, procurando quem atualiza o quadro ou o tempo do recurso.

## 18. Identificação semântica dos campos do experimento de movimento (20/12)

Fonte real: `00-comum/evidencias/animacao_nativa/progressao_21252_20261220_160709.json`
(PID 21252, slot 0, 120 amostras a 2 Hz, 63 parado / 57 andando, correlação
stick × deslocamento 0,802).

| Campo | Bits (hex) | Interpretações | Comportamento | Classificação |
|---|---|---|---|---|
| `comp0+0x04` | `0xC19C0000`, `0x419C0000`, `0x0`... | float `-19.5..+19.5`, 0 na maioria | picos transitórios e retorno a 0; corr stick 0,64 | **pose/transformação** (F) - não relógio |
| `comp0+0x24` | `0x0`/`0x1` | flag | alterna com input; corr stick 0,98 | **flag de atividade** (F) |
| `comp10+0x74` | `0x42480000`... | int grande / float `±50, ±150, ±250...` | degraus discretos, não periódico | id/parâmetro (P) - escritor C: `FUN_8007095C` |
| `comp10+0x78` | idem | idem | idem | parâmetro (P) - `FUN_8007095C` grava `+0x79` |
| `comp10+0x84` | `0x0..0x7` | máscara | 0,2,4,5,6,7 em transições | estado (F) - `FUN_8007032C` grava 1; outros escritores P |
| `comp10+0x9C` | `0x412FFFF1` = 11,0 | float 10/11/30 | corridas longas (27 amostras) | estado/temporizador de evento (H) |
| `comp10+0xA0` | idem `0x74` | float múltiplos de 50 | degraus | parâmetro (P) |
| `comp11+0x04` | `0x44228000` = 650,0 | float múltiplos de 50 | degraus | parâmetro/matriz (P) |
| `comp11+0x08` | igual a `comp10+0x9C` | float 10/11/30 | idêntico ao comp10+0x9C | valor copiado (H) |
| `comp11+0x0C` | `0x42480000`... | float múltiplos de 50 | degraus | parâmetro/matriz (P) |
| `comp11+0x70` | `0x500/0xC00/0x20500` | bitfield | muda em transições | flags (F) |

**Escritores identificados por código:**
- `comp0+0x04/+0x08/+0x0C` ← método `vtable+0x1C` = `FUN_80070828` (copia 3 floats
  de r4), chamado por `FUN_800F31D8:62` com `&local_24` - os floats da **entrada
  de animação** do recurso. **C** para a cadeia de escrita.
- `comp10+0x74/+0x78/+0x79` ← `FUN_8007095C` (id e parâmetros). **C**.
- `comp10+0x84` ← `FUN_8007032C` grava 1; valores 0..7 indicam outros escritores
  não localizados. **P**.

**Nenhum campo satisfaz o critério temporal** (incremento por delta, avanço de
quadro, wrap, comparação com duração por função de reprodução). O experimento
identificou campos de **movimentação e seleção de estado**, não o relógio da
animação.

**Identidade do objeto**: slot 0, vtable `0x803500D0` (front-end do jogador,
pré-alocado; estado de slot 0), grupo `0x35E00180` (fora do domínio de grupo).
Sua relação com o corpo visível continua **P**; não é o Player Object
(`0x80366250`) nem o ator humanoide (`0x80363E80`).

**Próximo ponto exato**: `FUN_800F2E7C` (campos `[0xB..0x14]` da entrada de
animação copiados para o componente) - é o elo entre recurso e pose; o relógio
que alimenta a entrada segue não localizado.

## 19. Consumidores das saídas das trilhas - varredura por endereço efetivo (20/12)

Método: varredura PPC no text1 agregando deslocamentos por FUNÇÃO (não por
registrador) e exigindo o conjunto `{+0x08, +0x0C, +0x10}` de um iterador com
`mullw/mulli` (`procurar_iterador_trilhas.py`). Correção aplicada: o Capstone
imprime deslocamentos pequenos em decimal (`8(r31)`), não `0x8` - a primeira
execução deu 0 falsos por isso.

Resultados:
- `fn_80040728` (avaliador de trilhas) confirmado no padrão - valida a ferramenta;
- `fn_80035740` (binder HXAB) no padrão - o trio `+8/+0xC/+0x10` ali pertence ao
  bloco HXAB;
- dezenas de outras funções coincidem no conjunto genérico (ex.:
  `fn_8003D520`, `fn_80053974`, `fn_80056604`, `fn_80056B64`, `fn_8005D53C`) -
  **coincidência de offsets não é prova** e nenhuma foi promovida.

Limite: o mesmo conjunto `{8,0xC,0x10}` aparece em estruturas diversas; a
resolução exige vincular o ponteiro-base ao objeto de animação do Player em
runtime ou fluxo de dados completo no Ghidra (referências por endereço
efetivo com o valor do registrador rastreado). Nenhum consumidor das saídas
`trilha+0x1C..+0x2A` foi comprovado. **P.**

Relação Player Object × ator humanoide: **refutada a presunção de
compartilhamento** - os pipelines usam funções e estruturas diferentes
(`FUN_800AE9B4/FUN_80040728/FUN_8004049C` × `FUN_80094864/FUN_800F31D8`/
componentes `+0x26C`); nenhum método do ator humanoide chama o relógio do
Player (`FUN_800AE9B4` só é chamada por `FUN_800B5F28`, do Player). **C** para
essa separação no escopo analisado.


## 20. HXAB no ator humanoide - cruzamento (20/12)

Ver detalhe em `RASTREAMENTO_TRILHAS_ATE_POSE_ESQUELETICA.md` §23.

- Runtime (D): ator humanoide vivo tem HXAB instalado no nó (`+0x48 != 0`) e
  entradas com `+0xC0/+0xC4`; `+0x54` permaneceu 0,0 e a pose idêntica em 120
  frames parado.
- Estático: `FUN_800938DC` não toca o HXAB (C); `FUN_80064B54` só tem chamador
  conhecido na finalização do spawn (C); `FUN_80064C6C` opera o controlador do
  Player (F).
- Limitação da ferramenta `procurar_iterador_trilhas.py`: filtro por padrões de
  offsets multiplicação agregados por função - a presença dos offsets não prova
  que pertencem ao mesmo objeto-base, e ausência de correspondências NÃO prova
  inexistência de consumidor.
- Pendente (P): chamada recorrente a `FUN_800355AC` no nó do ator e a fonte
  temporal desse nó.

## 21. Relógio do nó do Raguna parado - causa delimitada (20/12)

Ver `RASTREAMENTO_TRILHAS_ATE_POSE_ESQUELETICA.md` §24. HXAB 0x9215E9C0 com
duração 20,0 e **passo 1,0** (não nulo): o relógio +0x54 não avança por **ausência
de chamada** a `FUN_800355AC` no nó, não por passo inválido. Callbacks +0x58 das 73
entradas: 72× `LAB_8007B158` e 1× `FUN_800652E8` - ambos já auditados como
matriz/orientação; nenhum alcança o atualizador (R). Sem sobrescrita posterior
observada em 120 frames (C/D).

## 22. TRS (+0x98..+0xBC) consumido por FUN_80041FC4 - cadeia fechada (Tarefa 22, 20/12)

> Pesquisa externa e comparação: `REFERENCIAS_MULTIPLAYER_E_SINCRONIZACAO_DE_POSE.md`.
> Somente leitura: nenhuma escrita em RAM/ROM/save, nenhum hook.

**Resposta curta:** `+0x98..+0xBC` é a pose TRS por osso; ela é aplicada à matriz local
`+0x68` por `FUN_80041FC4`, chamada por `FUN_8003149C` quando a flag `+0x34 & 0x400`
está ligada, e a matriz acumulada é composta na travessia do nó. **C.**

### 22.1 Cadeia completa (endereços PPC decisivos)

```
FUN_800355AC (nó)                                    avaliação HXAB
  0x800356FC bl FUN_80035258   -> TRS (+0x98) e +0x34 |= 0x400
  0x800356A0 bl FUN_80035368   -> blend TRS
  0x800355F0/0x80035714 bl FUN_80035500  -> AVANÇA +0x54 (único incrementador)
FUN_8006454C (ator) 0x80064798/0x80064A74
  -> FUN_800315C0(nó, matriz)
       modo +0x32 == 2  (0x800315DC lha 0x32; runtime = 2)
       0x800315F8 bl FUN_8003149C
         para cada entrada com +0x34 & 0x400:
           0x800314DC lwz r3, 0x4C(entrada)   ; &matriz local (+0x68)
           0x800314E0 lwz r4, 0x48(entrada)   ; &TRS (+0x98)
           0x800314E4 bl FUN_80041FC4         ; TRS -> matriz local
           0x800314E8..F0 limpa bit 0x400
       FUN_80031520: callback +0x58
         LAB_8007B158: FUN_802337A0(*(+0x30), *(+0x4C), *(+0x50))
desenho: FUN_800318A8 -> FUN_800317E0 -> callback +0x5C
ossos:   FUN_8007C164 0x8007C1BC bl FUN_80031620
         FUN_80031620: 0x80031694/0x80031720/0x80031730 bl FUN_802337A0
                       0x800316A0/0x8003173C bl FUN_80233964 (inversa)
                       0x800316C0/0x8003175C bl FUN_8004CC20 (GX)
                       buffer: DAT_8039DE80 + osso*0xC
```

### 22.2 Evidência de que é TRS - C

- `FUN_80035258`: `0x800352A8` escreve 3 floats em `+0x98`; `0x80035318` 4 floats em
  `+0xA4`; `0x80035334` 3 floats em `+0xB4`.
- `FUN_80041FC4(matriz, TRS)`: `matriz[3]=TRS[0]`, `[7]=TRS[1]`, `[0xB]=TRS[2]`;
  `TRS[3..6]` = quaternião na fórmula de rotação; `TRS[7..9]` multiplica as linhas.
- `FUN_80035368` faz blend com lerp vetorial (`FUN_8004C6DC`) e interpolação esférica
  (`FUN_80042B84`) - semântica de translação/escala e rotação.

### 22.3 Validação em runtime - D

Nos nós visuais de 73 e 59 entradas (stride 0xC8), 132 entradas medidas:
translação da matriz local == TRS.t em 132/132; normas das linhas == escala em 132/132;
traço == ângulo do quaternião em 129/132; auto-ponteiros `+0x48/+0x4C/+0x50` corretos em 132/132.

> **Correção de evidência (Tarefa 23, §23.7):** estes valores foram medidos
> **manualmente** (comandos ad-hoc). A verificação reproduzível por
> `sondar_trs_entrada.py` reconstrói os 12 valores da matriz com as fórmulas de
> `FUN_80041FC4` e obtém 132/132; o teste do traço (129/132) fica superado.

### 22.4 Aplicar a pose sem avançar o relógio - C

`FUN_80035258` e `FUN_80041FC4` **não acessam +0x54** (verificado no decomp e no PPC).
O incremento existe só em `FUN_80035500`. Escrever o TRS + marcar `0x400` (ou chamar
`FUN_80041FC4` diretamente) aplica a pose na travessia seguinte sem tocar no relógio.
Último momento seguro: antes de `FUN_800315C0` no frame; a flag persiste até a
travessia consumi-la, então uma escrita posterior vale para o frame seguinte.

### 22.5 Runtime da sessão (somente leitura)

- `Player Object` (`0x80571140`) = 0 nas duas instâncias; herói global
  (`0x804B9DA0`, vtable `0x803C66C4`) é objeto lógico sem nó visual em `+0x70`.
- Nós vivos: slot 7 (vtable `0x80363E80`, 73 entradas, HXAB `0x9215E9C0`) e
  slot 0 (vtable `0x803500D0`, 59 entradas, HXAB `0x91F4EE00`).
- Relógio do nó (`+0x54`): **estático por 602 frames (slot 7) e 300 frames (slot 0)**;
  as mudanças vistas entre amostras distantes são por evento (troca de animação),
  não por frame.
- Nomes de peça do modelo (objetos em `entrada+0x38`, lidos em runtime):
  - nó de 73 entradas (slot 7): `NPC_GOODS_01/03/04/05/07/08`, `PC07N_L_EYE00`, `PC07N_L`;
  - nó de 59 entradas (slot 0): `PC00_OL1/OL2/OR1/OR2/W`, `PC00_EYE00/01`, `PC00_F/B/S`.
  São **modelos diferentes** - a correspondência de índices entre origem e puppet não
  é automática; o mapeamento tem de ser por identidade de osso/peça (D).
- Puppet: ausente nesta sessão (`pool[5]` raiz 0; mailbox2 desabilitada) - a
  comparação de rig origem x puppet fica **P**.

### 22.6 Ferramentas criadas

| Ferramenta | Papel | Limite |
|---|---|---|
| `00-comum/ferramentas/experimentos/procurar_consumidores_trs.py` | varredura PPC com propagação addi/mr e psq_l/psq_st manual | sem points-to geral |
| `00-comum/ferramentas/experimentos/procurar_aplicador_pose.py` | segue os auto-ponteiros +0x48/+0x4C/+0x50 | heurística linear |
| `00-comum/ferramentas/experimentos/procurar_trs_ghidra.py` | agrega offsets por variável no decompilador Ghidra | o módulo PowerPC do Ghidra 12.2 não decodifica paired-singles; funções com psq_* saem como `halt_baddata` |
| `00-comum/ferramentas/experimentos/sondar_trs_entrada.py` | sonda runtime somente-leitura (SessaoLeitura) de nó e entradas | requer Dolphin vivo |

### 22.7 Estratégia indicada

- **A (animação nativa independente):** depende do id de animação do ator, que continua
  **P** após várias frentes; além da fase do relógio.
- **B (pose replicada):** o caminho de aplicação está fechado (C); a dependência restante
  é o mapeamento de rig (identidade se o puppet usar o mesmo modelo).
- **C (híbrida):** arquitetura-alvo; usa B para corrigir desvio e A/eventos quando o id
  for localizado.

Recomendação: **protótipo em B** (menos dependências desconhecidas hoje, aproveita
`+0x98`/`0x400`/`FUN_80041FC4` já existentes), com **C** como desenho final. 20 Hz como
teto inicial, idealmente dirigido por mudança; 40 B/entrada; identidade por chave lógica.

## 23. Mapeamento de rig e preservação da pose recebida (Tarefa 23, 20/12)

> Somente leitura: nenhuma escrita, nenhum spawn, nenhum hook. Puppet ausente nesta
> sessão (`pool[5]` raiz 0, mailbox2 desabilitada) - a parte dinâmica origem↔puppet fica P.
> Ferramentas: `parsear_hxhb.py`, `mapear_rig_hxhb.py`, `sondar_trs_entrada.py`,
> `inventariar_hxaa_hxtb.py` (todas em `00-comum/ferramentas/experimentos/`).

### 23.1 Esqueleto real: HXHB dentro de `*_model.bin` - C

O modelo em `no+0x4C` tem magia **HXHB**. Em `assets/dat_extraido/Chara/*_model.bin`
o HXHB é contíguo e foi parseado com o mesmo layout do runtime
(`FUN_8003B444`/`FUN_8003B3E8`/`FUN_80042818`):

| Campo HXHB | Valor PC00N | Valor PC07N_L |
|---|---|---|
| `+0x08` contagem de ossos | **59** | **73** |
| `+0x0C` base relativa | 0x48 | 0x48 |
| `+0x28` passo | 0x78 | 0x78 |
| `+0x2C` tabela hash relativa | 0x2700 | 0x3030 |
| runtime (verificação) | 59, base 0x91921908 | 73, base 0x91934B68 |

Entrada de osso (0x78 B): `+0x00` nome ASCII (16), `+0x10` id u32, `+0x14..`
dados numéricos, `+0x68..+0x6F` quatro u16 de hierarquia, `+0x70` ponteiro
(relativo) para uma matriz 3x4 de referência, `+0x74` ponteiro auxiliar.

Hipótese de hierarquia **`u16 +0x68` = pai** validada nas duas tabelas: valores
dentro da faixa, sem ciclo, e cadeia anatomicamente coerente
(`L FOREARM` → `L UPPERAR` → `L CLAVICL` → `NECK` → `SPINE2` → `SPINE1` → `SPINE`
→ `PELVIS`). Raízes: 3 em PC00 (`BIP01`, `PC00_B`, `PC00_S`) e 2 em PC07
(`BIP01`, `PC07N_L`). Os demais u16 (`+0x6A/+0x6C/+0x6E`) não têm semântica provada (P).

Listas completas: `00-comum/evidencias/animacao_hxab/hxhb_PC00N_model.json` e
`hxhb_PC07N_L_model.json`.

Os recursos `Hvb` (HXAA, 100 pares ACC_*/BIP*) e `Hvt` (HXTB, nomes de peças) são
complementares; o formato interno não está documentado e o inventário de nomes
está em `inventario_HXAA_HXTB.json` (C para as strings, P para a estrutura).

### 23.2 Auditoria de FUN_80042818 - C

1. **Hash:** não há hash de string. A chave é o id u32 em `+0x10` da entrada
   (trilha HXAB ou osso); o balde é `id % *tabela_hash`.
2. **Identificador:** chave de 5 palavras = 4 palavras de nome (16 B ASCII) + id.
3. **Trilha → osso:** `FUN_80042818(modelo, chave)` percorre a cadeia do balde
   (`[id][índice]` de 8 B), compara as 5 palavras e devolve o índice do osso.
4. **Nome ↔ índice:** só via id + igualdade das 5 palavras; o nome não é hasheado.
5. **Duplicados/inexistentes:** a cadeia admite repetição de id (desempatada pelas
   5 palavras); id ausente devolve `0xFFFFFFFF` e o chamador descarta.
6. **Escopo:** é genérico (modelo, chave) e serve a qualquer modelo que compartilhe
   as chaves - mas só é usado no binding (`FUN_80035740`), não transporta TRS.
   Correspondência entre esqueletos de modelos diferentes é **possível** quando as
   chaves coincidem (29 entre PC00 e PC07), o que **não** prova segurança de
   transferência de pose (as matrizes de referência diferem - §23.3).

Runtime (PID 21252, modelo 0x91934B20): 109 baldes; `BIP01` id `0x7518B814` →
balde 63 → cadeia `[0x7518B814, índice 0]`; ids inexistentes não encontrados.
Estático (`*_model.bin`): PC00 tem 89 baldes e `BIP01` cai no balde 33 com
**colisão** na cadeia (`0x7518B814`→osso 0 e `0x7A26EA66`→osso 23, `SKIRT_01A`),
resolvida pela comparação das 5 palavras; PC07 tem 109 baldes sem colisão nesse balde.

### 23.3 Mapa origem → destino (PC00N x PC07N_L) - C

`mapa_PC00_para_PC07.json`:

| Situação | Quantidade |
|---|---|
| EXATA (nome e id iguais) | **29** |
| CANDIDATA | 0 |
| SEM correspondência | 30 |
| Só no destino (PC07) | 44 |

Consistência de pai entre os 29 mapeados: **29/29**. Exemplos de reordenação:
`BIP01 L THIGH` 5 → 19; `BIP01 SPINE1` 7 → 21; `BIP01 NECK` 29 → 34;
`BIP01 HEAD` 37 → 36. Controle de identidade PC00 x PC00: 59/59 EXATA.

### 23.4 Compatibilidade das transformações de referência - F

A matriz 3x4 em osso`+0x70` (consumida por `FUN_80031620`) difere entre os modelos em
todos os 29 ossos homônimos (diferença máxima 2,3 a 76,0). Convertendo para
transformação local de referência (`mundo = local x pai`, convenção do callback),
as translações são próximas mas não iguais e várias rotações diferem
(ex.: `L THIGH` 173,4° x 178,8°; `SPINE1` 0° x 6,5°); só 2 de 29 casam dentro de
tolerância. **Retargeting é necessário mesmo para ossos homônimos.**

### 23.5 Convenção de multiplicação - C (semântica) / P (confirmação viva)

Por desmontagem/decompilação de `FUN_802337A0`: `FUN_802337A0(dest, A, B)` →
`dest = A x B` (3x4 linha-maior, coluna-4 = translação). `FUN_80042250(M, q)` →
`M = M x R(q)` (rotação multiplicada à direita); `FUN_80233D84` produz a matriz de
rotação padrão (coluna-vetor) do quaternião `(x,y,z,w)`. `FUN_80041FC4` →
`M = T x R(q) x S` (escala por coluna).

Retargeting derivado: `Δ = q_ref_origem⁻¹ ⊗ q_anim_origem`;
`q_anim_destino = q_ref_destino ⊗ Δ`; translação e escala do destino vêm da
referência do destino (não copiar). Ordem final da multiplicação de quaterniões a
validar em runtime (P).

### 23.6 Comportamento local do puppet - C/F

- O slot `+0x4C` da vtable do ator é `FUN_80064B54` → `FUN_800355AC(ator+0x70, 0)`
  (as duas classes observadas). Não há chamador por frame localizado; em runtime o
  relógio ficou parado (602/300 frames) e a pose só muda por evento - C/D.
- `FUN_80035258` **sobrescreve** `+0x98..+0xBC` quando chamada;
  `FUN_80035368` **modifica por blend** quando `no+0x30 & 2` e `+0x5C > 0`.
- `FUN_8003149C` consome a flag `0x400` a cada travessia com modo `+0x32 == 2`
  (runtime = 2) - C.
- `FUN_80031520` e o callback `+0x58` compõem a matriz normalmente depois - C.
- O ponto de aplicação correto é o dispatcher da cave `0x80408140`, que roda
  **antes** do `bl FUN_8006454C` original (hook `0x800F35E8`) - C (código do
  `hook_trampoline.s`). Escrever o TRS + flag `0x400` ali é aplicado no mesmo frame;
  depois da travessia valeria para o frame seguinte.
- Para não ser sobrescrita: não chamar o avaliador HXAB local no nó do puppet
  (ou reaplicar depois de qualquer evento local) - desenho, não implementado.

### 23.7 Validações de runtime reprodutíveis - D

`sondar_trs_entrada.py` (somente leitura; JSON em `00-comum/evidencias/animacao_hxab/`):
valida estado do slot, vivo, vtable, raiz, modelo HXHB, faixa completa das entradas,
os ponteiros `+0x30/+0x38/+0x48/+0x4C/+0x50/+0x58/+0xC0/+0xC4` e reconstrói os 12
valores da matriz local a partir do TRS com as fórmulas exatas de `FUN_80041FC4`.

| Medida | slot 0 (0x803500D0) | slot 7 (0x80363E80) |
|---|---|---|
| entradas | 59 | 73 |
| auto-ponteiros corretos | 59/59 | 73/73 |
| flag 0x400 pendente | 0 | 0 |
| reconstrução completa da matriz | **59/59** | **73/73** |
| peças nomeadas | 10 | 8 |
| estado do slot / vivo | 0 / 0 | 2 / 1 |

Correção à evidência da Tarefa 22: os números 132/132 (translação e normas) e
129/132 (traço do quaternião) foram **medições manuais** por comandos ad-hoc; a
verificação reproduzível agora é a reconstrução integral acima (132/132). O teste
de traço fica superado pelo teste exato. A `amostra_coerente=False` nos JSON
significa apenas que o contador de frame avançou durante a captura (leitura não
atômica), não erro de dados.

### 23.8 Estratégias - decisão

| Estratégia | Dependências | Evidência |
|---|---|---|
| A - animação nativa independente | id de animação (P), fase do relógio (P), mesmo recurso | não fechável hoje |
| B - pose replicada | mapeamento de rig (P quando modelos diferem; identidade se iguais) | caminho de aplicação fechado (C) |
| C - híbrida | as duas, corrige desvio por pose | arquitetura-alvo |

**Recomendação: B no primeiro protótipo** (`+0x98` + flag `0x400` no dispatcher
antes da travessia); com o mesmo modelo a cópia por índice é segura, com modelos
diferentes usar o mapa por identidade e o retargeting de §23.5; **C** como desenho
final.

## 24. Validação do retarget PC00N → PC07N_L e vínculo runtime ↔ HXHB (Tarefa 24, 20/12)

> Somente leitura. As instâncias Dolphin foram fechadas durante a tarefa; as partes
> que exigem runtime novo ficam **P** e são marcadas assim. Nenhuma escrita, spawn,
> hook ou commit.

### 24.1 Leitura u16 corrigida - C

`sondar_trs_entrada.py` passou a ler `no+0x30`, `no+0x32` e `entrada+0x34` como
**ushort Big Endian** (`struct.unpack(">H", ...)`), mantendo a palavra bruta para
auditoria. Antes a máscara `0x400` era aplicada ao word inteiro - errado:
com `word +0x30 = 0x00000400` o u16 de flags em `+0x30` é 0 e o de modo em `+0x32`
é `0x400`; mascarar o word atribuiria `0x400` às flags. Teste reproduz exatamente
essa armadilha (`test_rig_pose_math.py`).

### 24.2 Estado de slot - C

`ATIVO` exige os três critérios juntos: bloco `0x804866E4+slot*0x34+0x18 == 2`,
`ator+0x260 == 1` e raiz visual `+0x70` válida. Última captura: **slot 7 ATIVO**,
**slot 0 INATIVO** (estado 0, vivo 0) e **slot 5 sem puppet**. Dados de ator
inativo servem de diagnóstico estrutural e **não** contam como validação dinâmica.

### 24.3 Vínculo runtime → HXHB - C (por cadeia de pais) / P (ponteiro direto)

- O modelo em `no+0x4C` tem magia HXHB: `+0x08` ossos, `+0x0C` base, `+0x28`
  passo `0x78`, `+0x2C` tabela hash.
- Validação a partir da captura versionada (`validar_vinculo_runtime_hxhb.py`):
  contagem confere e o pai de `+0x30` coincide com `HXHB[i]+0x68` em **73/73**
  (slot 7, ativo) e **59/59** (slot 0, inativo). Auto-ponteiros `+0x48/+0x4C/+0x50`
  conferem em 132/132.
- O índice runtime `i` **não é presumido**: é provado pela estrutura de pais.
  > **Correção (T25, §25.1):** isso prova **consistência estrutural da hierarquia**,
  > não a identidade individual de cada osso. A identidade individual depende de
  > `entrada+0x3C` (ausente nas capturas antigas) - **P**.
- A conferência direta de `entrada+0x3C` contra a faixa HXHB (alinhamento por
  `0x78` e índice calculado) está implementada na sonda, mas **não pôde ser
  reexecutada** sem instância viva - **P**. Na captura anterior, a entrada 0
  apontava exatamente para a base do HXHB.

### 24.4 Reconciliação das evidências PC00/PC07 - C

Causa da inconsistência: o JSON de PC07 foi gerado **antes** de o parser ganhar o
campo `matriz_ref_0x70` (versão anterior da ferramenta) - não é diferença de
formato nem de arquivo-fonte. `parsear_hxhb.py` agora registra SHA-256, tamanho,
offset do HXHB, magic/versão, contagem, base, passo, tabela hash, ponteiros
relativos, matriz resolvida ou **erro explícito**, sempre validando limites antes
de cada leitura. JSONs regenerados:

| Arquivo | SHA-256 | Matrizes |
|---|---|---|
| `hxhb_PC00N_model.json` | `6c240891…b4082558` | 59/59 |
| `hxhb_PC07N_L_model.json` | `9567835f…f61984df` | 73/73 |

O mapa `mapa_PC00_para_PC07.json` é agora reproduzível a partir desses JSONs.

### 24.5 Semântica da matriz HXHB +0x70 - P (parcialmente C)

Fatos (C): é uma matriz afim 3x4 de 12 floats por osso, lida por `FUN_80031620`;
ela entra num produto com a matriz acumulada do osso (`FUN_802337A0`, `dest = A x B`),
o produto é invertido por `FUN_80233964` (inversa 3x3 com guarda de determinante) e
`FUN_8004CC20` carrega a matriz e a inversa no GX (`FUN_802544A0/FUN_802544F0/
FUN_80254548`) - a inversão serve à matriz de normais, não prova skinning.

Não provado (P): se `+0x70` é bind pose, inverse bind pose ou matriz de correção.
**Cálculos que dependem dessa interpretação ficam suspensos** até haver prova. O
que ela comprovadamente **não** é: a pose animada - essa é `+0x98` → `+0x68` →
`+0x00` acumulada.

### 24.6 Comparador de transformações corrigido - C

O critério antigo (norma da translação + ângulo do traço) foi substituído por
comparação dos **12 valores** com decomposição polar (SVD): translação (3), parte
linear (9), rotação, valores singulares (escala), cisalhamento (resíduo simétrico
normalizado), reflexão (`det R < 0`) e singularidade. `TOL_MATRIZ` participa da
decisão e os motivos da incompatibilidade são registrados.

| Par | Pares | Compatíveis | Motivos |
|---|---|---|---|
| PC00N → PC07N_L | 29 | 1 | elementos 28, translação 28, escala 0, reflexão 0, cisalhamento 0, singular 0 |
| PC00N → PC00N (controle) | 59 | **59** | nenhum |

### 24.7 Retarget completo - C (convenção) / H (fórmula) / P (referencial)

Convenção do jogo (C): `FUN_802337A0(dest, A, B)` → `dest = A x B`;
`FUN_80041FC4` → `M = T x R x S`; quaterniões seguem o produto de matrizes -
`R(q1 ⊗ q2) = R(q1) x R(q2)` provado offline com o produto de Hamilton e a
fórmula exata de `FUN_80041FC4` (teste `test_ordem_quaternio_*`).

Fórmula matricial completa (não reduzir a quaterniões):
```
Delta   = inv(R_ref_origem) x L_anim_origem
L_alvo  = R_ref_destino x Delta
```
Em quaterniões (mesma ordem): `q_Delta = q_ref_origem^-1 ⊗ q_anim_origem`;
`q_alvo = q_ref_destino ⊗ q_Delta`. Translação: `t_Delta = inv(R_ref_origem)_rot x
(t_anim_origem - t_ref_origem)` e `t_alvo = t_ref_destino + R_ref_destino_rot x t_Delta`
(opcionalmente escalada pela razão de comprimento do osso). Escala: preservar o
delta `s_alvo = s_ref_destino * (s_anim_origem / s_ref_origem)`.

Canais **não** podem ser descartados: nas 132 entradas capturadas, 126 têm
translação não nula e 5 das 73 de PC07 têm escala != 1 (D). A identificação do
referencial `R_ref` no RF permanece **P** (§24.5).

### 24.8 Ossos exclusivos do destino - C (lista) / F (proposta)

44 em `PC07N_L` (`plano_retarget_PC00_PC07.json`):

| Grupo | Qtde | Proposta |
|---|---|---|
| `BIP01 PROP1/2` | 2 | seguir o pai, sem pose própria |
| `NPC_GOODS_*` | 6 | seguir o pai, sem pose própria |
| `BIP01 POTAIL *` (cauda) | 6 | animação local ou procedural |
| `BONE_[LR]SK*` (saia) | 12 | procedural local (física) |
| auxiliares `BONE_L/R*` (papel P) | 16 | animação local; candidato a mapear por hierarquia |
| `PC07N_L_EYE00` (face) | 1 | animação local |
| `PC07N_L` (raiz) | 1 | segue o ator, não replicar |

Se o protótipo replicar só os 29 comuns, os 44 precisam continuar animando localmente
para não quebrar a aparência - ou seja, a implementação prática é **C**.

### 24.9 Origem dinâmica - P

Sem instância Dolphin viva durante esta tarefa, não foi possível refazer o
diagnóstico de jogador. Última captura: slot 7 ATIVO com `PC07N_L`, slot 0
INATIVO, sem puppet no slot 5. O Raguna (`PC00N`) não estava ativo - a origem
dinâmica fica **P**. Não se assume que a vtable `0x80363E80` identifique sozinha o
personagem controlado. O recurso real do puppet também segue **P** até ser
observado no slot 5.

### 24.10 Estratégia - decisão

| Estratégia | Avaliação |
|---|---|
| A - cópia direta por índice | **Rejeitada**: rigs diferentes (59 x 73), 29 homônimos reordenados; só vale com rig idêntico comprovado |
| B - mapeamento + retarget por osso | **Escolhida** para os 29 ossos comuns (identidade nome+ID; retarget pela fórmula de §24.7) |
| C - híbrida | **Necessária na prática**: os 44 exclusivos do destino mantêm animação local |

Primeiro protótipo: replicar os 29 ossos comuns por identidade com retarget, manter
animação local nos 44 exclusivos e no nó do puppet (sem chamar `FUN_800355AC` para
sobrescrever), aplicando o TRS no dispatcher antes da travessia.

### 24.11 Testes offline - C

`00-comum/ferramentas/tests/test_rig_pose_math.py` (12 testes): u16 Big Endian e
máscara `0x400`, matriz idêntica, translação de mesma norma e direção diferente,
mesmo ângulo em eixos diferentes, escala, reflexão, cisalhamento, singular, ordem
de quaterniões contra a matriz do jogo e contra `FUN_802337A0`, e delta identidade
do retarget. Suíte completa: **406 passed**.

## 25. Vínculo HXHB, semântica de +0x70 e retarget matemático (Tarefa 25, 20/12)

> Base: HEAD `e6ff8c73d8ae45a3b4869e2c7e790a7e4f3fcec7`. Somente leitura; nenhuma
> escrita, spawn, hook ou alteração de dispatcher. Sem instância Dolphin viva: as
> partes de runtime novo ficam **P**.

### 25.1 Validador de pais não circular - C

`validar_vinculo_runtime_hxhb.py` não usa mais `i` para "provar" a identidade.
Para `*(entrada+0x30)`:
- igual ao nó → **raiz**;
- senão `delta = p - base`: exige `delta >= 0`, `p` dentro de
  `[base, base + passo*contagem)` e `delta % passo == 0` **antes** de dividir;
- só então `indice = delta // passo`;
- só então compara com `HXHB[i]+0x68`.
O relatório separa `dentro_tabela`, `alinhado`, `indice` e `pai_corresponde`.

| Medida | slot 7 (ATIVO) | slot 0 (INATIVO) |
|---|---|---|
| raízes | 2 | 3 |
| ponteiros de pai não-raiz dentro da tabela e alinhados | **71** | **56** |
| fora da tabela / desalinhados | 0 / 0 | 0 / 0 |
| pai runtime == pai HXHB | **73/73** | **59/59** |
| nomes de peça runtime coincidentes | **8** | **10** |
| `+0x3C` na captura | ausente | ausente |

Isso prova **consistência estrutural da hierarquia**, não a identidade
individual de cada osso. A identidade individual depende do ponteiro `+0x3C`
(ausente nas capturas antigas) ou de outra evidência independente: **P**.

### 25.2 Validação de entrada+0x3C - P (implementada, não executável agora)

A sonda agora usa o classificador puro `classificar_vinculo_hxhb` com categorias:
`modelo_invalido`, `sem_ponteiro`, `fora_da_tabela`, `desalinhado`,
`indice_errado`, `leitura_incompleta`, `nome_divergente`, `id_divergente`,
`vinculado`. Só `vinculado` conta em `vinculo_hxhb_ok`; índice errado, nome/ID
divergentes ou leitura incompleta **não** são correspondência. 6 testes negativos
cobrem os casos em `test_vinculo_hxhb.py`. A execução em ator vivo continua **P**
(Dolphins fechados).

### 25.3 Semântica da matriz HXHB +0x70 - P (bloqueio específico)

Cadeia auditada (C para as operações, P para a interpretação):

| Etapa | Evidência | Operação |
|---|---|---|
| Carga HXHB | `FUN_8003B444` (`decomp`), `FUN_8003B3E8` | `+0x70/+0x74` relativos → absolutos (`base + valor`) |
| Descritor em runtime | `entrada+0x3C` | ponteiro para o registro HXHB do osso |
| Leitura | `FUN_80031620` em `0x80031688`, `0x80031710`, `0x80031754` | `lwz` de `+0x70` como matriz 3x4 |
| Produto | `FUN_802337A0` | `dest = A x B` (3x4, coluna 4 = translação) |
| Inversão | `FUN_80233964` | inversa 3x3 com guarda de determinante |
| GX | `FUN_8004CC20` → `FUN_802544A0/802544F0/80254548` | carrega a matriz e a inversa (posição e normais) |

Portanto: `+0x70` é uma matriz afim 3x4 **estática por osso**, vinda do recurso do
modelo, combinada com a matriz acumulada animada do osso antes do GX. A inversão
existe para a matriz de **normais** - não é evidência de inverse bind.

Tentativa de discriminação com dados (H): cada registro guarda um quaternião
unitário em `+0x3C..+0x48` (71/73 e 56/59 unitários) e escala em `+0x4C`. Nenhuma
combinação testada reproduz a rotação local ou de mundo de `+0x70` nem da sua
inversa - hipóteses bind/mundo, inversa/mundo, quatro ordens de produto e duas
ordens de quaternião (mediana 166°-180°). `+0x14`, `+0x2C`, `+0x40`, `+0x4C` não
forneceram referência independente recuperável.

**Conclusão: P.** Bind pose, inverse bind pose e matriz de correção continuam
indistinguíveis com a evidência disponível. Cálculos de retarget sobre `+0x70`
reais ficam **suspensos**.

O que desbloqueia: (a) captura viva da pose de repouso (ator recém-spawnado,
tempo 0) comparando `entrada+0x00/+0x68` com `HXHB+0x70`; (b) parse completo do
HXTB (matrizes de repouso das peças) como referência independente; (c) evidência
do código original que nomeie o buffer. Nenhuma delas existe nesta sessão.

### 25.4 Comparador: equivalência x segurança TRS - C

`mapear_rig_hxhb.comparar` agora separa:
- `equivalente` / `diferenca_maxima` - os 12 elementos dentro de `TOL_MATRIZ`;
- `decomposicao_trs_segura` / `motivos_de_rejeicao_trs` - sem cisalhamento,
  reflexão ou singularidade (uma matriz pode ser **equivalente** e ainda assim
  **não** ter TRS segura).

Resultados regenerados (`mapa_PC00_para_PC07.json`, `mapa_PC00_para_PC00.json`):
PC00→PC07 = 29 pares, **1 equivalente**, **29/29 TRS-seguras**, 0 motivos de
rejeição; controle PC00→PC00 = **59/59 equivalentes e 59/59 TRS-seguras**.

Diferença de critérios: o critério antigo (`compativel`) misturava equivalência
com rejeição por cisalhamento/singularidade e não testava escala/reflexão
separadamente; o novo mantém as duas decisões independentes e explícitas.

### 25.5 Retarget matemático puro - C (testado) / P (dados reais)

`00-comum/ferramentas/core/retarget_pose.py` (sem Dolphin):
`mul`, `inv_afim`, `decompor_trs` (transl/ quat/ escala + `segura`/`motivos`),
`retarget(M_ref_origem, M_anim_origem, M_ref_destino)` com exatamente:
```
Delta          = inv(M_ref_origem) x M_anim_origem
M_anim_destino = M_ref_destino x Delta
```
Preserva translação, rotação e escala; se o resultado não for representável por
TRS, devolve `suportado=False`, `motivos` e a matriz mesmo assim (nada é
descartado em silêncio).

14 testes (`test_retarget_pose.py`) com esperados calculados de forma
independente em numpy (produto 4x4 homogêneo), não com a fórmula do módulo:
identidade, translações diferentes, rotações diferentes, escala uniforme e não
uniforme, combinação T·R·S, hierarquia de dois níveis (delta preservado), caso
que introduz cisalhamento, singular, reflexão, referência singular e ida-e-volta
da inversa. **Não aplicado aos `+0x70` reais** enquanto a semântica for P.

### 25.6 Classificação dos 44 exclusivos - H (hipótese de projeto)

`planejar_retarget.py` agora cruza o mapa com o HXHB do destino e registra por
osso: índice HXHB, nome, ID, pai e índice do pai, se o pai está mapeado, grupo,
regra, confiança, evidência e tratamento proposto. Grupos: raiz (1), props (2),
acessórios `NPC_GOODS` (6), cauda (6), saia (12), auxiliares `BONE_L/R*` (16),
face (1). A classificação é por **nome** - não prova função nem que esses ossos
continuarão animando localmente no puppet (isso só se comprova no recurso real
do slot 5, que não foi observado): permanece **H**.

### 25.7 Testes - C

```
python -m pytest 00-comum/ferramentas/tests -q
439 passed in 13.06s
```
(406 anteriores + 16 do comparador, + 15 dos validadores, + 14 do retarget,
- 12 do comparador antigo substituídos.)

## 26. HXHB → runtime, quaternião de +0x3C e papel de +0x70 (Tarefa 28, 21/12)

> Base: HEAD `07973673649a52dcc8bc795e703a11adb8d101fa`. Somente leitura; nenhuma
> escrita, spawn, hook ou commit. Sem Dolphin vivo: o que exige runtime novo é **P**.

### 26.1 Parser HXTB: política solicitada x efetiva - C

- `_interpretar_blocos()` agora retorna `ResultadoBlocos`
  (`TypedDict`: `politica_efetiva`, `motivo_rejeicao`, `sobreposicoes`).
- `parsear_bytes()` publica `politica_solicitada`, `politica_efetiva`,
  `motivo_rejeicao_politica` e mantém `politica` como **alias da efetiva**. Uma
  política contraditória (fim explícito com todos os `+0x18` = 0, ou implícito com
  `+0x18` != 0) passa a ser rejeitada **e registrada como tal**: os campos
  efetivos (`inicio_bloco`, `fim_bloco`, `tamanho_bloco`) ficam nulos e os brutos
  são preservados.
- Stride != 0x20 rejeita a interpretação; todo início de bloco é validado contra
  o fim da tabela; a região de dados é validada contra o tamanho do arquivo e
  contra a tabela de entradas.
- Testes novos: políticas contraditórias (2), stride inválido, início antes da
  tabela, região menor que a tabela, retorno tipado. O teste de arquivo real tinha
  um caminho de raiz errado (`parents[2]`) e era sempre pulado - corrigido para
  `parents[3]` e **agora executa** nos `PC00N.Hvt`/`PC07N_L.Hvt` reais.

### 26.2 Relação matemática corrigida - C

`inverse(Hc × inverse(Hp)) = Hp × inverse(Hc)` - as duas matrizes são **inversas**
uma da outra, **não iguais**. A afirmação antiga no documento da Tarefa 27
("as duas formas são a MESMA matriz") foi corrigida. Teste
`test_identidade_inversa_nao_igualdade` (matrizes afins não comutativas):
confirma a identidade contra numpy, que as duas formas **não** são iguais e que
seu produto é a identidade; `test_conjugado_do_quaternion_e_rotacao_inversa`
confirma `R(conj(q)) = R(q)ᵀ`.

### 26.3 Análise geométrica v3 - D (com limites)

`analisar_referencia_hxhb.py` v3 registra por registro: permutação de escala
vencedora, translação da matriz candidata, **erro rotacional** (ângulo), **erro de
escala** e **erro de translação** separados (este último `nao_comparavel`, pois não
há campo de referência de translação identificado), singularidade verificada
**antes** de tratar a polar como rotação, e o grupo (`NPC_GOODS` x humanoide) com
resumo próprio. `equivalencia_afim_completa = False` é explícito.

Resultado (combinação `bind|Hc_x_invHp|q=xyzw|conj=True`):

| Conjunto | n | mediana | <5° |
|---|---|---|---|
| PC07N_L humanoide | 71 | 0,0° | 65 |
| PC07N_L NPC_GOODS | 6 | **180,0°** | 0 |
| PC00N | 56 | 0,0° | 56 |

Os 6 `NPC_GOODS` não seguem a fórmula dos humanoides. Dados individuais
(`analisar_referencia_hxhb_v3.json`): pai único `BIP01 PROP1`; `+0x70` = identidade
com translação nula (contra translações grandes acumuladas nos ossos humanoides);
`+0x4C` = **(0,0,0)** (nos humanoides é (1,1,1)); `+0x3C` continua um quaternião
unitário. Conclusão: o tipo do quaternião é o mesmo (C), mas `+0x4C` e `+0x70` têm
semântica **diferente** nos dois grupos (F); qual dos dois diverge é **P** - não
forçar a fórmula humana.

Correlação entre a norma de `+0x2C..+0x34` e a translação de `+0x70`:
0,067 (PC07) e −0,151 (PC00) - **não** é a translação de referência procurada.

### 26.4 Caminho de carga HXHB e traço de três ossos - C

`FUN_8003B444(hxhb)` absolutiza `+0x0C`, `+0x2C`, `+0x44` e `+0x3C`; percorre
`+0x08` entradas chamando `FUN_8003B3E8(entrada, hxhb)`, que absolutiza `+0x70` e
`+0x74` (`hxhb + rel`); `FUN_800427D0(hash, hxhb)` absolutiza as cadeias; e
`FUN_8003B424(+0x3C, hxhb)` absolutiza `bloco+0x08`. A tabela HXHB é o próprio
objeto de runtime - nada é copiado para outra estrutura; o descritor do osso chega
ao runtime por `entrada_runtime+0x3C`.

Traço (arquivo → runtime `base + índice*0x78`, `rastrear_osso_hxhb.py`):

| Modelo | Osso | Índice | Registro no arquivo | Runtime | `+0x70` → | Quaternião `+0x3C` |
|---|---|---|---|---|---|---|
| PC07N_L | BIP01 PELVIS | 1 | 0x4A0 | 0x91934B98 | 0x2690 (0x91936DD0) | (−0.5, −0.5, 0.5, 0.5) |
| PC07N_L | BIP01 SPINE | 4 | 0x608 | 0x91934D00 | 0x2720 (0x91936E60) | (0, 0.0004, 0, 1) |
| PC07N_L | BIP01 HEAD | 36 | 0x1508 | 0x91935C00 | 0x2D20 (0x91937460) | (0, −0.1255, 0, 0.992) |
| PC00N | BIP01 PELVIS | 1 | 0x2E0 | 0x91921938 | 0x1E40 (0x919234E0) | (−0.5, −0.5, 0.5, 0.5) |
| PC00N | BIP01 SPINE | 4 | 0x448 | 0x91921AA0 | 0x1ED0 (0x91923570) | (0, 0.0004, 0, 1) |
| PC00N | BIP01 HEAD | 37 | 0x13C0 | 0x91922A18 | 0x2500 (0x91923BA0) | (0, −0.0004, 0, 1) |

Os `+0x74` são nulos nos seis. `BIP01 PELVIS` e `BIP01 SPINE` têm o mesmo quaternião
nos dois modelos; `BIP01 HEAD` difere - dado de repouso por modelo.

### 26.5 Consumidor do quaternião `+0x3C..+0x48` - P, cadeia interrompida

A varredura por endereço efetivo (`procurar_quat_hxhb.py`) retorna centenas de
padrões `{0x3C..0x48, 0x4C..0x54, 0x70}` coincidentes em estruturas diversas -
coincidência de offsets **não** é prova (mesma armadilha já documentada).
Nenhum leitor comprovado da tabela HXHB em `+0x3C..+0x48` foi localizado. A única
cadeia TRS→matriz conhecida (`FUN_800309E0` → `FUN_80042250` → `FUN_80233D84`,
`0x80042250` → `0x80042268 bl FUN_80233D84`) consome um registro com o mesmo
layout (`+0x2C` translação, `+0x3C` quaternião, `+0x4C` escala) - mas **não está
provado que esse registro seja a entrada HXHB** (os chamadores de
`FUN_80031268` passam descritores de HXGB ou de tabela de recursos).
**Ponto exato da interrupção:** "qual registro de recurso é passado a
`FUN_800309E0`".

> **CORREÇÃO (T29, §27.3):** este ponto foi fechado. `FUN_80030F50` grava em
> `container+0x4C` o `param_2` de `FUN_80031268` (PPC `0x80030FF8`) e
> `FUN_80031268` lê a fonte desse mesmo `+0x13`. No caminho de montagem do modelo
> (`FUN_800776B4`/`FUN_80087A64`) `param_2` é o HXHB - logo o registro é uma
> entrada HXHB. E `FUN_80030B70` copia `+0x3C..+0x48` para o TRS runtime
> `+0xA4..+0xB0`; a ordem `xyzw` foi confirmada em `FUN_80233D84`.

Ordem `xyzw`: continua **evidência geométrica** (0° em 71/71 e 56/56 com
conjugação), **não** comprovada pelo consumidor. E um fato independente e
importante: o TRS de runtime **não** vem de HXHB `+0x3C` - `FUN_80035258` o escreve
a partir dos dados da trilha HXAB apontada por `entrada+0xC0` (C, §22-23).

### 26.6 `+0x70` na cadeia GX - C para as operações, P para a semântica

Em `FUN_80031620` (`0x80031688/0x80031710/0x80031754` leem `osso+0x70`):

- primeiro operando de `FUN_802337A0`: a matriz do osso em `entrada+0x50`
  (= próprio `entrada` = matriz acumulada `+0x00`) e `entrada+0x3C → +0x70`;
- `FUN_802337A0(dest, A, B)` = `A × B` (coluna 4 = translação);
- a matriz de posição vai para `DAT_803c6378` e a **inversa** (`FUN_80233964`) para
  `DAT_803c63a8`; `FUN_802544A0` carrega a posição (`XFMEM_POSMATRICES`,
  `0x802544A0`) e `FUN_802544F0` as normais (`XFMEM_NORMALMATRICES`, `0x802544F0`).

A inversão é da **matriz de normais** - não indica inverse bind.
Bind x inverse bind x correção: **P**. Tentativas de discriminação com os campos
`+0x2C/+0x3C/+0x4C` (compor a hierarquia e comparar com `+0x70`) deram mediana
~90-110 de diferença para todas as ordens de quaternião/produto: os campos de
referência **não** reconstroem `+0x70`. Evidência que falta: um consumidor que
revele o referencial, ou captura viva em repouso.

### 26.7 Testes - C

```
python -m pytest 00-comum/ferramentas/tests -q -p no:cacheprovider
462 passed in 14.38s
```
(453 + 1 antes pulado + 6 do parser HXTB + 2 do retarget.)

## 27. Endereçamento HXHB e consumidor do quaternião (Tarefa 29, 21/12)

> HEAD `0cfface65d423745ef512a50d6bf190e7afea9e9`. Somente leitura; sem escrita,
> spawn, hook ou commit.

### 27.1 Endereço runtime corrigido - C

Fórmula antiga (incorreta): `endereco = base_hxhb + indice*passo`.
Fórmula corrigida:
```
base_entradas_runtime = base_hxhb_runtime + base_rel     (base_rel = HXHB+0x0C = 0x48)
endereco_entrada      = base_entradas_runtime + indice*passo
destino_0x70          = base_hxhb_runtime + ptr_0x70_rel   (relativo ao CABEÇALHO)
```
Conferência `modelo_0x4C.endereco + base_rel` x `modelo_0x4C.base` (captura
`sonda_PID21252_20-12.json`):

| Instância | Cabeçalho | + base_rel | Base da captura | Confere |
|---|---|---|---|---|
| PC07N_L (slot 7, ATIVO) | 0x91934B20 | 0x91934B68 | 0x91934B68 | **sim** |
| PC00N (slot 0, INATIVO) | 0x919218C0 | 0x91921908 | 0x91921908 | **sim** |

Endereços calculados (não observados - o script não lê RAM):

| Modelo | Osso | Índice | Calculado | Referência da tarefa |
|---|---|---|---|---|
| PC07N_L | PELVIS | 1 | 0x91934BE0 | 0x91934BE0 (confere) |
| PC07N_L | SPINE | 4 | 0x91934D48 | 0x91934D48 (confere) |
| PC07N_L | HEAD | 36 | 0x91935C48 | 0x91935C48 (confere) |
| PC00N | PELVIS | 1 | 0x91921980 | 0x91921980 (confere) |
| PC00N | SPINE | 4 | **0x91921AE8** | 0x91921B18 (**não confere**) |
| PC00N | HEAD | 37 | 0x91922A60 | 0x91922A60 (confere) |

O valor de referência `0x91921B18` para PC00N SPINE não é atingível: subtraído da
base da captura dá `0x210`, que não é múltiplo de `0x78` (4,4 índices); ele é
`0x919218C0 + 5*0x78`, isto é, o cabeçalho somado a cinco passos - compatível com
a fórmula antiga, não com a corrigida. O valor correto pela fórmula é
**0x91921AE8** (índice 4). Não há leitura de RAM que sustente `0x91921B18`.

### 27.2 Cadeia de carga do HXHB - C

| Operação | Evidência PPC |
|---|---|
| `FUN_8003B444` recebe o cabeçalho | `0x8003B454 mr r31,r3`; `0x8003B45C lwz r0,4(r3)` |
| `+0x0C` relativo → absoluto | `0x8003B46C lwz r0,0xC(r3)`; `0x8003B480 add r0,r3,r0`; `0x8003B488 stw r0,0xC(r3)` |
| `+0x2C` relativo → absoluto | `0x8003B484`; `0x8003B49C add`; `0x8003B4A4 stw` |
| `+0x44` relativo → absoluto | `0x8003B4A0 lwz`; `0x8003B4B8 add`; `0x8003B4BC stw` |
| passo de `+0x28`, contagem de `+0x08` | `0x8003B4D8 lwz r0,0x28(r31)`; `0x8003B4E0 mullw`; `0x8003B4F4 lwz r0,8(r31)` |
| cada registro → `FUN_8003B3E8` | `0x8003B4EC bl 0x8003B3E8` |
| `+0x70/+0x74` relativos → absolutos | `0x8003B3E8 lwz r0,0x70(r3)`; `0x8003B3FC add r0,r4,r0`; `0x8003B404 stw r0,0x70(r3)`; `0x8003B400/418/41C` (`+0x74`) |
| cadeias hash | `0x8003B500 lwz r3,0x2C(r31)`; `0x8003B508 bl 0x800427D0`; em `FUN_800427D0`: `0x800427F8 add r0,r4,r0`; `0x800427FC stw r0,4(r5)` |
| bloco auxiliar do cabeçalho `+0x3C` | `0x8003B50C lwz r0,0x3C(r31)`; `0x8003B520 add r3,r31,r0`; `0x8003B534 bl 0x8003B424`; em `FUN_8003B424`: `0x8003B438 add r0,r4,r0`; `0x8003B43C stw r0,8(r3)` |

Distinção obrigatória: o `+0x3C` do **cabeçalho** é um ponteiro relativo para um bloco auxiliar;
o `+0x3C` de cada **entrada de osso** são 4 floats (quaternião candidato). Estruturas diferentes.

### 27.3 Proveniência de `param_2` em `FUN_800309E0` - C

`FUN_80030F50(param_1, param_2, param_3, param_4)` (PPC):
- `0x80030F68 lwz r28,8(r4)` → contagem de `param_2`;
- `0x80030FF8 stw r30,0x4C(r31)` → **container+0x4C = param_2**;
- `0x80030FFC stw r26,0x50(r31)` → container+0x50 = param_3.

`FUN_80031268` lê `pfVar1[0x13]` (= container+0x4C) e calcula
`pcVar2 = *(fonte+0xC) + *(fonte+0x28)*i`, passando `pcVar2` como `param_2` de
`FUN_800309E0`/`FUN_80030B04`/`FUN_80030B70`.

No caminho de montagem do modelo (`FUN_800776B4`: `FUN_80031268(DAT_804865E0=HXHB,
DAT_804865E4=HXGB,...)`; `FUN_80087A64`: `FUN_80031268(iVar9=HXHB, iVar10=HXGB,...)`),
`param_2` do `FUN_80031268` é o **HXHB**. Portanto o registro lido por
`FUN_800309E0` **é uma entrada HXHB** - a coincidência de layout é identidade comprovada
no caminho demonstrável.

Consequência: `HXHB +0x2C..+0x34` = translação de repouso, `+0x3C..+0x48` =
quaternião de repouso, `+0x4C..+0x54` = escala de repouso, consumidos por
`FUN_80233C84`/`FUN_80042250`/`FUN_80042190` (`0x80030A14/0x80030A20/0x80030A2C`)
para a matriz inicial da entrada runtime.

### 27.4 Consumidor do quaternião `+0x3C..+0x48` - LOCALIZADO (C)

Duas rotas, ambas confirmadas por PPC:

1. **Matriz de repouso** (`FUN_800309E0`):
   `0x80030A20 bl FUN_80042250` → `0x80042268 bl FUN_80233D84`.
   `FUN_80233D84(matriz, q)` usa `q[0..3]` como (x,y,z,w) - a fórmula mapeia
   `matriz[1] = 2(xy - zw)`, `matriz[4] = 2(xy + zw)`, `matriz[6] = 2(yz - xw)`,
   `matriz[8] = 2(xz - yw)` etc. Logo a ordem em memória é **xyzw**, confirmada
   pelo consumidor (não só por geometria).
2. **TRS runtime** (`FUN_80030B70`, PPC):
   `0x80030BA8 lfs 0x2C(r31)` → `0x80030BAC stfs 0x98(r30)` … `0x80030BD8 lfs 0x3C(r31)`
   → `0x80030BDC stfs 0xA4(r30)`; `+0x40→+0xA8`, `+0x44→+0xAC`, `+0x48→+0xB0`;
   `+0x4C..+0x54 → +0xB4..+0xBC`.

Cadeia completa:
```
HXHB entrada +0x3C..+0x48
  -> FUN_80030B70 copia para entrada visual +0xA4..+0xB0  (TRS de repouso)
  -> FUN_80041FC4 (na travessia) -> matriz local +0x68
  -> FUN_80031520/callback +0x58 -> matriz acumulada +0x00
```

`procurar_quat_hxhb.py` continua **heurístico** (propagação linear de aliases por
`addi`/`mr`/`psq`, sem compatibilidade de caminho de controle) e seus resultados
**não são prova** de consumidor. A prova acima vem do fluxo de dados concreto no PPC,
não da varredura.

### 27.5 Cadeia HXAB → TRS runtime - C (separada da HXHB)

- Identificador de `FUN_80042818`: chave de 5 palavras da entrada de trilha;
  hash = `id % baldes` (`0x80042820 lwz r0,0x10(r4)`; `0x80042828 divwu`;
  `0x8004282C mullw`; `0x80042830 subf`).
- `FUN_80035740`: para cada trilha resolve o osso por `FUN_80042818` e grava
  `osso_runtime+0xC0 = trilha` e `+0xC4 = escala`.
- `FUN_80035258`: lê `*(entrada+0xC0)+4`; escreve translação (`FUN_80034D78`),
  quaternião (`FUN_80035074`) e escala (`FUN_800351F4`); marca `+0x34 |= 0x400`.
  **Não lê HXHB.**
- `FUN_8003149C` consome `0x400` chamando `FUN_80041FC4(entrada+0x68, entrada+0x98)`.
- Fallback: entradas **sem** trilha HXAB não são tocadas por `FUN_80035258` e mantêm
  o TRS de repouso inicializado a partir do HXHB (§27.4) - F para o comportamento,
  C para a inicialização.

### 27.6 Testes - C

`test_rastrear_osso_hxhb.py` (10 testes): `base_rel = 0x48`, índice 0, índice != 0,
stride `0x78`, cabeçalho != base das entradas, `+0x70` relativo ao cabeçalho,
separação entrada x destino de matriz, conferência base calculada x captura,
índice fora da tabela e base/passo inválidos.

`python -m pytest 00-comum/ferramentas/tests -q -p no:cacheprovider` →
**472 passed in 13.18s** (462 anteriores + 10 do rastreador).
