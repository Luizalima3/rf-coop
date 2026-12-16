# Arquitetura de atores e criação de um segundo personagem — Rune Factory Frontier (NTSC-U)

Janela B, análise **exclusivamente estática** (Ghidra MCP). Nenhum Dolphin,
processo do jogo, GDB, watchpoint, leitura/escrita de memória em execução.
Projeto Ghidra compartilhado **não alterado** (sem renomes, comentários ou saves).
Nenhuma implementação foi feita.

Este relatório complementa `achados_estaticos.md` e `LOG_B.md`.
Legenda de confiança: **Alta** = assembly/decomp/xref direto; **Hipótese** = inferência.

---

## A. Confirmado pelo código

### A1. Fábrica: `FUN_80071230` → `FUN_800716F4`

| Fato | Evidência |
|---|---|
| `DAT_804863D8` é um array de **33 ponteiros** (passo 4). | `FUN_80073584`: `lwz r3,0x0(r30)` … `stw r31,0x0(r30)`, `cmplwi r27,0x21`, `addi r30,r30,0x4`. `FUN_80071230` (decomp): laço 11 voltas × 3 palavras zera 33 ponteiros. |
| `FUN_80071230` é a inicialização global de cena/atores. | Único chamador: `FUN_8005C648` (`0x8005C6C4`), que depois chama `FUN_800532C0` e configura câmera/entrada. Zera pool, zera estado via `FUN_80073544(i)` para `i=0..0x20`, inicializa vários sistemas, chama `FUN_800716F4` em `0x80071404`, depois `FUN_80097798` (carga de cena) se `DAT_805711A8==0`. |
| **Não existe busca de "slot livre" na criação.** | `FUN_800716F4` percorre `i=0..0x20` fixo e chama `PTR_LAB_803502d0[i]`; cada bloco grava o ponteiro retornado em `0x804863D8 + i*4` (`stwx r25,r26,r27`). O tipo/vtable é escolhido pela entrada da tabela, não por disponibilidade. |
| Tabela de construtores: `0x803502D0`, 33 ponteiros. | `read_memory` + único xref (leitura em `0x80071730`). Entrada 7 = `0x80071B10`. |
| Quatro grupos de construtores/vtable. | slot 0 → `FUN_80066204` (vtable `0x803500D0`); slots 1–13 → `FUN_8013DB70` (chama `FUN_800934F4`, depois grava `0x80363E80`); slots 14–29 e 32 → `FUN_800934F4` (`0x80351608`); slots 30–31 → `FUN_802228B0` (chama `FUN_800934F4`, depois `0x80378F60`). |
| Argumento passado aos construtores: `0x80480000`. | Decomp de `FUN_800716F4`: `PTR_LAB_803502d0[i](...,0x80480000)`. Daí vêm `0x804863D8` (= base+`0x63D8`) e `0x804866E4` (= base+`0x66E4`). |
| Depois dos 33 construtores, `FUN_800716F4` chama método virtual `+0x48` em `pool[0]` com parâmetros de spawn e limpa um bit de flag. | Decomp: `(**(code**)(*DAT_804863d8 + 0x48))(DAT_804863d8,0,&local_38,&DAT_804890c8)`; `DAT_804863d8[0x27] &= 0xbfffffff`. |
| `FUN_80073584` (limpeza) tem 1 chamador: `FUN_8005CADC` (`0x8005CB34`). | `get_xrefs_to`. |

### A2. Cadeia de construção (Investigação B)

