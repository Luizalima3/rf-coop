# Investigação estática — criação de um segundo ator jogável

Janela B, somente Ghidra/DOL. Nenhum Dolphin, GDB, watchpoint, script de
memória, ISO/save ou arquivo da janela A foi tocado. Projeto Ghidra compartilhado
**não alterado**.

Rótulos: **CONFIRMADO POR ASSEMBLY**, **HIPÓTESE**, **NÃO IDENTIFICADO**.
Quando o dado vem de decompilação, a instrução de assembly correspondente foi
verificada sempre que possível; caso contrário o item é marcado como HIPÓTESE.

---

## Tarefa 1 — cadeia completa de `FUN_80072AC4`

### Argumentos (CONFIRMADO POR ASSEMBLY)
`0x80072AC4`: `or r25,r3,r3` (r3 = índice do slot), `or r27,r4,r4` (r4 = 3
floats de posição), `or r26,r5,r5` (r5 = 3 floats de rotação).
As chamadas `FUN_802559FC`/`FUN_80255A04` no início são apenas **thunks de
salvamento de registradores** (`stw r23,-0x24(r11)` / `stw r25,-0x1c(r11)`);
o "índice vindo do high word" visto na decompilação é artefato do decompilador.

### Fluxo (CONFIRMADO POR ASSEMBLY / decomp com instruções verificadas)

```
FUN_800A7C60 (0x800A7C60)            [slot != 0]
 → FUN_800A4580(slot)                 (libera/reconfigura)
 → FUN_800A4340(slot, &pos)           (0x800A443C)
FUN_800ED5F4 (0x800ED5F4) → FUN_800A4340(slot, param_2)
FUN_8013DF88 (0x8013DF88) → FUN_800A4340((uint)DAT_8049912E, 0)
FUN_80212B5C / FUN_80218760 → FUN_80212A74 → FUN_800A4260 → FUN_80072D2C

FUN_800A4340 (param_1=slot 0..0x20, param_2=float3):
 → FUN_80074E90(slot):  pool[slot]==0 → 0; senão devolve pool[slot]+0x260
 → se pool vazio: defaults FLOAT_80572AD8 para pos/rot
 → FUN_80072AC4(slot, &pos, &rot)                 (0x800A444C)
 → se slot==0xB: recursão FUN_800A4340(0x18, 0)   (0x800A4464)
 → FUN_800A4490(slot)                             (0x800A446C, limpeza)

FUN_80072AC4:
 → FUN_80072F78()                                 (0x80072AF0)
 → se slot != 0x18: procura em DAT_8046B7E4 via FUN_8007B0F4 e
   compara contador em DAT_8046B7EC; se falhar → LAB_80072D14 (sem criar)
 → uVar2 = FUN_8007DAE8(slot)                      (handle do tipo/entidade)
 → se pool[slot]+0x260 != 0: lê posição de pool[slot]+0x10 e subobjetos
 → FUN_80082760(*(entidade+8))
 → virtual +0x48: (**(code**)(*pool[slot]+0x48))(pool[slot], uVar2, &pos, &rot)
 → FUN_8007B0F4(&DAT_8046B7E4, pool[slot], 0); se 0 →
   FUN_8007B03C(&DAT_8046B7E4, pool[slot])          (INSERE na lista)
 → FUN_800CF718 / FUN_800CF688(pool[slot]+0x268)
 → OR em pool[slot]+0x9C: 0x08000000 e 0x20000000
 → 10 chamadas ao virtual +0x4C
 → (&DAT_804866FC)[slot*0xD] = 2  (estado do slot = pronto)
```

`FUN_80074E90` (CONFIRMADO POR ASSEMBLY): `if ((&DAT_804863d8)[slot]==0) return
0; return *(pool[slot]+0x260)` — é a verificação de "slot já carregado".

**Rollback (NÃO IDENTIFICADO):** não há desfazer inserção na lista nem
restauração de estado em `FUN_80072AC4`. A falha apenas pula para
`LAB_80072D14`; `FUN_800A4340` ainda chama `FUN_800A4490` (que limpa recursos
via `FUN_800A41B4`). Não foi provado que isso remova o nó da lista.

