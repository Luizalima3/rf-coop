# TAREFA 82 - ESCRITOR REAL DO DESLOCAMENTO DO PROTAGONISTA

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `9f7dffed`. **HEAD final:** o commit que publica este relatorio.
> **Nenhuma escrita no jogo:** sem hook/cave/patch, sem spawn/despawn, sem RAM, save, ISO ou perfil. Nenhum Dolphin foi aberto.

## 1. Metodo
- Leitura do DOL correto (`01-engenharia-reversa/decomp/decomp_ruf/original/main.dol`, 3.803.104 B) e do dump Ghidra (`reports/ghidra_dump/decomp_*.c`).
- Despejo da **vtable** em `0x80363E80` direto do DOL (mapeamento por secoes) para resolver os slots virtuais.
- Desmontagem PPC com Capstone nas funcoes candidatas, filtrando stores para `+0x90/+0x94/+0x98`.
- Inventario de TODOS os stores para esses offsets no dump C, com a funcao envolvente, para separar colisoes de offset.
- Nenhuma leitura de RAM: nao houve sessao com GDB stub (nenhum Dolphin aberto). A Parte 2 fica registrada como impedimento.

## 2. Vtable do ator humanoide `0x80363E80` (C)
Slots resolvidos do DOL:
`+0x0C=0x8013DD20`, `+0x10=0x800938DC`, `+0x28=0x800555B4`, `+0x2C=0x80062990`,
`+0x4C=0x80064B54`, `+0x50=0x80062998`, `+0x54=0x8013DF88`, `+0x58=0x80062988`,
`+0x5C=0x80062984`, `+0x60=0x800F34C8`, `+0x68=0x800625A8`, `+0x6C=0x80064548`,
`+0x70=0x80063EF0`, `+0x8C=0x800F3888`, `+0xB0=0x80065140`.
A tabela termina por volta de `+0xC4`; depois disso os valores sao dados (floats/constantes), nao ponteiros de codigo.

## 3. O campo do deslocamento (C)
`FUN_800625B8` e o integrador do ator. Instrucoes em `0x80062870-0x800628E0`:

```
80062870  addi r3, r1, 0x2c
80062874  addi r4, r31, 0x90        ; vetor do ator +0x90..0x98
80062878  mr   r5, r3
8006287C  bl   0x80234380           ; soma vetorial: local += ator[+0x90]
80062880  mr   r3, r31
80062884  addi r4, r1, 0x2c
80062888  bl   0x800629E8           ; ajuste (chao/colisao)
80062890  stfs f0, 0x84(r31)        ; posicao da composicao
80062898  stfs f0, 0x88(r31)
800628A0  stfs f0, 0x8c(r31)
800628A4  lis  r3, -0x7fb7          ; r3 = 0x804890C8 (constante)
800628B8  stfs f0, 0x90(r31)        ; RESET do acumulador
800628C0  stfs f0, 0x94(r31)
800628C8  stfs f0, 0x98(r31)
800628CC  stfs f0, 4(r31)           ; mundo +0x04..0x0C
800628E0  stfs f0, 0xc(r31)
```

Conclusao: `+0x90..0x98` e um **delta por frame** somado a `+0x84..0x8C` (posicao da composicao) e propagado a `+0x04..0x0C` (mundo); em seguida e zerado para `DAT_804890C8`. Ha um desvio em `0x80062830` (teste de bit em `+0x9C`) que usa `+0x28..0x30` em vez de `+0x90` - ou seja, nem todo frame aplica o delta.

## 4. Escritores de `+0x90/+0x94/+0x98` - inventario classificado
O offset e compartilhado por MUITAS estruturas (o dump C tem ~300 stores). Classificacao das que puderam ser resolvidas:

| Funcao | Base | Instrucoes | Papel | Classe |
|---|---|---|---|---|
| `FUN_800625B8` | ator (`r31=param_1`) | `0x800628B8/C0/C8` | consome o delta e zera | **C** |
| `FUN_80063EF8` | ator empurrado (`r31=param_3`) | `0x800640E8`, `0x80064148`, `0x80064414`, `0x80064468`, `0x800644F4` | **resolucao de colisao** entre atores (empurrao) | **C** |
| `FUN_800622F8` | ator construido | `decomp_002.c:233-235` | inicializacao/reset | **C** |
| `FUN_800600F8` | `pool[0]` e outro ator | `decomp_001.c:19157-19166` | reset | **C** |
| `FUN_801173D4`, `FUN_8011966C` | `pool[0]`/ator | `decomp_008.c:12358-12363`, `13318-13324` | reset | **C** |
| `FUN_800C0A3C`, `FUN_801D7CE4`, `FUN_800D1CF8`, `FUN_80179B34`, `FUN_80084B2C` | ator/Player Object | varios | reset | **C** |
| `FUN_800F6F6C` | buffer de trilha (`param_3+0x154` = contador, entradas de 0xC) | `0x800F6FE4 stfs f0,0x90(r30)` | **NAO e o ator** | **R** |
| `FUN_800F7018` | idem, entrada `param_1 + n*0xC + 0x88` | `0x800F7040`, `0x800F706C stfs f0,0x90(r5)` | **NAO e o ator** | **R** |
| `FUN_800F31D8` | componente de animacao | `decomp_006.c:18135-18146` | **NAO e o ator** | **R** |
| `FUN_800D7D2C`, `FUN_800D8144` | recurso/emissor NW4R (`s_res_emitter_ac_h`, `NW4R_Pointer_Error`) | `decomp_005.c:16066-16068`, `16182-16184` | **NAO e o ator** | **R** |
| demais (~250 stores) | bases nao identificadas (copias de struct, buffers, efeitos) | - | nao atribuidas | **P** |

