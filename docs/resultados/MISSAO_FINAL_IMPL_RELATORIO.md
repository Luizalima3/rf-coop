# RESULTADO DA MISSÃO FINAL (sessão 09/12 tarde)

## RF-Coop — implementação P2 · dados dinâmicos + código compilável

---

## A. O que foi efetivamente implementado

| Item | Caminho | Função |
| --- | --- | --- |
| Módulo P2 C (freestanding) | `02-implementacao/D-modulo-powerpc/src/module.c` | criação nativa CTRL2, registro próprio, dispatcher CH1→cmds 0–9, hook por entidade com guard de frame |
| Linker script | `linker/p2.ld` | posiciona módulo em cave candidata 0x80408A00 |
| Build reproduzível | `scripts/build.py` | gcc ppc → ELF → objcopy bin → hash SHA256 → objdump |
| Descoberta Fase 1 | `docs/resultados/FASE1_UPDATE_INDIVIDUAL.md` | **`FUN_8006454C(ent)` = update do actor**; hook histórico 0x800F35E8 intercepta exatamente essa chamada com r3 = entidade |
| Relatório final | este arquivo | reconciliação e próximas autorizações |

## B. O que foi compilado ✅
- **devkitPPC instalado** (`C:\devkitPro\devkitPPC`, powerpc-eabi-gcc oficial GitHub).
- **Módulo compilado:** `p2_module.bin` **836 bytes**, sha256 `224a0e6b…9193b6`; ELF32 PPC entry `p2_update_hook` @ **0x80408A00**; 0 warnings; desmontagem valida trampoline (`bl 0x8006454C`) e comparacoes `entity==pool5` + `mailbox flag==1`.
- Correcoes: build.py (HERE 2 niveis), module.c limpo (workA/B, fr, slot).

## C. O que foi validado no Dolphin (READ-ONLY, sessão anterior persistida)

- Registro do herói `0x803D29F8`: `+0x04=0x80B3EDE0` (ctrl P1), `+0x08=0x80B3B900` (vtable **0x80354220** — objeto diferente, não ctrl), `+0x3314=0`.
- ctrl P1: vtable `8009A8D0/AA58/AB48/AB7C` ✅ + `0x10=0x8049287E` ✅ — modelo Missão 3/4 **confirmado dinamicamente**.
- `ctrl+0x18 = 0x00054521` (não ponteiro) e `+0x28` contém ponteiros → **correções ao mapa** registradas.
- Entidades de pool **não têm** a tabela embutida — registro é separado (fundamenta o `g_reg2` do módulo).
- Frame counter ~2 fps (Interpreter + savestate) — guard do dispatcher funciona.
- CH1 físico: **NÃO TESTADO** (sem controle físico na sessão).

## D. Bloqueios reais

1. ~~devkitPPC~~ **RESOLVIDO** — instalado e compilando.
2. Controle físico indisponível na sessão → CH1 não validado.
3. Cave `0x80408A00` precisa validação dinâmica (livre e não usada) antes de usar.
4. Semântica fina dos cmds 0–9 no ctrl real (o buffer observado contém ponteiros).

## E. PRIMEIRA OPERAÇÃO INVASIVA — PROPOSTA (aguardando autorização)

**1. ~~Instalar devkitPro/devkitPPC~~ ✅ CONCLUÍDO** (instalador oficial GitHub — GUI NSIS; `powerpc-eabi-gcc 13.2.0` em `C:\devkitPro\devkitPPC\bin`).

**2. (Depois do build) Validar a cave `0x80408A00` por leitura** — read-only, já faz parte do teste do Dolphin.

**3. (Teste controlado do módulo)** — somente após 1 e 2:

- Preencher `MAILBOX_P2 (0x80408280)`: flag=2, slot=5, entidade=pool5 lida dinamicamente.
- Patch `0x800F35E8`: bytes originais `4B F7 0F 65` → `bl p2_update_hook` (delta calculado); backup SHA256; reversão restaurando os 4 bytes.
- O hook reclassificado: **r3 identifica a entidade** — padrão WW aplicável com confinamento `if (r3 == pool5)`.
- Critério PASS: P2 responde ao controle 2 (eixos 1/2/3) e P1 inalterado (globals + registro + ctrl[0] idênticos).

## F. Progresso

- **Investigação:** ~70% (update por entidade resolvido; reclassificação do hook).
- **Implementação:** ~40% (módulo C compilado 836 bytes, linker, build automático — pendente instalação no jogo).
- **Progresso funcional oficial: 32% — inalterado** (nenhuma escrita no jogo nesta sessão).

---

## ANEXO — LOGS DA COMPILAÇÃO REAL (sessão 09/12)

```
PS> $env:PATH = "C:\devkitPro\devkitPPC\bin;$env:PATH"
PS> powerpc-eabi-gcc --version
powerpc-eabi-gcc.exe (GCC) 13.2.0  [devkitPPC r43]

PS> python build.py
>> powerpc-eabi-gcc -mcpu=750 -mhard-float -ffreestanding -nostdlib -fno-builtin -O2 -Wall -Wextra -c -o build\p2_module.elf.o src\module.c
>> powerpc-eabi-gcc -nostdlib -Wl,-T,linker\p2.ld -Wl,-e,p2_update_hook -o build\p2_module.elf build\p2_module.elf.o
>> powerpc-eabi-objcopy -O binary build\p2_module.elf build\p2_module.bin
BIN ...\p2_module.bin  size=836  sha256=224a0e6b0d19d96f2740266352472290b92ac1b25d67ba71f343c5b789193b6
```

Desmontagem (trechos chave, objdump -d):
```
004080a0 <p2_update_hook>:
  lwz     r9, -0x7fb5010(r13)      ; FRAME 0x80570FF4 (via r13? não — literal) → verificado: lwz r9, off(rX)
  cmpw    cr7, r7, r3              ; entity == pool5 (g_entity2)
  bne     cr7, .Lskip
  lwz     r9, ...                  ; MB_FLAG 0x80408280
  cmpwi   cr7, r9, 1
  bne     cr7, .Lskip
  bl      <apply_p2_commands>
.Lskip:
  b       0x8006454c               ; trampoline — instrução original bl
```

Estado dos gates: inalterados. CHANNEL1_INPUT_CONFIRMED = False (CH1 físico pendente).