### Quem chama `FUN_80072AC4` (CONFIRMADO POR ASSEMBLY)
Apenas `FUN_800A4340` em `0x800A444C`. `FUN_800A4340` é chamada por
`FUN_800A4340` (recursiva), `FUN_800A7C60`, `FUN_800ED5F4`, `FUN_8013DF88` e
`FUN_80212B5C` — ou seja, há caminhos de **jogo em execução** (troca de cena,
cutscene, reposicionamento), não apenas boot.

---

## Tarefa 2 — `FUN_800A4260` e `FUN_800A4340`

| Item | `FUN_800A4260` | `FUN_800A4340` |
|---|---|---|
| r3 | índice do slot (`cmpwi r3,0` em `0x800A42A4`) | índice do slot (`cmpwi param_1,0`; faixa 0..0x20) |
| r4 | ponteiro para 3 floats; se 0 usa `FLOAT_80572AD8` (assembly `0x800A426C/94/9C`) | ponteiro para 3 floats |
| r5 | `0x804890C8` (`lis -0x7fb7`/`subi 0x6f38`) | — |
| Chamada interna | **`FUN_80072D2C`** (`0x800A42D4`) — carrega recursos | **`FUN_80072AC4`** (`0x800A444C`) — cria/registra na lista |
| Validação | `FUN_800731A8/84/1C8` (estado `+0x18` = 0/1/2); slot 0 rejeitado; slot `0xB` recurse para `0x18` | `FUN_80074E90` (pool vazio ou `+0x260==0`); slot 0 tratado à parte (escrita direta em `+0x84..+0x8C` e `+4..+0xC`) |
| Depois da inicialização | **Sim** — chamada por `FUN_80212A74` (que vem de `FUN_80212B5C`/`FUN_80218760`) | **Sim** — chamada por `FUN_800A7C60`, `FUN_800ED5F4`, `FUN_8013DF88` |
| Genérico ou NPC? | **CONFIRMADO POR ASSEMBLY**: genérico para qualquer slot 1..0x20; sem distinção jogador/NPC no corpo da função | **CONFIRMADO POR ASSEMBLY**: genérico para qualquer slot 0..0x20; usado inclusive para reposicionar o jogador (slot 0) |

**Slot 8 (HIPÓTESE):** nada no código o reserva; a única menção é a sugestão
de teste `FUN_800A4260(8, float3)`, **não executada**. O código aceita 8 como
qualquer outro índice, mas não há evidência de que um objeto criado ali tenha
animação, transform ou controle próprios. **Não concluir que é apropriado.**

---

## Tarefa 3 — instalação de `obj+0x70`

- **CONFIRMADO POR ASSEMBLY:** `FUN_80061FF8` zera em `0x800620B0`
  (`stw r29,0x70(r28)`); `FUN_80064B54` (método `+0x48` da vtable `0x80363E80`)
  lê `+0x70` em `0x80064B70/78` e nunca escreve; `FUN_8021976C` usa `+0x70`
  como contador (`ori 0x10`, `sth 0x34`); `FUN_800D07EC` grava `0/0xF/0x7`
  em `+0x70` de outro objeto; `FUN_8014834C` grava `+0x70` dentro de um bloco
  de 0x30 bytes.
- **CONFIRMADO POR ASSEMBLY:** nenhum dos métodos lidos das vtables
  `0x80363E80`, `0x803500D0`, `0x80351608`, `0x80378F60` contém
  `stw ...,0x70(`. `FUN_8010A964` (construtor do jogador, chamado só por
  `FUN_8010B7A8`) inicializa `+0/+4/+0x10/+0x74/+0xE0/+0x1940/+0x19B8/+0x1A30`
  — **nenhum `+0x70`**.
- **Origem do ponteiro interno (NÃO IDENTIFICADO):** `FUN_80040040` grava
  `+0x70/+0x74`, mas 9 de seus 12 chamadores também chamam `FUN_80031268`
  (árvore de desenho) → base é nó da árvore, não ator do pool; não foi
  demonstrado que algum chamador passe `0x804B9DA0` ou `pool[i]` como `r3`.
- **HIPÓTESE:** a raiz `0x92A020C0` é criada pela árvore e ligada ao ator por
  código de cena/vtable não rastreado. Diferenças entre as quatro classes:
  RC computations independentes, nenhuma escreve `+0x70`.

