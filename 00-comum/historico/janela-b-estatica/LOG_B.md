# LOG da Janela B — análise estática (somente leitura)

Worktree: `C:\Users\JAN\.local\share\kilo\worktree-pool\rf-coop-707bae08846c\admitted-rattlesnake`
Branch criada nesta janela: `janela-b-estatico` (a worktree estava em HEAD destacado `769b6f3`).
Data: 29/11/2026.

## Regras cumpridas

- Ghidra: **somente ferramentas de leitura** (`list_instances`, `list_open_programs`,
  `get_metadata`/`list_program_items`, `get_xrefs_to`, `search_instructions`,
  `disassemble_function`, `read_memory`, `get_functions`, `search_strings` não usada).
  Nenhum `rename_*`, `set_*`, `apply_documentation`, `save_*`, `create_*`,
  `add_memory_reference` ou `remove_*` foi chamado.
- Nenhum corpo de função decompilada foi copiado para arquivo rastreado.
  O decomp foi usado apenas para interpretação local; o documento só traz
  endereços, assinaturas, instruções-chave e descrições curtas.
- Não houve consultas ao Dolphin, nem escrita em RAM, saves ou arquivos do jogo.
- Nenhum `git add` de `sys/`, `disc/`, `main_dol_extraido/`, `decomp/`, `*.raw`, `*.bin`.
- Nenhum push.

## Sequência de consultas e resultados brutos (resumo)

### Tarefa 0 — mapa e símbolos

1. Varredura recursiva por extensão em `C:\Users\JAN\rf coop\disc`, `...\sys`,
   `...\.modtool` e na worktree: somente `header.bin` (256), `region.bin` (32),
   `bi2.bin` (8192), `boot.bin` (1088), `fst.bin` (185660), `main.dol` (3803104).
   Nenhum `.map/.sym/.elf/.rel/.arc/.arg/.rso/.lst/.nm`.
2. Varredura em `E:\GAMES\mod\C-Game-Modding-Utility-master` encontrou:
   - `...\projects\rfcoop\.config\memory_map\MyMod.map` (4669 bytes, 82 linhas);
   - `...\projects\rfcoop\symbols\NTSC-U.txt` (78 bytes).
3. Conteúdo do `MyMod.map` (lido, **não importado**): `LOAD symbols/NTSC-U.txt`,
   `UpdateActorState = 0x80067984`, `rf_hook @ 0x80408000` (`ModMain`),
   `rf_frame_hook @ 0x8003CE20`. É o linker map do mod.
4. **Tarefa 0 encerrada aqui pela regra "se existir um .map, reporte e pare"**.
   A busca de strings (`.c`, `.cpp`, `assert`, `Actor`, `Spawn`, `Alloc`, `Pool`,
   `Slot`, etc.) no main.dol **não foi executada**.

### Tarefa 1 — formato do pool

- `get_xrefs_to("804863D8")`: 456 xrefs (principalmente READ), apenas **2 WRITE**:
  `0x80073690` (`FUN_80073584`) e `0x8007127c` (`FUN_80071230`, `stwx`).
- `search_instructions(mulli, "0x1640")` → 0 em 791.006 instruções.
  `search_instructions(mullw, "0x1640")` → 0.
- `disassemble_function(FUN_80073584)`: `lis r29,-0x7fb9`, `subi r29,0x66b8`,
  `addis r31,r29,0x2`, `subi r30,r31,0x3570` → `0x804863D8`; laço
  `lwz r3,0x0(r30)`, `bctrl`, `stw r31,0x0(r30)`, `cmplwi r27,0x21`,
  `addi r30,r30,0x4`, `blt`.
- `disassemble_function(FUN_80071230)`: `lis r30,-0x7fb9`, `subi r30,0x66b8`,
  `addis r31,r30,0x2`, `subi r4,r31,0x3570`, `li r0,0xb`, quatro `stwx`
  por volta de `0x8007127c`, `bdnz`; depois `li r28,0` / `bl 0x80073544` /
  `cmplwi r28,0x21` / `blt 0x800712c0`.
- `disassemble_function(FUN_80073544)`: `mulli r5,r3,0x34`,
  `lis r4,-0x7fb8` + `addi r4,r4,0x66e4`, zera 7 palavras por entrada.
- `disassemble_function(FUN_8004ca64)`: `lis r3,-0x7fc4` + `addi r3,0x63d8`
  → `0x803C63D8` (é outro endereço, não confundir com o pool).
- **Conclusão:** pool = ponteiros de 4 bytes, 33 entradas, base `0x804863D8`.

### Tarefa 2 — alocador de slot livre

- `search_instructions(cmplwi, "0x21")`: 39 matches. Candidatos examinados:
  `FUN_8005b5a4`, `FUN_800716f4`, `FUN_800731ec`, `FUN_80073584`,
  `FUN_80075520`, `FUN_800c8fd4`, `FUN_800f5e20` (entre outros).
- `search_instructions(operand "0x254")`: funções que tocam o campo:
  `FUN_80056604`, `FUN_8006d898`, `FUN_80084df4`, `FUN_80093790`,
  `FUN_800938dc`, `FUN_80093948`, `FUN_80093ad4`, `FUN_800d07ec`,
  `FUN_8014dba4`, `FUN_8014de90`, `FUN_8015f83c`, `FUN_801e8f2c`, etc.
  **Interseção com as funções de laço 33: vazia.**
- Ordem de confiança (maior → menor):
  1. `FUN_800731ec` — laço 33, ponteiro passo 4 e estado passo 0x34; critério
     `(+0x18==1, +0x0==2, +0x8==2, +0x10==2)` → grava `+0x18=2`.
  2. `FUN_800716f4` — laço 33 chamando os construtores e gravando os ponteiros.
  3. `FUN_80073544` — inicializa uma entrada da tabela de estado por índice.
  4. `FUN_80073584` — zera os 33 ponteiros (resete/liberação).
  5. `FUN_80071230` — init global (zera ponteiros e chama `FUN_80073544` 33×).
- **Não confirmado:** alocador que leia `+0x254` do ator para decidir "livre".

### Tarefa 3 — escritas em +0x70

- `search_instructions(stw, "0x70(")`: dezenas de matches. Filtrados:
  - `FUN_80040040` (`0x80040040`): `stw r4,0x70(r3)` + `stw r5,0x74(r3)` +
    `blr`; 12 chamadores diretos.
  - `FUN_800d07ec`: `0x800d0f80` grava `0xf`, `0x800d0f8c` grava `0x7`,
    `0x800d1144` decrementa; mesmo function lê/grava `+0x254`.
  - `FUN_80084df4`: zera faixa contígua de `+0x24` a `+0x160` (inclui +0x70
    e +0x254) — memset, não atribuição semântica.
