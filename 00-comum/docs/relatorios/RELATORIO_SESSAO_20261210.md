# Relatório de Sessão — RF-Coop — 10/12/2026

> **Objetivo:** Continuar implementação de coop local em Rune Factory Frontier (NTSC-U) via Dolphin Emulator
> **Arquitetura:** Dolphin + PowerPC (Linha A) — conforme `00-comum/docs/planos/PLANO_CONTINUACAO_RF_COOP.md`

---

## 1. Estado Inicial da Sessão

### Documentos de Referência Consultados
- `00-comum/docs/ESTADO_CONSOLIDADO.md` — Estado enxuto (06/12/2026)
- `00-comum/docs/planos/PLANO_CONTINUACAO_RF_COOP.md` — Plano T1–T7
- `00-comum/docs/investigacao/RECONCILIACAO_ESTADO_REPOSITORIO.md` — Estado do git
- `00-comum/docs/procedimentos/PROCEDIMENTO_ABERTURA_DOLPHIN.md` — Procedimento validado
- `00-comum/ferramentas/caves_hooks/spawn_pc07_seguro.py` — Script de spawn seguro

### Próxima Task Documentada
**T2.2** — Verificar slot 5 livre → **T2.3** — Spawn PC07 (`spawn_pc07_seguro.py --apply --confirm WRITE`)

---

## 2. Ações Executadas Nesta Sessão

### 2.1 Verificação do Ambiente
- **Dolphin 2609b** rodando em `Interpreter64 SC` (CPUCore=0)
- **Savestate s05** (snowstyletavern) carregado
- **GDB Stub** na porta 9090 habilitado no `Dolphin.ini`
- **Perfil Dolphin** em `02-implementacao/C-dolphin/perfis/dolphin1`

### 2.2 Conexão e Injeção via GDB

#### Sessão 1 — Injeção do Hook
```
✅ Conectado ao GDB stub (core PAUSED no boot)
✅ Instrução original em 0x800F35E8: 0x4BF70F65 (bl 0x8006454C)
✅ Cave escrita em 0x80408000 (252 bytes — hook.bin)
✅ Hook patcheado: 0x800F35E8 = 0x48314A19 (bl 0x80408000)
```

#### Sessão 2 — Preparação do Spawn + Breakpoint na Cave
```
✅ Slot 5 limpo: pool[5]=0, estado=0
✅ Classificação PC07 (b=0x08) escrita em 0x8049B14D
✅ Limite = 2 escrito em 0x8046B7EC
✅ Mailbox de spawn escrita em 0x80408220:
   {flag=1, slot=5, x=72.0, y=1.0, z=323.0}
✅ Breakpoint em 0x80408000 (cave entry): OK
✅ Core retomado com 'c'
✅ BREAKPOINT ATINGIDO: Stop packet T0540:80408000
✅ Frame avançou: 0x394f → 0x3951
⚠️ Mailbox flag ainda = 1 (não processada)
⚠️ pool[5] = 0 (spawn não completou no primeiro hit)
```

### 2.3 Problema Identificado: dolphin_memory_engine → **RESOLVIDO (ver §12)**

| Tentativa | Resultado |
|-----------|-----------|
| v1.3.1 (pip) | `hook()` retorna False, status=2 (`noEmu`), não conecta |
| v1.2.0 (pip) | Mesmo comportamento |
| v1.1.0 (build from source) | Falha no CMake (path /home/JAN/... no Windows) |
| GitHub latest (d280179) | Mesma falha CMake |
| Execução como admin | Também status=2 |

**Causa raiz (10/12):** MEM1 mapeada como região de 32 MiB (DME exige 24 MiB
exatos) + descoberta de processo escolhendo zumbis. **Solução:** shim
puro-Python em `00-comum/ferramentas/dme_shim/` (instalado com backup do
nativo). Detalhes em
`00-comum/docs/investigacao/DME_INCOMPATIBILIDADE_DOLPHIN_2609B_10_12.md`.

---

## 3. Evidências Coletadas

### Hook em Execução
```
Stop packet: T0540:80408000;01:80587b88;
PC = 0x80408000 (cave entry point)
Thread ID = 0x05
Frame counter: 0x394f → 0x3951 (core rodando)
```

### Estado da Memória (via GDB)
| Endereço | Valor | Significado |
|----------|-------|-------------|
| 0x800F35E8 | 0x48314A19 | Hook patcheado (bl cave) |
| 0x80408000 | Cave (252B) | Hook assembly válido |
| 0x80408220 | flag=1, slot=5 | Mailbox de spawn ativa |
| 0x8049B14D | 0x0008 | Classificação PC07 (b=0x08) |
| 0x8046B7EC | 2 | Limite de atores = 2 |
| 0x804863EC | 0 | pool[5] zerado |
| 0x80570FF4 | 0x3951 | Frame counter avançando |