**Conclusão:** escritor de `ator+0x70` = **NÃO IDENTIFICADO**.

---

## Tarefa 4 — possibilidade de segundo jogador

- **CONFIRMADO POR ASSEMBLY:** `FUN_80043C20` aceita `r3` de 0 a 3
  (`cmpwi r3,0`; `cmplwi r3,4`; `mulli r0,r3,0x954`; `addi 0x844`) → Suporte
  real a 4 estruturas de entrada (`0x803BFF2C + i*0x954`).
- **CONFIRMADO POR ASSEMBLY:** `FUN_8003C64C` tem loop `uVar8=0..3` chamando
  `GetPlayerInputStruct(uVar8)` e `ProbeControllerType(uVar8,...)`; porém é
  código de **configuração de controles** (`DAT_803BE2AC`), não gameplay.
- **CONFIRMADO POR ASSEMBLY:** `DAT_805711C8` é escrito uma única vez por
  `FUN_800A8424` com valor 0 (`0x800A8440`); lido apenas por
  `RefreshPlayerInputPointers` (`0x800A848C`), que grava `DAT_805711CC`
  (`0x800A8494`). Dos 12 chamadores de `FUN_80043C20`, 8 passam `li r3,0x0`
  e **nenhum** passa `li r3,0x1`.
- **CONFIRMADO POR ASSEMBLY:** `DAT_80571140` é um ponteiro global único para
  o ator jogador (usado em `FUN_8005A814`, escrito em `FUN_80071230`,
  `FUN_800736DC`, `FUN_80073808`, `FUN_80075094`, `FUN_800B2674`, etc.).
- **NÃO IDENTIFICADO:** campo em algum ator que associe índice de controle;
  segundo `DAT_805711CC`-equivalente; estrutura que associe ator por jogador.

**Separação rigorosa:**
1. Suporte real a dois jogadores: **NÃO IDENTIFICADO** (só leitura de 4
   controles em configuração).
2. Código genérico que aceita índice: **CONFIRMADO POR ASSEMBLY**
   (`GetPlayerInputStruct(0..3)`, `FUN_80073C20` com `cmplwi r3,1`).
3. Hipótese por nomes/constantes: `FUN_800A4260(8,…)`, slot 6 como cópia.

---

## Tarefa 5 — subobjetos em `+0x26C`, animação e árvore

**Correção de terminologia (CONFIRMADO POR ASSEMBLY/decomp):** os "12
callbacks" são na verdade **12 subobjetos de 0xAC bytes**, inicializados por
`FUN_8007021C` e liberados por `FUN_80070278`:

```
FUN_800934F4: FUN_80255624(&obj[0x26C], FUN_8007021C, FUN_80070278, 0xAC, 0xC)
FUN_80255624: for i<12: FUN_8007021C(base + i*0xAC, 1)
              (limpeza) FUN_80070278(base + i*0xAC, -1)
FUN_8007021C: vtable = &DAT_803501E8; zera campos [0x1F],[0x21],[0x26..0x2A]
FUN_80070278: libera via FUN_80040E98 / FUN_80094EC0
FUN_800938DC: se obj+0x254 != 3 → FUN_800F35D4; depois 12×
              virtual +0x10 nos subobjetos em +0x26C, passo 0xAC
```

- Atualização: os 12 subobjetos são percorridos por `FUN_800938DC`
  (método `+0x10` de `0x80363E80`). Desenho: via árvore
  (`FUN_80031268`/`FUN_80031520`/`FUN_800317E0`), **não** por esses subobjetos.
- Associação ao ator: feita pelo construtor `FUN_800934F4`, genérico — uma
  instância adicional que rode a mesma cadeia recebe os mesmos subobjetos
  (**HIPÓTESE**: não foi executado).
- Dependências de globais do jogador original: `DAT_80571140`, `DAT_805711CC`,
  `DAT_8049912A` (mapa), `DAT_804890C8..D0` (default de transform).
- Animação `+0x290` (word `0xA4`): **NÃO IDENTIFICADO** valor inicial na cadeia
  de construtores (nenhum `stw` em `+0x290` em `FUN_80061FF8`, `FUN_800F2A1C`,
  `FUN_800934F4`, `FUN_8013DB70`). Escritores conhecidos: `FUN_800C0808`
  (vários seletores gravam `+0x290`) e `FUN_8006C388` via `FUN_800C134C`.
  Não sugerir escrita direta antes de entender essa inicialização.