| Função | O que faz (decomp) | Campos gravados |
|---|---|---|
| `FUN_80061FF8` (base) | `FUN_80070A70(obj)`; grava vtable `&DAT_8034FF48`; inicializa dezenas de floats com `FLOAT_80572550/54/58/5C` e `DAT_804890C8/CC/D0`; `FUN_800644AC`; `FUN_8000443C(obj+0x9C,0,4)`. | **`stw r29,0x70(r28)` em `0x800620B0`** (zera o transform); `+0x1C`=0; `+0x50` (ushort)=0; `+0x142/+0x143`=0; `+0x74..+0xB0` floats; `+0xB4`=`0xB7`; `+0x110`=flag. |
| `FUN_800F2A1C` | chama `FUN_80061FF8`; grava vtable `&DAT_8035BD28`; `FUN_8007021C(obj+0x148)`; `FUN_800DBB20(obj+0x210)`; floats `FLOAT_80573B60`. | `+0x1F8/+0x1FC/+0x200` = `FLOAT_80573B60`; `+0x208`=0; `+0x1F4`=0; bytes `+0x204/+0x205`=0. |
| `FUN_800934F4` | chama `FUN_800F2A1C`; grava vtable `&DAT_80351608`; registra 12 callbacks em `obj+0x26C` via `FUN_80255624(obj+0x26C, FUN_8007021C, FUN_80070278, 0xAC, 0xC)`. | `+0xA7C`=0; **`+0x254`=4**; `+0x254..+0x26C`: `[0x95]=4, [0x97]=0x21, [0x98]=0, [0x96]=0, [0x9A]=0, [0x99]=1` → bytes `+0x254=4, +0x25C=0x21, +0x260=0, +0x258=0, +0x268=0, +0x264=1`. |
| `FUN_8013DB70` | chama `FUN_800934F4`; **sobrescreve a vtable** com `&DAT_80363E80`; zera/ajusta estado extra. | `+0xB20`=0, `+0xB24`=-1, `+0xB28`=0, `+0xB2C`=0, `+0xB30`=float de `r2`. |
| `FUN_802228B0` | chama `FUN_800934F4` e troca vtable para `0x80378F60`; zera `+0xB20`. | idem. |
| `FUN_8013DB70` (slot 7) | chamado pelo bloco `0x80071B10`. | vtable `0x80363E80` (medida em runtime em `0x929EA3A0`). |

Outros construtores de slot 0: `FUN_80066204` (475 instruções) grava vtable
`0x803500D0` em `0x80066238` e sub-vtable `0x80350198` em `0x800666B0`;
chama 13 funções (`FUN_8006C34C`, `8006C418`, `8006C858`, `8006F1B4`,
`8007021C`, `800949D0`, `800A17A4`, `800CDB68`, `800F2A1C`, `8018B660`,
`8019FA70`, `801A0954`, `80255624`).

### A3. Recursos e identidade (Investigação F)

- ID de modelo por slot: tabela estática `0x803509A0`, passo 4, ID **16 bits**
  lido por `FUN_8007D13C` (`rlwinm ×4`). Slots 6 e 7 têm o **mesmo ID 3**
  (`0x803509B8`/`0x803509BC`, palavras `0x00030003`).
- `FUN_80072D2C(slot, float3, ...)` é o único chamador dos loaders
  `FUN_800580A0` (`0x80072EBC`), `FUN_800583C8` (`0x80072F00`) e
  `FUN_80058DEC` (`0x80072F30`); IDs 16/16/32 bits, tabelas de callbacks
  `0x80373014/0x80373090/0x8037310C`.
- Estado por slot: `0x804866E4 + i*0x34`; `+0x18` = 0 (descarregado) → 1
  (carregando) → 2 (pronto); `FUN_80073184/800731A8/800731C8` são predicados;
  `FUN_800A4260(slot, float3*)` é a entrada correta para carregar
  (`FUN_80072D2C` exige argumentos extras).
- **Não há restrição de recurso por jogador**: dois slots já compartilham ID 3.
  A restrição está no controle: `DAT_805711C8` (índice do jogador) é escrito
  **uma vez** por `FUN_800A8424` com valor 0 (`0x800A8440`) e lido apenas por
  `RefreshPlayerInputPointers` (`0x800A848C`), que escreve `DAT_805711CC`
  (`0x800A8494`). `GetPlayerInputStruct` (`FUN_80043C20`) devolve
  `0x803BFF2C + jogador*0x954`. **Não encontramos campo por ator que associe
  controle** — arquitetura de jogador único no estado estático.