- `get_xrefs_to("80031520")`: único chamador, `FUN_800315c0` em `0x80031604`.
- `FUN_800315c0` tem 26 chamadores: `FUN_800515dc`, `FUN_8006454c`,
  `FUN_8006ac58`, `FUN_8007038c`, `FUN_8007091c`, `FUN_800779b0`,
  `FUN_80083f8c`, `FUN_8008d864`, `FUN_800b5f28`, `FUN_800d5f58`,
  `FUN_800da0d8`, `FUN_80147ee0`, `FUN_80148258`, `FUN_8014834c`,
  `FUN_8014de90`, `FUN_8015323c`, `FUN_80160144`, `FUN_801602a0`,
  `FUN_801675f0`, `FUN_80180028`, `FUN_8018b458`, `FUN_801ae660`,
  `FUN_8020b8b0`, `FUN_8020cf64`, `FUN_80210ffc`, `FUN_80222bb4`.
- `FUN_80031520`: `psq_l/psq_st` copiando 0x30 bytes; laço com `0x34` (contagem),
  `0x38` (base), `0x3c` (passo), chamada indireta via `+0x58` de cada filho.

### Tarefa 4 — spawn / árvore

- `read_memory(0x803502D0, 132)` — 33 ponteiros:
  `8007173c 800717c8 80071854 800718e0 8007196c 800719f8 80071a84 80071b10
   80071b9c 80071c28 80071cb4 80071d40 80071dcc 80071e58 80071ee4 80071f70
   80071ffc 80072088 80072114 800721a0 8007222c 800722b8 80072344 800723d0
   8007245c 800724e8 80072574 80072600 8007268c 80072718 800727a4 80072830
   800728bc`
  (hex bruto salvo no relatório não rastreado; resumo na tabela).
- `get_xrefs_to("803502D0")`: 1 leitura, em `0x80071730`.
- `get_functions(FUN_800716f4)`: único chamador `FUN_80071230`; 2 callees
  (`FUN_80255a04`, `FUN_80255a50`).
- Slot 7 = `0x80071b10` (consequência direta do índice 7 da tabela).
- `search_instructions(operand "0xc8")`: `li r3,0xc8` em `0x80030ee8`
  (`FUN_80030eb4`) e `mulli r4,r6,0xc8` em `0x8003145c` (`FUN_8003140c`).
  `FUN_80030eb4` mapeia tipo→passo: 0→0x68, 1→0x98, 2→0xC8.
- Não foi possível provar, só com análise estática, qual chamador de
  `FUN_80040040` escreve a raiz `0x92A020C0`.

### Tarefa 5 — variáveis

- `get_xrefs_to` em lote para `80492824, 80492825, 80492B9C..80492BBC`:
  - `0x80492824`: dezenas de leitores; 3 escritas (`0x80076a3c`, `0x80080d6c`,
    `0x80080f6c`). `0x80492825`: leitores paralelos; escritas em
    `0x80076a40`, `0x80080d68`, `0x80080f58`.
  - `0x80492B9C`: leituras em `FUN_8017bff8` e `FUN_801eae2c`, além de
    referências DATA em `0x8017cxxx`/`0x8017dxxx`. `0x80492BB0/BC/BB8` sem xrefs;
    `0x80492BBC` com 3 referências DATA em `FUN_8017d28c`.
- `read_memory` falhou para `0x80492810` e `0x80492B90`: região BSS não
  inicializada no arquivo. Não é problema; as xrefs bastam.
- `disassemble_function(FUN_80076994)`: base `lis r5,-0x7fb7` +
  `addi r5,r5,0x2800`; `stb r3,0x24(r5)`, `stb r4,0x25(r5)`, com `r3`
  escolhido entre 6/8/9/10 e `r4=0`.
- `disassemble_function(FUN_8017bff8)`: base `0x80492800`, 9 entradas passo 4,
  lê 4 bytes em `+0x39c..+0x39f`, compara com `0x23`/0, gera bits e `stwx`.
- `disassemble_function(FUN_800A4914)`: `cmplwi r30,0x8a`, jump table
  `0x803524C0`; bases de escrita `0x80499060` e `0x80492800`. Offsets na base
  `0x80492800` usados pelo setter: `0x30,0x31,0x32,0x33,0x34,0x36,0x380,
  0x384,0x388,0x398,0x399`. **Nenhum** em `0x24/0x25` ou `0x39c..0x3bb`.

## Segunda rodada (tarefas 1–7) — consultas feitas

Continuação na mesma branch `janela-b-estatico`, Ghidra somente leitura.

1. `get_functions(80031520,800315c0,800317e0)` — assinaturas:
   `FUN_80031520(float* param_1, float* param_2)`;
   `FUN_800315c0(float* param_1, float* param_2)`;
   `FUN_800317e0(int param_1, uint* param_2)`.
   `FUN_800317e0` tem 1 chamador (`FUN_800318a8`) e 3 sites de chamada
   (`0x800318f4`, `0x80031924`, `0x80031968`).
2. `get_functions(8003cdc0, decompiled_code)` — ordem no quadro registrada
   (ver tabela). `ReadAllControllerChannels` em `0x8003cdf8`.
3. `get_xrefs_to(800318a8)`: 25 chamadores; entre eles `FUN_8006AC58`
   (`0x8006ae28`) e `FUN_800779B0` (`0x80077a84`), que também chamam
   `FUN_800315c0` logo antes.
4. Desmontagem filtrada de 5 chamadores de `FUN_800315c0`
   (`800515dc`, `8006454c`, `8006ac58`, `8007091c`, `800779b0`): em todos,
   `r3` é um ponteiro lido de `+0x70` ou de uma global; `r4` é `obj+0x40` ou
   uma matriz na stack montada por `FUN_802337A0`.
5. `get_xrefs_to(8006ac58,800779b0,8007091c,800515dc,8006454c)` e subida por
   `FUN_80069F9C`/`FUN_8005B5A4`/`FUN_800778D4`/`FUN_8005AB74`.
6. `disassemble_function(80070be4)`: 12 `stfs` em `+0x40..+0x6C`. Em
   `FUN_8006454c`, logo após `bl 0x800315c0`, o trio `+0x4C/+0x5C/+0x6C` é
   lido e copiado para `+4/+8/+C` e `+0x84/+0x88/+0x8C`.
7. `disassemble_function(8004cc20)` — copia matriz de `r3+0x28` para
   `r31+0x88`/`r31+0xe8`, monta identidade e chama `FUN_802337A0`;
   `FUN_802337A0` é multiplicação de matrizes em paired-single (3 `psq_l`
   de cada lado, 6 `psq_st` no destino).
