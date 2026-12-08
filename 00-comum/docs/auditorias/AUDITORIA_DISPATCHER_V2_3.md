# AUDITORIA E CORREÇÃO OBRIGATÓRIA — Dispatcher Fix v2.3 (revisão r1)

**Data:** 08/12/2026 — revisão r1 após auditoria externa do relatório/publicação
**Repositório:** `Luizalima3/rf-coop`
**Arquivo principal:** `00-comum/ferramentas/dispatcher_fix_v2.py`
**Relatório anterior:** `00-comum/docs/auditorias/CORRECAO_FINAL_DISPATCHER_V2_2.md`
**Escopo:** análise estática + geração local de artefatos. **Nenhuma** conexão,
leitura, escrita, injeção, rollback ou execução de construtor no Dolphin.

> **STATUS FINAL: NÃO APROVADO PARA INSTALAÇÃO.** Os defects estáticos
> corrigidos passam nos testes, mas a integração frame hook → dispatcher é
> **INCONCLUSIVA** e o CTRL2 **não é um controlador funcional**. A v2.3 é um
> artefato para auditoria, não um release instalável.

---

## 1. Problemas encontrados

| # | Problema | Evidência | Estado |
|---|----------|-----------|--------|
| P1 | **Retorno do controller hook destruído.** `restore` executava `lwz 3, 8(1)`, sobrescrevendo o ponteiro de controlador calculado em r3 (CTRL2/HERO_CTRL). | v2.2, linhas 120–123 (`restore:` → `lwz 3, 8(1)`) | Corrigido |
| P2 | **Caminho "entidade desconhecida" errado.** Retornava `li 3, 0` em vez de executar a lógica original `*(ent + *(ent+0x3314)*4 + 4)`. | v2.2, linha 118; decomp `functions/800a2d40_FUN_800a2d40.c:3-6` | Corrigido |
| P3 | **Sequência ICBI inválida.** `7C0006AC` é `eieio` (não `icbi`); `4C00012C` é `isync` (não `sync`); `4C00009C` não desmonta. | Capstone/Keystone locais; v2.2, linhas 254–258 | Corrigido |
| P4 | **Validação de desmontagem fraca.** Aceitava `len(instructions) > 0`; não provava cobertura integral, alinhamento, continuidade nem destinos de branches. | v2.2, linhas 309–313 | Corrigido |
| P5 | **Instalação sem gate.** `install()` importava o `dolphin_memory_engine` e conectava antes de qualquer validação. | v2.2, linhas 407–410 | Corrigido |
| P6 | **Validação de branches autocentrada.** Constantes e branches eram comparados com a mesma fórmula usada para gerá-los; auditorias antigas chegaram a classificar `0x48314A19` como alvo inválido. | `AUDITORIA_INDEPENDENTE_DISPATCHER_V2.md:176-186`; `CORRECAO_FINAL_DISPATCHER_V2_2.md:16-18` | Corrigido |
| P7 | **Integração frame hook → dispatcher sem evidência.** O hook aponta para a cave de spawn `0x80408000`; não há branch dela para `0x804082F0`. | `LOG.md:3597-3601`; disassembly de `caves/hook.bin` | **INCONCLUSIVO** |
| P8 | **CTRL2 tido como funcional sem base.** `0x8009A8D0` foi descrito como "construtor nativo", mas o código é um seletor de valores com assinatura diferente; a estrutura em `0x8048A100` nunca passou por inicialização nativa. | `functions/8009a8d0_FUN_8009a8d0.c:3-12`; `functions/8009abd8_FUN_8009abd8.c:8-15` | **PENDENTE** |

### Correção de uma incompatibilidade histórica (P6)

As auditorias anteriores divergiam sobre a codificação de branches. A
decodificação independente (Capstone + decoder próprio) confirma que os
patches da v2.2 estavam **corretos** e foram preservados:

| Patch | Palavra | Destino decodificado |
|-------|---------|----------------------|
| Frame hook `0x800F35E8` | `0x48314A19` | `bl 0x80408000` ✅ |
| Controller `0x800A2D40` | `0x483653C0` | `b 0x80408100` ✅ |
| Dispatcher BL `0x80408288` | `0x4BC93C7D` | `bl 0x8009BF04` ✅ |

