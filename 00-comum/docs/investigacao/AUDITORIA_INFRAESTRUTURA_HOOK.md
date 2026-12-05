# Auditoria da infraestrutura de hook — 2026-12-04

**Objetivo:** corrigir inconsistências encontradas na revisão do repositório
GitHub `Luizalima3/rf-coop` sem perder descobertas anteriores.

**Restrições obe­cidas:** não modifiquei `main.dol`, não escrevi na RAM do
Dolphin, não instalei hooks, não escrevi na cave/mailbox, não alterei bytes de
classificação, não chamei `FUN_800A4260` em execução, não criei/destruí
entidades e **não executei `inject_hook.py`**.

Backups dos arquivos alterados: `rf_coop_toolkit/backup_auditoria_2026_12_04/`.

---

## 1. Problemas encontrados

### 1.1 Bytes do hook
- `hook_trampoline.s` e `inject_hook.py` usavam `0x4BF6B965`.
- Ghidra (`read_memory` + `disassemble_bytes`) e DME confirmam `0x4BF70F65`
  = `bl 0x8006454c` em `0x800F35E8`; retorno em `0x800F35EC`.
- Documentação `INFRAESTRUTURA_HOOK_TESTE.md` e
  `CORRECAO_BYTES_HOOK_800F35E8.md` continham valores divergentes.

### 1.2 Trampoline inseguro
- Salvava LR/CR/r14-r31 em `0x4(sp)`, `0x8(sp)`, `0xC(sp)` **sem reservar
  stack** — sobrescrevia a área do chamador.
- Não havia back chain nem alinhamento de 16 bytes garantido.
- Usava CTR (`mtctr/bctr`) para retornar, clobberando um registrador que o
  fluxo original usa (embora `FUN_800F35D4` recarregue CTR antes do `bctrl`).
- Não chamava nenhuma função C: `hook_frame_entry` e `hook_entity_update`
  existiam no C mas nunca eram referenciadas pelo assembly.
- O trampoline alternativo em `0x8006454C` era ainda mais inseguro (salvava
  contexto acima do SP e executava o prologue original sem restaurar r1).
- **Não declarei o trampoline antigo seguro.**

### 1.3 hook_main.c
- `read_u32`/`write_u32` definidas **duas vezes** (erro de compilação).
- `read_f32` com inline assembly inválido (`stw %1,0(%0); lfs %0,0(%0)` —
  `%0` era registrador FPU usado como endereço).
- `write_f32` escrevia bits de variável não inicializada.
- Funções `update_slot5_entity`, `hook_entity_update`, `read_f32`,
  `write_f32` e `class_id_native` declaradas mas nunca chamadas.
- Chamada direta a `FUN_800A4260` a partir do C geraria frame de `0x18`
  bytes (desalinhado de 16) — risco para a ABI do jogo.

### 1.4 InjETOR
- Cálculo do `bl` estava errado: `0x48000000 | ((target-from)>>2)` sem
  deslocar de volta e sem bit LK; gerava `0x480C5286` em vez de `0x48314A19`.
- Verificação de bytes originais podia ser ignorada por confirmação manual
  (`input("Continuar mesmo assim?")`) — removida.
- `verify_hook` decodificava o alvo sem sinal e sem o deslocamento correto.
- Não havia backup, validação de tamanho da cave, verificação pós-escrita
  nem plano de reversão automatizado.

### 1.5 Tabelas de classificação
- `teste_spawn_slot5.py` usava `DEF_TABLE_BASE = 0x8049AFD0` com offsets
  `0x55/0x56`. O assembly de `FUN_8007DAE8` mostra base `0x8049AFE0`
  (`lis r4,0x804A; subi r4,0x5020`) com `lbz r29,0x55(r4)` e
  `lbz r31,0x56(r4)` em `8007db14/8007db18`.
- Ambas as convenções chegam aos mesmos bytes (`0x8049B035/036`); a base
  `0x8049AFD0` não é referenciada por nenhuma instrução (XREF vazio).
- Valores que produzem `0x23`: slot 5 → byte B (`class_byte1`) = `0x08`;
  slot 1 → `0x18`; slot 6 → `0x04`. `0x25` e `0x24` vêm da lógica especial
  do slot 7 (`a==1` → `0x25`; `a<3, b==3` → `0x24`).

### 1.6 teste_spawn_slot5.py
- `--spawn` escrevia diretamente a struct do slot antes de usar a mailbox.
- Usava `PLAYER_POS = 0x804B9F14` como posição do Raguna sem evidência
  suficiente (documentação anterior mostra que é outro referencial).

---

## 2. Correções realizadas

| Arquivo | Correção |
|---|---|
| `rf_coop_toolkit/hook_trampoline.s` | reescrito: frame `0x70` alinhado, back chain via `stwu`, LR/CR salvos, `stmw r14,0xC(r1)`, chamada original uma vez, `bl hook_frame_entry`, chamada nativa `FUN_800A4260` feita no assembly com SP alinhado, retorno via LR para `0x800F35EC` |
| `rf_coop_toolkit/hook_main.c` | reescrito: uma única função `int32_t hook_frame_entry(void)`, sem duplicações, sem inline assembly inválido, sem chamada nativa (evita frame desalinhado) |
| `rf_coop_toolkit/inject_hook.py` | reescrito: `0x4BF70F65` obrigatório (sem bypass), fórmula `0x48000001 \| ((target-from) & 0x03FFFFFC)`, decode com sinal, backup, limite de tamanho, verificação antes/depois, reversão automática em falha parcial, padrão somente leitura (`--apply` necessário) |
| `rf_coop_toolkit/teste_spawn_slot5.py` | reescrito: padrão somente leitura, modos separados (`--read-tables`, `--check`, `--monitor`, `--prepare`, `--write-mailbox`), base `0x8049AFE0`, remoção de `PLAYER_POS`, escrita apenas na mailbox e com `--confirm WRITE_MAILBOX` |
| `rf_coop_toolkit/build_hook.bat` | flags `-m32 -mcpu=750 -meabi -msdata=none`, `--defsym` para as duas funções nativas, verificação de símbolos e limite de tamanho |
| `docs/investigacao/CORRECAO_BYTES_HOOK_800F35E8.md` | patch correto `0x48314A19` com validação da toolchain |
| `docs/INFRAESTRUTURA_HOOK_TESTE.md` | bytes e patch corrigidos; base da tabela corrigida |
| `docs/investigacao/PLANO_TECNICO_SEGUNDO_RAGUNA_VALIDADO.md` | word de verificação corrigido |
| `docs/INVESTIGACAO_CLASSE_ENTIDADE.md` | base `0x8049AFE0` e reconciliação dos offsets |