8. Extração programática, a partir de `FUN_800716f4`, dos 33 blocos apontados
   por `0x803502D0`: quatro grupos pela última chamada
   (`80066204`, `8013db70`, `800934f4`, `802228b0`). Nenhum bloco grava vtable
   diretamente nem chama os resource loaders.
9. Vtables lidas nas quatro funções de construção: `0x803500D0`,
   `0x80363E80`, `0x80351608`, `0x80378F60` (instruções exatas na tabela).
10. `get_xrefs_to(800580a0,800583c8,80058dec)`: um chamador único para cada,
    `FUN_80072D2C` nos PCs `0x80072ebc`, `0x80072f00`, `0x80072f30`.
11. `get_functions(80072d2c, decompiled_code)`: `mulli r28,r3,0x34`, estado
    em `0x804866E4 + slot*0x34`, seis valores copiados para `+0x1C..+0x30`,
    IDs 16/16/32 bits e tabelas de callbacks `0x80373014/0x80373090/0x8037310C`.
    `read_memory` nesses três endereços mostrou ponteiros `0x801Axxxx`,
    portanto **não são strings**.
12. `disassemble_function(800317e0)` e `disassemble_function(800450e8)`:
    checagem `flags & 0x3010 == 0x3010`, teste da palavra global `0x803C1C90`,
    bit `0x2` como exceção, callback em `+0x5C` via `bctrl` em `0x80031878`.
13. `search_strings` com `search_term` regex encontrou 10 strings; xrefs:
    `Raguna` `0x803541FC` ← `0x800AA9E8`; `NPC_FACE*` `0x8033B6A0/B0/C0`
    ← `FUN_801B5320`; `Model` `0x80336651` ← `FUN_800603F0`;
    `Lnk_xModel` `0x8033919F` ← `FUN_800FA904`. Nenhuma ligada aos construtores.
14. Tentativa de `ghidra.search(query=...)` falhou (ferramenta inexistente no
    catálogo); `ghidra.search_strings` exige parâmetro `search_term`, não `query`.
    Nenhuma consequência para o projeto.

## Terceira rodada (tabelas de ID, visibilidade, +0x40, estados)

1. `disassemble_function` de `FUN_8007D13C`, `FUN_8007DAD4`, `FUN_8007DAE8`:
   tabelas estáticas `0x803509A0` (passo 4) e `0x803369D8` (passo `0x18`);
   `FUN_8007DAE8` lê BSS runtime `0x8049AFE0` (passo `0x38`, bytes `+0x55/+0x56`)
   e usa dispatch estático `0x80350DD0`.
2. `read_memory(0x803509A0,16)`: hex `00000000 00010001 00020002 00030003`.
   IDs 16-bit derivados: 0,0,1,1,2,2,3,3,…; slot 7 = 3, compartilhado com slot 6.
3. `get_xrefs_to(803c1c90)`: escritas em `0x80045018` (`FUN_80045008`) e
   `0x800450BC` (`FUN_80045034`); chamadores `FUN_8003A9A0` e `FUN_8005B08C`.
   `FUN_80045034` seleciona caminho por `param_1+0x194`.
4. `search_instructions(sth, "0x34(")`: 34 sítios. `search_instructions(ori,
   "0x2")`: 223 no total, 7 nos funções com `sth +0x34`; nenhum caso confirmado
   de ligar literalmente o bit `0x2` na flag da entidade. Candidatos:
   `FUN_800309E0` (`0x80030A68/84/CC/E0`), `FUN_8007B16C`
   (`0x8007B17C/18C`, bit `0x10`), `FUN_8003149C` (`0x800314F0`, limpa `0x20`),
   `FUN_8024C700` (`0x8024C75C`, cópia de `+0x36`).
5. `disassemble_function(80070be4)` completa: 92 instruções; `stfs` em
   `+0x40..+0x6C` com constantes de `r2`; nenhum `lfs` nessa faixa; posição vem
   de `r31+0x4/+0x8/+0xC`; matriz final escrita em `r31+0x40`.
   **Override em `+0x40` não persiste.**
6. `read_memory(0x80363e80,64)`: método `+0x34` = `0x80070D58`; desmontado:
   lê raiz via `+0x70`, copia matriz de `+0x50`, extrai translação dos offsets
   `0x0C/0x1C/0x2C` para `r30+0/+4/+8`.
7. `disassemble_function` de `80073184/800731a8/800731c8/80072f78/800a4490/
   800a41b4/800a4260` e `get_xrefs_to` dos estados em `0x804866E4+i*0x34`:
   predicados de estado, transições 0→1→2 e 2→descarga, e chamada de
   `FUN_80072D2C` apenas por `FUN_800A4260` (`0x800A42D4`).
8. Nenhuma ferramenta de escrita foi usada; nenhum save do Ghidra.

## Quarta rodada (argumentos de carga, slot 6, teste 0x3010, origem da posição)

1. `disassemble_function(800a4260)` + `get_functions(decompiled_code)`:
   r3=slot, r4=float3* (ou nulo → `FLOAT_80572AD8`), r5=`0x804890C8`,
   r6..r10 repassados; validação com `FUN_800731A8/80073184/800731C8`;
   carga via `FUN_80072D2C`; exceção slot `0xB` → recursão com slot `0x18`;
   descarga/`get` via `FUN_800A4500`.
2. `search_instructions(bl, "0x800a4260")` e `(bl, "0x80212a74")` e
   `(bl, "0x80072d2c")`: apenas 2, 2 e 1 sites; nenhum com literal 6 ou 7.
   `FUN_80213CFc` fixa slot 9; `FUN_80218760` lê slot de `param_9+0x64`.
3. `get_functions(decompiled_code)` de `FUN_80097798`: loop `for i=1..0x20`
   chamando `FUN_800A4500(i)` e `FUN_800A4490(i)` quando
   `FUN_800A74E4(-1,-1)==7` — descarga de todos os slots, inclusive 6 e 7.
4. `search_instructions(operand "0x3010")`: 8 matches; dois testes reais,
   `FUN_80031774` (`0x8003178c/90`, chamada por `FUN_8007B1A8` em
   `0x8007B1C8`) e `FUN_800317E0` (`0x80031820/24`). Ambos usam
   `lhz r,0x34(entidade)` + `andi 0x3010` + `cmpwi 0x3010`.
5. Interpretação big-endian: palavra `0x31360200` em `+0x34` → `lhz` lê
   `0x3136`; `0x3136 & 0x3010 == 0x3010`. O teste passa.
6. `get_functions(decompiled_code)` de `FUN_8006454C`: reconstrói a matriz em
   `+0x40` a partir de `+0x10/+0x14/+0x18` e translação `+0x1C/+0x20/+0x24`
   (ou `+0x84..`/`+0xE8..`), chama `FUN_800315C0` e copia a translação da
   matriz para `+0x84/+0x88/+0x8C` e `+4/+8/+0xC`.