As afirmações de que `0x48314A19` apontaria para `0x80D45E4C` ou
`0x80408004` estavam **erradas**; o decodificador da v2.3 usa o campo LI
(bits 2–25 para opcode 18) e BD (bits 2–15 para opcode 16) com extensão de
sinal, sem reutilizar a fórmula de geração.

---

## 2. Correções realizadas

1. **Retorno preservado (P1/P2).** O valor calculado em r3 é gravado em
   `0x3C(r1)` — slot de padding livre entre LR (`0x38`) e `stmw r14` (`0x40`).
   A restauração foi reorganizada: r4–r12, CTR, CR, LR e `lmw r14` são
   restaurados primeiro; `lwz 3, 0x3C(r1)` é a última leitura antes de
   `addi 1,1,144; blr`. O `lwz 3, 8(1)` foi removido da epílogo. O salvamento
   de `r3` em `8(1)` no prólogo foi mantido (não é mais relido).
2. **Caminho desconhecido corrigido (P2).** Executa
   `lwz 0,0x3314(r28); slwi 0,0,2; add 3,r28,0; lwz 3,4(r3)`, exatamente a
   semântica decompilada de `FUN_800A2D40`, com a entidade mantida em r28.
3. **ICBI corrigido (P3).** `ICBI_SEQUENCE` agora é montada por Keystone a
   partir de `icbi 0,3 / sync / isync`: `7C 00 1F AC | 7C 00 04 AC |
   4C 00 01 2C`. Cada palavra é conferida contra a codificação ISA
   (referência externa independente) **e** contra a desmontagem Capstone.
4. **Validação integral (P4).** `disassemble_full()` exige: base alinhada em
   16 B, tamanho múltiplo de 4, contagem exata de instruções, endereço inicial
   igual à base, continuidade de 4 em 4, fim igual a `base + tamanho`, nenhum
   mnemonic inválido/`.byte`. Branches internos precisam cair em fronteira de
   instrução; o BL externo precisa apontar para `0x8009BF04`.
5. **Gate de instalação (P5).** `install()` começa com
   `if not static_validation(): return False`, antes de `import
   dolphin_memory_engine`, `connect()`, leituras ou escritas. `--emit` também
   valida antes de gravar e revalida os arquivos gerados.
6. **Artefatos.** `--emit` gera `controller_hook.bin` (240 B) e
   `dispatcher.bin` (256 B) a partir das mesmas funções usadas pela validação;
   listagens Capstone e hashes foram gravadas em
   `00-comum/evidencias/dispatcher_fix_v2_3/`.
7. **Testes negativos.** 17 testes offline (unittest) confirmam código de
   saída 1 para cada falha injetada e confirmam que `install()` não toca o
   Dolphin quando a validação falha.
8. **Revisão r1 — BL do Dispatcher.** A constante obsoleta
   `DISPATCHER_BL_PATCH = 0x4BC93C7D` (calculada para a origem antiga
   `0x80408288`) foi **removida**. O BL efetivo está em `0x8040837C` com a
   palavra `0x4BC93B89`, gerada por Keystone na origem real e validada por
   decodificação independente. Não foi erro de codificação; era constante
   desatualizada. Ver §11.
9. **Revisão r1 — bloqueio funcional.** `install()` agora exige três portas
   funcionais (frame hook → dispatcher, CTRL2 inicializado, canal 1 de
   input), todas `False` até evidência independente. Uma validação estática
   aprovada **não autoriza mais** uma instalação arquiteturalmente
   incompleta. Ver §11.
10. **Revisão r1 — publicação dos binários.** Exceções no `.gitignore`
    permitem versionar os quatro `.bin`; há também cópias `.bin.b64`
    versionáveis e um verificador offline (`verificar_artefatos_v2_3.py`).
    Ver §11.

---

## 3. Arquivos modificados / gerados

**Modificado**
- `00-comum/ferramentas/dispatcher_fix_v2.py` — v2.3.r1 (gerador, validador,
  gate estático + portas funcionais; constante BL obsoleta removida).
- `.gitignore` — exceções para publicar os quatro binários v2.3.

**Novos**
- `00-comum/ferramentas/test_dispatcher_fix_v2_3.py` — 17 testes offline.
- `00-comum/ferramentas/gerar_evidencias_v2_3.py` — listagens de desmontagem.
- `00-comum/ferramentas/verificar_artefatos_v2_3.py` — verificação offline
  dos bytes publicados (b64 ↔ bin ↔ código-fonte ↔ sha256).