---

## 3. Evidências do Ghidra

```
read_memory(ram:800f35e8, 8) → 4b f7 0f 65 80 1f 01 b8
disassemble_bytes → 800f35e8: bl 0x8006454c ; 800f35ec: lwz r0,0x1b8(r31)
disassemble_function(FUN_800F35D4) → 19 instruções, frame -0x10

FUN_8007DAE8:
  8007daf0 lis r4,-0x7fb6      (0x804A0000)
  8007db00 subi r4,r4,0x5020   (0x8049AFE0)
  8007db14 lbz r29,0x55(r4)    → 0x8049B035
  8007db18 lbz r31,0x56(r4)    → 0x8049B036
  8007db20 lis r4,-0x7fcb / addi 0xdd0 → jump table 0x80350DD0
  8007dbcc addi r29,r31,0xb   (slot 1)
  8007dbfc..dc44: slot 7 → 0x25 / b+0x26 / 0x24 / 0x23
get_xrefs_to(8049b035/036) → XREFs em FUN_8007DAE8 e outras 13 funções
get_xrefs_to(8049afd0) → nenhuma
```

---

## 4. Compilação e símbolos do ELF

Comando executado (sem efeitos em memória):

```
powerpc-eabi-as -mregnames -o hook_trampoline.o hook_trampoline.s
powerpc-eabi-gcc -c -O2 -m32 -mcpu=750 -meabi -msdata=none -fno-builtin -nostdlib hook_main.c -o hook_main.o
powerpc-eabi-ld -T link_hook.ld --defsym FUN_8006454C=0x8006454C --defsym FUN_800A4260=0x800A4260 -o hook.elf ...
powerpc-eabi-objcopy -O binary hook.elf hook.bin
```

**Resultado:** ✅ compilação, linkagem e geração do binário bem-sucedidas.
`hook.bin` = **252 bytes** (limite seguro: `0x220` = 544 bytes antes da mailbox).

Símbolos (`powerpc-eabi-nm -n hook.elf`):

```
8006454c A FUN_8006454C
800a4260 A FUN_800A4260
80408000 T trampoline_main
8040805c t restore_context
80408080 T hook_frame_entry
804080d0 D original_instruction
804080fc B _end
```

`objdump -d` confirma:
- `bl 8006454c` em `8040801c` (uma vez),
- `bl 80408080 <hook_frame_entry>` em `80408020`,
- `bl 800a4260` em `80408058`,
- frame `stwu r1,-112(r1)` / `addi r1,r1,112`,
- retorno `lis/ori/mtlr/blr` → `0x800F35EC`.

`objdump -s -j .data` confirma `804080d0: 4bf70f65`.

Validação do injetor: `--calc-patch` → `0x48314A19`, decode `0x80408000`.
`py_compile` dos três scripts Python: ✅.

---

## 5. Limitações e itens não comprovados

1. **O trampoline ainda NÃO foi executado.** A análise de ABI é estática.
   O compilador C gera `hook_frame_entry` como função folha (sem `stwu`),
   mas não foi validado em execução se `FUN_800A4260` exige contexto adicional.
2. **r3/r4/r5/f1-f3 são voláteis.** O trampoline os modifica; em
   `FUN_800F35D4` eles não são usados após `0x800F35E8`, mas isso foi
   verificado apenas no trecho desassemblado — não em todo o caminho de chamada.
3. **CR e LR são restaurados; CTR não.** `FUN_800F35D4` recarrega CTR antes
   de `bctrl`, mas isso depende do fluxo específico da função.
4. **A cave e a mailbox não foram confirmadas como reservadas em memória viva**
   nesta etapa (Dolphin desconectado na validação final). XREFs estáticos são
   zero, mas isso não prova ausência de uso por ponteiro calculado.
5. **Nenhum teste de injeção foi feito**, por exigência desta etapa.
6. **Classificação de slot não foi alterada**; nenhum `class_id` Raguna foi
   criado em slot livre.

---

## 6. Critérios ainda não atendidos para declarar prontidão

- [ ] Verificar em memória viva que `0x80408000..0x804080FC` e `0x80408220`
      não contêm dados do jogo.
- [ ] Confirmar dinamicamente que `FUN_8006454C` é chamada exatamente uma vez
      por frame por entidade após o patch.
- [ ] Validar o trampoline com breakpoint no retorno `0x800F35EC`.
- [ ] Confirmar que a troca/contexto de input não afeta a entidade original.
- [ ] Realizar a Fase 1 com savestate e plano de reversão aprovado.

**Veredito:** a infraestrutura está **corrigida e compilada**, mas
**NÃO está pronta para injeção** até que os critérios acima sejam comprovados.