7. Tentativa de `read_memory(0x803C66C4)` falhou: vtable em BSS, preenchida
   em runtime — não é dado estático do DOL.
8. Nenhuma ferramenta de escrita; nenhum save do Ghidra.

## Quinta rodada (`FUN_8006454C`, `FUN_802337A0`, slot 0, float3)

1. `get_functions(8006454c,802337a0,fields=signature,callers)`:
   `FUN_8006454C(int param_1)` com 2 chamadores (`FUN_8007E64C`, `FUN_800F35D4`);
   `FUN_802337A0(float* r3, float* r4, float* r5)` com 100 chamadores.
2. `read_memory` das vtables `0x803500D0` e `0x80363E80` (0x200 bytes): slot 0
   tem `+0xC=0x80067984`, `+0x178=0x8007091C`, `+0x1C8=0x80070BE4`; slot 7 não
   tem nenhum desses. Nem `FUN_8006454C` nem seus chamadores aparecem em nenhuma
   das duas vtables.
3. `get_xrefs_to(804890c8)`: dezenas de xrefs (BSS, sem valor estático).
4. `search_instructions(stfs/stw, "0x1c("/"0x20("/"0x24(")` com filtro por
   chamadores de `FUN_800315C0`: quase todos os matches são em `r1` (stack).
   Confirmados como escritores em ator/estado: `FUN_80072D2C` (estado) e
   `FUN_8008D864` (ator `r31`, logo após `bl 0x800315c0`).
5. `disassemble_function(80072d2c)` trecho `0x80072E60..0x80072E94`: dois trios
   de floats copiados para `state+0x1C/+0x20/+0x24` (de `r25`=r4 do chamador) e
   `state+0x28/+0x2C/+0x30` (de `r26`=r5=`0x804890C8`).
6. Nenhuma ferramenta de escrita; nenhum save do Ghidra.

## Sexta rodada (varredura de function pointers, reset de matriz, slot 0)

1. `search_byte_patterns` para `80070be4`, `8006454c`, `8007e64c`, `800f35d4`
   em todo o DOL: 3, 2, 3 e 3 hits. `0x80350298` = vtable `0x803500D0+0x1C8`;
   os demais hits em `.data1`/`.data5`.
2. `read_memory` ao redor de cada hit: vtables adicionais identificadas em
   `0x8034FF48`, `0x80350E58`, `0x8035BD28`, `0x8037577C`, `0x803785D0` e tabela
   em `0x803723DC`; os quatro ponteiros aparecem em `+0x10` dessas vtables
   (exceto `0x80070BE4` em `+0x1C8` da vtable do slot 0).
3. `get_functions(8008d864)`: assinatura `(int param_1)`; decomp mostra dois
   blocos que regravam matrizes `+0x18..+0x44` e `+0x5C..+0x88` com constantes
   e translação de `+0xC..0x14`/`+0x50..0x58`, chamando `FUN_800315C0`.
   Único chamador `FUN_800901E8`, que itera uma grade de passo `0x9C`; chamado
   por `FUN_800914C4`.
4. `search_instructions(stfs/stw, "0x4("/"0x8("/"0xc(")` filtrado por chamadores
   de `FUN_800315C0` e excluindo `r1`: escritores confirmados
   `FUN_8006454C`, `FUN_80066204`, `FUN_80148258`, `FUN_80147EE0`,
   `FUN_80180028`, `FUN_801AE660` (e `FUN_80072D2C` em estado, não ator).
5. `get_functions(callers)` para `80148258/80147ee0/80180028/801ae660` e
   `search_byte_patterns` desses endereços: nenhum aparece em vtable estática.
6. `get_xrefs_to(80066204,803500d0)`: uma chamada (`0x800717BC`) e uma gravação
   da vtable (`0x80066238`). `get_functions(callees)` de `FUN_80066204`: 13
   funções, nenhuma com nome de papel. String `CAMERA_0` (`0x80337B34`) só tem
   xref em `FUN_80087A64` — sem ligação com o slot 0.
7. Nenhuma ferramenta de escrita; nenhum save do Ghidra.

## Sétima rodada (ID de mapa, yaw, animação, visibilidade)

1. `get_xrefs_to(8049912a)`: 1 escrita (`FUN_800A4914` em `0x800A4E34`,
   `stb` em `base+0xCA`) e 7 leituras, incluindo `FUN_80097798` (descarga) e
   `FUN_800A51F8` (`case 0x48`). `FUN_800A4914` confirma base `0x80499060`.
2. `get_functions(decompiled_code)` de `FUN_800A51F8`: switch com IDs; `case 0x21`
   chama `FUN_800A74E4(-1,-1)` (retorna índice+10), `case 0x48` lê
   `DAT_8049912A`. `FUN_800A5160`/`FUN_800A51D0` leem o par de IDs do jogador.
3. `disassemble_function(80070be4)` trecho `0x80070C88..0x80070CCC`: yaw em
   `+0x14`, `li r4,0x79` ('y'), `bl 0x80233A2C`.
4. `get_functions(decompiled_code)` de `FUN_80067984`, `FUN_8006C388`,
   `FUN_8006C5EC`, `FUN_8010A794`: estados em `[0xA4]`, transições via
   `FUN_800C134C`, timers `[0x299]/[0x297]/[0x252]`, animação via
   `FUN_8010A794(...,0x424/0x425,...)`.
5. `get_functions(decompiled_code)` de `FUN_8007B16C` e seus 3 chamadores:
   bit `0x10` em `ushort +0x34`; `FUN_80089654` faz o teste de distância com
   `+0x7B0`/`+0x7B4`; `FUN_8014FD24` é a API de hide/show por nome.
6. Nenhuma ferramenta de escrita; nenhum save do Ghidra.

## Oitava rodada (correção por medição da Janela A)

1. **Refutado por medição:** `ator+0x1C/+0x20/+0x24` não é posição. O código
   só lê (`FUN_8006454C` em `0x800645FC/604/60C`) e entrega a
   `FUN_802337A0` em `0x80064614` como matriz de multiplicação. Registro
   corrigido no topo de `00-comum/historico/janela-b-estatica/achados_estaticos.md`.
2. `disassemble_function(8006454c)` trechos `0x80064618`, `0x80064670`,
   `0x800646C8`: eixos `x`/`y`/`z` com `li r4,0x78/0x79/0x7A` e
   `bl 0x80233A2C` — yaw em `+0x14` (confirmado também em `FUN_80070BE4`).