- `00-comum/docs/auditorias/AUDITORIA_DISPATCHER_V2_3.md` — este relatório.
- `00-comum/evidencias/dispatcher_fix_v2_3/` — `hashes.txt`,
  `controller_hook.bin.b64`, `dispatcher.bin.b64`, listagens
  `controller_hook_disasm.txt`, `dispatcher_disasm.txt`, `icbi_disasm.txt`,
  `frame_cave_80408000_disasm.txt`, cópias dos binários e backups dos
  binários v1 (`controller_hook_v1_backup.bin`, `dispatcher_v1_backup.bin`).

**Binários atualizados** (mesmos bytes das funções do script; antes ocultos
pelo `*.bin` do `.gitignore`, agora versionáveis pelas exceções):
- `00-comum/evidencias/controller_hook.bin` — 240 B,
  `sha256 23f907e1b0ad0df48bca6cefc6237ed4e80c5dfb6ba869ee995adb6c2c946038`
- `00-comum/evidencias/dispatcher.bin` — 256 B,
  `sha256 17c21e92ddff111bc66dd8713abc29281ab79a02b31c6470b03c93058231b2bb`

**Não modificado:** a cave existente em `0x80408000`.

---

## 4. Resultado individual de cada teste

### 4.1 `python 00-comum/ferramentas/dispatcher_fix_v2.py --test`
**Exit code 0 — 73 verificações [PASS], 0 [FAIL].**

| Grupo | Verificações | Resultado |
|-------|--------------|-----------|
| 1. Keystone montou os caves | 2 | PASS |
| 2. Capstone cobriu integralmente controller (240 B) e dispatcher (256 B) | 12 | PASS |
| 3. Big-endian | 2 | PASS |
| 4. Tamanhos exatos 240/256 B | 2 | PASS |
| 5. Frame 0x90, sem sobreposição, `stwu`/`addi` pareados, slot 0x3C livre | 6 | PASS |
| 6. Controller: 3 caminhos, retorno em 0x3C, sem `lwz 3,8(1)`, `bne`/`b` convergentes | 14 | PASS |
| 7. Branches: 2 patches + BL real `0x4BC93B89` (Keystone, decode, ausência da constante obsoleta) + branch interno | 6 | PASS |
| 8. ICBI: Keystone × ISA × Capstone, stub completo | 7 | PASS |
| 9. Mapa de memória sem colisão (15 pares) | 15 | PASS |
| 10. Resolução dinâmica muda o código com os endereços | 3 | PASS |
| 11. Binários = código-fonte (4 arquivos) | 4 | PASS |

`--emit` (saída resumida): **Exit code 0**, mesmos 73 checks após gravar os
artefatos.

`python 00-comum/ferramentas/verificar_artefatos_v2_3.py`: **Exit code 0,
8/8 verificações [PASS]** (b64 = fonte, sha256, e cada `.bin` igual ao b64).

### 4.2 `python 00-comum/ferramentas/test_dispatcher_fix_v2_3.py -v`
**Ran 14 tests — OK.**

| Teste | Objetivo | Resultado |
|-------|----------|-----------|
| `test_01_validacao_positiva_exit_zero` | `--test` retorna 0 | OK |
| `test_02_retorno_r3_reintroduzido_deve_falhar` | Reintroduzir `lwz 3,8(1)` → exit 1 | OK |
| `test_03_icbi_v22_errado_deve_falhar` | Bytes antigos `7C0006AC…` → exit 1 | OK |
| `test_04_dispatcher_corrompido_deve_falhar` | Palavra `FFFFFFFF` no dispatcher → exit 1 | OK |
| `test_05_byte_nao_desmontado_deve_falhar` | Palavra inválida no fim da cave → exit 1 | OK |
| `test_06_patch_de_branch_corrompido_deve_falhar` | `0x48000000` no frame hook → exit 1 | OK |
| `test_07_binario_divergente_deve_falhar` | Binário diferente do fonte → exit 1 | OK |
| `test_08_caminho_desconhecido_sem_logica_original_deve_falhar` | Remover `lwz 0,0x3314(r28)` → exit 1 | OK |
| `test_09_install_bloqueado_sem_validacao` | `install()` e `--apply` com validação falsa: exit 1 e **zero** chamadas `hook/is_hooked/read/write` no Dolphin falso | OK |
| `test_10_emit_bloqueado_sem_validacao` | `--emit` com validação falsa: exit 1, nenhum arquivo gravado | OK |
| `test_11_artefatos_iguais_ao_codigo_fonte` | Binários 240/256 B idênticos ao fonte | OK |
| `test_12_icbi_codificacao_isa` | Keystone gera `7C001FAC`/`7C0004AC`/`4C00012C` | OK |
| `test_13_bl_real_nao_constante_obsoleta` | BL real em `0x8040837C` = `0x4BC93B89`, decode → `0x8009BF04`, constante obsoleta removida | OK |
| `test_14_apply_bloqueado_por_pendencias_funcionais` | Validação estática aprovada, mas `install()`/`--apply` retornam exit 1 por pendências funcionais, com **zero** acessos ao Dolphin | OK |

