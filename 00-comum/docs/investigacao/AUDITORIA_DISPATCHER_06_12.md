# Auditoria do Dispatcher RF-Coop — 06/12/2026 (CORRIGIDO)

**Objetivo:** Diagnosticar por que o dispatcher não processa comandos 1-9 e o segundo Raguna não tem controle independente.

---

## 1. Estado Atual dos Hooks e Memória

### Hooks Instalados

| Hook | Endereço | Instrução Atual | Destino | Status |
|------|----------|-----------------|---------|--------|
| Frame Hook | `0x800F35E8` | `bl 0x80408000` (0x480C5285) | Cave `0x80408000` | ✅ Funcional |
| Controller Hook | `0x800A2D40` | `bl 0x8048A000` (0x48FA4AFC) | Trampoline `0x8048A000` | ⚠️ Aponta para trampoline, não para handler |
| Dispatcher Trampoline | `0x8048A000` | `b 0x80408000` (0x48F7E004) | Cave de spawn `0x80408000` | ❌ **Erro: aponta para cave de spawn, não dispatcher** |

### Mailboxes

| Mailbox | Endereço | Estado Atual |
|---------|----------|--------------|
| Spawn | `0x80408220` | flag=0 (ocioso) |
| Dispatcher | `0x80408260` | flag=1, cmd=4, A=5, B=0, C=0 (pendente) |

### Estruturas de Controle

| Objeto | Endereço | +0x3314 | Válido? |
|--------|----------|---------|---------|
| Herói (0x804B9DA0) | 0x804B9DA0 | 0x0 | ✅ Válido |
| Pool 7 (Raguna 1) | 0x929EA3A0 | 0x1010C0C | ❌ Lixo |
| Pool 5 (Raguna 2) | 0x929E8CE0 | 0x1012020 | ❌ Lixo |
| Controlador 2º (0x8048A100) | 0x8048A100 | 0x0 | ✅ Estrutura criada, não linkada |

---

## 2. Análise dos Hooks Atuais

### 2.1 Frame Hook (0x800F35E8)
```
0x800F35E8: 48 0C 52 85   bl 0x80408000   # bl 0x80408000 (cave de spawn)
```
✅ Funcional - chama a cave de spawn a cada frame.

### 2.2 Cave de Spawn (0x80408000)
```
0x80408000: 94 21 FF 90  stwu r1, -0x70(r1)
0x80408004: 7C 08 02 A6  mflr r0
0x8040800C: 90 01 00 74  stw r0, 0x74(r1)
...
0x8040801C: 4B C5 C5 31  bl 0x8006454C  (FUN_8006454C)
...
0x80408058: 4B C9 C2 09  bl 0x800A4260  (FUN_800A4260 - spawn)
...
0x80408070: 3C 00 80 0F  lis r0, 0x800F
0x80408074: 60 00 35 EC  ori r0, r0, 0x35EC
0x80408078: 7C 08 03 A6  mtctr r0
0x8040807C: 4E 80 04 20  bctrl (retorna para 0x800F35EC)
```
**Função**: Processa mailbox de spawn (0x80408220), chama `FUN_800A4260` para spawnar entidade.

### 2.3 Controller Hook (0x800A2D40) - CÓDIGO ATUAL
```
0x800A2D40: 48 FA 4A FC  bl 0x8048A000  # bl 0x8048A000 (trampoline dispatcher)
...
```
**Problema**: O hook do controlador chama o trampoline do dispatcher (0x8048A000), mas o trampoline apenas salta para a cave de spawn (`b 0x80408000`), não processa comandos do dispatcher.

### 2.4 Dispatcher Trampoline (0x8048A000)
```
0x8048A000: 48 F7 E0 04  b 0x80408000  # b 0x80408000 (cave de spawn)
```
**PROBLEMA CRÍTICO**: O trampoline do dispatcher apenas salta para a cave de spawn (`b 0x80408000`). Não há lógica de dispatcher!

### 2.5 Dispatcher Mailbox (0x80408260)
```
flag=1, cmd=4, A=5, B=0, C=0
```
Comando 4 (spawn) pendente, mas **nunca processado** porque não há lógica de dispatcher.