3. `read_memory` de constantes: `0x805725F4`=`10.0` (`41200000`),
   `0x805725F8`=π/2, `0x805725E4`=π, `0x805725DC`=`50.0`,
   `0x8057290C`=`1.0`, `0x80572938`=`0.0667`. `FUN_80067984`: `fcmpo` em
   `0x80067A60` (vs 10.0), `0x80067B0C`, `0x80067C10`. `FUN_80066204` só
   carrega 50.0. Sem teste de distância em `FUN_800317E0`/`80031774`; culling
   por distância em `FUN_80089654` (`+0x7B0`, `fcmpo` em `0x80089734/760`).
4. `get_functions(decompiled_code)` de `FUN_800C134C` e `FUN_801A9808`: `0x11`
   se `[0x44]==0` e `param_2==0`, `0x12` caso contrário; `FUN_8006C388` passa
   `param_2=1`, `FUN_800C0808` passa 0 em `0x800C0924`.
5. Nenhuma ferramenta de escrita; nenhum save do Ghidra.

## Investigação de arquitetura — relatório separado

Criado `00-comum/historico/janela-b-estatica/RELATORIO_ARQUITETURA.md` com as seções A–G pedidas. Consultas
exclusivamente estáticas, nenhuma ferramenta de execução/memória:

1. `get_xrefs_to(80071230,800716f4,80073584,80073544)`: fábrica com um único
   chamador (`FUN_8005C648`); `FUN_800716F4` chamada só por `FUN_80071230`.
2. `get_functions(decompiled_code)` de `FUN_80071230`/`FUN_800716F4`: pool
   zerado, 33 estados inicializados, 33 construtores fixos da tabela
   `0x803502D0` com argumento `0x80480000`, `stwx` no pool, chamada virtual
   `+0x48` em pool[0].
3. Cadeia `FUN_8013DB70 → FUN_800934F4 → FUN_800F2A1C → FUN_80061FF8`
   decompilada: vtables `0x80363E80/0x80351608/0x8035BD28/0x8034FF48`,
   `+0x70` zerado em `0x800620B0`, 12 callbacks registrados em `+0x26C`
   por `FUN_80255624`, campos `+0x254/+0x25C/+0x264/+0x268`.
4. `search_instructions(stw,"0x70(")` (240 writes) + interseções: `FUN_80040040`
   é setter de nós da árvore (9/12 chamadores também chamam `FUN_80031268`);
   único escritor que também tem xref ao pool é `FUN_800D07EC` (flags/zeros);
   `FUN_8021976C` usa `+0x70` como contador; `FUN_8014834C` como parte de bloco.
   **Nenhum escritor estático do ponteiro de transform em ator+0x70.**
5. `get_functions(deomp)` de `FUN_8005A814`, `FUN_800938DC`, `FUN_800625B8`,
   `FUN_80031268`, `FUN_800310EC`: update por listas ligadas, 12 subobjetos,
   matriz e árvore.
6. `get_xrefs_to(805711c8)`: índice do jogador escrito por `FUN_800A8424` (=0)
   e lido só por `RefreshPlayerInputPointers`; sem associação por ator.
7. Projeto Ghidra não alterado; nenhuma renomeação, comentário ou save.

## Segunda etapa (listas de update e instalação de +0x70)

Criado `00-comum/historico/janela-b-estatica/RELATORIO_LISTAS_E_TRANSFORM.md`. Consultas somente leitura:

1. `get_xrefs_to(8046adec,8046b7e4,8046ad74,8046adc4)`: dezenas de leitores,
   nenhuma escrita direta nos cabeçalhos; `FUN_80071230`/`FUN_80077E38` os
   inicializam via `FUN_8007AE84`/`FUN_8007AE0C` + `FUN_802551B8`.
2. `get_functions(deomp)` de `FUN_8007B03C` (insere nó), `FUN_8007B0F4`
   (procura), `FUN_8007AFF0`/`FUN_8007B09C` (removem), `FUN_8007AFCC`
   (recicla), `FUN_8007AE84` (limpa): nó = next/prev/objeto em 12 bytes.
3. `get_functions(deomp)` de `FUN_80072AC4`: insere `pool[i]` em
   `DAT_8046B7E4` e chama virtual `+0x48` com posição/rotação.
4. Varredura de todos os métodos das vtables `0x80363E80`, `0x803500D0`,
   `0x80351608`, `0x80378F60`: **nenhum** contém `stw ...,0x70(`.
   `FUN_80064B54` (`+0x48` de `0x80363E80`) apenas lê `+0x70`.
5. Extração das constantes `li` por bloco de `FUN_800716F4`: slot 0=`0x164C`,
   1–13=`0xB34`, 14–29/32=`0xB20`, 30–31=`0xB24`.
6. `get_assembly_context` nos 12 chamadores de `FUN_80043C20`: 8 com
   `li r3,0x0`, nenhum com `li r3,0x1`; `FUN_8003C64C` tem `cmplwi r3,1`
   (hipótese de "número de jogador").
7. Projeto Ghidra não alterado; nenhuma ferramenta de execução/memória.

## Investigação final — segundo ator jogável

Criado `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md` (tarefas 1–6 e seções FEITO/FALHOU/
EVIDÊNCIAS/PERGUNTAS/PRÓXIMO PASSO). Consultas somente leitura:

1. `disassemble_function(80072ac4)` cabeçalho: `or r25,r3,r3`, `or r27,r4,r4`,
   `or r26,r5,r5` — índice/pos/rot vêm dos argumentos; thunks
   `FUN_802559FC/80255A04` só salvam registradores.
2. `get_functions(deomp)` de `FUN_800A4340` e seus 5 chamadores: criação após
   boot, `bl 0x80072AC4` em `0x800A444C`, `bl 0x800A4490` em `0x800A446C`,
   recursão slot `0xB → 0x18`.
3. `disassemble_function(80043c20)`: aceita 0..3; `FUN_8003C64C` varre 4
   controles em configuração (`DAT_803BE2AC`), sem consumo de gameplay.
4. `get_functions(deomp)` de `FUN_80255624`, `FUN_8007021C`, `FUN_80070278`:
   12 subobjetos de `0xAC` em `+0x26C`, não callbacks.
5. Varredura de vtables e de `FUN_8010A964`: nenhum escritor de `ator+0x70`.
6. Nenhuma ferramenta de execução/memória; projeto Ghidra não alterado.

## Etapa de dependências do jogador e segundo ator

Atualizado `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md`, `LOG_B.md` e
`achados_estaticos.md`. Consultas somente leitura:

1. `get_xrefs_to(80571140)` + `get_assembly_context` em lotes de 20: 85 refs,
   agrupadas por fluxo de dados (atualização, identidade, câmera/colisão,
   animação/interface, escrita), todas com guarda `cmpwi rX,0`.