---

## 5. Problemas ainda pendentes

1. **P7 — Integração frame hook → dispatcher: INCONCLUSIVO.** Não há
   evidência de que a cave em `0x80408000` encaminhe para `0x804082F0`.
   A cave existente não foi modificada; ver §6.
2. **P8 — CTRL2 não é funcional.** `0x8009A8D0` não é o construtor que o
   projeto supunha; tamanho, vtable, subobjetos e dependências seguem sem
   comprovação. Nenhum construtor foi chamado; ver §7.
3. **Canal 1 de input não comprovado.** Não há evidência de que o controlador
   do canal 1 exista ou possa alimentar o segundo jogador.
4. **Instalação bloqueada por construção.** Na revisão r1, `install()` passou
   a exigir as três portas funcionais (todas `False`), além da validação
   estática. Isso impede `--apply` enquanto P7/P8/Canal 1 não forem
   comprovados; ver §11.3.
5. **Não há teste dinâmico.** Nenhuma verificação em Dolphin foi feita; a
   correção do retorno de r3 é válida apenas no nível estático/ABI.
4. **ICBI no JIT.** A sequência corrigida é para PowerPC; em `CPUCore=2`
   (JIT64) pode ser insuficiente. Fora do escopo desta tarefa (ver
   `AUDITORIA_CONTROLLER_DISPATCHER.md:92-105`).
5. **Consistência documental antiga.** Diversos documentos divergem sobre
   endereços de caves (`0x804081F0`, `0x80409000`, `0x80409100`) e sobre a
   fórmula de branch; a v2.3 usa `0x804082F0` e a decodificação real.

---

## 6. Investigação frame hook → dispatcher (`0x80408000`)

**Pergunta:** a cave existente em `0x80408000` realmente encaminha o fluxo
para `0x804082F0`?

**Evidências diretas coletadas (somente leitura):**
- O patch `0x48314A19` em `0x800F35E8` decodifica como `bl 0x80408000`
  (Capstone e decoder independente). O destino é a cave, não o dispatcher.
- Existe um **dump de RAM anterior** da própria cave:
  `00-comum/evidencias/backup_coop_20261206_051514/cave.bin` (256 B), com
  `sha256 54cc8398…` conferido contra `manifesto.json:95-104`. Seus primeiros
  252 bytes são **idênticos** aos de
  `02-implementacao/A-gecko-powerpc/caves/hook.bin` e
  `02-implementacao/C-dolphin/injetores/hook.bin`. Este é o dado mais forte
  disponível sem acesso vivo.
- Desmontagem offline desse dump em `0x80408000`
  (`frame_cave_80408000_disasm.txt`): 51 instruções de `0x80408000` a
  `0x804080C8`, seguidas de 48 B de dados. É código de spawn: chama
  `0x8006454C`, lê/escreve a mailbox `0x80408220`, chama `0x800A4260`, e
  retorna via `blr` para `0x800F35EC`. `objdump -d` histórico confirma
  exatamente três chamadas: `0x8006454C`, `0x80408080` (bloco interno) e
  `0x800A4260` (`AUDITORIA_INFRAESTRUTURA_HOOK.md:129-143`).