---

## Tarefa 6 — conclusão arquitetural

1. **Existe função de criação utilizável depois do boot?** Sim, em sentido
   limitado: `FUN_800A4340`/`FUN_800A4260` são chamadas por código de cena e
   reposicionamento depois da inicialização (**CONFIRMADO POR ASSEMBLY** nos
   chamadores). Elas criam/registram no slot indicado; não criam um novo slot.
2. **Caminho para segundo objeto da classe de Raguna?** **HIPÓTESE** viável no
   nível de construtor (`FUN_8013DB70` é genérico para slots 1–13 e usa a mesma
   vtable/constante), mas **NÃO IDENTIFICADO** o elo final: transform `+0x70`
   e associação de controle.
3. **Sequência necessária:** `FUN_800A4260(slot)` (recursos/estado) →
   `FUN_800A4340(slot,&pos)`/`FUN_80072AC4` (criação + inserção em
   `DAT_8046B7E4`) → construtor `FUN_8013DB70→FUN_800934F4→FUN_800F2A1C→
   FUN_80061FF8` → 12 subobjetos em `+0x26C` → árvore `FUN_80031268`/
   `FUN_80031520` → despacho `FUN_800317E0`.
4. **Campos que dependem do jogador global:** `DAT_80571140` (ator),
   `DAT_805711CC` (input), `DAT_805711C8` (índice), `DAT_8049912A` (mapa),
   `DAT_804890C8..D0` (defaults) — **CONFIRMADO POR ASSEMBLY**.
5. **Controle associado a segundo ator sem reescrever tudo?** **NÃO
   IDENTIFICADO**. Existe leitura de 4 controles e `GetPlayerInputStruct`
   parametrizado, mas o consumo pelo ator passa por ponteiros globais únicos.
6. **Pontos mínimos de extensão (HIPÓTESE):** `FUN_80072AC4`/`FUN_8007B03C`
   (registro), `FUN_800A4260` (recursos), cadeia `FUN_8013DB70` (classe),
   `FUN_80031268`/`FUN_80031520` (árvore), e um segundo ponteiro de
   input/ator equivalente a `DAT_805711CC`/`DAT_80571140`.
7. **Dependências que exigem janela A:** escritor de `ator+0x70`, se um slot
   livre aceita a classe de Raguna, e se existe consumo de
   `GetPlayerInputStruct(1)` fora da configuração.

---

# Etapa de dependências do jogador e segundo ator

Rótulos: **CONFIRMADO POR ASSEMBLY**, **HIPÓTESE**, **NÃO IDENTIFICADO**.

## Tarefa 1 — dependências de `DAT_80571140`

**CONFIRMADO POR ASSEMBLY:** 85 referências (Ghidra `get_xrefs_to`); o global
é sempre lido como `-0x7500(r13)` e quase toda leitura é seguida de
`cmpwi rX,0x0` — ator jogador único e anulável.

Grupos por fluxo de dados (não por nome):

| Finalidade | Endereços / funções representativas | Evidência |
|---|---|---|
| Atualização | `0x8005A648`/`0x8005A8A0` (`FUN_8005A4F0`/`FUN_8005A814`), `0x80073D78` (`FUN_80073D0C`) | `lwz r3,-0x7500(r13)` → `cmpwi r3,0` → `lwz r12,0x0(r3)` (vtable) e chamada virtual `+0x10`; `FUN_8005A414` copia `pool[0]+0x04..+0x18` para o global. |
| Controle / movimento | `0x800AC190`, `0x800AE270`, `0x800B8578`, `0x800C0A70`, `0x800D2010`, `0x801B392C` | leem o global e campos `+0x4`, `+0x9C`, `+0xE0`, `+0x1BC`; em vários casos chamam método virtual do ator. |
| Identidade / comparação | `0x800EE398`, `0x800EE82C`, `0x800BB2E8`, `0x801BF07C`, `0x801CA61C` | `lwz r0,-0x7500(r13)` seguido de `cmplw r3,r0` / `cmplw r4,r0` — compara outro ator com o jogador. |
| Câmera / colisão / combate | `0x800BB130`, `0x800BB148`, `0x800C4800`, `0x800C4EE0`, `0x801E7044`, `0x801E7D40` | leem o global e chamam método virtual `+0xCC`, `+0x0`, `+0x28` ou gravam campos `+0xA50`; `FUN_800C0A70`/`FUN_800D2010` escrevem floats `+0x94/+0x98`. |
| Animação / interface | `0x801177D0`, `0x801180D8`, `0x80175578`, `0x80175A68`, `0x801EF754`, `0x801EF880` | leem global → `cmpwi` → chamada virtual; em `0x80208xxx` leem bytes `+0x29..+0x2F` do ator global. |
| Escrita / registro | `0x800712A4` (init, zera), `0x800737DC`, `0x800739C0`, `0x80075300/08`, `0x800B2708`, `0x800B2A18`, `0x80117854` | `stw rX,-0x7500(r13)` em contexto de carga de cena/seleção de personagem. |

