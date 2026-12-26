# Auditoria T1.8/T1.9/T1.10 — Controller hook, dispatcher e instalador v3

**Data:** 06/12/2026 (após a revisão externa)
**Referência:** revisão identificou 3 problemas estruturais (stack frame/LR,
fórmula de branch, instalador não transacional) e 1 script de spawn divergente.

---

## 1. Problemas relatados e correções aplicadas

### 1.1 Controller hook — stack frame e r14 (T1.8) ✅ CORRIGIDO

**Problema:** `stwu r1, -0x80(r1)` com LR salvo em `0x84(r1)` — FORA do frame
(0x80 B). `r14` usado sem salvar (non-volatile na ABI).

**Correção (controller_v3):**

```
stwu r1, -192(1)        ; frame 192 B (0xC0)
stw  0, 188(1)          ; LR em 188(r1) — DENTRO do frame
mfcr 0; stw 0, 128(1)   ; CR
mfctr 0; stw 0, 132(1)  ; CTR
stmw 14, 4(1)           ; r14-r31 preservados (ABI)
stw 0..12 individuais   ; voláteis
... corpo ...
lmw 14, 4(1)            ; restauração
lwz 0, 188(1); mtlr 0   ; LR restaurado de dentro do frame
addi 1, 1, 192; blr
```

Validado com Capstone: desmontagem confirma `stwu r1, -0xc0` e `lwz r0, 0xbc(r1)`,
com `stmw/lmw r14` completos.

### 1.2 Dispatcher — mesmo padrão (T1.9) ✅ CORRIGIDO

dispatcher_v3 usa o mesmo frame de 192 B, preserva r14-r31 via `stmw/lmw`,
e chama `FUN_8009BF04(CTRL2, cmd, val)` com a ABI correta:

- r3 = CTRL2 (0x8048A100)
- r4 = cmd (da mailbox +4)
- r5 = val (da mailbox +8)

Validado com Capstone: `bl 0x8009bf04` presente, args corretos.

### 1.3 Branches relativos (fórmula) ✅ CORRIGIDO E VALIDADO INDEPENDENTEMENTE

**Problema:** o gerador computava o branch como `dst - (src+4)`, mas a ABI
PowerPC calcula o destino a partir da **própria instrução**:
`target = src + LI*4`. Os patches v2 (`0x483662BD`, `0x48314A15`) apontavam
4 bytes antes do destino.

**Correção:** `encode_branch(src, dst, link)` usa `LI = ((dst-src) >> 2) &
0xFFFFFF` (com sinal) e `word = 0x48000000 | (LI << 2) | LK`.
**Validação independente:** a função `branch_dest()` decodifica o destino
REAL da word gerada e compara com o destino pretendido — a validação não
usa a mesma fórmula da geração.

Resultado do gerador:

```
branch @0x800A2D40 -> 0x80409000 : OK (word 0x483583C5)
```

(decodificação real = `0x80409000` ✓)

Patch do hook de frame permanece o histórico `0x48314A19` (alvo `0x80408004`
— o fluxo que funcionava, documentado em LOG 22).

### 1.4 Instalador transacional (T1.10) ✅ CORRIGIDO

`instalar_controller_v3.py`:

- Backup de TODAS as regiões afetadas: cave controller, cave dispatcher,
  hook controller, mailbox, CTRL2 (0x100 B), cave de frame (0x200 B).
- Passos com verificação individual; **qualquer falha → reversão completa
  de TODAS as regiões** (não só as já escritas).
- `--init-ctrl` cria backup próprio antes de escrever.
- `--rollback` usa manifest com hashes.
- **Ligação controller↔dispatcher documentada no próprio script:**
  o controller hook faz pool5 → CTRL2; o dispatcher chama
  `FUN_8009BF04(CTRL2, cmd, val)` que escreve em `CTRL2+0x28+cmd*4` —
  a mesma estrutura que o hook retorna para as funções de input da
  entidade pool5. A chamada do dispatcher durante o frame é feita pelo
  hook de frame (0x800F35E8 → cave 0x80408000 → bl 0x80409100).

