# Política de Segurança — RF-Coop CLI

## Princípio Fundamental

**Operações de leitura são permitidas por padrão. Operações de escrita são bloqueadas por padrão.**

Esta política garante que a CLI possa ser usada para investigação, monitoramento e testes sem risco de corromper o jogo, saves, ou o estado do emulador.

---

## Operações Permitidas (Padrão)

| Categoria | Operações | Exemplos |
|-----------|-----------|----------|
| **Memória** | Leitura, monitoramento, snapshots | `memory read`, `memory watch`, `memory snapshot` |
| **Dolphin** | Status, processos, versão, config, resume | `dolphin status`, `dolphin resume` |
| **Build** | Verify, build, disassemble, hash, compare | `build verify`, `build hash` |
| **Ghidra** | Status, function, references, symbols, export | `ghidra function 0x8009ABD8` |
| **Testes** | Offline, input, player2, entity, controller, stability | `test all`, `test input` |
| **Doctor** | Diagnóstico completo | `doctor` |
| **Relatórios** | Geração automática JSON/CSV/Markdown | `test all --save report.json` |

---

## Operações Bloqueadas (Padrão)

| Operação | Motivo | Como Habilitar (Se Necessário) |
|----------|--------|--------------------------------|
| **Escrita na RAM** | Corrompe estado do jogo, causa crashes | Não implementado — requer autorização explícita + procedimento de reversão |
| **Instalação de Hooks** | Modifica código em execução, instável | `test hook --no-dry-run` (exige confirmação) |
| **Patches no DOL/ISO/RVZ** | Modifica binário permanentemente | Não implementado — requer build customizado |
| **Modificação de ISO/RVZ** | Corrompe ROM original | Não implementado |
| **Modificação de Saves/Savestates** | Perda de progresso | Não implementado |
| **Exclusão de Backups** | Perda irreversível | Não implementado |
| **Alteração de Config Dolphin** | Quebra ambiente de teste | Edição manual apenas |

---

## Política de Dry-Run

Toda operação potencialmente invasiva **deve** ter modo dry-run como padrão:

```bash
# ✅ Seguro — apenas simula
rfcoop test hook --dry-run

# ⚠️ Perigoso — aplica de verdade (requer confirmação)
rfcoop test hook --no-dry-run
```

**Regra:** `--dry-run` é padrão. `--no-dry-run` exige flag explícita.

---

## Autorização para Operações Invasivas

Se uma operação invasiva for absolutamente necessária, **deve** seguir este processo:

### 1. Documentação de Autorização
Crie arquivo `AUTHORIZATION.md` com:
- Descrição completa da alteração
- Endereços exatos afetados
- Bytes originais (hex dump)
- Bytes novos (hex dump)
- Análise de riscos (crash, corrupção, desync)
- Procedimento de reversão testado
- Assinatura do responsável + data

### 2. Aprovação Explícita
```bash
# Exemplo hipotético (não implementado)
rfcoop memory write 0x8009ABD8 --bytes "38 60 00 01" \
  --authorization AUTHORIZATION.md \
  --confirm "Eu autorizo esta modificação"
```

### 3. Log de Auditoria
Toda operação invasiva gera entrada em `reports/logs/audit.log`:
```json
{
  "timestamp": "2026-12-09T15:30:00Z",
  "operation": "memory_write",
  "address": "0x8009ABD8",
  "bytes_before": "80 63 00 00",
  "bytes_after": "38 60 00 01",
  "authorized_by": "user",
  "authorization_file": "AUTHORIZATION.md",
  "reversible": true
}
```

---

## Níveis de Confiança

| Nível | Descrição | Exemplos |
|-------|-----------|----------|
| **SAFE** | Somente leitura, sem side effects | `memory read`, `dolphin status` |
| **READ_ONLY** | Leitura com side effects mínimos | `memory watch` (polling) |
| **CONTROLLED** | Escrita controlada, reversível | `test hook --no-dry-run` (com auth) |
| **DESTRUCTIVE** | Irreversível, alto risco | Escrita direta RAM, patch DOL |

**Regra:** Apenas operações **SAFE** e **READ_ONLY** são permitidas sem autorização.

---

## Validação de Entrada

Todos os endereços e dados passam por validação:

```python
# Endereços
- Devem ser hex (0x...) ou decimal válido
- Devem estar no range 0x80000000–0x817FFFFF (MEM1 Wii)
- Aliases válidos: ch1_x, ch0_y, player1, frame, etc.

# Dados
- Tamanho máximo por escrita: 256 bytes (se autorizado)
- Alinhamento: 4 bytes para float/u32, 2 para u16, 1 para u8/s8
- Formato: hex string "AA BB CC DD" ou bytes raw
```

---

## Auditoria e Logs

### Log de Auditoria
`reports/logs/audit.log` — JSON Lines:
```json
{"ts": "2026-12-09T15:30:00Z", "op": "memory_read", "addr": "0x803C08D8", "size": 4}
{"ts": "2026-12-09T15:30:01Z", "op": "dolphin_resume", "method": "gdb_stub"}
{"ts": "2026-12-09T15:30:02Z", "op": "test_run", "test": "channel1_input", "status": "PASS"}
```

### Retenção
- Logs de auditoria: 30 dias
- Relatórios de teste: 90 dias
- Snapshots de memória: 7 dias (configurável)

---

## Checklist de Segurança para Contribuidores

Antes de fazer PR com nova funcionalidade:

- [ ] Operação é somente leitura? → ✅ Permitida
- [ ] Operação escreve memória? → ❌ Bloquear + exigir auth
- [ ] Operação modifica binário? → ❌ Bloquear + exigir auth
- [ ] Operação modifica config Dolphin? → ❌ Bloquear
- [ ] Nova dependência? → Verificar licença + supply chain
- [ ] Dados sensíveis? → Nunca logar endereços sensíveis em plain text
- [ ] Testes cobrem caso de falha? → Obrigatório

---

## Incident Response

Se operação invasiva acidental ocorrer:

1. **Pare imediatamente** — `Ctrl+C` no script
2. **Não reinicie o Dolphin** — Estado pode ser recuperável
3. **Capture snapshot** — `rfcoop memory snapshot crash.json`
3. **Documente** — O que foi escrito, onde, quando
4. **Reverte** — Use savestate anterior ou backup
5. **Relate** — Abra issue com detalhes completos

---

## Conformidade

Esta política segue princípios de:
- **Princípio do menor privilégio** — Mínimo acesso necessário
- **Defesa em profundidade** — Múltiplas camadas de proteção
- **Auditoria contínua** — Logs imutáveis
- **Transparência** — Código aberto, decisões documentadas

---

## Contato

Para dúvidas sobre segurança ou relatar vulnerabilidade:
- Abra issue no GitHub com label `security`
- Não divulgue detalhes de exploits publicamente