# FASE 1 — UPDATE INDIVIDUAL DA ENTIDADE (RESOLVIDO)

## RF-Coop · 09/12/2026 · ESTÁTICA — dump Ghidra real

## Cadeia de atualização encontrada (top-down)

```mermaid
flowchart TD
    A[decomp_004.c:14942 / decomp_015.c:14360 / decomp_016.c:12825<br/>cada actor chama] --> B[FUN_8007e64c entity - decomp_002.c:19299]
    B --> C[FUN_8006454c entity  - decomp_002.c:1615<br/>===== UPDATE DO ACTOR =====]
    C -.pós.-> D[loop sub-entidades +0x324/+0x328<br/>vtable+0x10 por subobjeto]
    B -.alternativo.-> E[FUN_800f35d4 entity - decomp_006.c:18275<br/>chama 6454c + callback +0x148]
    E -.caller.-> F[FUN_80067cf0 - decomp_002.c:3944<br/>loop 4 sub-estruturas +0x29c]
```

## O ponto ideal (conclusão)

**`FUN_8006454c(int entity)` é o "update do actor" — equivalente do `daPy::execute` do WW.**

- Assinatura: `void f(int entity)` — **r3 = entidade** (convenção EABI).
- Chamado por `FUN_8007e64c(ent)` (:19306) e `FUN_800f35d4(ent)` (:18278) — ambos recebem a entidade.
- Executado **por entidade** (quantas vezes/frame depende do caller — mas cada chamada tem r3 identificável).
- O histórico hook `0x800F35E8` fica **dentro de `FUN_800f35d4`** (instrução `bl FUN_8006454c` em :18278) — ou seja, o hook histórico intercepta exatamente **a chamada do update com r3 = entidade**! **Reclassificação importante:** a razão de "múltiplas × por frame" era porque é chamado por actor, MAS o registrador r3 identifica a entidade em cada chamada. Com a verificação `if (r3 == pool5)`, a troca de contexto é **confinada** — o padrão WW aplicado diretamente.

## Condição de identificação do P2

`r3 == pool5` (0x929E8CE0 na sessão 05/12; re-obter dinamicamente a cada boot, pois o pool pode mudar).

## Trampoline conceitual

```c
// hook em 0x800F35E8 (bl FUN_8006454c) — r3 = entidade
void trampoline(void) {
    if (r3 == P2_ENTITY && mailbox_active) {
        apply_p2_commands(r3);          // lê CH1 → ctrl2 → FUN_8009BF04
    }
    FUN_8006454c(r3);                   // executa update original
    // restaurar contexto e voltar (LR do chamador)
}
```

## Bloqueio remanescente

Confirmar dinamicamente (autorização) que o hook no update do pool5 roda e que a aplicação de comandos via `FUN_8009BF04(ctrl2, cmd, val)` produz movimento.