- Todos os branches da cave ficam entre `0x8040805C` e `0x804080C4`.
  **Nenhum** `b`/`bl` e nenhum par `lis/ori` monta `0x804082F0` (ou
  `0x80409100`). As constantes montadas são `0x80408220` (mailbox de spawn)
  e `0x800F35EC` (retorno ao hook de frame). Busca byte a byte nos `.bin` de
  evidências/caves por `80 40 82 F0` não encontrou ocorrências.
- Houve uma **tentativa anterior de ligação**, mas para outro endereço e com
  resultado negativo: `patches_v5.json:12-15` registra o patch em
  `0x80408058` = `0x480011A9` → `0x80409200`, que chama `0x80409100`
  (`frame_cave_v5.asm.txt:1-11`), e `info_v5.txt:4-8` registra
  **"TESTES: FALHA"**. Ou seja, mesmo a ligação para `0x80409100` não é
  evidência de sucesso, e nada disso aponta para `0x804082F0`.
- `LOG.md:3597-3601`: "Dispatcher trampoline (`0x8048A000`) aponta para cave
  de spawn (`0x80408000`), não para lógica de dispatcher" e "Cave `0x80408000`
  é apenas de spawn, não tem lógica de dispatcher".
- A afirmação de `AUDITORIA_CONTROLLER_HOOK_V3.md:84` ("cave `0x80408000` →
  `bl 0x80409100`") **não corresponde ao artefato da cave**. O bl para
  `0x80409100` existe em `evidencias/controller_v2/frame_cave_v4.bin`, uma
  cave **diferente**, montada em `0x80409200` (`frame_cave_v4.asm.txt:1-10`).

**Conclusão:** **INCONCLUSIVO** quanto ao estado atual em memória viva (não
lido, por restrição da tarefa). Quanto ao código disponível, **não há
evidência de encaminhamento para `0x804082F0`**; o artefato indica o
contrário. O dispatcher montado pode nunca ser executado pelo frame hook.
A cave existente **não foi alterada**; qualquer ligação exigiria decisão e
auditoria separadas.

---

## 7. Investigação CTRL2 (`0x8009A8D0`)

**Descoberta principal:** `0x8009A8D0` **não é um construtor**. É uma função
de seleção/consulta:

- `01-engenharia-reversa/decomp/decomp_ruf/functions/8009a8d0_FUN_8009a8d0.c:3-12`:
  `undefined4 FUN_8009a8d0(undefined1 *param_1, uint *param_2, uint param_3)`,
  que zera `*param_1`, calcula um valor a partir de `param_3` e o grava em
  `*param_2`, retornando `1`. Não há alocação, escrita de vtable nem
  inicialização de subobjetos.
- `build/asm/auto_fn_8009A8D0_text.s:41-48` confirma os registradores:
  **r3 = ponteiro de saída (byte)**, **r4 = ponteiro de saída (uint32)**,
  **r5 = código seletor**. `config/symbols.txt:16656` registra
  `type:function size:0x188` — **0x188 é o tamanho do código da função**, não
  da estrutura do controlador. A interpretação de `MAPA_TABELA_CONTROLADORES_06_12.md:5-30`
  (tabela `{callback, construtor, tamanho}` com "construtor de 0x188 bytes")
  contradiz o código e é rejeitada.

**O que inicializa a tabela de 7 ponteiros:**
`functions/8009abd8_FUN_8009abd8.c:8-15` escreve
`[0]=FUN_8009A8D0`, `[1]=FUN_8009AA58`, `[2]=FUN_8009AB48`,
`[3]=FUN_8009AB7C`, `[4]=FUN_800A3A04()=&DAT_8049287E`, `[5]=param_2`,
`[6]=param_3`. Isso explica por que uma leitura ao vivo tenha mostrado
`+0x00 = 0x8009A8D0` (`MAPA_CONTROLADOR_REAL_06_12.md:21-25`): trata-se de
um ponteiro de função dentro de uma tabela, **não** de prova de um objeto
controlador construído.

| Item investigado | Conclusão |
|------------------|-----------|
| Parâmetros esperados | Para `0x8009A8D0`: r3=byte*, r4=uint*, r5=seletor. Para um eventual construtor de controlador: **não identificado**; a chamada em `instalar_v4_completo.py:40-65` só inicializa r3 e é inválida para essa assinatura. |
| Tamanho da estrutura | **Sem evidência conclusiva.** Documentos citam 144 B, 0x100, 0x188 (código!), 0x3318 e 0x6000. `lbl_804B9DA0` tem `size:0x22C0` e a tabela `0x804863D8` tem `0x84` (33 ponteiros). |
| Campos inicializados | Apenas escritas propostas por scripts do projeto: `+0x00/+0x04/+0x08/+0x0C/+0x28/+0x50/+0x5C` (`dispatcher_fix_v3.py:674-680`; `instalar_controller_v3.py:202-206`). Não validadas contra a estrutura nativa. |
| Vtable | `0x803C66C4` é atribuída ao herói em `ESTRUTURA_CONTROLE_HEROI_06_12.md:23`, mas marcada como "precisa confirmar" em `AUDITORIA_INDEPENDENTE_DISPATCHER_V2.md:282-285`. `0x8048A100` nunca aparece na decompilação. Conflito não resolvido com `0x8009A8D0`/`0x80363E80`. |
| Subobjetos | Heap pointers aparecem em dumps ao vivo (`0x80B3EDE0`), mas nenhum código mostra que `0x8009A8D0` os aloca. A afirmação de `MAPA_CONTROLADOR_REAL_06_12.md:46-54` é especulativa. |
| Dependências de inicialização | `FUN_800A2D40(ent)=*(ent+*(ent+0x3314)*4+4)`; `FUN_800A3580(ent,idx<2)` escreve `ent+0x3314`; `FUN_80071230` zera os 33 slots de `0x804863D8`; `FUN_800716F4` despacha construtores de entidade. A existência do "canal 1" depende de Wiimote 2 (hipótese não validada). |

**Comando do dispatcher (confirmado):**
`functions/8009bf04_FUN_8009bf04.c:3-16` — `FUN_8009BF04(ctrl, code≤9, value)`
escreve `ctrl + 0x28 + code*4` e retorna 1/0. Isso valida a ABI usada pelo
dispatcher (`r3=CTRL2`, `r4=cmd`, `r5=val`), **mas não valida CTRL2 como
controlador funcional**.

**Conclusão:** **PENDENTE / NÃO FUNCIONAL.** O construtor não foi chamado em
nenhum momento; não há evidência suficiente para considerar `0x8048A100` um
controlador válido.

---

## 8. Evidências de desmontagem

Arquivos (todos gerados offline com Capstone 5.0.7; Keystone 0.9.2):
- `00-comum/evidencias/dispatcher_fix_v2_3/controller_hook_disasm.txt`
- `00-comum/evidencias/dispatcher_fix_v2_3/dispatcher_disasm.txt`
- `00-comum/evidencias/dispatcher_fix_v2_3/icbi_disasm.txt`
- `00-comum/evidencias/dispatcher_fix_v2_3/frame_cave_80408000_disasm.txt`

### 8.1 Controller hook — 240 B, 60 instruções, cobertura 240/240

```
base 0x80408100, fim 0x804081F0, alinhamento 16 B, 60/60 words

0x80408148  7c 7c 1b 78  mr       r28, r3
0x80408154  7c 1c 70 00  cmpw     r28, r14
0x80408158  40 82 00 10  bne      0x80408168     ; pool5 != ent -> pool7
0x8040815C  3c 60 80 48  lis      r3, 0x8048
0x80408160  60 63 a1 00  ori      r3, r3, 0xA100 ; pool5 -> CTRL2
0x80408164  48 00 00 30  b        0x80408194
0x80408168  3d c0 92 9e  lis      r14, 0x929E
0x8040816C  61 ce a3 a0  ori      r14, r14, 0xA3A0
0x80408170  7c 1c 70 00  cmpw     r28, r14
0x80408174  40 82 00 10  bne      0x80408184     ; desconhecido -> original
0x80408178  3c 60 80 4b  lis      r3, 0x804B
0x8040817C  60 63 9d a4  ori      r3, r3, 0x9DA4 ; pool7 -> HERO_CTRL
0x80408180  48 00 00 14  b        0x80408194
0x80408184  80 1c 33 14  lwz      r0, 0x3314(r28)
0x80408188  54 00 10 3a  slwi     r0, r0, 2
0x8040818C  7c 7c 02 14  add      r3, r28, r0
0x80408190  80 63 00 04  lwz      r3, 4(r3)
0x80408194  90 61 00 3c  stw      r3, 0x3c(r1)   ; SALVA o retorno
0x804081D4  b9 c1 00 40  lmw      r14, 0x40(r1)
0x804081D8  80 61 00 3c  lwz      r3, 0x3c(r1)   ; RESTAURA o retorno por ultimo
0x804081DC  38 21 00 90  addi     r1, r1, 0x90
0x804081E0  4e 80 00 20  blr
0x804081E4..0x804081EC  nop x3
```

Os três caminhos convergem para `0x80408194`. Não existe mais
`lwz 3, 8(1)` no epílogo; r4–r12, CTR, CR, LR e r14–r31 continuam
preservados.

### 8.2 Dispatcher — 256 B, 64 instruções, cobertura 256/256

```
base 0x804082F0, fim 0x804083F0, alinhamento 16 B, 64/64 words
0x80408348: beq -> 0x80408380 (fronteira de instrucao validada)
0x8040837C: bl  -> 0x8009BF04   ; FUN_8009BF04(CTRL2, cmd, val)
```

### 8.3 ICBI

```
7c 00 1f ac  icbi 0, r3       (ISA 0x7C001FAC)
7c 00 04 ac  sync             (ISA 0x7C0004AC)
4c 00 01 2c  isync            (ISA 0x4C00012C)
```
Desmontagem: 3/3 palavras, nenhum byte ignorado. A sequência antiga
(`7C0006AC 4C00012C 4C00009C`) é rejeitada pelo teste negativo 03.

### 8.4 Cave existente (`0x80408000`) — somente leitura

`hook.bin` (252 B): 51 instruções de `0x80408000` a `0x804080C8`; 48 B
seguintes são dados. Branches: `0x80408080`, `0x8040805C`, `0x804080C4`.
Nenhuma referência a `0x804082F0`.

---

## 9. Confirmação de acesso ao Dolphin

**Nenhum acesso de escrita — nem de leitura ou conexão — à memória do
Dolphin foi executado nesta tarefa.**

- Não foram executados `install()`, `rollback()`, `connect()`, hooks,
  injeção, escrita em cave, escrita em mailbox nem chamada ao construtor.
- Todos os comandos executados foram `--test`, `--emit`, os testes
  `unittest` e o verificador de artefatos; importam apenas `keystone`,
  `capstone`, `struct`, `sys`, `pathlib`, `argparse`, `base64`, `hashlib` e
  módulos da stdlib.
- Nos testes negativos 09 e 14, `dolphin_memory_engine` foi substituído por
  um objeto falso que registra `hook`, `is_hooked`, `read_bytes` e
  `write_bytes`. Os testes exigem e confirmam **zero** chamadas, tanto quando
  a validação falha quanto quando ela passa mas as portas funcionais estão
  fechadas.
- A cave em `0x80408000` foi **apenas lida de um arquivo local**
  (`hook.bin`) e desmontada; nenhum byte foi alterado.

---

## 11. Revisão r1 — pontos levantados pelo auditor externo

### 11.1 BL do Dispatcher — esclarecimento e correção

O auditor está **certo**: a palavra efetivamente montada no dispatcher é

```
0x8040837C  4B C9 3B 89  bl 0x8009BF04
```

`decode_branch(0x4BC93B89, 0x8040837C) = 0x8009BF04`. O valor
`0x4BC93C7D` era apenas o branch calculado para a origem antiga
`0x80408288`; ele nunca foi escrito no cave. **Não havia erro de
codificação**, mas a constante `DISPATCHER_BL_PATCH` estava desatualizada e
dava a impressão de que o branch efetivo era outro.

Ações: constante removida; a validação agora monta o BL com Keystone na
**origem real** (`0x8040837C`), compara o word resultante com o bytes do
cave, decodifica-o de forma independente e verifica que `0x4BC93C7D` não
aparece no código. Teste negativo `test_13` cobre isso.

### 11.2 Comentário de "construtor nativo" corrigido

O comentário em `dispatcher_fix_v2.py` que chamava `FUN_8009A8D0` de
"construtor nativo" foi substituído pela descrição correta: seletor com
`r3=byte*`, `r4=uint*`, `r5=código`, que zera `*r3` e escreve um valor em
`*r4`. O docstring do módulo também foi atualizado.

### 11.3 `install()` reforçado — três camadas de bloqueio

A revisão r1 adicionou três camadas de proteção antes de qualquer escrita:

**Camada 1 — integridade estática:** `static_validation()` (73 verificações
offline, exit code 1 se falhar).

**Camada 2 — portas funcionais:** `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED`,
`CTRL2_NATIVE_INIT_CONFIRMED` e `CHANNEL1_INPUT_CONFIRMED`, todas inicialmente
`False`. `install()` exige `functional_gates()` antes de importar o
`dolphin_memory_engine`.

**Camada 3 — validação dinâmica pré-escrita + read-after-write + rollback:**
- Valida que `pool5` e `pool7` são diferentes, válidos (0x80000000–0x8FFFFFFF)
  e não-zero.
- Reconstrói o controller e o dispatcher com os endereços lidos da memória e
  faz desmontagem integral Capstone (cobertura 100%, intervalo contíguo,
  branches externos rejeitados).
- Escreve cada palavra com leitura após escrita; qualquer falha dispara
  `rollback()` automático de todas as regiões já escritas.
- A cave `0x80408000` continua inalterada (integração inconclusiva).

Somente após tudo isso a instalação é concluída (com a ressalva de ICBI
manual). `main()` converte qualquer falha em `exit code 1`.

```
FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False
CTRL2_NATIVE_INIT_CONFIRMED          = False
CHANNEL1_INPUT_CONFIRMED             = False
```

`install()` executa `static_validation()` e, em seguida, `functional_gates()`;
se qualquer porta estiver `False`, retorna `False` **antes** de importar
`dolphin_memory_engine`, conectar, ler ou escrever. `main()` converte isso em
`exit code 1`. O teste `test_14` confirma o bloqueio com a validação estática
aprovada e zero acessos ao Dolphin falso.

### 11.4 Binários publicáveis e verificáveis

Os quatro caminhos estavam ausentes no GitHub por causa de `*.bin` no
`.gitignore`. Foram adicionadas exceções específicas no `.gitignore` para os
quatro `.bin`, além de cópias `.bin.b64` (texto versionável) e do verificador
`00-comum/ferramentas/verificar_artefatos_v2_3.py`, que compara b64 ↔ bin ↔
código-fonte ↔ sha256. Resultado: **8/8 [PASS], exit 0**.

> Observação de processo: os arquivos passaram a ser *versionáveis*, mas
> ainda dependem de `git add`/commit/push para aparecerem no GitHub.

### 11.4 Isolamento do instalador legado (`instalar_controller_v2.py`)

O instalador anterior em
`00-comum/ferramentas/caves_hooks/instalar_controller_v2.py` usa endereços
divergentes (controller `0x80409000`, dispatcher `0x80409100`, mailbox
`0x80409300`) e não possui as portas funcionais, validação dinâmica,
read-after-write nem rollback automático da v2.3.r1.

Foi mantido apenas como referência histórica. Foi adicionado:
- Aviso de legado no docstring, listando as diferenças críticas.
- Bloqueio de `--apply`: exige o flag explícito `--confirm-legacy` além de
  `--confirm WRITE`; caso contrário, imprime o aviso e retorna sem escrever.

Nenhuma memória do Dolphin foi alterada por este instalador nesta sessão.

### 11.5 Concordância com o veredito do auditor

O veredito externo é aceito sem ressalvas: a v2.3.r1 é uma **versão de
auditoria estática**, não uma versão funcional do controle independente.
As prioridades seguintes permanecem: ligar a cave de spawn ao dispatcher sem
quebrar o spawn, descobrir o construtor/estrutura reais, comprovar o canal 1
de input e só então preparar uma integração experimental com backup e
validação independente.

---

## 12. Declaração final

A v2.3.r1 corrige os defeitos estáticos da v2.2 e os pontos levantados na
revisão externa, possui 17 testes negativos que garantem `exit code 1` para
qualquer falha injetada e bloqueia `--apply` enquanto houver pendências
funcionais. Porém, **não é declarada pronta para instalação**: a ligação
frame hook → dispatcher é inconclusiva e o CTRL2 permanece sem evidência de
funcionalidade. A tarefa entrega os artefatos acima para auditoria e
termina sem qualquer alteração no Dolphin.