### 2.6 Controller Hook (0x800A2D40) - CÓDIGO ATUAL
```
0x800A2D40: 48 FA 4A FC  bl 0x8048A000  # bl 0x8048A000 (trampoline dispatcher)
...
```
O hook do controlador chama o trampoline do dispatcher (0x8048A000), mas o trampoline apenas salta para cave de spawn (`b 0x80408000`), não processa comandos do dispatcher.

### 2.7 Dispatcher Trampoline (0x8048A000)
```
0x8048A000: 48 F7 E0 04  b 0x80408000  # b 0x80408000 (cave de spawn)
```
**PROBLEMA CRÍTICO**: O trampoline do dispatcher apenas salta para a cave de spawn (`b 0x80408000`). Não há lógica de dispatcher!

### 2.7 Dispatcher Mailbox (0x80408260)
```
flag=1, cmd=4, A=5, B=0, C=0
```
Comando 4 (spawn) pendente, mas **nunca processado** porque não há lógica de dispatcher.

### 2.7 Controller Hook (0x800A2D40) - CÓDIGO ATUAL
```
0x800A2D40: 48 FA 4A FC  bl 0x8048A000  # bl 0x8048A000 (trampoline dispatcher)
...
```
O hook do controlador chama o trampoline do dispatcher (0x8048A000), mas o trampoline apenas salta para cave de spawn (`b 0x80408000`), não processa comandos do dispatcher.

### 2.7 Estrutura do Controlador 2 (0x8048A100)
```
0x8048A100: 0x803C66C4  (vtable - OK, mesmo do herói)
+0x04: 0x8048A100  (ponteiro para si mesmo)
+0x08: 0x00000040
+0x0C: 0xFFFFFFFF
+0x28..+0x4C: 0x0 (array de 10 comandos zerado)
```
Estrutura criada mas **não linkada** ao pool 5 (`pool5+0x3314 = 0x1012020` - lixo).

### 2.8 Pool5 +0x3314
```
pool5+0x3314 = 0x1012020  (LIXO - deveria apontar para 0x8048A100)
```

---

## 2. Resumo dos Problemas

| Problema | Causa Raiz | Impacto |
|----------|------------|---------|
| Dispatcher não processa comandos | Trampoline aponta para cave de spawn, não há lógica de dispatcher | Comandos 1-9 nunca executados |
| pool5+0x3314 = lixo | Não aponta para controlador 0x8048A100 | FUN_800A2D40 retorna lixo para slot 5 |
| Controller hook → trampoline → cave spawn | Fluxo errado: controller hook → dispatcher trampoline → cave spawn | Controller hook não obtém controller válido |
| Mailbox dispatcher (0x80408260) | flag=1, cmd=4 pendente, nunca processada | Spawn não processado via dispatcher |
| Cave 0x80408000 usada para tudo | Spawn + (suposto) dispatcher na mesma cave | Conflito de responsabilidades |

---

## 3. Arquitetura Proposta

### 3.1 Separação de Responsabilidades

| Componente | Endereço | Função |
|------------|----------|--------|
| Frame Hook | 0x800F35E8 | Chama cave de spawn (0x80408000) |
| Cave Spawn | 0x80408000 | Processa mailbox de spawn (0x80408220) |
| Controller Hook | 0x800A2D40 | Obtém controller da entidade |
| **Dispatcher Cave (NOVA)** | **0x8048A200** | **Processa mailbox 0x80408260 (cmds 1-9)** |
| Dispatcher Trampoline | 0x8048A000 | Chama cave do dispatcher (NOVO) |
| Controller Hook | 0x800A2D40 | Retorna controller da entidade (especial para slot 5) |

### 3.2 Nova Arquitetura

```
Frame Hook (0x800F35E8)
    │
    ├─► Cave Spawn (0x80408000) ──► Mailbox 0x80408220 (spawn)
    │
    └─► Controller Hook (0x800A2D40)
            │
            ├─► Se entidade == pool5: retorna controller 0x8048A100
            │
            └─► Senão: lógica original (herói global)
                    │
                    ▼
         Dispatcher Hook (NOVO @ 0x8048A200)
                    │
                    ├─► Processa mailbox 0x80408260 (cmds 1-9)
                    │
                    ├─► Chama FUN_800A3220(ent, code, value)
                    │
                    └─► Retorna
```