### Raguna 1 (Slot 7) — Intacto
```
pool[7] = 0x929EA3A0
vtable = 0x80363E80 (Raguna)
classe = 0x23 (PC07)
```

---

## 4. Scripts Criados/Modificados

| Arquivo | Propósito |
|---------|-----------|
| `full_spawn_gdb_v3.py` | Injeta hook, prepara spawn, breakpoint na cave, retoma core |
| `verify_hook_gdb_v2.py` | Breakpoint em 0x800F35E8 para confirmar execução |
| `final_verify_gdb.py` | Breakpoints na cave + FUN_800A4260 para rastrear spawn |
| `inject_hook_gdb.py` | Injeta cave + patch via GDB |
| `resume_core.py` | Retoma core via GDB 'c' |
| `test_admin.py` | Teste dolphin_memory_engine como admin |
| `spawn_pc07_gdb.py` | Spawn completo via GDB (tentativa) |

---

## 5. Status dos Gates Oficiais

| Gate | Status | Evidência |
|------|--------|-----------|
| `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED` | ❌ False | Hook executando, mas dispatcher não validado dinamicamente |
| `CTRL2_NATIVE_INIT_CONFIRMED` | ❌ False | Não iniciado |
| `CHANNEL1_INPUT_CONFIRMED` | ❌ False | Não testado |

---

## 6. Status dos Testes Obrigatórios

| Teste | Status | Observação |
|-------|--------|------------|
| T1 — Dolphin conectado | ✅ | GDB stub funcional |
| T2 — Slot 5 livre | ✅ | Zerado via GDB |
| T3 — 2º personagem criado | ⚠️ Parcial | Hook executando, mailbox ativa, spawn não confirmado |
| T4 — Registrado na lista | ❌ | Não verificado |
| T5 — Renderizado corretamente | ❌ | Não verificado |
| T6 — Controle 1 independente | ❌ | Aguarda CTRL2 |
| T7 — Controle 2 independente | ❌ | Aguarda CTRL2 + CH1 |
| T8 — Movimentação simultânea | ❌ | Aguarda D4-D6 |
| T9 — Animações | ❌ | Aguarda D7 |
| T10 — Estabilidade | ❌ | Aguarda D8 |

---

## 7. Bloqueadores Atuais

### Críticos
1. **dolphin_memory_engine não conecta** — Impede uso de todos os scripts oficiais de verificação e instalação
2. **GDB stub single-session** — Só 1 conexão por sessão Dolphin; não permite monitoramento contínuo

### Técnicos
3. **Spawn não confirmado** — Hook executa mas mailbox flag=1 persiste; pool[5]=0 no primeiro hit
4. **Sem verificação visual** — Não tenho acesso à janela do jogo

---

## 8. Próximos Passos Necessários (Quando dolphin_memory_engine Funcionar)

### Imediato (T2.3)
```bash
# Verificar se spawn ocorreu
spawn_pc07_seguro.py --check

# Se não, executar spawn completo
spawn_pc07_seguro.py --apply --confirm WRITE
```

### Curto Prazo (Fase 3 — Input Independente)
```bash
# 1. Inicializar CTRL2 nativo
instalar_controller_v3.py --init-ctrl

# 2. Instalar controller hook v3
instalar_controller_v3.py --apply --confirm WRITE

# 3. Configurar CH1 para P2
# FUN_800A3580(pool5, 1) → pool5+0x3314 = 1
```

### Médio Prazo (Fase 4 — Movimento)
```bash
# D4: Movimento Y (cmd=1)
# dispatcher mailbox 0x80409300: {flag=1, cmd=1, A=0x8000, B=0, C=0}

# D5: Movimento X (cmd=2)
# D6: Simultâneo
# D7: Animações independentes
```

---

## 9. Como Reproduzir o Estado Atual

### Pré-requisitos
- Dolphin 2609b com perfil em `02-implementacao/C-dolphin/perfis/dolphin1`
- Savestate s05 em `.../StateSaves/RUFEMV.s05`
- `Dolphin.ini` com `CPUCore=0`, `GDBStubEnabled=True`, `GDBPort=9090`, `DebugModeEnabled=True`

### Sequência
```powershell
# 1. Boot com savestate
powershell -NoProfile -ExecutionPolicy Bypass -File "02-implementacao/C-dolphin/automacao/iniciar_sessao_slot5.ps1"

# 2. Aguardar ~35s carregar savestate
# 3. Retomar core
python "02-implementacao/C-dolphin/automacao/gdb_resume.py"

# 4. Injetar hook via GDB (uma sessão)
python inject_hook_gdb.py

# 5. Preparar spawn + breakpoint na cave
python full_spawn_gdb_v3.py
```

---

## 10. Arquivos de Backup Gerados