**Dependência de jogador único:** SIM para todas as leituras — **CONFIRMADO POR
ASSEMBLY** (global único, sem índice). **Poderia receber ator por argumento?**
HIPÓTESE: a maioria das funções já recebe outro ator em `r3` e compara com o
global; bastaria um segundo parâmetro, mas isso exige mudança de assinatura e
dos 11 chamadores de `FUN_8005DF48` — não foi feito.

## Tarefa 2 — `DAT_805711C8` e `DAT_805711CC`

- **CONFIRMADO POR ASSEMBLY:** índice escrito **uma vez** em `0x800A8440`
  (`li r3,0` + `stw r3,-0x7478(r13)`, `FUN_800A8424`); lido uma vez em
  `0x800A848C` por `RefreshPlayerInputPointers`. `DAT_805711CC` é escrito em
  `0x800A8494` e lido por dezenas de funções.
- **CONFIRMADO POR ASSEMBLY:** obtenção dos ponteiros:
  `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)`;
  `FUN_80043C20` calcula `0x804BFF? ...` → `lis r4,-0x7fc4` (`0x803C0000`),
  `subi 0x918` (`0x803BFF2C`), `mulli r0,r3,0x954`, `addi 0x844` →
  `0x803BFF2C + i*0x954 + 0x844`. Aceita `0..3`, fora isso devolve 0.
- **CONFIRMADO POR ASSEMBLY:** `FUN_800A86F0` lê `DAT_805711CC+0x58/+0x5C`
  (analógico X/Y) e grava bits em `DAT_803541C0/C4/C8/CC` — saída global,
  não por ator.
- **CONFIRMADO POR ASSEMBLY:** 8 dos 12 chamadores de `FUN_80043C20` usam
  `li r3,0x0`; nenhum usa `li r3,0x1`. `FUN_8003C64C` faz loop `0..3` com
  `GetPlayerInputStruct`/`ProbeControllerType`, mas em configuração
  (`DAT_803BE2AC`).
- **Resposta objetiva:** índice 1 **não é rejeitado** (`GetPlayerInputStruct`
  aceita), apenas **nunca é solicitado** no gameplay examinado — CONFIRMADO
  POR ASSEMBLY para os chamadores examinados. Estrutura independente de
  controle para 1 existe em `0x803C0880`, mas **NÃO IDENTIFICADO** consumo por
  ator. Nenhuma função found associa controle a ator específico — **NÃO
  IDENTIFICADO**.

## Tarefa 3 — inicialização de `+0x290` (word `0xA4`)

- **CONFIRMADO POR ASSEMBLY:** não há `stw ...,0x290(` em `FUN_80061FF8`,
  `FUN_800F2A1C`, `FUN_800934F4` ou `FUN_8013DB70` — o construtor não inicializa.
- **CONFIRMADO POR ASSEMBLY:** 71 escritas; principais: `FUN_800C0808` (switch
  de estados; grava `param_9[0xA4] = iVar2` com retorno de cada função de
  estado), `FUN_8006C388`, `FUN_80067334`, `FUN_80066FAC`, `FUN_8006B570`,
  `FUN_80089874`. Leu-se `lwz ...,0x290(` em 95 sítios, incluindo
  `FUN_80067984`, `FUN_800C4830`, `FUN_801A9808`.
