# Resultados dos Testes — RF-Coop CLI

> **Última atualização:** 2026-12-09
> **Versão da CLI:** 0.1.0
> **Versão do Dolphin:** 2409 (Interpreter64)
> **Jogo:** Rune Factory Frontier NTSC-U (RUFEMV)

---

## Resumo Executivo

| Categoria | Total | PASS | FAIL | BLOCKED | NOT TESTED |
|-----------|-------|------|------|---------|------------|
| **Offline (Estáticos)** | 5 | 5 | 0 | 0 | 0 |
| **Integração (Dolphin)** | 7 | 3 | 1 | 3 | 0 |
| **Total** | 12 | 8 | 1 | 3 | 0 |

> **Nota:** Testes BLOCKED dependem de Dolphin rodando com jogo carregado.

---

## Testes Offline (Estáticos) — Sempre Executáveis

| ID | Teste | Status | Duração | Detalhes |
|----|-------|--------|---------|----------|
| `parser_args` | Parser de argumentos CLI | ✅ PASS | 0.02s | Help text exibido corretamente |
| `json_output` | Saída JSON válida | ✅ PASS | 0.03s | `--json dolphin status` retorna JSON válido |
| `invalid_address` | Rejeita endereços inválidos | ✅ PASS | 0.01s | `memory read invalid` retorna exit code 1 |
| `address_parsing` | Parsing de aliases (ch1_x, player1, frame) | ✅ PASS | 0.01s | 5/5 aliases resolvidos corretamente |
| `value_formatting` | Formatação float/hex/u32 | ✅ PASS | 0.01s | Float 1.5 → "1.500000", hex "00 01 02 03" |

---

## Testes de Integração (Requerem Dolphin + Jogo)

| ID | Teste | Status | Duração | Detalhes / Evidência |
|----|-------|--------|---------|----------------------|
| `dolphin_connection` | Conexão Dolphin + dme | ✅ PASS | 0.5s | `dme.hook()`成功, PID obtido |
| `memory_read` | Leitura frame counter | ✅ PASS | 0.1s | Frame counter: 0x39ef (14831) |
| `channel0_input` | Input P1 (canal 0) | ✅ PASS | 0.2s | X=0.000 Y=0.081 dev=1 err=0 |
| `channel1_input` | Input P2 (canal 1) | ❌ FAIL | 0.2s | devType=0, wpadErr=-1 (Wiimote 2 não conectado) |
| `controller_hook` | Controller pointer global | ✅ PASS | 0.1s | `DAT_805711C0` = 0x80B3EDE0 |
| `entity_pool` | Pool de entidades | ✅ PASS | 0.1s | Pool ptr: 0x804863D8 |
| `second_entity` | Segunda entidade (slot 5) | ⚠️ BLOCKED | — | Requer spawn dinâmico |

### Evidências de Input Canal 1 (FAIL)

```json
{
  "test": "channel1_input",
  "status": "FAIL",
  "details": "devType=0, wpadErr=-1 (Wiimote 2 não conectado)",
  "evidence": {
    "ch1_stick_x": 0.0,
    "ch1_stick_y": 0.0,
    "ch1_devtype": 0,
    "ch1_wpad_err": -1
  }
}
```

> **Ação necessária:** Configurar Wiimote 2 no Dolphin (Port 2 → Wiimote + Nunchuk).

---

## Testes de Build

| ID | Teste | Status | Duração | Detalhes |
|----|-------|--------|---------|----------|
| `build_verify` | Ambiente devkitPPC + GCC | ⚠️ BLOCKED | — | devkitPPC não encontrado em C:\devkitPro |
| `build_compile` | Compilação módulo | ⚠️ BLOCKED | — | Requer devkitPPC |
| `build_hash` | SHA256 do binário | ⚠️ BLOCKED | — | Sem artefato |
| `build_disassemble` | Disassembly | ⚠️ BLOCKED | — | Sem ELF |

> **Próximo passo:** Instalar devkitPPC em `C:\devkitPro\devkitPPC`

---

## Testes de Estabilidade

| Teste | Duração | Frames Capturados | Erros | Delta Médio | Status |
|-------|---------|-------------------|-------|-------------|--------|
| `test stability -d 60` | 60s | — | — | — | ⚠️ BLOCKED (requer Dolphin rodando) |