### 1.5 Script de spawn divergente (T2.1/T2.3) ✅ CORRIGIDO (sem executar)

`spawn_pc07_seguro.py` substitui `spawn_classe_raguna.py`:

- Usa `b = 0x08` (class_id = 0x1B + 0x08 = 0x23 = PC07) — não `02 00`.
- Usa a mailbox de spawn `0x80408220` (a única validada; a "nova mailbox de
  spawn" citada na revisão não existe nos artefatos — o dispatcher usa
  `0x80409300` para COMANDOS, não para spawn).
- **ABORTA** se o slot 5 não estiver livre (pool[5]==0 E estado==0).
- Backup completo (classificação, limite, mailbox, pool ptr, bloco 52B,
  lista head/limite) com manifest + hashes.
- Verificação de sucesso: vtable == 0x80363E80, classe == 0x23, registro na
  lista, mesh PC07N_L, Raguna 1 intacto.
- **Só aumenta o limite para 9 DEPOIS de sucesso** (durante o spawn limite = 2).
- Rollback completo automático em qualquer falha.

## 2. T2.1 — reclassificação

**PARCIALMENTE CONCLUÍDA**: inventário completo (s05 com pool5 residual,
s04 a verificar); a pré-condição (savestate com slot 5 livre) ainda não
comprovada. O script de spawn agora **verifica** a pré-condição antes de
escrever (ABORT se não livre), o que torna a T2.2 verificável por ferramenta.

## 3. Estado consolidado (enxuto)

| Item | Estado | Evidência |
| --- | --- | --- |
| Cadeia de entrada original | Mapeado | decomp + disassembly |
| `FUN_800A2D40` | Mapeado (lwz+slwi+add+lwz) | text1.bin via Capstone |
| `FUN_8009BF04` (comandos) | Mapeado (`ctrl+0x28+cmd*4`) | decomp |
| Seleção de classe PC05/PC07 | RESOLVIDA (jump table por slot; fix b=0x08) | CAUSA_RAIZ_...md + validação ao vivo |
| Caves/mailboxes sem colisão | RESOLVIDO (0x80409000+) | leitura ao vivo (100% zero) |
| 2º ator criado, registrado, **renderizado** | COMPROVADO (com PC05) | screenshots + confirmação do usuário |
| Controller hook v3 | Gerado + validado estáticamente | controller_v3.asm.txt (Capstone) |
| Dispatcher v3 | Gerado + validado estaticamente | dispatcher_v3.asm.txt (Capstone) |
| Instalador transacional v3 | Gerado (não executado — aguarda autorização) | instalar_controller_v3.py |
| Spawn PC07 | Script pronto (não executado — slot 5 não livre) | spawn_pc07_seguro.py |
| Controle independente funcional | PENDENTE | requer T1.x aplicado + spawn PC07 |
| Animação independente | PENDENTE | D7 |
| Câmera dupla | INVESTIGAÇÃO | AUDITORIA_CAMERA_DUPLA.md |
| Coop completo | NÃO COMPROVADO | — |

## 4. Sequência de execução (com autorização)

```
1. instalador_controller_v3.py --check            (leitura)
2. instalador_controller_v3.py --apply --confirm WRITE
   → instalar_controller_v3.py --init-ctrl (com backup)
3. respawn_pc07_jit.py  (boot → inject → gdb_resume → spawn)
   OU: spawn_pc07_seguro.py --apply --confirm WRITE (com hook ativo)
4. Verificar PC07 (mesh PC07N_L, classe 0x23) — visual + RAM
5. Teste D4 (movimento Y) → D5 (X) → D6 (demais comandos)
6. D7 (animação) → D8 (render 60 s) → D10 (estabilidade)
```