### A4. Origem do transform em `+0x70` (Investigação C)

- O construtor base **zera** `+0x70` em `0x800620B0` (`stw r29,0x70(r28)`).
- `FUN_80040040` (`stw r4,0x70(r3)`; `stw r5,0x74(r3)`; `blr`) **não é setter
  de ator do pool**: 9 dos seus 12 chamadores também chamam
  `FUN_80031268` (construtor/atualizador de árvore de desenho). Logo seus
  `+0x70/+0x74` pertencem a **nós da árvore**, não aos objetos de `DAT_804863D8`.
- Interseção entre funções com xref ao pool e funções com `stw ...,0x70(`:
  **apenas `FUN_800D07EC`**, que grava `0`/contadores — não ponteiro de
  transformação.
- Outras escritas em `+0x70` são de tipos diferentes: `FUN_8021976C`
  (`lwz/addi/stw` — contador limitado a `0x12C`), `FUN_8014834C` (cópia de um
  bloco de 0x30 bytes `+0x64..+0x8C`), `FUN_800D07EC` (flags), além de
  dezenas de writes em `r1` (stack).
- `FUN_80031520` **recebe** o transform (`psq_l/psq_st` de 0x30 bytes de `r4`
  para `r3`) e percorre a árvore (`0x34` contagem, `0x38` base, `0x3C` passo,
  callback em `+0x58`); seu único chamador é `FUN_800315C0` (26 chamadores).
- `FUN_80031268` constrói/atualiza a árvore (children via `FUN_80030F50`,
  `FUN_800310EC`, `FUN_80030DF0`, `FUN_800311A4`); `FUN_800310EC` multiplica
  matrizes com `FUN_802337A0`.
- **Conclusão estática:** o ponteiro não nulo em `ator+0x70` (medido pela
  Janela A como `0x92A020C0`) **não tem escritor identificável no código
  estático**. Hipótese (A4-H1): é atribuído indiretamente quando a cena cria
  a árvore (`FUN_80031268`/`FUN_80040040`) e o resultado é colocado no ator por
  uma chamada virtual (`+0x48`) ou por código de cena ainda não rastreado.
  **Não afirmar** que `FUN_80040040` faz isso sem prova de tipo.

### A5. Atualização (Investigação D)

- `FUN_8005A814(obj, param_2)` **não percorre o pool inteiro**: chama o método
  virtual `+0x10` em `DAT_804863D8[0]` quando `param_2 & 1`, e percorre listas
  ligadas em `DAT_8046ADEC` (`&0x20`), `DAT_8046B7E4` (`&2`),
  `DAT_8046AD74` (`&4`, com método `+0x140`), `DAT_8046ADC4` (`&0x10`), além
  de `FUN_8008BF34`/`FUN_800914C4` (`&0x10`) e `FUN_8017C28C` (`&0x40`).
  Único chamador: `FUN_8005DF48` (que repassa `param_1+0x14`), com 11 chamadores.
- `FUN_800938DC` (método `+0x10` da vtable `0x80363E80`): se `+0x254 != 3`,
  chama `FUN_800F35D4` e atualiza **12 subobjetos** em `obj+0x26C`, passo
  `0xAC` (43 palavras), via método virtual `+0x10`. Único chamador:
  `FUN_80222A1C`.
- `FUN_800625B8` (contém `0x80062890`): zera `+0x110`, chama métodos virtuais
  `+0x5C/+0x4C/+0x58/+0x60`, resolve posição de outro objeto via
  `FUN_80031CF8(obj+0x70,0x1D)`, aplica `FUN_802343A4`/`FUN_80234380`, grava
  `+0x84..+0x8C` e `+0x4/+8/+0xC`, e chama `+0xB0`. Chamadores:
  `FUN_8007E314`, `FUN_8007E5D0`, `FUN_800F2C58`.
