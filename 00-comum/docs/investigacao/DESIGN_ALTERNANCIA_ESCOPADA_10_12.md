# Design da Alternância Escopada do Registry + Plano de Teste Controlado

> **Data:** 10/12/2026 (v2 pós-auditoria)
> **Status:** PROJETO (nada implementado no jogo; nenhuma escrita no Dolphin)
> **Base:** `ANALISE_CADEIA_CONTROLADOR_P2_10_12.md` §9, `CORRECOES_CONTROLLER_DISPATCHER_10_12.md`
> e auditoria de 10/12 (design × código, janela de hook, campos de input).

---

## 0. Mudanças desta versão (auditoria 10/12)

1. **Controller hook RETIRADO da arquitetura principal.** Com a alternância escopada,
   `FUN_800A2D40(manager)` já lê `manager+0x3314` e devolve `ctrl[1]` durante a janela.
   O patch em `0x800A2D40` é redundante → **manter a função original intacta**.
2. **Lista de preservação obrigatória** ampliada (tabela §3.1).
3. **Riscos de chamadas indiretas por vtable** documentados (§4).
4. **Plano F0–F8 revisado** com registro pré/pós e rollback byte a byte (§5).

## 1. Fatos que o design respeita

| Fato | Consequência |
|---|---|
| `FUN_80097DA4()` retorna `DAT_805711C0` (manager único) | Não há resolução de controlador por entidade |
| `manager+0x3314` é o índice global (0/1), lido a cada acesso de input | Alternância só em janela escopada |
| `FUN_8009BF04(ctrl, cmd, val)` (cmd em r4, val em r5) | Dispatcher lê mailbox +0x04/+0x08 |
| ctrl[0] inicializado; ctrl[1] cru (nunca passou por `FUN_8009ABD8`) | ctrl[1] precisa ser inicializado nativamente |
| `DAT_805711C8` só é escrito com `0` e lido em `RefreshPlayerInputPointers` | CH1 nunca é selecionado nativamente |
| CH1 existe em `0x803C0880` (`0x803BFF2C + 0x954`) | Selecionável via `DAT_805711C8=1` escopado |
| Janela `FUN_8007E64C`: 13 funções até prof. 3 sem acesso ao manager/input | Estaticamente estável; vtable é ponto cego |

## 2. Arquitetura (v2 enxuta)

```
[1] Alimentador CH1 -> mailbox 0x80409300        (1x/frame; lê CH1 = 0x803C0880)
[2] Dispatcher: mailbox -> FUN_8009BF04(ctrl[1], cmd, val)   (cave 0x80409100, via frame hook)
[3] Alternância escopada no update do P2          (FUN_8007E64C, ator == pool5)
```

- **[1]** lê CH1. Opção nativa: `DAT_805711C8=1` + `RefreshPlayerInputPointers` escopados
  (preservando §3.1); ou parse direto da struct CH1.
- **[2]** dispatcher já corrigido (164 B): `r4 = +0x04`, `r5 = +0x08`,
  `ctrl = *(manager+8)` com validação `vtable[0] == 0x8009A8D0`.
- **[3]**:
  ```c
  if (ator == pool5) {
      old = FUN_800A3590(manager);
      FUN_800A3580(manager, 1);
      FUN_8007E64C_original(ator);
      FUN_800A3580(manager, old);
  } else FUN_8007E64C_original(ator);
  ```

### 2.1 O que NÃO faz parte da arquitetura
- ❌ Controller hook / patch `0x800A2D40` (redundante; original permanece)
- ❌ CTRL2 fabricado em `0x8048A100`
- ❌ Alternância global por frame

## 3. Manifesto de backup/preservação obrigatório

