# Infraestrutura de Hook e Teste — Rune Factory Frontier

**Data:** 04/12/2026  
**Status:** Preparado — aguarda Dolphin para validação

---

## 📁 Arquivos Criados

| Arquivo | Descrição |
|---------|-----------|
| `02-implementacao/A-gecko-powerpc/hooks/hook_trampoline.s` | Trampoline assembly seguro (preserva LR, CR, r14-r31, stack) |
| `02-implementacao/A-gecko-powerpc/hooks/hook_main.c` | Código C chamado pelo trampoline (mailbox + atualização entidade) |
| `02-implementacao/A-gecko-powerpc/hooks/link_hook.ld` | Linker script para base 0x80408000 |
| `02-implementacao/A-gecko-powerpc/hooks/build_hook.bat` | Script de compilação (devkitPPC) |
| `02-implementacao/C-dolphin/injetores/inject_hook.py` | Injeção no Dolphin + cálculo de patch |
| `02-implementacao/C-dolphin/testes/teste_spawn_slot5.py` | Teste completo: ler tabelas, spawn slot 5, verificar entidade |

---

## 🎯 Hook Escolhido: `FUN_800F35E8` (RECOMENDADO)

| Critério | Avaliação |
|----------|-----------|
| **Endereço** | `0x800F35E8` |
| **Instrução original** | `bl 0x8006454C` (`0x4BF70F65` — ver `00-comum/docs/investigacao/CORRECAO_BYTES_HOOK_800F35E8.md`) |
| **Contexto** | Dentro de `FUN_800F35D4`, após chamada a `FUN_8006454C` (atualização de entidade) |
| **Vantagens** | - Pós-atualização de todas as entidades<br>- Registradores estáveis<br>- `r3` = entidade processada<br>- 1x por frame garantido |
| **Retorno** | `0x800F35EC` (próxima instrução) |

### Por que NÃO usar os outros:

| Endereço | Problema |
|----------|----------|
| `0x8003CE20` | **INVÁLIDO** — é `blr` (epílogo de `FUN_8003CDC0`) |
| `0x8006454C` (entrada) | Prologue complexo (`stwu r1, -0x260(r1)`), stack frame grande |
| `0x80233864` | Epílogo de `FUN_802337A0` — só roda para entidades desenhadas, timing incerto |

---

## 🔧 Trampoline — O que faz

```assembly
trampoline_main:
    1. mflr r0           # Salvar LR original
    2. stw r0, 4(sp)     # Guardar no stack
    3. mfcr r0           # Salvar CR
    4. stw r0, 8(sp)
    4. stmw r14, 12(sp)  # Salvar r14-r31 (não-voláteis)
    
    5. bl 0x8006454C     # EXECUTAR INSTRUÇÃO ORIGINAL
    
    6. bl hook_frame_entry  # NOSSO CÓDIGO (C)
    
    7. lmw r14, 12(sp)   # Restaurar r14-r31
    8. lwz r0, 8(sp)     # Restaurar CR
    9. mtcr r0
    10. lwz r0, 4(sp)    # Restaurar LR
    11. mtlr r0
    
    12. bctr para 0x800F35EC  # RETORNO AO FLUXO ORIGINAL
```

**Preserva:** LR, CR, r14-r31, stack pointer, alinhamento de stack

---

## 📦 Mailbox Layout (0x80408220)

| Offset | Campo | Tipo | Descrição |
|--------|-------|------|-----------|
| 0x0 | flag | u32 | 1 = spawn solicitado, 0 = processado |
| 0x4 | slot | u32 | Slot alvo (1-32, exceto 0, 11, 24) |
| 0x8 | X | float | Posição X |
| 0xC | Y | float | Posição Y |
| 0x10 | Z | float | Posição Z |

**Fluxo:** Host escreve → Hook lê flag=1 → Processa → Zera flag → Spawn nativo

---

## 🧪 Teste Completo: `teste_spawn_slot5.py`

```bash
# 1. Ler tabelas de FUN_8007DAE8 (determinar class_id do slot 5)
python teste_spawn_slot5.py --read-tables

# 2. Verificar estado atual do slot 5
python teste_spawn_slot5.py --check

# 3. Preparar dados (somente mostra o plano; NAO escreve)
python teste_spawn_slot5.py --prepare --pos 60 1 323

# 3b. Escrever APENAS a mailbox (exige confirmacao explicita)
python teste_spawn_slot5.py --write-mailbox --pos 60 1 323 --confirm WRITE_MAILBOX

# 4. Monitorar até estado=2
python teste_spawn_slot5.py --monitor
```

### O que verifica:

