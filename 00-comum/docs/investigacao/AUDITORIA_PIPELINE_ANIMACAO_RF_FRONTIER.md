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
