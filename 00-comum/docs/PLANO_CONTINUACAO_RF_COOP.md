# PLANO DE CONTINUAÇÃO — RF-Coop — 06/12/2026

---

## 1. Arquitetura escolhida

**Dolphin + PowerPC (Linha A)** — ver `AUDITORIA_ARQUITETURA_DOLPHIN_VS_MODERNGEKKO.md`.
ModernGekko não suporta hooks no estado atual (sem LLVM, `--no-mods`).

## 2. Fase 1 — Estado limpo do jogo

### T1.1 — Savestate com slot 5 livre

**Procedimento:**

1. Fechar o Dolphin.
2. Boot SEM savestate:

   ```
   E:\GAMES\Dolphin-x64\Dolphin.exe -u "perfil" -b "ROM"
   ```

   (CPUCore=0 Interpreter evita tela preta; ou esperar o boot com JIT)
3. Jogar até o campo (Raguna 1 controlável).
4. **Shift+F9** para salvar o estado no slot 9.
   (F8 salva em `lastState.sav` — não é um slot numérico)
5. Verificar: `StateSaves\RUFEMV.s09` criado.
6. `verificar_slot_livre.py` → confirmar slot 5 livre.

**Rollback:** o s05 original não é tocado.

### T1.2 — Spawn PC07 (com savestate limpo)

**Procedimento (ferramenta pronta):**

```
spawn_pc07_seguro.py --apply --confirm WRITE
```

O script:

- verifica slot livre (ABORTA se não),
- faz backup completo,
- seta classificação b=0x08 (class_id 0x23 = PC07),
- seta limite = 2,
- envia mailbox,
- verifica: vtable 0x80363E80, classe 0x23, registro na lista, mesh PC07N_L,
- aumenta limite = 9 só após sucesso,
- rollback automático em falha.

**Evidência esperada:** mesh PC07N_L, classe 0x23, registro na lista.

### T1.3 — Confirmação visual

Screenshot: dois Ragunas na cena.

## 3. Fase 2 — Ciclo de vida

### T2.1 — Registro

`spawn_pc07_seguro.py` confirma o registro na lista nativa.

### T2.2 — Atualização

`FUN_8006454C` visita pool5 — comprovado (Experimentos 6/8).
Verificar que a posição do pool5 muda com o jogo.

### T2.3 — Renderização

Ambos os corpos visíveis por 60 s (D8).

## 4. Fase 3 — Input independente

### T3.1 — Conectar Wiimote 2 no Dolphin

Configurar um segundo controle no Dolphin (GCPad/Wiimote).

### T3.2 — Verificar controlador do canal 1

Leitura de `0x803BFF2C + 1*0x954` (struct de input do canal 1).

### T3.3 — Atribuir controlador do canal 1 ao pool5

`FUN_800A3580(pool5, 1)` → `pool5+0x3314 = 1`.
O controlador do canal 1 deve existir na tabela `pool5+4..+14`.

### T3.4 — Confirmar com controller hook

`instalar_v20.py` (marcador + spawn) ou `instalar_controller_v3.py --apply`.
Verificar que `FUN_800A2D40(pool5)` retorna o controlador do canal 1.

### T3.5 — Confirmar que o Raguna 1 permanece com o canal 0

`FUN_800A2D40(pool7)` retorna o controlador do canal 0.

## 5. Fase 4 — Movimento

### D4 — Movimento Y (comando 1)

```
dispatcher mailbox 0x80409300: {flag=1, cmd=1, A=0x8000, B=0, C=0}
```

Verificar: pool5 se move em Y; pool7 não se move.

### D5 — Movimento X (comando 2)

Idêntico com cmd=2.

### D6 — Simultâneo

Enviar Y ao pool5 e X ao pool7 (canal 0) simultaneamente; verificar que
cada personagem se move na direção do seu comando.

## 6. Fase 5 — Animação

### D7 — Animação independente

1. Confirmar `pool5+0x208 != 0` (struct própria).
2. Confirmar `ent5+0x3C != ent7+0x3C` (esqueleto próprio).
3. Mudar animação do Raguna 1 e verificar que o pool5 não muda.

## 7. Fase 6 — Interação

### D6 — Demais comandos (0, 3-9)

Um por vez, com backup da mailbox e observação de 5 s cada.

## 8. Fase 7 — Câmera

### D9 — Câmera dupla

Pipeline de 2 passes GX (documentado em `AUDITORIA_CAMERA_DUPLA.md`).
Última fase — depende de todas as anteriores.

## 9. Regras

- Não chamar `FUN_80073390(5)`.
- Não usar o savestate s05 para spawn (pool5 residual).
- Cada operação de escrita exige autorização explícita.
- Backup antes de qualquer escrita; rollback documentado.
- Manter o Raguna 1 como referência de regressão.