A correcao da T72 se confirma: `FUN_800F6F6C` e `FUN_800F7018` escrevem numa trilha de pontos (16 entradas x 3 floats indexadas por `+0x154`), nao em `ator+0x90`. `FUN_800F31D8` escreve no componente de animacao.

## 5. Cadeia de chamada do integrador
- `FUN_8007E314` (`decomp_002.c:19196`) e `FUN_8007E5D0` chamam `FUN_800625B8`. `FUN_8007E314` chama slots `+0x140..+0x17C`, que **nao apontam para codigo** na vtable `0x80363E80` despejada (a tabela termina por volta de `+0xC4`) - portanto ele nao opera essa classe como esta, ou a vtable em runtime e outra. Identidade da classe: **P**.
- `FUN_800F2C58` (`decomp_006.c:17834`) chama `FUN_800625B8`; e chamado por `FUN_80067984` (slot `+0x0C` da vtable `0x803500D0`), `FUN_80093790` (relogio HXAB) e `FUN_80210628`. Ou seja, o integrador e usado por mais de uma classe.
- Qual dessas cadeias roda no corpo controlado pelo jogador em gameplay: **P** (a T67 ja era inconclusiva entre o ator humanoide `0x80363E80` e a entrada `0x803500D0`).

## 6. Captura dinamica (Parte 2) - nao executada
Nao havia Dolphin/GDB stub na sessao. Nao reiniciei nada, nao consumi sessao de outro operador, nao inventei capturas. Faltam: watchpoint Z2 de 4 B em `ator+0x90`, PC/LR/registradores por hit, execucao de `FUN_800625B8` e identificacao do ator controlado. **P**.

## 7. Respostas da Parte 3
1. **Campo da entrada efetiva:** `+0x90..0x98` (delta somado a `+0x84..0x8C`; mundo em `+0x04..0x0C`) - **C**.
2. **Rotina que produz o valor:** **P**. Contribuintes provados: colisao (`FUN_80063EF8`, C); resets (`FUN_800625B8`, `FUN_800622F8`, C). O produtor da locomocao nao foi isolado.
3. **Como a rotina recebe a intencao de movimento:** **P**. H: selecao de motion `+0x54 -> FUN_8013DF88 -> FUN_800ED518/ED39C -> FUN_800F33F8`; nao ha prova de que esse caminho escreva `+0x90`.
4. **Alimentar o mesmo caminho em outro ator sem IA:** **H/P**. O integrador aceita qualquer ator (`param_1`), mas sem conhecer o produtor nao ha como alimenta-lo corretamente.
5. **Pipeline de animacao pode ficar ativo no segundo ator?** **H**. `FUN_80094864 -> FUN_800F31D8 -> FUN_800F2E7C/3044` opera no componente de animacao, estruturalmente separado do acumulador do ator (**C** nessa separacao); a convivencia num segundo ator nao foi validada (**P**).
6. **Campos/estados independentes por ator:** `+0x90..0x98`, `+0x84..0x8C`, `+0x04..0x0C`, `+0x10..0x18`, flags de `+0x9C`, `+0x254`, `+0x260`, ids `+0xA4/+0xA8/+0xFC`, `+0xF8`, vtable/classe, grupo `+0x25C` e componentes `+0x26C+i*0xAC`.

## 8. Proximo experimento minimo
Quando houver Dolphin com GDB stub, na mesma sessao:
1. Identificar o ator realmente controlado (slot, ponteiro, vtable, classe, posicao) - sem presumir `pool[0]`/`pool[7]`.
2. Watchpoint **Z2 de 4 B** em `ator+0x90`.
3. Andar naturalmente e registrar PC, LR, instrucao, registradores e valor antes/depois.
4. Descartar os PCs conhecidos de reset (`0x800628B8`) e colisao (`0x800640E8+`); o PC restante e o candidato a produtor da locomocao.
5. Repetir com o pipeline de animacao ativo e com input isolado.

## 9. Validacao
Suite completa executada sem alterar contagens historicas: **1010 passed** (nenhum codigo de producao foi alterado nesta tarefa).

## 10. Pendencia separada (T81)
`coletar_origem_v2()` compara campos da identidade, mas nao aplica validacao semantica completa da origem. Registrado aqui como **P**; nao foi corrigido nesta tarefa (fora do escopo).
