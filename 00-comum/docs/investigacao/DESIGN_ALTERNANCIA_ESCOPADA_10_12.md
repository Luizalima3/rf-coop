# Design da Alternância Escopada do Registry + Plano de Teste Controlado

> **Data:** 10/12/2026
> **Status:** PROJETO (nada implementado no jogo; nenhuma escrita no Dolphin)
> **Base:** `ANALISE_CADEIA_CONTROLADOR_P2_10_12.md` §9 e `CORRECOES_CONTROLLER_DISPATCHER_10_12.md`

---

## 1. Fatos que o design respeita

| Fato | Consequência |
|---|---|
| `FUN_80097DA4()` retorna `DAT_805711C0` (manager único) | Não há resolução de controlador por entidade |
| `manager+0x3314` é o índice global (0/1), lido dezenas de vezes/frame | Alternância só pode existir em janela escopada |
| `FUN_8009BF04(ctrl, cmd, val)` (cmd em r4, val em r5) | Dispatcher corrigido para ler mailbox +0x04/+0x08 |
| ctrl[0] inicializado; ctrl[1] cru (nunca passou por `FUN_8009ABD8`) | ctrl[1] precisa ser inicializado antes de uso |
| `DAT_805711C8` só é escrito com `0` (init) e lido em `RefreshPlayerInputPointers` | CH1 nunca é selecionado nativamente |
| CH1 existe em `0x803C0880` (`0x803BFF2C + 0x954`) | Pode ser lido ou selecionado via `DAT_805711C8=1` |

## 2. Pontos de hook necessários (3 papéis)

```
[1] Alimentador de mailbox      (1x/frame): lê CH1 -> escreve mailbox 0x80409300
[2] Dispatcher                  (1x/frame): mailbox -> FUN_8009BF04(ctrl[1], cmd, val)
[3] Alternância escopada        (por update do P2): idx 1 durante FUN_8007E64C(pool5)
```

- **[1]** pode entrar na cave do frame hook (268 B, espaço até 0x80408220) ou ser feito via
  `DAT_805711C8=1` + `RefreshPlayerInputPointers` escopados (salvar/restaurar
  `DAT_805711C8`, `DAT_805711CC`, `0x8035419C..BC`).
- **[2]** já existe: cave `0x80409100` chamada pelo trampoline (guardada).
- **[3]** `FUN_8007E64C(ator)` é o ponto escolhido:
  ```c
  if (ator == pool5) {
      old = FUN_800A3590(manager);        // lê idx
      FUN_800A3580(manager, 1);           // idx = 1
      FUN_8007E64C_original(ator);        // update do P2 lê ctrl[1]
      FUN_800A3580(manager, old);         // restaura
  } else {
      FUN_8007E64C_original(ator);
  }
  ```

## 3. Por que FUN_8007E64C

- Recebe o ator diretamente (r3) → seleção inequívoca.
- Chama `FUN_8006454C(ator)` (árvore de transformação) e despacha
  sub-entidades `vtable+0x10` — cobre o update do ator.
- 3 chamadores apenas (decomp_004.c:14942, decomp_015.c:14360, decomp_016.c:12825).

**Não escolhido:** alternar no frame hook por frame (P1 perde input nos frames alternados).

## 4. Riscos conhecidos

1. Durante a janela escopada, TODO código que consulta o manager vê idx=1
   (animação, câmera, sub-entidades do P2). Se algum sistema do P2 alterar estado
   global esperando idx=0, há regressão para P1.
2. ctrl[1] cru: sem `FUN_8009ABD8`, os callbacks `+0x04..+0x0C` e `+0x14/+0x18` são inválidos
   → inicialização obrigatória antes do teste.
3. Mailbox/ctrl[1] sem validação de fase: comandos podem ser lidos 1 frame depois.
4. AppHang: janelas curtas de teste.

## 5. Plano de teste controlado (para quando autorizado)

### Pré-condições
- Dolphin saudável com s05, hook 268 B ativo, slot 5 desvinculado.
- Backups completos (manifest) de todas as regiões envolvidas.
- Scripts com `--confirm WRITE` e rollback.

### Fases (cada uma com PASS/FAIL explícito)
```
F0  leitura: confirmar manager, ctrl[0], ctrl[1], idx=0 (sem escrita)
F1  inicializar ctrl[1]: FUN_8009ABD8(ctrl1, C38(2), BE8(2)) via cave/instalador autorizado
    PASS: ctrl1+0x00==0x8009A8D0, +0x14==0x80C70C60, +0x18==0x54521
F2  dispatcher: mailbox {flag=1, cmd=1, val=0x1234} -> FUN_8009BF04(ctrl1,1,0x1234)
    PASS: ctrl1+0x2C == 0x1234 (cmd 1 => +0x28+4) e mailbox flag=0
F3  alternância: breakpoint/leitura em FUN_8007E64C(pool5):
    idx passa 0->1 e volta a 0; ctrl[0] intacto
F4  spawn PC07 (ferramenta oficial) com rollback
F5  D4: movimento Y no P2 (cmd do dispatcher) sem mover P1
F6  D5/D6: X e simultâneo
F7  D7: animação independente
F8  estabilidade >10 min
```

### Critério de parada
Qualquer divergência (gate oficial False, Raguna 1 alterado, crash) → parar,
rollback, reler backups.

## 6. Estado atual dos artefatos

| Artefato | Estado |
|---|---|
| `controller_v3.bin` (204 B) | r3 de retorno corrigido; AINDA retorna CTRL2 fabricado |
| `dispatcher_v3.bin` (164 B) | ABI corrigida (cmd r4, val r5; ctrl = *(manager+8) com validação de vtable) |
| `hook.bin` (268 B) | chama dispatcher com guarda; SHA256 `3ff2ef9c…` |
| Alternância escopada | NÃO implementada (este design) |
| Inicialização de ctrl[1] | NÃO executada (requer autorização) |

**Conclusão:** a arquitetura única viável é alternativa escopada + ctrl[1] inicializado
nativamente. Qualquer versão que fabrique um CTRL2 manual (0x8048A100) deve ser
descartada.
