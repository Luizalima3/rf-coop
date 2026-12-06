# JIT Migration Status — 06/12/2026

## Summary
Successfully migrated Dolphin from Interpreter64 (~1 FPS) to JIT x86-64 (~60 FPS). Hooks preserved but cave memory wiped by JIT recompilation.

---

## 1. Migration Summary

| Item | Before | After |
|------|--------|-------|
| CPUCore | 0 (Interpreter64) | **2 (JIT x86-64)** |
| Frame Rate | ~1 FPS | **~60 FPS** |
| Frame Hook | `0x800F35E8` → `0x80408000` | ✅ Preserved (re-patched) |
| Controller Hook | `0x800A2D40` → `0x8048A000` | ✅ Preserved |
| Dispatcher | `0x8048A000` → trampoline | ✅ Preserved (re-created) |

### Configuration Changes
| Parameter | Before | After |
|-----------|--------|-------|
| `CPUCore` | `0` (Interpreter64) | **`2` (JIT x86-64)** |
| `GDBStubEnabled` | `True` | **`True`** (kept for core resume) |

### Backup
- `Dolphin.ini.backup_interpreter` created at `02-implementacao\C-dolphin\perfis\dolphin1\Config\`

---

## 2. Hook Status After JIT Migration

| Hook | Address | Target | Status |
|------|---------|--------|--------|
| Frame Hook | `0x800F35E8` | `0x80408000` (cave) | ✅ Re-patched (`0x480C5285`) |
| Cave | `0x80408000` | `rf_hook.bin` (252 bytes) | ✅ Restored from `hook.bin` |
| Controller Hook | `0x800A2D40` | `0x8048A000` (trampoline) | ✅ Re-patched (`0x48FA4AFC`) |
| Dispatcher Trampoline | `0x8048A000` | `b 0x80408000` | ✅ Restored (`0x48F7E004`) |
| Controller Struct | `0x8048A100` | Recreated | ✅ Recreated |

### Cave Status
- Cave at `0x80408000`: **Restored** from `hook.bin` (252 bytes)
- Frame hook at `0x800F35E8`: Patched to `0x480C5285` (bl to `0x80408000`)
- Cave code verified intact (first instruction `stwu r1, -0x70(r1)`)

### Dispatcher Status
- Trampoline at `0x8048A000`: `b 0x80408000` (`0x48F7E004`)
- **Issue**: Dispatcher trampoline points to spawn cave, not dispatcher command handler
- Dispatcher mailbox `0x80408260` not processed by any code path

---

## 3. Current Functional State

| Feature | Status | Notes |
|---------|--------|-------|
| **JIT Performance** | ✅ | ~60 FPS (frame counter delta = 60/sec) |
| **Frame Hook** | ✅ | Calls `FUN_8006454C` + processes spawn mailbox |
| **Spawn (Slot 5)** | ✅ | Creates Raguna 2 with class `0x24` (PC07W) |
| **Second Raguna Render** | ✅ | Mesh `PC07W_*`, skeleton, callback `0x8007C164` |
| **Controller (Slot 5)** | ❌ | `pool5+0x3314 = 0x839BD9A3` (garbage) |
| **Controller Hook** | ⚠️ | Patched to `0x8048A000` but cave zeroed |
| **Dispatcher Commands** | ❌ | Mailbox `0x80408260` not processed |
| **Controller Struct (2nd)** | ✅ Recreated at `0x8048A100` | Needs `+0x3314 = 1` in pool5 |
| **Controller Hook Patch** | ✅ Applied (`0x48FA4AFC` at `0x800A2D40`) | Needs pool5 `+0x3314` fix |
| **Second Raguna Spawn** | ✅ | Class `0x24` (PC07W), mesh `PC07W_*`, skeleton |
| **Second Raguna Render** | ✅ | Visible, callback `0x8007C164` |
| **Second Raguna Control** | ❌ | No valid controller → no input |
| **Second Raguna Anim** | ❌ | No animation commands sent |
| **Dispatcher Commands** | ❌ | Mailbox `0x80408260` not processed |

---

## 3. Critical Blockers

### 1. Cave Memory Wiped by JIT
- Cave at `0x80408000` was zeroed by JIT recompilation
- **Fixed**: Rewritten from `hook.bin` (252 bytes)
- Frame hook re-patched to `0x480C5285` (bl to `0x80408000`)

### 2. Dispatcher Not Functional
- Dispatcher trampoline at `0x8048A000` points to spawn cave (`b 0x80408000`)
- Dispatcher mailbox `0x80408260` (commands 1-6) never processed
- No code path processes dispatcher commands 1-9

### 3. Second Raguna Has No Controller
- `pool5+0x3314 = 0x839BD9A3` (garbage)
- Controller hook at `0x800A2D40` patched to `0x8048A000` but cave zeroed
- Controller struct at `0x8048A100` created but `pool5+0x3314` not pointing to it

### 4. Dispatcher Commands Not Processed
- Commands 1-9 (movement, action, camera, etc.) never executed
- Dispatcher mailbox `0x80408260` written but never read
- No code path processes dispatcher commands 1-9

### 5. Second Player Input Not Routed
- Input system uses global `DAT_805711CC` (single player)
- No mechanism to route channel 1 input to second entity
- `FUN_800A3580` only works on hero global (`0x804B9DA0`)

---

## 4. Current Hook Status Summary

| Hook | Address | Target | Status | Notes |
|------|---------|--------|--------|-------|
| Frame Hook | `0x800F35E8` | `0x80408000` | ✅ | Patched to `0x480C5285` |
| Cave | `0x80408000` | `rf_hook.bin` | ✅ | Restored (252 bytes) |
| Controller Hook | `0x800A2D40` | `0x8048A000` | ⚠️ | Patched to `0x48FA4AFC` but trampoline zeroed |
| Dispatcher Trampoline | `0x8048A000` | `b 0x80408000` | ⚠️ | Points to spawn cave, not dispatcher |
| Controller Struct | `0x8048A100` | New | ✅ | Created, needs `pool5+0x3314` link |

---

## Next Steps (Priority Order)

### Immediate (Require Authorization)
1. **Fix Dispatcher**: Implement dispatcher command processing in cave or separate trampoline
2. **Link Pool 5 to Controller**: Set `pool5+0x3314` to point to `0x8048A100`
3. **Test Commands 1/2/3**: Movement X, Y, Action via dispatcher
4. **Animate Independently**: Test `FUN_800F33B4` with entity-specific IDs

### Blocked Until Dispatcher Works
- Independent movement (codes 1, 2)
- Independent action (code 3)
- Independent animation (code 0x287/0x288 via `FUN_800F33B4`)
- Camera split (requires two render passes)

---

## Files Modified This Session

| File | Change |
|------|--------|
| `Dolphin.ini` | `CPUCore=2`, `GDBStubEnabled=True` |
| `0x800F35E8` | Patched to `0x480C5285` (bl to cave) |
| `0x80408000` | Cave restored from `hook.bin` |
| `0x8048A000` | Trampoline `b 0x80408000` restored |
| `0x800A2D40` | Patched to `0x48FA4AFC` (bl to `0x8048A000`) |
| `0x8048A100` | Controller struct recreated |
| `Dolphin.ini.backup_interpreter` | Backup created |

---

## Files for Reference

| File | Purpose |
|------|---------|
| `DIAGNOSTICO_DOLPHIN_JIT_06_12.md` | Full JIT migration diagnosis |
| `MAPA_COMANDOS_ENTIDADE_06_12.md` | Command codes 0-9 static analysis |
| `COMPARACAO_HEROI_POOL_06_12.md` | Hero vs Pool comparison |
| `ESTRUTURA_CONTROLE_HEROI_06_12.md` | Hero control structure layout |
| `ARQUITETURA_CONTROLE_2O_JOGADOR_06_12.md` | Architecture decision |
| `PROCEDIMENTO_ABERTURA_DOLPHIN.md` | Boot procedure (updated) |

---

**Status**: JIT migration complete (60 FPS). Hooks partially functional. Dispatcher and second player control blocked. Awaiting authorization for dispatcher fix and controller linking.