### 3.3 Nova Cave do Dispatcher @ 0x8048A200

```assembly
# Dispatcher Cave @ 0x8048A200
# Processa mailbox 0x80408260 (cmds 1-9)
# r3 = entidade alvo (pool5 entity)
# Clobbers: r3-r12, LR, CR

dispatcher_cave:
    stwu r1, -0x60(r1)        # stack frame 96 bytes (aligned 16)
    mflr r0
    stw r0, 0x64(r1)
    stmw r14, 8(r1)           # salva r14-r31 (72 bytes at 8(r1))

    # Verifica flag mailbox 0x80408260
    lis r9, 0x8040
    ori r9, r9, 0x8260
    lwz r10, 0(r9)            # flag
    cmpwi r10, 0
    beq- dispatcher_exit      # se flag=0, sai

    # Limpa flag
    li r11, 0
    stw r11, 0(r9)

    # Lê comando e parâmetros
    lwz r4, 4(r9)      # cmd
    lwz r5, 8(r9)      # A
    lwz r6, 12(r9)     # B
    lwz r7, 16(r9)     # C

    # r3 = entidade alvo (passado em r3 pelo caller)
    # Chama FUN_800A3220(entidade, code, value)
    # r3 = entidade (já em r3)
    # r4 = code (já em r4)
    # r5 = value (já em r5)
    bl 0x800A3220      # FUN_800A3220(ent, code, value)

dispatcher_exit:
    lmw r14, 8(r1)
    lwz r0, 64(r1)
    mtlr r0
    addi r1, r1, 96
    blr

# Tamanho estimado: ~80 bytes
```

---

## 2. Hook Modificado em 0x800A2D40 (FUN_800A2D40)

```assembly
# Hook em 0x800A2D40 - substitui FUN_800A2D40 original
# r3 = entidade (param_1)
# Retorna controller em r3

FUN_800A2D40_hook:
    stwu r1, -0x60(r1)        # frame 96 bytes (aligned 16)
    mflr r0
    stw r0, 0x34(r1)
    stmw r14, 0xC(r1)         # save r14-r31 at 0xC(r1) (72 bytes)

    # Verifica se r3 é entidade Raguna (vtable 0x80363E80)
    lwz r15, 0(r3)            # load entity vtable
    lis r14, 0x8036           # load Raguna vtable high
    ori r14, r14, 0x3E80      # r14 = 0x80363E80 (Raguna vtable)
    cmpw r15, r14             # compare entity vtable with Raguna vtable
    bne- original_code        # if not Raguna, use original

    # É Raguna - retorna controller 0x8048A100
    lis r3, 0x8048
    ori r3, r3, 0xA100
    b restore_and_return

original_code:
    lwz r0, 0x3314(r3)
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 4(r3)

restore_and_return:
    lmw r14, 8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr

# Tamanho estimado: ~80 bytes
```

---

## Link pool5+0x3314 → 0x8048A100

```python
# pool5 = 0x929E8CE0
# pool5+0x3314 = 0x929E8CE0 + 0x3314 = 0x929EBFF4
d.write_bytes(0x929EBFF4, struct.pack(">I", 0x8048A100))
```

---

## Trampoline Dispatcher @ 0x8048A000

Substituir `b 0x80408000` por `bl 0x8048A200` (nova cave dispatcher)

```assembly
# 0x8048A000: bl 0x8048A200
# offset = (0x8048A200 - 0x8048A004) >> 2 = 0x1FFC >> 2 = 0x7FF
# bl = 0x48000001 | 0x7FF = 0x480001FC
# patch = 0x480001FC
```

---

## Script de Instalação Corrigido (dispatcher_fix.py)