- `FUN_8006454C` (método de `0x8034FF48+0x10`; chamadores
  `FUN_8007E64C`/`FUN_800F35D4`): reconstrói matriz em `ator+0x40`, lê
  `+0x1C/+0x20/+0x24` como **fator de transformação unitário** (refutado por
  medição como posição), ângulos `+0x10(x)/+0x14(yaw)/+0x18(z)` via
  `FUN_80233A2C`, e chama `FUN_800315C0`.
- Ciclo **comprovado**: percorrer listas → testar flags → chamar virtual `+0x10`
  → reconstruir matriz → copiar para raiz da árvore → despachar desenho
  (`FUN_800317E0`, que exige flags `0x3010`). A animação é acionada por
  `FUN_800C134C`/`FUN_801A9808` (estados `0x11`/`0x12`); a IA assume quando
  `FUN_800C4830(obj)==0` ou `obj[0x27]` negativo (`FUN_8006CA24`) —
  detalhes em `achados_estaticos.md`, rodada 8.

---

## B. Hipóteses (precisam de validação dinâmica)

1. **A4-H1**: o transform em `ator+0x70` é instalado indiretamente pela cena/árvore;
   nenhum escritor estático foi encontrado.
2. Slot 6 seria uma cópia/segundo corpo do Raguna: compartilha ID 3 e construtor,
   mas não há código que o vincule ao slot 7.
3. Classificação NPC/monstro/câmera dos 33 slots foi feita só por grupo de vtable
   e IDs; não há símbolos nem strings ligadas aos construtores.
4. `obj[0x44]` (byte `+0x110`) que decide animação `0x11`/`0x12` pode ser
   velocidade, input ou estado de cutscene — não determinado.
5. A comparação com `10.0` em `FUN_80067984` (`0x80067A60`) pode ser plano de
   queda; o papel exato não foi provado.
6. A arquitetura permite dois corpos com o mesmo modelo (slots 6/7 provam), mas
   **não permite dois controles** no estado estático (índice de jogador global).
7. `FUN_80072D2C(slot)` com estado `+0x18==0` pode carregar um slot
   descarregado; não foi testado se isso cria um ator funcional.

---

## C. Funções relevantes