- **CONFIRMADO POR ASSEMBLY:** `FUN_800C0808` tem **um único chamador**,
  `FUN_80067984`, que é método `+0xC` da vtable `0x803500D0` (slot 0).
  A vtable de Raguna `0x80363E80` tem `+0xC = FUN_8013DD20`, que **não** chama
  `FUN_800C0808` e termina em `FUN_80093790`.
- **Conclusão:** a fase de inicialização depende da classe. Para o slot 0 é o
  primeiro `update` via `FUN_800C0808`; para a classe de Raguna, o escritor de
  `+0x290` é **NÃO IDENTIFICADO** (provavelmente `FUN_800C134C` via
  `FUN_8006C388`, mas sem prova de fluxo). Diferenças entre as quatro vtables
  confirmadas no offset `+0xC` e nos métodos `+0x48`: classes diferentes.

## Tarefa 4 — dependências da cadeia de criação

**CONFIRMADO POR ASSEMBLY:** interseção entre as funções com xref a
`DAT_80571140` e o conjunto
`{FUN_800A4340, FUN_80072AC4, FUN_800A4260, FUN_80072D2C, FUN_80074E90,
FUN_80064B54, FUN_8007B03C}` = **vazia**. A cadeia de criação é **genérica**,
não pressupõe o jogador original. As dependências são: `DAT_804863D8` (pool),
estado `0x804866E4+i*0x34`, `DAT_8046B7E4` (lista), `DAT_804890C8..D0`
(defaults de transform) e os métodos virtuais da vtable escolhida pelo slot.

`FUN_800A7C60` mostra o único ponto de contato com o jogador: para `param_1==0`
ele manipula diretamente `DAT_804863D8` (slot 0); para outros slots chama
`FUN_800A4580` + `FUN_800A4340`. **CONFIRMADO POR ASSEMBLY**. O slot 0 é o
jogador; os demais seguem o caminho genérico.

## Tarefa 5 — segunda instância da classe de Raguna

- **CONFIRMADO POR ASSEMBLY:** `FUN_8013DB70` → `FUN_800934F4` →
  `FUN_800F2A1C` → `FUN_80061FF8` não escrevem globais de jogador; gravam
  vtable `0x80363E80`, subobjetos e campos por instância. Os 12 subobjetos de
  `+0x26C` são por instância (`FUN_80255624` com base `obj+0x26C`).
- **CONFIRMADO POR ASSEMBLY:** IDs de modelo por slot são compartilhados
  (`0x803509A0`; slots 6 e 7 = 3) — recurso não é exclusivo.
- **NÃO IDENTIFICADO:** escritor de `ator+0x70`; sem isso não há raiz de
  desenho independente.
- **HIPÓTESE:** duas instâncias poderiam coexistir sem compartilhar estado
  mutável indevidamente **se** usassem slots distintos (estado por slot),
  transform próprio e callbacks próprios. Estado mutável global que ainda
  seria compartilhado: `DAT_80571140`, `DAT_805711CC`, `DAT_8049912A`,
  `DAT_804890C8..D0`, `DAT_803541C0..CC`.

## Tarefa 6 — proposta arquitetural (sem implementação)

**Operações já existentes e comprovadas (CONFIRMADO POR ASSEMBLY):**
1. `FUN_800A4260(slot)` para carregar recursos do slot (usa `FUN_80072D2C`).
2. `FUN_800A4340(slot, &pos)` → `FUN_80072AC4` (virtual `+0x48`, insere em
   `DAT_8046B7E4` via `FUN_8007B03C`).
3. Cadeia `FUN_8013DB70 → FUN_800934F4 → FUN_800F2A1C → FUN_80061FF8`
   (vtable, subobjetos, campos por instância).
4. Árvore `FUN_80031268`/`FUN_80031520` e despacho `FUN_800317E0`.

**Operações que precisam de novos parâmetros (HIPÓTESE):**
- um slot livre confirmado (não o 8 "por aparecer em chamada");
- pos/rot próprias já são parâmetros em `FUN_80072AC4`;
- identificação do escritor de `+0x70` para apontar a raiz da nova árvore.

**Operações que exigiriam mudança do sistema de controle (NÃO IDENTIFICADO
como existente):**
- segundo `DAT_805711CC`-equivalente e segundo `DAT_80571140`;
- conversão analógico→bits por ator (hoje global em `0x803541C0..CC`).