2. `get_functions(deomp)` de `FUN_800A8424`, `RefreshPlayerInputPointers`,
   `FUN_800A86F0`, `FUN_8003C64C`: índice escrito uma vez com 0; ponteiro de
   input global; `GetPlayerInputStruct` aceita 0..3; loop de 4 controles só em
   configuração (`DAT_803BE2AC`).
3. `search_instructions(stw/lwz, "0x290(")`: 71/95 escritas/leituras;
   construtores não escrevem; `FUN_800C0808` é chamado só por `FUN_80067984`
   (vtable `0x803500D0`); Raguna usa `FUN_8013DD20` (`+0xC` de `0x80363E80`).
4. Interseção entre funções da cadeia de criação e xrefs a `DAT_80571140`:
   vazia — criação genérica.
5. Nenhuma ferramenta de execução/memória; projeto Ghidra não alterado.

## Correção por medição e novas verificações

1. `disassemble_function(8006454c)`: `+0x1C/+0x20/+0x24` lidos em
   `0x800645FC/604/60C` e entregues a `FUN_802337A0` (`0x80064614`) como
   fator de matriz — escala, conforme medição `(1,1,1)`. Translação em
   `+0x4C/+0x5C/+0x6C` copiada para `+0x84/+0x88/+0x8C` e `+4/+8/+0xC`
   em `0x8006479C..0x800647C8`. Eixos `x/y/z` em `+0x10/+0x14/+0x18` com
   `li r4,0x78/0x79/0x7A` e `bl 0x80233A2C`; yaw regravado normalizado
   em `0x80064AAC` com constantes 2π/π/π2.
2. Escritor de `ator+0x70`: `0x800623B4` (`stw r3,0x70(r31)` em
   `FUN_800622F8`), com `r3` = retorno de `FUN_8005854C`
   (`bl` em `0x800623AC`); `FUN_8005854C` chama `FUN_80031268` e
   `FUN_80040040` no nó da árvore. Confirma a janela A.
3. Limites: `FUN_80067984` `0x80067A60` compara módulo com 10.0
   (`0x805725F4`); `0x80067B14` compara `transform+0x54` com π/2;
   `0x80067C10` clamp de `+0x948` com 50.0/π. Constantes `±2π` e
   `0x48742400`≈500000 em `FUN_80068044/800694F8/8006B53C`.
   Despachante sem `fcmpo`; culling em `FUN_80089654`.
4. IDs: `0x8049912A/2E/30/31` u8, escritos por `FUN_800A4914`, lidos
   por `FUN_800A51F8` cases 0x48/4B/4A/49 e `FUN_80097798`/
   `FUN_8013DF88`. Projeto Ghidra não alterado; nenhuma ferramenta de
   execução/memória.

## Nova correção por medição e tarefas 1–5

1. **REFUTADO POR MEDIÇÃO:** `0x804B9F14` (`0x804B9DA0+0x174`) medido
   X=Y=153.305 com Raguna parado → papel NÃO IDENTIFICADO; `0x21` em
   `0x8049912A` ocorre em gameplay → hipótese "sem mapa" refutada, registrado
   como "ID da área atual neste save state; semântica não confirmada".
2. `disassemble_function(800625b8)`: `stfs` em `0x80062890/98/A0` (`+0x84..`)
   e `0x800628D0/D8/E0` (`+4..+0xC`); origem vetor `r1+0x2C/30/34` via
   `FUN_80234380` (`0x8006287C`) e `FUN_800629E8` (`0x80062888`).
   Chamadores `FUN_8007E314`, `FUN_8007E5D0`, `FUN_800F2C58`.
3. Yaw radianos: `0x80064A80/94/AAC` com 2π/π/π2; eixos `+0x10/+0x14/+0x18`
   via `FUN_80233A2C`; caminho input→yaw NÃO IDENTIFICADO (só
   `FUN_80170644` cruza bits `0x803541C8` com escrita em `+0x14`).
4. Despachante: `0x80031820` testa `+0x34` da entidade do array; `FUN_8007B16C`
   grava o mesmo bit; lista montada por `FUN_80030DF0`/`FUN_80030D1C`.
5. Câmera: `FUN_80053AC8` escreve `0x803D267C/80/84`; `FUN_8005B08C` lê esses
   globals e o virtual `+0x28` de `pool[0]`, e faz fade via GXFIFO
   (`DAT_CC008000`) — gatilho da tela preta NÃO IDENTIFICADO.
6. Nenhuma ferramenta de execução/memória; projeto Ghidra não alterado.

## Escurecimento/transição/entidade/yaw (medição prevalecendo)

1. **REFUTADO POR MEDIÇÃO:** escurecimento persiste após override em `pool[0]`
   parar; o fade não é só "culling por distância" — é estado de transição.
2. `get_xrefs_to(805710ec,803d26a4)`: `FUN_8005B08C` lê e reescreve as guardas
   (`0x8005B0D4/EC`, `0x8005B1BC`, `0x8005B380`); `FUN_80051B20` e
   `FUN_8003DBA8` as alteram em sequência 0→operação→restaura. Nenhum `fcmpo`
   de posição de `pool[0]` nesses locais.
3. Vtable `0x803500D0` word `+0x28` = `0x800555B4`: stub
   `lwz r0,0xe0(r3)` → virtual `+0x28` do subobjeto. Subobjeto NÃO IDENTIFICADO.
4. Interseção pool[0] × globais de câmera/guarda: `FUN_8005B08C`,
   `FUN_8005B5A4`, `FUN_80071230`.
5. Jump table `0x803524C0`: `0x800A4E2C` em `0x803525E0` → ID 0x48; corpo
   `stb r31,0xca(r3)` em `0x800A4E34` escreve `0x8049912A`. Chamador com 0x48
   NÃO IDENTIFICADO. `FUN_80097798` faz a descarga de slots 1..32.
6. `FUN_8007C218`: entidade com `+0x38 != 0` e flag `+0x34 & 0x100` usa
   callback `+0x5C = FUN_8007C164`; `FUN_8007B16C` reescreve o bit 0x10.
7. `FUN_80170644`: sem `atan2`; `FUN_80262B10`/`FUN_80262704` sobre índice
   0..7 e constantes; ângulo 0/eixo frontal NÃO IDENTIFICADOS.
8. Nenhuma ferramenta de execução/memória; projeto Ghidra não alterado.

## Carregamento de slot da classe FUN_8013DB70

1. **REFUTADO:** "ID por slot = personagem" (`0x803509A0`). Esse ID é de
   recurso/modelo (`FUN_8007D13C`); a escolha do personagem vem dos bytes
   `+0x55/+0x56` da tabela BSS `0x8049AFE0 + i*0x38`, lidos por
   `FUN_8007DAE8` (`lbz` em `0x8007DB14/18`) com dispatch `0x80350DD0`.