| Função | Endereço | Responsabilidade | Chamadores |
|---|---|---|---|
| `FUN_8005C648` | `0x8005C648` | inicialização de cena; chama a fábrica | (11 chamadores de nível superior) |
| `FUN_80071230` | `0x80071230` | zera pool/estado, inicia sistemas, chama `FUN_800716F4`, carga de cena | `FUN_8005C648` |
| `FUN_800716F4` | `0x800716F4` | fábrica: 33 construtores da tabela, grava ponteiros no pool, chama `+0x48` em pool[0] | `FUN_80071230` |
| `FUN_80073544` | `0x80073544` | zera 7 palavras da entrada de estado por índice (passo `0x34`) | `FUN_80071230`, `FUN_80073390`, `FUN_800734A0` |
| `FUN_80073584` | `0x80073584` | zera os 33 ponteiros do pool | `FUN_8005CADC` |
| `FUN_80066204` | `0x80066204` | construtor slot 0 (vtable `0x803500D0`, sub-vtable `0x80350198`) | bloco `0x800717BC` |
| `FUN_8013DB70` | `0x8013DB70` | construtor slots 1–13 (vtable `0x80363E80`) | blocos `0x800717C8`…`0x80071CB4` |
| `FUN_800934F4` | `0x800934F4` | construtor base (vtable `0x80351608`), registra 12 callbacks em `+0x26C` | `FUN_8013DB70`, `FUN_802228B0` |
| `FUN_800F2A1C` | `0x800F2A1C` | construtor intermediário (vtable `0x8035BD28`) | `FUN_80066204`, `FUN_800934F4`, `FUN_80210178` |
| `FUN_80061FF8` | `0x80061FF8` | construtor raiz (vtable `0x8034FF48`), zera `+0x70` | `FUN_8007DDE4`, `FUN_800F2A1C` |
| `FUN_8007D13C` | `0x8007D13C` | ID 16-bit do slot em `0x803509A0` | vários |
| `FUN_80072D2C` | `0x80072D2C` | carrega recursos do slot (3 loaders) | `FUN_800A4260` |
| `FUN_800A4260` | `0x800A4260` | valida estado e carrega/descarrega slot | `FUN_80212A74`, recursivo |
| `FUN_80255624` | `0x80255624` | registra array de callbacks em `+0x26C` (step `0xAC`, 12 entradas) | `FUN_800934F4` e outros |
| `FUN_80031268` | `0x80031268` | constrói/atualiza árvore de desenho | 10 chamadores |
| `FUN_80040040` | `0x80040040` | setter `+0x70/+0x74` em **nós da árvore** | 12 chamadores (9 também chamam `FUN_80031268`) |
| `FUN_80031520` | `0x80031520` | copia matriz 0x30 para a raiz e percorre filhos | `FUN_800315C0` |
| `FUN_800315C0` | `0x800315C0` | wrapper de atualização de transform/árvore | 26 chamadores |
| `FUN_8006454C` | `0x8006454C` | reconstrói matriz do ator; ângulos `+0x10/+0x14/+0x18` | `FUN_8007E64C`, `FUN_800F35D4` |
| `FUN_8005A814` | `0x8005A814` | dispatch virtual por listas ligadas (e pool[0]) | `FUN_8005DF48` |
| `FUN_800938DC` | `0x800938DC` | método `+0x10` de `0x80363E80`; atualiza 12 subobjetos | `FUN_80222A1C` |
| `FUN_800625B8` (contém `0x80062890`) | `0x800625B8` | posição/transform/colisão; grava `+0x4/+8/+0xC`, `+0x84..` | `FUN_8007E314`, `FUN_8007E5D0`, `FUN_800F2C58` |
| `FUN_800317E0` | `0x800317E0` | despachante de desenho (flags `0x3010`, callback `+0x5C`) | `FUN_800318A8` |
| `FUN_80043C20` | `0x80043C20` | `GetPlayerInputStruct(jogador)` | 12 chamadores |
| `FUN_800A8424` | `0x800A8424` | zera índice global do jogador (`DAT_805711C8=0`) | `FUN_800590F4` |
| `RefreshPlayerInputPointers` | `0x800A8474` | escreve `DAT_805711CC` | vários |

---

## D. Campos relevantes