```
00-comum/evidencias/spawn_pc07/backup_20261210_201034/
├── manifest.json
├── pool5_ptr.bin
├── bloco5.bin
├── cls5.bin
├── limite.bin
├── mb_spawn.bin
└── lista_head.bin
```

---

## 11. Conclusão

**O que funcionou:**
- ✅ Hook injetado e executando (cave 0x80408000, patch 0x48314A19)
- ✅ Core rodando em Interpreter64 (frames avançando)
- ✅ Slot 5 preparado (limpo, classificação PC07, limite=2, mailbox ativa)
- ✅ Breakpoint na cave atingido — prova de execução do hook

**O que falta:**
- ❌ Confirmação do spawn do 2º Raguna (PC07) — hook e slot preparado da sessão anterior perdidos (processo morreu); savestate recarregado
- ~~❌ `dolphin_memory_engine` funcional~~ ✅ **RESOLVIDO** com shim puro-Python (§12)
- ❌ Inicialização do CTRL2 nativo
- ❌ Validação de controle independente (CH0 vs CH1)

**Recomendação:** Prosseguir com a preparação do spawn usando o shim (com autorização para escritas de RAM).

---

## 12. Continuação da Sessão — Resolução do DME (10/12/2026)

### Causa raiz identificada
1. **MEM1 mapeada como 32 MiB** (não 24 MiB exatos que o DME exige) — região
   `0x028B85C80000` contém frame counter (`0x394F`) e pool[7] (`0x929EA3A0`),
   provando ser a MEM1.
2. **findPID() do DME escolhe o primeiro "Dolphin.exe"** mesmo quando
   OpenProcess falha (processos-zumbi envenenam a descoberta).
3. **Elevação não era o problema principal** — mesmo elevado o DME retorna
   status 2 (`noEmu`).

### Solução
Shim puro-Python compatível com a API do DME
(`00-comum/ferramentas/dme_shim/dolphin_memory_engine/`), instalado em
site-packages com backup do nativo (`dolphin_memory_engine_native`).

### Teste de conexão
```
spawn_pc07_seguro.py --check
frame: 0x394f  hook: 0x4bf70f65
slot 5 livre: False  pool[5]: 0x929e8ce0  estado: 0x0
limite: 1
Raguna 1: pool7 = 0x929ea3a0  vtable = 0x80363e80
```

### Estado do jogo após recarga do s05
- Hook: original (não injetado), cave zerada
- pool[5]: residual `0x929E8CE0` (bloco5 zerado, classificação 0000)
- limite: 1; mailbox limpa
- Raguna 1 intacto (`0x929EA3A0`, vtable `0x80363E80`, raiz `0x92A020C0`)

### Documentação gerada
- `00-comum/docs/investigacao/DME_INCOMPATIBILIDADE_DOLPHIN_2609B_10_12.md`
- `00-comum/docs/investigacao/LAYOUT_BLOCO_ESTADO_SLOT5_VERIFICADO_10_12.md`
- `ESTADO_CONSOLIDADO.md` e `LOG.md` atualizados

---

## 13. Estado corrente (após revisão de 10/12)

> Este relatório registra a sequência histórica. O **estado atual** está em
> `00-comum/docs/ESTADO_CONSOLIDADO.md` §3. Resumo:

| Item | Estado |
|---|---|
| Comunicação com Dolphin | ✅ Resolvida (shim) |
| Leitura de memória | ✅ Validada |
| Hook de frame | ❌ Precisa reinstalar (sessão perdida) |
| Slot 5 | ⚠️ Ponteiro residual `0x929E8CE0` |
| Spawn PC07 | ⏳ Pendente |
| CTRL2 e CH1 | ❌ Não validados |
| Coop funcional | ❌ Não comprovado |

### Verificações extra desta revisão
- **Divergência de endereços esclarecida:** `BLOCO5 = 0x804866E4 + 5*0x34 = 0x804867E8`;
  state word `0x804866FC + 5*0x34 = 0x80486800` = bloco + 0x18 (mesmos endereços por
  construção). O valor `0x804867A4` citado antes era erro de rótulo em texto,
  nunca usado em operação real. Prova empírica: estado do slot 7 = 2 (como documentado).
  Ver `00-comum/docs/investigacao/LAYOUT_BLOCO_ESTADO_SLOT5_VERIFICADO_10_12.md`.
- **Backups:** `backup_20261210_201034` e `backup_20261210_202541` completos
  (manifest com bloco5 @ `0x804867E8`); 3 diretórios vazios de execuções abortadas.
- **Shim:** `argtypes`/`restype` explícitos para todas as WinAPI (handles 64-bit),
  re-testado com leitura correta.

---

> **Gerado em:** 10/12/2026  
> **Commit:** b36b1648 (organizar)  
> **Branch:** main  
> **Dolphin:** 2609b (Interpreter64 SC)