2. Escritores dos bytes `+0x55/+0x56`: **NÃO IDENTIFICADOS** (xrefs diretas
   vazias); `FUN_80082760` escreve bytes vizinhos; leitor de `+0x55` em
   `FUN_80207A08` (`0x80207A58`).
3. `FUN_800A4260`: r3=slot, r4=float3, r5=`0x804890C8` (vetor copiado para
   `state+0x28..+0x30` em `FUN_80072D2C`), r6..r10=contexto. Chamadores:
   `FUN_80212A74` (repassa), `FUN_80213CFC` (slot 9 fixo), `FUN_80218760`
   (slot de `param_9+0x64`).
4. `FUN_80072D2C`: falhas em `+0x18 != 0`, checagem de lista, e loaders;
   sem acesso DVD/DI identificado nos callees diretos — origem dos dados
   **HIPÓTESE** (residentes).
5. Updates da classe slot 7 (`FUN_800F35D4`, `FUN_8007C164`, `FUN_800938DC`,
   `FUN_800625B8`) **não referenciam** `DAT_80571140`/`0x804B9DA0`.
6. Descarga: 4 sítios de `FUN_800A4490`; nenhum com slot 6 literal.
7. Nenhuma ferramenta de execução/memória; projeto Ghidra não alterado.

## Correção aritmética da tabela de personagem e critério de carga

1. **REFUTADO:** bytes `+0x55/+0x56` não pertencem à entrada de passo `0x38`.
   `FUN_8007DAE8`: `lis -0x7fb6 - 0x5020 = 0x8049AFE0`, `mulli r0,r3,0x38`,
   `add r4,r4,r0`, `lbz 0x55/0x56(r4)` → endereços
   `0x8049AFB5 + i*0x38` e `0x8049AFB6 + i*0x38`.
2. Escritores: `FUN_800A4914` ID 0x3 (`0x800A4A38` → byte 0x55) e ID 0x4
   (`0x800A4A50` → byte 0x56); jump table `0x803524C0` confirma IDs 3/4.
3. `0x80350DD0` tem 33 ponteiros, todos para blocos dentro de
   `FUN_8007DAE8` (`0x8007DB38..0x8007DD28`); slot 0 → `0x8007DB38`,
   slot 7 → `0x8007DBFC`. O retorno `r29` é um número de tipo/personagem;
   qual é Raguna **NÃO IDENTIFICADO**.
4. Slot/float3 vêm da struct de comando de script em `FUN_80219058`/
   `FUN_80218830` (`+0x68` slot, `+0x34` personagem, `+0x24..0x2C` posição);
   opcode não identificado.
5. **REFUTADO POR MEDIÇÃO:** `+0x18 == 0` não significa descarregado (slot 0
   tem `+0x70 != 0` e `+0x18=0`). `+0x70` é o critério de carregado.
6. Nenhuma ferramenta de execução/memória; projeto Ghidra não alterado.

## IDs 3/4, script, r29 e descarga

1. **REFUTADO:** bytes `0x8049AFB5/0x8049AFB6` **não** estão na lista de
   variáveis sincronizadas; o bloco sincronizado é `0x80499060+offset`
   (ex.: `0x804990B5`, caso 0x5B) e `0x8049912A/2E/30/31`. Diferença 0x1F00.
   Leitura de `sync_variaveis.py`: 11 vars nesta worktree, ~53 no repo principal.
2. Faixa de slots da tabela: `cmplwi r3,0x20` em `FUN_8007DAE8` → i=0..32.
3. Setter IDs 3/4: jump table `0x803524C0` → `0x800A4A28/0x800A4A40`;
   escrita em `+0x55/+0x56`. Chamadores `FUN_8009AA58` (valor de
   `FUN_800A7460`) e `FUN_8009A788` (valor decodificado por `FUN_8009A654`).
4. `FUN_8009ABD8` registra 7 handlers de comando; contexto de script/variável.
5. `FUN_80219058`/`FUN_80218830`: struct de comando com slot `+0x68`,
   personagem `+0x34`, posição `+0x24..0x2C`. Opcode NÃO IDENTIFICADO;
   extração do disco não contém arquivo de script legível.
6. `r29` = código de personagem; bloco 7 produz 0x23/0x24/0x25 ou b+0x26;
   bloco 0 produz 0..4 conforme bytes e `DAT_805706EC`. Valores medidos
   NÃO IDENTIFICADOS.
7. Descarga em `FUN_80097798` (`i=1..0x20`); teste de duplicata em
   `FUN_80072AC4` (`+0xAC==0x4E`, contador `DAT_8046B7EC`) — hipótese.
8. Nenhuma ferramenta de execução/memória; projeto Ghidra não alterado.

## Hora/data, índice de cena e slot 7

1. **REFUTADO:** bytes `0x8049AFB5/6` não decidem carregamento (slot 7 com
   `00 02` carregado só na taverna, descarregado em casa/igreja).
2. **REFUTADO:** IDs 0x10/0x12 do setter não são área/sala em
   `0x80499060+offset`. Jump `0x803524C0` → `0x800A4A74/0x800A4A90`, que
   chamam `FUN_800A45E4` → `FUN_80080F48`: gravam `DAT_80492821..25` (u8,
   hora/data). Getters `FUN_80081034`/`FUN_80081094` derivam u8 desses bytes.
3. `FUN_800A74E4(a,b)` procura par de u8 na tabela `0x804BC118` (entrada
   `0x18`) e devolve índice; "7" em `FUN_80097798` é esse índice de agenda,
   não o slot 7, e dispara descarga de slots 1..32.
4. Nenhum sítio com slot 7 literal em `FUN_800A4260`/`FUN_800A4490`;
   `FUN_8013DF88` usa `DAT_8049912E` como slot. Raguna desenhado com slot 7
   descarregado: **NÃO IDENTIFICADO**.
5. Bloco 0 de `FUN_8007DAE8` usa gerenciador de cena `0x8046D8C8`
   (`+0x4150` passo) e `FUN_8007D150(entrada)+4`, além de `DAT_805706EC` —
   personagem do slot 0 vem de dados de cena, não só dos bytes.
6. Nenhuma ferramenta de execução/memória; projeto Ghidra não alterado.

## Estado final do Ghidra

Nenhuma alteração. `get_change_token` não foi chamado, mas nenhuma ferramenta de
escrita foi usada; o projeto permanece como encontrado.

## Arquivos criados nesta janela

- `00-comum/historico/janela-b-estatica/LOG_B.md`
- `00-comum/historico/janela-b-estatica/achados_estaticos.md`

## Relatório final (atualizado após a segunda rodada)