| Offset | Tipo | Escritor | Leitor | Significado (confiança) |
|---|---|---|---|---|
| `+0x00` | ponteiro (vtable) | construtores (`FUN_80061FF8`, `800F2A1C`, `800934F4`, `8013DB70`, `80066204`, `802228B0`) | dispatch virtual | classes `0x8034FF48`, `0x8035BD28`, `0x80351608`, `0x80363E80`, `0x803500D0`, `0x80378F60` (Alta) |
| `+0x04/+0x08/+0x0C` | float×3 | `FUN_800625B8`, `FUN_8006454C`, `FUN_80148258`, `FUN_80147EE0`, `FUN_80180028` | `FUN_80070BE4` | vetor de posição usado para montar matriz (Alta) |
| `+0x10/+0x14/+0x18` | float×3 (ângulos) | construtores e `FUN_8006454C` | `FUN_80233A2C` ('x','y','z') | `+0x14` = **yaw** (Alta) |
| `+0x1C/+0x20/+0x24` | float×3 | **nenhuma escrita observada (medido 1,1,1)** | `FUN_8006454C` → `FUN_802337A0` | fator de transformação, **não posição — refutado por medição** (Alta) |
| `+0x40..+0x6C` | matriz 12 floats | `FUN_8006454C`, `FUN_80070BE4`, `FUN_802337A0` | `FUN_800315C0`, `FUN_80031520` | matriz do ator (Alta) |
| `+0x70` | ponteiro | **escritor estático do transform não identificado**; zero em `0x800620B0`; `FUN_80040040` escreve em nós da árvore (tipo diferente) | `FUN_8006454C`, `FUN_800315C0`, `FUN_800625B8` | raiz da árvore de desenho em runtime (Hipótese A4-H1) |
| `+0x254` | int (estado) | `FUN_800934F4` (=4), `FUN_80072D2C`, `FUN_800D07EC`, `FUN_80093790` (0/2/3) | `FUN_800938DC`, `FUN_80093790`, `FUN_8006D898` | estado da entidade/ativação (Alta) |
| `+0x26C` | array de 12×`0xAC` | `FUN_80255624` | `FUN_800938DC` | callbacks/subobjetos atualizados por `+0x10` (Alta) |
| `+0x290` (word `0xA4`) | int (estado de animação) | `FUN_800C0808`, `FUN_8006C388` | `FUN_80067984`, `FUN_801A9808` | `0x11` parado / `0x12` andando (Alta) |
| global `0x8049912A` (= base `0x80499060 + 0xCA`) | u8 | `FUN_800A4914` (ID 0x48) | `FUN_80097798`, `FUN_800A51F8` | **ID global de mapa** (Alta para local; hipótese para papel) |
| `0x804863D8 + i*4` | ponteiro | `FUN_800716F4` (`stwx`), `FUN_80071230`/`FUN_80073584` (zero) | dezenas | registro dos 33 objetos (Alta) |
| `0x804866E4 + i*0x34` | estado por slot | `FUN_80073544`, `FUN_80072D2C`, `FUN_800731EC` | `FUN_80073184/1A8/1C8`, `FUN_80072F78` | 0=descarregado, 1=carregando, 2=pronto (Alta) |
| `0x803509A0 + i*4` | u16 | estático no DOL | `FUN_8007D13C` | ID de modelo; slot 7 = 3 (Alta) |
| `DAT_805711C8` | u32 | `FUN_800A8424` (=0) | `RefreshPlayerInputPointers` | índice global do jogador (Alta) |
| `DAT_805711CC` | ponteiro | `RefreshPlayerInputPointers` | dezenas | struct de input do jogador ativo (Alta) |
| entidade `+0x34` | ushort flags | `FUN_8007B16C`, `FUN_800309E0` | `FUN_800317E0`, `FUN_80031774` | bit `0x10` = visível (Alta) |

---

## E. Caminho de criação (confirmado)

```
FUN_8005C648 (init de cena)
 └─ FUN_80071230
     ├─ zera 33 ponteiros em 0x804863D8
     ├─ FUN_80073544(i) para i=0..32  → zera estado em 0x804866E4+i*0x34
     ├─ inicializa sistemas/globais
     ├─ FUN_800716F4
     │   ├─ para i=0..32: chama PTR_LAB_803502d0[i](...,0x80480000)
     │   │    └─ cada construtor: FUN_80061FF8 → FUN_800F2A1C → FUN_800934F4
     │   │       → (slot 7) FUN_8013DB70; grava vtable; registra callbacks +0x26C
     │   ├─ cada bloco grava o ponteiro retornado em 0x804863D8+i*4 (stwx)
     │   └─ após o laço: método +0x48 em pool[0] com parâmetros de spawn
     └─ FUN_80097798 (carga de cena) → FUN_80072D2C por slot → loaders de recurso
                                      → estado +0x18 = 1/2
```

Depois de registrado, o ator entra nos sistemas de atualização por **listas
ligadas** (`DAT_8046ADEC`, `DAT_8046B7E4`, `DAT_8046AD74`, `DAT_8046ADC4`) e/ou
pelo desenho via árvore (`FUN_80031268` → `FUN_80031520` → `FUN_800317E0`).
O ator **não** é re-alocado por frame; a fábrica roda na inicialização.

---

## F. Bloqueios para o segundo Raguna

1. **Transform `+0x70`**: nenhum escritor estático identificado; sem ele,
   `FUN_8006454C`/`FUN_80031520` não têm raiz para copiar a matriz.
   É o bloqueio nº 1.
2. **Registro no sistema de atualização**: `FUN_8005A814` não itera o pool
   inteiro; um segundo objeto precisa entrar numa das listas ligadas ou ser
   chamado explicitamente.