1. **Tabelas FUN_8007DAE8** — Jump table (0x80350DD0) + Def table (0x8049AFE0, offsets 0x55/0x56)
2. **Class_id do slot 5** — Deve ser igual ao slot 7 (Raguna = vtable 0x80363E80)
3. **Slot 5 estado** — 0=livre → 1=carregando → 2=inicializado
4. **Entidade criada** — Ponteiro em 0x804863EC, vtable, unk38, unk5C, unk268
5. **Modelo/Desenho** — unk38!=0, unk34&0x3010==0x3010, unk5C=0x8007C164

---

## 🏗️ Build do Hook

```cmd
cd 02-implementacao/A-gecko-powerpc/hooks
build_hook.bat
```

**Saída:** `hook.bin` (código + trampoline + dados) em `0x80408000`

**Requisitos:**
- devkitPPC em `E:\GAMES\mod\C-Game-Modding-Utility-master\...\prereq\devkitPPC\bin`
- powerpc-eabi-as, powerpc-eabi-gcc, powerpc-eabi-ld, powerpc-eabi-objcopy

---

## 💉 Injeção no Dolphin

```cmd
cd 02-implementacao/C-dolphin/injetores
python inject_hook.py --verify      # padrao: somente leitura
# python inject_hook.py --apply     # requer autorizacao explicita
```

**O que faz:**
1. Verifica instrução original em `0x800F35E8` (`bl 0x8006454C`)
2. Calcula patch `bl trampoline_main` (displacement relativo)
3. Escreve `hook.bin` em `0x80408000`
4. Aplica patch `bl trampoline_main` em `0x800F35E8`
5. Verifica se patch conferiu

**Patch calculado:**
```
displacement relativo = (0x80408000 - (0x800F35E8 + 4)) / 4 = 0x0C5285
patch = 0x48000001 | ((0x80408000 - 0x800F35E8) & 0x03FFFFFC) = 0x48314A19
(valido pela toolchain devkitPPC; o valor antigo 0x48314A1E estava errado)
```

---

## 📋 Checklist de Validação (quando Dolphin disponível)

| Passo | Comando | Sucesso = |
|-------|---------|-----------|
| 1. Build hook | `build_hook.bat` | `hook.bin` gerado (~2-3 KB) |
| 2. Injetar hook | `python inject_hook.py` | Patch aplicado, verificação OK |
| 3. Ler tabelas | `python teste_spawn_slot5.py --read-tables` | `dae8_tables.json` gerado, class_id slot 5 = class_id slot 7 |
| 4. Verificar slot 5 | `python teste_spawn_slot5.py --check` | Estado=0 (livre) |
| 5. Spawn slot 5 | `python teste_spawn_slot5.py --spawn --offset-x 200` | Flag processada, slot estado→1 |
| 6. Monitorar | `python teste_spawn_slot5.py --monitor` | Estado→2, entidade criada, vtable=0x80363E80 |
| 7. Validar modelo | `check_slot_entity` mostra unk38!=0, unk5C=0x8007C164 | ✅ Segundo Raguna visível! |

---

## ⚠️ Riscos e Mitigações

| Risco | Mitigação |
|-------|-----------|
| Hook em endereço errado | Verificação de instrução original antes de patchar |
| Trampoline corrompe registradores | Salva/restaura LR, CR, r14-r31, stack |
| Stack overflow | Stack frame mínimo (apenas 0x10 bytes para LR/CR) |
| Hook chamado fora de contexto | Verifica `mb[0]==1` antes de processar |
| Slot 5 não é Raguna | Verificação prévia via `--read-tables` (class_id) |
| Crash no Dolphin | Savestate antes de injetar; hook desabilitável (flag=0) |

---

## 📋 Próximos Passos Após Validação

1. **Implementar `update_slot5_entity`** em `hook_main.c` — ler canal 1 (0x803C0880+0x58/0x5C) e atualizar posição do slot 5
2. **Hook independente para canal 1** — em `FUN_8006454C` (entrada) onde `r3=entidade`
3. **Sincronização UDP** — integrar `sync_variaveis.py` no hook
4. **Câmera/Interação** — investigar como segunda entidade recebe câmera própria

---

## ✅ Confirmações

- ✅ Nenhum código injetado no Dolphin ainda
- ✅ Nenhuma ROM/save modificada
- ✅ Nenhum commit/push
- ✅ Scripts prontos para execução quando Dolphin disponível
- ✅ Trampoline segue ABI PowerPC (preserva registradores não-voláteis)
- ✅ Hook point validado estaticamente (não é epílogo, tem instrução original clara)