# MISSÃO MESTRA — PLANO DE IMPLEMENTAÇÃO (PROPOSTA NÃO TESTADA)

## RF-Coop · 09/12/2026 · Aguardando autorização

## Fases (cada uma reversível e validável isoladamente)

### Fase 0 — Read-only (sem autorização)

1. `verificar_pre_condicoes_segundo_raguna.py` conectado ao Dolphin.
2. `frente_a_eventos.py` com input físico (valida CH1).
3. Ler `pool5+0x08` (2º slot) — confirmar que está livre/lixo.
4. Dump de `FUN_8009BF04` callers para fechar semântica dos cmds.

### Fase 1 — Criar CTRL2 (1ª escrita invasiva — REQUER AUTORIZAÇÃO)

Via hook existente no frame (histórico) OU novo mini-hook, executando a cadeia nativa:

```
FUN_8009BBBC(arena,0x400,0,1,1,1)          → ctrl2        (decomp_003.c:15583)
thunk_FUN_80118BE8(2); thunk_FUN_80118C38(2) → subobjs    (:12984)
FUN_8009ABD8(ctrl2, subB, subA)                             (:14938)
FUN_80118C88(10); FUN_80118C38(10); FUN_801A62C4(work6,...) (:12987)
```

Validação read-only pós-execução: vtable em ctrl2+0x00..0x0C == 0x8009A8D0/AA58/AB48/AB7C.

### Fase 2 — Registrar

```
*(pool5+0x08) = ctrl2      (slot 2 da tabela local)
FUN_800A3580(pool5, 1)     → +0x3314 = 1
```

Reversão: restaurar bytes/valores originais de `pool5+0x08` e `+0x3314` (salvar antes).

### Fase 3 — Dispatcher P2 (código novo em cave livre a confirmar)

```c
// PROPOSTA NÃO TESTADA — pseudo
void dispatcher_p2() {
  static uint32_t last_frame = 0;
  uint32_t fr = *(uint32_t*)0x80570FF4;
  if (fr == last_frame) return;          // 1×/frame efetivo
  last_frame = fr;
  float x = *(float*)0x803C08D8, y = *(float*)0x803C08DC;
  uint32_t btn = *(uint16_t*)0x803C08AC;
  // cmd 1/2 = eixos; cmd 3 = estado; cmd 0 = ação
  FUN_8009BF04(g_ctrl2, 1, f2i(x));  // conversão a definir
  FUN_8009BF04(g_ctrl2, 2, f2i(y));
  FUN_8009BF04(g_ctrl2, 3, btnstate(btn));
}
```

Ponto de chamada: **BLOQUEADO** — requer identificação de hook 1×/frame (ou usar frame-hook existente com guard acima).

### Fase 4 — Testes de movimento/animação (plano em MISSAO_MESTRA_TESTES.md)

## Arquivos que precisariam ser modificados (futuro)

| Arquivo | Mudança |
| --- | --- |
| `00-comum/ferramentas/ctrl2_module.c` | mailbox 0x80408260→0x80408280; validar devType/err; cmd→BF04; compilar |
| novo `ctrl2_spawn.c` | cadeia de criação (Fase 1) |
| `inject_hook.py` | novo endpoint (não 0x800F35E8) OU reutilizar com guard |
| `docs/plano/*` | atualizar gates |

## Critério de NÃO-instalação

Nenhuma fase acima foi executada. Tudo aguarda autorização explícita por fase.
