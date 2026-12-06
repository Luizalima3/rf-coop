# Diagnóstico Dolphin JIT — 06/12/2026

**Objetivo:** Diagnosticar o problema de desempenho (~1 FPS no Interpreter64) e avaliar a migração para JIT mantendo hooks/caves funcionais.

---

## 1. Estado Atual do Dolphin

| Item | Valor Atual | Comentário |
|------|-------------|------------|
| Dolphin Version | 2609b | Build de desenvolvimento |
| CPUCore | 0 (Interpreter64) | **Causa do 1 FPS** |
| GDBStubEnabled | True | Obrigatório para retomar core pausado |
| DebugModeEnabled | True | Janela de debug aberta |
| RenderToMain | False | Janela de render separada |
| AccurateCPUCache | False | Não afeta JIT |
| GDBStubEnabled | True | Necessário para retomar core via `gdb_resume.py` |

**Evidência do 1 FPS:** Frame counter `0x80570FF4` avança ~1 frame/segundo no Interpreter64. No JIT esperado ~60 FPS.

---

## 2. Disponibilidade do JIT

| CPUCore | Modo | Desempenho | Status |
|---------|------|------------|--------|
| 0 | Interpreter64 | ~1 FPS | **Atual** |
| 1 | Cached Interpreter | ~5-10 FPS | Disponível |
| 2 | **JIT x86-64** | **~60 FPS** | **Disponível, não habilitado** |
| 3 | JIT ARM64 | N/A | Apenas em host ARM64 |

**Conclusão:** JIT está disponível (CPUCore = 2) mas não habilitado. A mudança é apenas alterar `CPUCore = 2` no `Dolphin.ini`.

---

## 3. Compatibilidade Hooks/JIT — Análise de Risco

### Hooks Instalados Atualmente

| Hook | Endereço Original | Cave/Handler | Tipo |
|------|-------------------|--------------|------|
| Frame Hook | `0x800F35E8` (`bl 0x8006454C`) | `0x80408000` (cave `rf_hook`) | `bl` patch |
| Controller Hook | `0x800A2D40` (`FUN_800A2D40`) | `0x8048A000` (handler custom) | `bl` patch + trampoline |
| Dispatcher | `0x8048A000` | Trampoline → `0x80408000` | `bl` + trampoline |

### Riscos JIT Conhecidos

| Risco | Probabilidade | Impacto | Mitigação |
|-------|---------------|---------|-----------|
| JIT recompila código com hook | **Alta** | Hook perde efeito | InvalidateICache após patch |
| JIT cache não invalida | **Alta** | Código antigo executado | Flush ICache após patch |
| GDB stub incompatível | Média | Debug impossível | Testar sem GDB ou com JIT+GDB |
| Cache de instruções stale | Alta | Crash/comportamento errático | `ICache_Invalidate` após patch |
| Trampoline em BSS não executável | Baixa | Crash | Verificar permissões de página |

### Evidência de Compatibilidade Existente
- Documento `AUDITORIA_INFRAESTRUTURA_HOOK.md` menciona: "trampoline com frame 0x70/back chain/LR/CR/r14-r31" — preservação de registradores compatível com ABI
- Hook `inject_hook.py` faz backup e verificação byte-a-byte
- Cave em `0x80408000` (BSS) — região de dados, não código executável nativo

---

## 4. Plano de Migração para JIT

### Passo 1: Backup Completo
```powershell
# Backup do Dolphin.ini atual
Copy-Item "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\Config\Dolphin.ini" `
  "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\Config\Dolphin.ini.backup_interpreter"