### 3.1 Campos globais tocados (validar rollback byte a byte)
| Região | Tamanho | Finalidade |
|---|---|---|
| `manager+0x3314` | 4 B | Índice do controlador |
| `0x805711C8` | 4 B | Seleção de input |
| `0x805711CC` | 4 B | Ponteiro da struct de input atual |
| `0x80354198..0x803541BC` | 0x28 B | Ponteiros e estado de input (nunchuk/classic) |
| `0x803541C0..0x803541CC` | 0x10 B | Direções globais |
| `0x8049E280..0x8049E2C8` | 0x4C B | Estado auxiliar (deadzones, máscaras) |

Registrar **valor anterior e posterior** de cada região e validar o rollback byte a byte.

### 3.2 Estruturas do jogo (já previstas nos instaladores)
`pool[5]` (4 B), bloco de estado slot 5 (52 B), `cls5` (2 B), `limite` (4 B),
mailboxes `0x80408220`/`0x80409300` (20 B cada), `ctrl[1]` (0x100 B), `lista head` (4 B).

## 4. Riscos das chamadas indiretas por vtable

- `FUN_8007E64C` chama `(**code)(*piVar1 + 0x10)()` para cada sub-entidade com `[0x27] < 0`.
  O alvo depende dos dados da entidade → **invisível ao grafo estático**.
- Durante a janela escopada (idx=1), se qualquer sub-entidade (ou callback) consultar o
  manager ou os acessores de input, ela verá `ctrl[1]` em vez de `ctrl[0]`.
- Mitigação no teste: registrar pré/pós de §3.1 ao redor de cada janela e comparar;
  qualquer divergência em P1 → FAIL e rollback.
- Não é possível provar ausência de acesso dinamicamente sem o teste controlado.

## 5. Plano F0–F8 revisado (não executar sem autorização)

```
F0  leitura: manager, ctrl[0], ctrl[1], idx=0, C8/CC, 0x8035419x/0xC0, 0x8049E2xx
    PASS: valores registrados e coerentes com o savestate
F1  inicializar ctrl[1]: FUN_8009ABD8(ctrl1, C38(2), BE8(2))
    PASS: ctrl1+0x00==0x8009A8D0, +0x14==0x80C70C60, +0x18==0x54521
    (backup ctrl1 0x100 B + manifest)
F2  dispatcher: mailbox {flag=1, cmd=1, val=0x1234}
    PASS: ctrl1+0x2C == 0x1234; mailbox flag=0; ctrl[0]+0x2C INALTERADO
F3  alternância: observar FUN_8007E64C(pool5)
    PASS: idx 0->1->0 por janela; §3.1 idêntico ao F0 após cada janela;
          Raguna 1 e lista intactos; sub-entidades sem efeito em P1
F4  spawn PC07 (ferramenta oficial, com rollback)
    PASS: vtable 0x80363E80, classe 0x23, lista, mesh PC07N_L
F5  D4: movimento Y no P2 via dispatcher
    PASS: P2 move em Y; P1 parado
F6  D5/D6: X e simultâneo
F7  D7: animação independente
F8  estabilidade >10 min
```

### Critério de parada
Qualquer divergência (gate oficial False, Raguna 1 alterado, campos §3.1 diferentes após janela,
crash) → interromper, rollback byte a byte, reler manifest.

## 6. Estado atual dos artefatos

| Artefato | Estado |
|---|---|
| `hook.bin` (268 B) | chama dispatcher com guarda; SHA256 `3ff2ef9c…` |
| `dispatcher_v3.bin` (164 B) | ABI nativa (cmd r4, val r5; ctrl[1] com validação) |
| `controller_v3.bin` (204 B) | **FORA da arquitetura principal** (não instalar) |
| Alternância escopada | NÃO implementada (este design) |
| Inicialização de ctrl[1] | NÃO executada (requer autorização) |
| Scripts F0–F8 | NÃO preparados (próxima etapa, após revisão dos endereços) |

**Objetivo imediato do projeto:** provar que o controlador nativo secundário pode receber
input sem interferir no primeiro — antes de tentar gerar o segundo personagem.
