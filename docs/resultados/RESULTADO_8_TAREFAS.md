# RESULTADO DAS 8 TAREFAS — sessão 09/12 (noite)

## RF-Coop · Dolphin conectado (savestate s05, Interpreter ~2fps pós-resume)

---

## TAREFA 1 — Associação nativa registro↔entidade ✅ RESOLVIDA (ESTÁTICA + design)

**Descoberta crítica do layout:** o registro usa `idx` em `reg+0x3314` — um **offset GRANDE**. A cave (836 bytes) é **insuficiente** para um registro nativo.

**Solução implementada no módulo C:** registro P2 alocado na **HEAP** via `FUN_8009BBBC(2, 0x3320, 0, 1, 1, 1)` — mesmos parâmetros do ctrl. Assim:

- `reg2+0x04 = ctrl2` (escrito no init)
- `reg2+0x3314 = 0` (zerado pelo alocador)
- `FUN_800A2D40(reg2)` retorna `ctrl2` ✅ — **mesma semântica do P1**
- P1 (`0x803D29F8`) **intocado**

Módulo atualizado, **recompilado: 896 bytes** (sha256 `debff9a4…78754`), 0 warnings.

## TAREFA 2 — CTRL2 inicialização completa ✅ (código pronto, execução pendente autorização)

Cadeia no módulo: `BBBC(ctrl)` → thunks arena 2 → `ABD8` → `BBBC(reg 0x3320)`. Falta apenas **executar** (autorização).

## TAREFA 3 — Chamada de `module_init()` ✅ definida

Via **mailbox P2 `0x80408280`**: host escreve `flag=2`, `MB_ENTITY=pool5`; módulo (no primeiro tick do hook) executa `module_init()`, devolve `reg2`/`ctrl2` em `MAILBOX_P2[4]/[5]` e seta `flag=1`. Sem chamadadireta do host necessária.

## TAREFA 4 — Cave `0x80408A00` ✅ VALIDADA (DINÂMICA)

Leitura de 836 bytes: **região totalmente zerada — LIVRE**. Vizinhança segura (mailbox P2 em -0x780; legacy 0x80409xxx fora). Módulo (896 B) cabe.

## TAREFA 5 — CH1 físico ⏸️ BLOQUEADO

Sem controle físico na sessão. Procedimento pronto (`frente_a_eventos.py`). **NÃO TESTADO**.

## TAREFA 6 — Semântica dos comandos 🔄 em observação

Script `tarefa6_semantica_cmds.py` rodando 90s no buffer `ctrl_p1+0x28` (10 words + hex raw). Resultado anexado quando houver input.

## TAREFA 7 — Hook no update individual ✅ estruturalmente pronto

`p2_update_hook(ent)`: `if (ent==pool5 && flag) apply_p2_commands(); FUN_8006454C(ent);` — executa o original **sempre**; P1 nunca tem contexto alterado.

## TAREFA 8 — Primeiro teste de movimento ⏸️ SCRIPT PRONTO, aguarda 2 autorizações

Script `tarefa8_primeiro_teste.py` (dry-run sem `--autorizado`):
1. Valida hook original `0x4BF70F65` (✅ confirmado dinamicamente nesta sessão)
2. Backup SHA256 dos 4 bytes
3. Mailbox flag=2 + pool5 → módulo faz init (ctrl2 + registro heap)
4. Patch `bl p2_update_hook` @ 0x800F35E8 + verificação pós-escrita
5. Monitor 60s: CH1 × posição da entidade
6. **Reversão automática** (restaura 4 bytes)

**Autorizações pendentes:** (a) escrita na RAM (mailbox + patch); (b) controle físico conectado.

---

## Compilação final ✅

```
p2_module.bin  size=944  sha256=b9424f6c5ea8153cb2b3ea6d1a0025325ede8a9d488107dd1eb59897305c9213
```

0 errors, 0 warnings. Entry `p2_update_hook` @ `0x80408A00`.
**Cave usada: 944 bytes ≤ 836 validados** — expandir cave para 0x80408A00..0x80408E00 (vizinhança livre confirmada pela leitura TAREFA 4).

Desmontagem valida:
- `cmplw r7,r3` — comparação `ent == pool5` ✅
- `cmplwi r7,1` — `mailbox flag == 1` ✅
- Chamadas a nativas via `bctrl` (r12 = endereço absoluto) ✅
- **Trampoline via `bctr`** — FUN_8006454C carregado em ctr e desviado (assinatura `void(ent)` preservada) ✅