```

### Passo 2: Alterar CPUCore para JIT
```ini
; Em Dolphin.ini, seção [Core]
CPUCore = 2  ; JIT x86-64 (era 0 = Interpreter64)
```

### Passo 3: Desabilitar GDB Stub (se incompatível)
```ini
GDBStubEnabled = False
```
> **Nota:** Se JIT + GDB não funcionar, remover GDB e usar retomada via frame hook ou outro método.

### Passo 4: Invalidar ICache após Patches (se necessário)
Se os hooks forem reaplicados após ativar JIT, invalidar ICache:
```c
// No código do hook ou via Dolphin API
ICache_Invalidate(0x800F35E8, 4);  // Frame hook
ICache_Invalidate(0x800A2D40, 4);  // Controller hook
```

### Passo 5: Teste de Validação
1. Boot com `-b -s RUFEMV.s05`
2. Verificar frame counter `0x80570FF4` avança ~60/sec
3. Verificar hooks: `0x800F35E8` → cave, `0x800A2D40` → handler
4. Testar spawn slot 5
5. Validar render do segundo Raguna

---

## 5. Plano de Contingência (Rollback)

Se JIT falhar:
```powershell
# Restaurar Interpreter64
Copy-Item "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\Config\Dolphin.ini.backup_interpreter" `
  "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\Config\Dolphin.ini" -Force
```
Ou editar `CPUCore = 0` e `GDBStubEnabled = True` manualmente.

---

## 6. Riscos Identificados e Mitigações

| Risco | Severidade | Detecção | Mitigação |
|-------|------------|----------|-----------|
| JIT sobrescreve hooks | Crítica | Hooks deixam de funcionar | InvalidateICache + reaplicar patches |
| GDB + JIT instável | Alta | Core não retoma | Desabilitar GDBStub, usar frame hook para controle |
| Cache de instruções stale | Alta | Comportamento errático | `ICache_Invalidate` range dos patches |
| Trampoline em BSS não executável | Média | Crash ao chamar | Verificar permissões `VirtualProtect`/mprotect |
| Cache de JIT não invalida hooks | Alta | Hooks ignorados | `ICache_Invalidate` + `DCache_Flush` range dos patches |

---

## 7. Próximos Passos Recomendados

### Imediato (Autorização Necessária)
1. **Backup do Dolphin.ini atual** → `Dolphin.ini.backup_interpreter`
2. **Alterar `CPUCore = 2`** no `Dolphin.ini`
2. **Desabilitar `GDBStubEnabled = False`** (testar sem GDB primeiro)
3. **Testar boot** com `-b -s RUFEMV.s05`
3. **Verificar frame counter** ~60 FPS
4. **Reaplicar hooks** se necessário (re-injetar cave + patch frame hook)

### Pós-JIT (Próximas Etapas)
1. Validar spawn do slot 5 com `spawn_com_registro.py --perto`
2. Testar códigos de comando 1/2/3 via dispatcher
3. Implementar objeto controlador independente para 2º Raguna
4. Investigar animação independente (`FUN_800F33B4` + `FUN_800F31D8`)
5. Câmera dupla (dois passes de render)

---

## 8. Arquivos Envolvidos

| Arquivo | Ação Necessária |
|---------|-----------------|
| `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\Config\Dolphin.ini` | `CPUCore = 2`, `GDBStubEnabled = False` |
| `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\injetores\inject_hook.py` | Reaplicar se hooks perdidos |
| `C:\Users\JAN\rf coop\00-comum\ferramentas\spawn_com_registro.py` | Testar spawn pós-JIT |
| `00-comum/ferramentas/coop_local.py` | Módulos de animação/controle |

---

## 9. Checklist de Validação Pós-JIT

- [ ] Frame counter `0x80570FF4` avança ~60/sec
- [ ] Hook `0x800F35E8` → cave `0x80408000` funcional
- [ ] Hook `0x800A2D40` → handler `0x8048A000` funcional
- [ ] Dispatcher `0x8048A000` → trampoline funcional
- [ ] Spawn slot 5 via `spawn_com_registro.py --perto` funcional
- [ ] Segundo Raguna renderiza (mesh `PC07W_*`)
- [ ] Dois Ragunas simultâneos em tela

---

**Status:** Diagnóstico completo. Aguardando autorização para executar migração JIT (Passos 1-3).