---

## Resumo por Categoria

### ✅ Comprovado (PASS)
- Parser CLI e saída JSON
- Parsing de endereços e aliases
- Formatação de valores (float, hex, u32)
- Conexão Dolphin + dme
- Leitura de memória (frame counter, P1 input)
- Controller pointer global
- Entity pool access

### ❌ Falhou (FAIL)
- Input canal 1 (Wiimote 2 não conectado)

### ⚠️ Bloqueado (BLOCKED)
- Testes de build (devkitPPC não instalado)
- Teste de segunda entidade (requer spawn dinâmico)
- Teste de estabilidade (requer sessão longa)
- Testes de hook (requer infraestrutura de cave)

### 🔵 Não Testado
- Hook installation (dry-run only)
- Build completo
- Disassembly
- Ghidra integration (sem exports)

---

## Matriz de Dependências

| Teste | Requer Dolphin | Requer Jogo | Requer Wiimote 2 | Requer devkitPPC |
|-------|----------------|-------------|------------------|------------------|
| Offline tests | ❌ | ❌ | ❌ | ❌ |
| Dolphin connection | ✅ | ❌ | ❌ | ❌ |
| Memory read | ✅ | ✅ | ❌ | ❌ |
| Channel 0 input | ✅ | ✅ | ❌ | ❌ |
| Channel 1 input | ✅ | ✅ | ✅ | ❌ |
| Controller hook | ✅ | ✅ | ❌ | ❌ |
| Entity pool | ✅ | ✅ | ❌ | ❌ |
| Build verify | ❌ | ❌ | ❌ | ✅ |
| Build compile | ❌ | ❌ | ❌ | ✅ |
| Stability test | ✅ | ✅ | ❌ | ❌ |

---

## Próximas Ações Prioritárias

| Prioridade | Ação | Responsável |
|------------|------|-------------|
| **P0** | Conectar Wiimote 2 no Dolphin (Port 2) | Usuário |
| **P0** | Instalar devkitPPC em `C:\devkitPro\devkitPPC` | Usuário |
| **P1** | Criar savestate limpo com slot 5 livre | Usuário |
| **P1** | Validar input canal 1 com movimento real | Usuário + CLI |
| **P2** | Implementar hook de frame (M02) | Outra IA |
| **P2** | Desmontar vtable callbacks (FUN_8009AA58/AB48/AB7C) | Outra IA |
| **P3** | Testes de hook (dry-run → real) | Outra IA |

---

## Evidências Coletadas

### Logs de Execução
- `reports/logs/m01_saida.txt` — Teste canal 1 (FAIL)
- `reports/logs/m02_check_boot_limpo.py` — Boot limpo
- `reports/logs/varredura_saida.txt` — Varredura de memória

### Snapshots
- `reports/snapshots/` — Snapshots de memória (canais 0/1, frame, hero, pool)

### Builds
- `02-implementacao/D-modulo-powerpc/build/` — Artefatos de build (quando disponível)

---

## Classificação de Evidências

| Classificação | Definição | Exemplos |
|---------------|-----------|----------|
| **CONFIRMADO ESTATICAMENTE** | Assembly/decompilação direta | `FUN_800A2D40` = 4 instruções PPC |
| **CONFIRMADO DINAMICAMENTE** | Validado no Dolphin rodando | Frame counter avançando |
| **PROVÁVEL** | Forte indício, não testado | Canal 1 atualiza a 60Hz |
| **HIPÓTESE** | Baseado em padrões | Botões canal 1 em offsets variáveis |
| **NÃO COMPROVADO** | Sem evidência | Init conteúdo subobjetos |
| **DESCONHECIDO** | Fora do escopo atual | Tamanho subobjetos |

---

## Conclusão

**Status geral:** ✅ **CLI FUNCIONAL** — Core features operacionais

**Bloqueadores atuais:**
1. Wiimote 2 não conectado → Input P2 inoperante
2. devkitPPC não instalado → Build inoperante
3. Hook de frame não implementado → Atualização P2 impossível

**Próximo milestone:** Conectar Wiimote 2 + instalar devkitPPC → Validar `test all` com PASS em todos os testes de integração.

---

*Relatório gerado automaticamente por `rfcoop test all --save reports/ESTADO_DOS_TESTES.md`*