3. **Árvore de desenho**: é preciso criar uma raiz/filhos com
   `FUN_80031268`/`FUN_80040040` e associá-la ao novo objeto.
4. **Controle**: `DAT_805711C8`/`DAT_805711CC` são globais e de jogador único;
   não há campo por ator que associe Wiimote/Nunchuk.
5. **Estado/identidade**: `+0x254`, `+0x290` (animação), `+0x26C` (12
   callbacks) e os IDs de recurso precisam ser inicializados no novo objeto;
   dois objetos podem compartilhar ID 3, mas isso não garante animação própria.
6. **Descarrega global**: `FUN_80097798` descarrega slots 1..32 em troca de
   cena; um segundo Raguna precisa sobreviver ou ser recarregado
   (`FUN_800A4260`).
7. **Visibilidade**: flag `+0x34` bit `0x10` e o global `0x803C1C90` precisam
   ser gerenciados se os corpos estiverem em mapas diferentes.

**Não foi encontrado** um "slot livre" seguro: a escolha é fixa pela tabela.
Slot 8 (`+0x254=4`, matriz zero) é apenas candidato; não há prova de que possa
receber um Raguna funcional.

---

## G. Próximos testes dinâmicos (para a Janela A — **não executados aqui**)

1. Confirmar o escritor de `ator+0x70` com watchpoint de escrita em
   `0x804B9F10` (ator BSS `0x804B9DA0 + 0x70`) e no ator MEM2 `0x929EA410`
   durante a troca de mapa; anotar o PC.
2. Verificar se `FUN_80040040` (`0x80040040`) é chamado com algum objeto do
   pool (comparar `r3` com `0x804B9DA0` / entradas de `0x804863D8`).
3. Medir se `FUN_800A4260(8, float3)` carrega o slot 8 e se ele aparece com
   vtable `0x80363E80` e corpo desenhado.
4. Confirmar se os 12 callbacks em `+0x26C` são inicializados no slot 8 e se
   `FUN_800938DC` os atualiza.
5. Testar se escrever `+0x290` (estado `0x11`/`0x12`) e `+0x254` no slot 8
   produz animação independente sem mexer no Raguna original.
6. Confirmar a associação controle→ator: ler `DAT_805711C8`,
   `DAT_805711CC` e `GetPlayerInputStruct(i)`; procurar campo por ator que
   mude com `i`.
7. Testar `FUN_8014FD24(obj, 0/1, id)` para esconder/mostrar o segundo corpo
   quando os mapas diferirem (bit `0x10` em `+0x34`).
8. Confirmar que `FUN_8021976C`'s `+0x70` é contador, não transform (valor
   limitado a `0x12C`).

---

## Critério de sucesso — resposta final

**Caminho original (confirmado estaticamente):** na inicialização de cena,
`FUN_8005C648` chama `FUN_80071230`, que zera o pool `0x804863D8` e o estado
`0x804866E4`, inicializa sistemas e chama `FUN_800716F4`. Esta percorre 33
entradas **fixas** da tabela `0x803502D0`, chamando cada construtor com
`0x80480000`; as cadeias `FUN_80061FF8 → FUN_800F2A1C → FUN_800934F4 →
(FUN_8013DB70 no slot 7)` instalam a vtable, os subobjetos e os 12 callbacks,
e o resultado é gravado como ponteiro em `0x804863D8 + i*4`. Depois,
`FUN_80097798`/`FUN_80072D2C` associam recursos (ID 16-bit da tabela
`0x803509A0`) e atualizam o estado por slot. A atualização em quadro usa
listas ligadas e métodos virtuais; a transformação é copiada para a raiz da
árvore por `FUN_80031520`.

**O que ainda precisa ser confirmado dinamicamente:** quem grava o ponteiro
não nulo em `ator+0x70`, se algum slot "livre" aceita um segundo Raguna com
animação própria, e se existe algum mecanismo de associação de controle por
ator (estaticamente parece não existir).