**Câmera, colisão, interface (CONFIRMADO POR ASSEMBLY):** dezenas de leituras
de `DAT_80571140` nesses subsistemas; sem um segundo global, todos continuam
apontando para o jogador original.

**Validação dinâmica pela janela A:** escritor de `+0x70`, slot aceito com
vtable `0x80363E80` e subobjetos, e consumo de `GetPlayerInputStruct(1)` fora
da configuração.

---

## FEITO
Mapeamento completo de `FUN_80072AC4`/`FUN_800A4340`; 85 referências a
`DAT_80571140` agrupadas por finalidade com as instruções de acesso; fluxo
completo de `DAT_805711C8`/`DAT_805711CC`; escritas em `+0x290` e diferença
entre as vtables (`FUN_80067984` no slot 0 vs `FUN_8013DD20` em Raguna);
interseção vazia entre a cadeia de criação e `DAT_80571140`; proposta
arquitetural separando operações comprovadas, hipóteses e pendências.

## FALHOU
Escritor de `ator+0x70`; slot confirmado para segundo Raguna; associação de
controle por ator; consumo de `GetPlayerInputStruct(1)` em gameplay; escritor
de `+0x290` na classe `0x80363E80`.

## EVIDÊNCIAS
- `FUN_80072AC4`: `or r25,r3,r3` (`0x80072ADC`), `or r27,r4,r4`, `or r26,r5,r5`;
  `bl 0x80072F78` (`0x80072AF0`); `bl 0x8007B03C` (inserção na lista).
- `FUN_800A4340`: `bl 0x80072AC4` (`0x800A444C`), `bl 0x800A4490`
  (`0x800A446C`), `cmpwi r29,0xb` (`0x800A4450`).
- `FUN_80074E90`: `lwz` de `0x804863D8[slot]` e de `+0x260`.
- `DAT_80571140`: 85 refs; leitura `lwz r3,-0x7500(r13)` + `cmpwi r3,0`;
  comparações `cmplw` em `0x800EE398`, `0x800EE82C`, `0x801BF07C`.
- `FUN_800A8424`: `li r3,0` + `stw r3,-0x7478(r13)` (`DAT_805711C8`);
  `RefreshPlayerInputPointers`: `bl 0x80043C20` (`0x800A8490`) e
  `stw r3,-0x7474(r13)` (`0x800A8494`).
- `FUN_80043C20`: `cmpwi r3,0` / `cmplwi r3,4` / `mulli r0,r3,0x954` /
  `addi r3,r3,0x844`.
- `FUN_800C0808`: 71 `stw ...,0x290(`; único chamador `FUN_80067984`
  (método `+0xC` de `0x803500D0`); Raguna usa `FUN_8013DD20`.
- `FUN_80061FF8`: `stw r29,0x70(r28)` (`0x800620B0`);
  `FUN_80064B54`: `lwz r5,0x70(r3)` (`0x80064B70`).
- `FUN_80255624`: chamada em `FUN_800934F4` com `(obj+0x26C, FUN_8007021C,
  FUN_80070278, 0xAC, 0xC)`.

## PERGUNTAS PARA A JANELA A
1. Qual PC escreve `0x92A020C0` em `0x804B9F10` / `0x929EA410` (`ator+0x70`)?
2. `FUN_800A4260(8, float3)` gera ator com vtable `0x80363E80`, entra em
   `DAT_8046B7E4` e recebe 12 subobjetos em `+0x26C`?
3. Algum código de gameplay consome `GetPlayerInputStruct(1)` fora de
   `FUN_8003C64C`?
4. Quem grava `+0x290` na classe `0x80363E80` (não é `FUN_800C0808`)?
5. `FUN_8013DD20` chega a `FUN_800C0808` por outro caminho além de
   `FUN_80093790`?

## PRÓXIMO PASSO ÚNICO
Na Janela A, usar **um único breakpoint combinado**: watchpoint de escrita em
`ator+0x70` (`0x804B9F10`/`0x929EA410`) **e** breakpoint em `FUN_8007B03C` com
`r3=&DAT_8046B7E4`, anotando PC e `r4` — fecha o elo entre o ator registrado e
a raiz da árvore, que é o bloqueio comum a criação, desenho e controle.