- **Feito:** Tarefas 1, 2 (com ressalva quanto à ordem global), 3, 5, 6, 7 e a
  parte estrutural da Tarefa 4 (grupos, vtables, ausência de chamadas aos
  resource loaders). Tarefa 0 da rodada anterior reportada e interrompida pela
  regra do `.map`.
- **Falhou / não executado:** classificação jogador/NPC/monstro/efeito/câmera
  de cada um dos 33 slots (sem símbolos, só hipótese); valor numérico do ID do
  modelo do Raguna (depende da RAM); prova de que o bloco do slot 7 chama
  `FUN_8010A964`; busca de strings do main.dol da primeira rodada (regra do
  `.map`); alocador de "slot livre" lendo `+0x254` em laço de 33 (não existe
  estaticamente).
- **Terceira rodada:** feito (tabelas de ID e slots que compartilham; escritores
  de `0x803C1C90`; `FUN_80070BE4` recalcula `+0x40`; máquina de estados e
  caminho de carga). Falhou: achar a instrução que liga literalmente o bit `0x2`
  da flag `+0x34` (hipótese: vem copiada de outra flag).
- **Quarta rodada:** feito (argumentos/validação de `FUN_800A4260`, cadeia de
  carga, descarga em massa, duplo teste `0x3010` com `lhz`, origem da posição
  em `+0x1C/+0x20/+0x24`). Falhou: provar que o slot 6 é cópia do Raguna e
  determinar o gatilho exato (cutscene vs. mapa) sem símbolos.
- **Quinta rodada:** feito (assinatura/chamadores de `FUN_8006454C`, condição do
  caminho alternativo, papel de `FUN_802337A0`, methods da vtable do slot 0,
  sobrevivência do slot 0, destino dos dois trios de floats). Falhou: listar um
  top 10 confiável de escritores de `+0x1C/+0x20/+0x24` (a varredura é dominada
  por writes na stack `r1`) e classificar o slot 0 sem símbolos.
- **Sexta rodada:** feito (varredura dos quatro function pointers, identificação
  das vtables, `FUN_8008D864` como reset de matriz em grade de `0x9C` bytes,
  lista de escritores de `+4/+8/+0xC`, referências ao slot 0). Falhou: classificar
  o slot 0 e os escritores por papel (IA/física/cutscene) sem símbolos; a vtable
  runtime `0x803C66C4` não existe como bytes no DOL.
- **Sétima rodada:** feito (global `0x8049912A` e sua escrita, outra via
  `FUN_800A74E4`, yaw em `+0x14`, funções/campos de animação, flag de
  visibilidade em `+0x34` bit `0x10` com `FUN_8014FD24` para esconder). Falhou:
  rotular os estados de animação como "andar/parado" e confirmar o papel de
  `0x8049912A` sem medição em troca de mapa.
- **Oitava rodada:** feito (correção refutada por medição, eixos de rotação,
  constantes de limite, lógica `0x11`/`0x12`). Falhou: dizer se `obj[0x44]` é
  velocidade/input/cutscene e se o limite 10.0 é altura de queda.
- **Investigação de arquitetura:** relatório A–G entregue em
  `00-comum/historico/janela-b-estatica/RELATORIO_ARQUITETURA.md`. Caminho de criação confirmado até o registro
  no pool; bloqueios listados. Falhou: identificar estaticamente o escritor do
  ponteiro de transform em `ator+0x70` e provar associação de controle por ator.
- **Segunda etapa:** feito (diagrama das listas, inserção/remoção, relação com o
  pool, constantes por slot, caminho do controle). Falhou: identificar o
  escritor de `ator+0x70` e provar segundo jogador; ambos marcados
  NÃO IDENTIFICADO / HIPÓTESE.
- **Investigação final:** feito (fluxo completo de criação, correção da origem
  do índice de slot, subobjetos de `+0x26C`, suporte a 4 controles em
  configuração). Falhou: escritor de `ator+0x70`, slot adequado e associação de
  controle por ator — marcados NÃO IDENTIFICADO.
- **Etapa de dependências:** feito (85 refs a `DAT_80571140` classificadas,
  fluxo de controle, `+0x290` por classe, cadeia de criação sem dependência do
  jogador). Falhou: escritor de `+0x70`, slot para Raguna, consumo de índice 1
  e escritor de `+0x290` na classe `0x80363E80` — NÃO IDENTIFICADO.
- **Correção por medição:** feito (posição `+0x84..`, escala `+0x1C..`,
  yaw `+0x14`, escritor `+0x70` em `0x800623B4`, limites 10.0/50.0/500000).
  Falhou: causa da tela preta em Y≈231 e papel exato de `0x8049912E`.
- **Nova correção:** feito (papel de `0x804B9F14` e de `0x21` corrigidos,
  `FUN_800625B8` rastreada, yaw em radianos, nó do despachante e câmera/fade).
  Falhou: ligação direta BSS→slot7, chamador de `FUN_800625B8` para slot 0,
  eixo frontal, nó exato do slot 0 e gatilho da tela preta.
- **Medição do escurecimento:** registrada como refutação parcial do modelo
  estático (fade é guarda persistente de transição, não só distância).
  Falhou: chamador do ID 0x48, subobjeto do virtual `+0x28`, ângulo 0/eixo
  frontal e comparação de posição com limites de área.
- **Carregamento de slot:** feito (correção da escolha de personagem via BSS,
  argumentos de `FUN_800A4260`/`FUN_80072D2C`, ausência de leitura do ator
  lógico no update, sítios de descarga). Falhou: valor de `+0x56` que é Raguna,
  escritor da tabela BSS, semântica de `r5` e descarga isolada do slot 6.
- **Correção aritmética:** feito (fórmula exata dos bytes de personagem,
  escritores via setter IDs 3/4, dispatch interno, origem de slot em script).
  Falhou: valor numérico de Raguna, opcode do comando e papel exato de
  `pool[0]`/update do BSS — NÃO IDENTIFICADOS.
- **Última rodada:** feito (refutação da lista de sync, faixa de slots, IDs 3/4,
  decodificação de comando, lógica de `r29`, descarga). Falhou: opcode de script,
  valores medidos de `r29`, momento exato da escrita e teste de unicidade.
- **Última rodada:** feito (IDs 0x10/0x12 = hora/data, índice de agenda,
  ausência de slot 7 literal, identidade do slot 0 por cena). Falhou: índice
  numérico de cada cena, escritor de `DAT_8049912E` e desenho alternativo do
  Raguna — NÃO IDENTIFICADOS.
- **Próximo passo único:** na Janela A, observar `0x80492821..25` e
  `0x804BC118` nas três cenas medidas, com watchpoint em `0x8049912E` —
  identificar o índice de agenda que carrega o slot 7 (taverna) e por que o
  Raguna ainda é desenhado em casa.