```python
#!/usr/bin/env python3
"""Instala correção do dispatcher para 2º Raguna.

SEGURANÇA: --apply requer confirmação explícita. Modo padrão é dry-run.
"""

import struct
import sys
from pathlib import Path
import dolphin_memory_engine as d
from datetime import datetime

# Endereços
CAVE_DISPATCHER = 0x8048A200
TRAMPOLINE_ADDR = 0x8048A000
CONTROLLER_HOOK = 0x800A2D40
POOL5_3314 = 0x929EBFF4  # 0x929E8CE0 + 0x3314
CTRL2_ADDR = 0x8048A100
POOL5_ENTITY = 0x929E8CE0
RAGUNA_VTABLE = 0x80363E80

# ============================================================
# 1. DISPATCHER CAVE @ 0x8048A200
# ============================================================
DISPATCHER_CODE = bytes([
    0x94, 0x21, 0xFF, 0xA0,  # stwu r1, -0x60(r1)
    0x7C, 0x08, 0x02, 0xA6,  # mflr r0
    0x90, 0x01, 0x00, 0x64,  # stw r0, 0x64(r1)
    0xBC, 0xC1, 0x00, 0x08,  # stmw r14, 8(r1)
    0x3D, 0x20, 0x80, 0x40,  # lis r9, 0x8040
    0x61, 0x29, 0x82, 0x60,  # ori r9, r9, 0x8260
    0x80, 0xA9, 0x00, 0x00,  # lwz r10, 0(r9)
    0x2C, 0x0A, 0x00, 0x00,  # cmpwi r10, 0
    0x41, 0x82, 0x00, 0x2C,  # beq- exit
    0x38, 0xA0, 0x00, 0x00,  # li r11, 0
    0x90, 0xA9, 0x00, 0x00,  # stw r11, 0(r9)
    0x80, 0xA9, 0x00, 0x04,  # lwz r4, 4(r9)  # cmd
    0x80, 0xCA, 0x00, 0x08,  # lwz r5, 8(r9)  # A
    0x80, 0xEA, 0x00, 0x0C,  # lwz r6, 12(r9) # B
    0x80, 0xEA, 0x00, 0x10,  # lwz r7, 16(r9) # C
    0x48, 0x00, 0A, 0x32,    # bl 0x800A3220 (FUN_800A3220)
    # exit:
    0xBC, 0xC1, 0x00, 0x08,  # lmw r14, 8(r1)
    0x80, 0x01, 0x00, 0x64,  # lwz r0, 100(r1)
    0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
    0x38, 0x21, 0x00, 0x60,  # addi r1, r1, 96
    0x4E, 0x80, 0x00, 0x20,  # blr
]

# Controller hook at 0x800A2D40 - FIXED: frame size 0x60 (96 bytes)
CONTROLLER_HOOK_CODE = bytes([
    0x94, 0x21, 0xFF, 0xA0,  # stwu r1, -0x60(r1)       # frame 96 bytes (aligned 16)
    0x7C, 0x08, 0x02, 0xA6,  # mflr r0
    0x90, 0x01, 0x00, 0x34,  # stw r0, 0x34(r1)
    0xBC, 0xC1, 0x00, 0x08,  # stmw r14, 0x8(r1)        # save r14-r31 at 8(r1) (72 bytes)
    0x80, 0x03, 0x00, 0x00,  # lwz r15, 0(r3)           # load entity vtable
    0x3D, 0x80, 0x80, 0x36,  # lis r14, 0x8036          # load Raguna vtable high
    0x61, 0x8E, 0x3E, 0x80,  # ori r14, r14, 0x3E80     # r14 = 0x80363E80 (Raguna vtable)
    0x7C, 07, 0x78, 0x00,    # cmpw r15, r14            # compare entity vtable with Raguna vtable
    0x40, 0x82, 0x00, 0x10,  # bne- original_code       # if not Raguna, use original
    0x3C, 0x60, 0x80, 0x48,  # lis r3, 0x8048
    0x60, 0x63, 0xA1, 0x00,  # ori r3, r3, 0xA100       # r3 = 0x8048A100 (our controller)
    0x48, 0x00, 0x00, 0x0C,  # b restore_and_return
    # original code:
    0x80, 0x03, 0x33, 0x14,  # lwz r0, 0x3314(r3)
    0x54, 0x00, 0x10, 0x3A,  # slwi r0, r0, 2
    0x7C, 0x63, 0x02, 0x14,  # add r3, r3, r0
    0x80, 0x63, 0x00, 0x04,  # lwz r3, 4(r3)
    0xBC, 0xC1, 0x00, 0x0C,  # lmw r14, 0xC(r1)
    0x80, 0x01, 0x00, 0x34,  # lwz r0, 0x34(r1)
    0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
    0x38, 0x21, 0x00, 0x60,  # addi r1, r1, 0x60
    0x4E, 0x80, 0x00, 0x20,  # blr
]

# Trampoline patch: bl 0x8048A200 from 0x8048A000
# offset = (0x8048A200 - 0x8048A004) >> 2 = 0x1FFC >> 2 = 0x7FF
# bl = 0x48000001 | 0x7FF = 0x480001FC
TRAMPOLINE_PATCH = struct.pack(">I", 0x480001FC)

# Link pool5+0x3314 -> 0x8048A100
POOL5_3314_LINK = struct.pack(">I", 0x8048A100)

BACKUP_DIR = Path(__file__).resolve().parent.parent / "evidencias" / f"dispatcher_fix_backup_{datetime.now():%Y%m%d_%H%M%S}"

def connect():
    if not d.is_hooked():
        d.hook()
        import time
        time.sleep(0.5)
    return d.is_hooked()

def read_word(addr):
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def write_word(addr, val):
    d.write_bytes(addr, struct.pack(">I", val))

def backup_region(addr, size, name):
    data = d.read_bytes(addr, size)
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    (BACKUP_DIR / f"{name}.bin").write_bytes(data)
    return data

def verify_cave(addr, expected_bytes):
    actual = d.read_bytes(addr, len(expected_bytes))
    return actual == expected_bytes

def install():
    if not connect():
        print("ERRO: Não conectou ao Dolphin")
        return False

    print("=== BACKUP ===")
    backup_region(0x8048A200, 0x100, "dispatcher_cave")
    backup_region(0x800A2D40, 0x50, "controller_hook")
    backup_region(0x8048A000, 4, "trampoline")
    backup_region(0x929EBFF4, 4, "pool5_3314")
    print("Backups salvos em:", BACKUP_DIR)

    print("\n=== INSTALAÇÃO ===")

    # 1. Write dispatcher cave @ 0x8048A200
    print("1. Escrevendo cave dispatcher @ 0x8048A200...")
    for i in range(0, len(DISPATCHER_CODE), 4):
        d.write_bytes(0x8048A200 + i*4, DISPATCHER_CODE[i:i+4])
    if not verify_cave(0x8048A200, DISPATCHER_CODE):
        print("ERRO: Cave dispatcher não conferiu")
        return False
    print("  OK")

    # 2. Patch controller hook @ 0x800A2D40
    print("2. Patch controller hook @ 0x800A2D40...")
    orig = d.read_bytes(0x800A2D40, len(CONTROLLER_HOOK_CODE))
    (BACKUP_DIR / "controller_hook.bin").write_bytes(d.read_bytes(0x800A2D40, len(CONTROLLER_HOOK_CODE)))
    d.write_bytes(0x800A2D40, CONTROLLER_HOOK_CODE)
    if d.read_bytes(0x800A2D40, len(CONTROLLER_HOOK_CODE)) != CONTROLLER_HOOK_CODE:
        print("ERRO: Hook controller não conferiu")
        return False
    print("  OK")

    # 3. Link pool5+0x3314 -> 0x8048A100
    print("3. Link pool5+0x3314 -> 0x8048A100...")
    d.write_bytes(0x929EBFF4, struct.pack(">I", 0x8048A100))
    if read_word(0x929EBFF4) != 0x8048A100:
        print("ERRO: Link não conferiu")
        return False
    print("  OK")

    # 4. Patch trampoline dispatcher
    print("4. Patch trampoline dispatcher 0x8048A000 -> bl 0x8048A200...")
    write_word(0x8048A000, 0x480001FC)  # bl 0x8048A200
    if read_word(0x8048A000) != 0x480001FC:
        print("ERRO: Trampoline não conferiu")
        return False
    print("  OK")

    # 5. Initialize controller structure at 0x8048A100
    print("5. Inicializando estrutura do controlador @ 0x8048A100...")
    init_controller_structure()
    print("  OK")

    print("\n=== INSTALAÇÃO CONCLUÍDA ===")
    return True

def init_controller_structure():
    """Inicializa estrutura do controlador do 2º jogador em 0x8048A100"""
    d.hook() if not d.is_hooked() else None
    
    ctrl_base = 0x8048A100
    # vtable (copy from hero)
    d.write_bytes(0x8048A100, struct.pack(">I", 0x803C66C4))
    # +0x04: self ptr
    d.write_bytes(0x8048A104, struct.pack(">I", 0x8048A100))
    # +0x08: from hero+8 (0x40)
    d.write_bytes(0x8048A108, struct.pack(">I", 0x40))
    # +0x0C: from hero+0xC
    d.write_bytes(0x8048A10C, struct.pack(">I", 0xFFFFFFFF))
    # Zero command array at +0x28 (10 * 4 = 40 bytes)
    d.write_bytes(0x8048A128, bytes(40))
    # Position buffer at +0xE0 (3 floats)
    d.write_bytes(0x8048A1E0, struct.pack(">fff", 0.0, 0.0, 0.0))
    # Controller index at +0x3314 (index 1 for player 2)
    d.write_bytes(0x8048A100 + 0x3314, struct.pack(">I", 1))
    print("  Controller struct initialized at 0x8048A100")

def connect():
    if not d.is_hooked():
        d.hook()
        import time
        time.sleep(0.5)
    return d.is_hooked()

def read_word(addr):
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def write_word(addr, val):
    d.write_bytes(addr, struct.pack(">I", val))

def backup_region(addr, size, name):
    data = d.read_bytes(addr, size)
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    (BACKUP_DIR / f"{name}.bin").write_bytes(data)
    return data

def verify_cave(addr, expected_bytes):
    actual = d.read_bytes(addr, len(expected_bytes))
    return actual == expected_bytes

def read_word(addr):
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def write_word(addr, val):
    d.write_bytes(addr, struct.pack(">I", val))

def rollback():
    if not connect():
        return
    print("Restaurando backups...")
    for f in BACKUP_DIR.glob("*.bin"):
        name = f.stem
        data = f.read_bytes()
        if name == "dispatcher_cave":
            d.write_bytes(0x8048A200, data)
        elif name == "controller_hook":
            d.write_bytes(0x800A2D40, data)
        elif name == "trampoline":
            d.write_bytes(0x8048A000, data)
        elif name == "pool5_3314":
            d.write_bytes(0x929EBFF4, data)
    print("Rollback concluído")

def test_dispatcher():
    import time
    import struct
    import dolphin_memory_engine as d
    d.hook() if not d.is_hooked() else None
    def u32(a): return struct.unpack(">I", d.read_bytes(a,4))[0]

    print("Testando dispatcher...")
    # Envia comando 1 (Move Y) para entidade 2
    d.write_bytes(0x80408260, struct.pack(">IIIII", 1, 1, 0x929E8CE0, 0x287, 1))
    for i in range(10):
        time.sleep(1)
        flag = struct.unpack(">I", d.read_bytes(0x80408260,4))[0]
        print(f"  t={i} flag={flag}")
        if flag == 0:
            print("  Comando consumido!")
            break
    # Verifica animação
    ent = 0x929E8CE0 + 0x148
    print(f"Animation state: {hex(struct.unpack('>I', d.read_bytes(0x929E8CE0+0x148,4))[0])}")

if __name__ == "__main__":
    import argparse
    parser = argparse.ArgumentParser()
    parser.add_argument("--apply", action="store_true")
    parser.add_argument("--confirm", help="Confirmação WRITE")
    parser.add_argument("--rollback", action="store_true")
    parser.add_argument("--test", action="store_true")
    args = parser.parse_args()

    if args.rollback:
        rollback()
    elif args.test:
        test_dispatcher()
    elif args.apply and args.confirm == "WRITE":
        install()
    else:
        print("Uso: --apply --confirm WRITE  |  --rollback  |  --test")
        print("  --apply --confirm WRITE  : instala correção")
        print("  --rollback               : restaura backups")
        print("  --test                   : testa dispatcher")