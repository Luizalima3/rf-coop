# RELATORIO_RECONCILIACAO_CAVE_V4

**Data:** 03/12/2026 · **Status:** CONCLUÍDA · **Classificação:** CONFIRMADO

## 1. Identificação do binário

| Item | Valor | Verificado em |
|---|---|---|
| Caminho | `02-implementacao/B-modernegekko/binarios/hook_v4.bin` | auditoria direta |
| Tamanho | **212 bytes** | auditoria direta |
| SHA-256 | `8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa` | `Get-FileHash` — **CONFIRMADO** (idêntico ao informado) |
| Endereço proposto | `0x80408D00` | convenção da cave (não gravado na RAM) |
| Mailbox | `0x80408280` | constante `MB` no `.s` |
| Objeto fonte | `02-implementacao/B-modernegekko/binarios/hook_v4.o` (800 bytes) | presente |

O binário atual **é** o binário do relatório anterior — nenhum binário novo foi
necessário. Não há `hook_v4_reconciliado.bin`.

## 2. Desmontagem dupla (independente)

**Ferramenta 1 — Capstone 5.0.9** (`CS_ARCH_PPC`, big-endian, base 0x80408D00):
decodifica corretamente até `0x80408D70: fabs f0, f0` (FC000210) e **para em
FC006040** — o mesmo comportamento documentado antes. Capstone **não** é
confiável para este binário além desse ponto.

**Ferramenta 2 — powerpc-eabi-objdump (devkitPPC)** sobre `hook_v4.o`:
decodifica **todas as 53 instruções**, incluindo as três FC006040.

### Divergência reportada × realidade

O relato anterior afirmava que a desmontagem publicada tinha "um `lfs` no
lugar de um `fabs`". Verificado diretamente:

| Endereço | objdump | Fonte `.s` (linha) | Veredito |
|---|---|---|---|
| 0x80408D88 | `lfs f0, 4(r11)` (C00B0004) | linha 88: `lfs 0, 0x04(11)` — **re-read de Y** | **CORRETO** — não é divergência |
| 0x80408D8C | `fabs f0, f0` (FC000210) | linha 89: `fabs 0, 0` | igual |
| 0x80408D74 | `fcmpo cr0, f0, f12` (FC006040) | linha 83 | igual |
| 0x80408D80 | `fcmpo cr0, f0, f12` (FC006040) | linha 86 | igual |
| 0x80408D90 | `fcmpo cr0, f0, f12` (FC006040) | linha 90 | igual |

O `lfs` em 0x80408D88 é a releitura de Y exigida pelo fonte, porque o `fabs`
anterior sobrescreveu f0. **Fonte ↔ binário ↔ objdump ↔ hash correspondem.**
Nenhuma v5 é necessária.

## 3. Estrutura confirmada no binário (objdump)

1. **Preservação de CR0:** `mfcr r0` (0x00) + `stw r0,32(r1)` no início;
   `lwz r0,32(r1)` + `mtcrf 128,r0` no epílogo (0xBC/0xC0) — restaura **apenas
   CR0** (máscara 0x80).
2. **r11/r12 salvos** em 24/28 do frame e restaurados em 0xC4/0xC8.
3. **Validação atômica:** 3× `fcmpu x,x` (NaN, 0x48/0x50/0x58) e 3×
   `fcmpo |eixo| vs +Inf` (0x74/0x80/0x90) **antes de qualquer `stfs`**.
4. **Ordem de verificação dos eixos:** X (0x70) → Z (0x7C, `fabs f0,f13`) →
   Y (0x88/0x8C). Igual no fonte.
5. **+Inf:** `lis r12,0x7F80; ori` → `stw r12,36(r1)` → `lfs f12,36(r1)`
   (float32 válido, dentro do frame de 0x40).
6. **Filtro de identidade:** `r4-r5==0x68` (0x24/0x28) e `r3==*(r5+0x30)`
   (0x30/0x34).
7. **Aplicação absoluta:** `stfs` em `+0x0C/+0x1C/+0x2C` de r5 (0x9C/0xA4/0xAC).
8. **Contador:** incrementa `*(r11+0x10)` (0xB0..0xB8) só quando aplica.
9. **Todos os desvios inválidos** caem em 0xBC (epílogo de restauração).
10. **Epílogo reproduz o original:** `addi r1,r1,64` (0xCC) + `blr` (0xD0),
    executados **uma única vez**, ao final.
11. **Stack:** usados apenas offsets 24, 28, 32, 36 — todos dentro do frame
    de 0x40 aberto por `stwu r1,-0x40(r1)` de `FUN_802337A0`. O offset 36 não
    colide com os usados pela função original (0x08, 0x10, 0x28).
12. **Branches:** todos os `bne`/`bge` têm destino relativo dentro da cave
    (0x80408DBC), consistente com relocação para outro endereço base — a cave
    não contém endereço absoluto de retorno além do `lis/ori` da mailbox,
    que é a única dependência de posição (o par `lis r11,0x8040; ori r11,0x8280`
    fixa a mailbox em 0x80408280; se a cave for colocada em outro endereço,
    esse par continua válido pois aponta para a mailbox, não para a cave).

## 4. Veredicto

- **CONFIRMADO:** hash, tamanho, conteúdo byte a byte vs. fonte, desmontagem
  dupla, destino de branches, preservação de CR0/r11/r12, offsets de stack,
  ordem de validação NaN/Inf dos três eixos, epílogo único.
- **Sem necessidade de `hook_v4_reconciliado.bin`:** o binário atual já
  corresponde ao fonte. Nada foi sobrescrito.
- **Nota de ferramenta:** usar objdump do devkitPPC (ou o disasm publicado)
  como fonte de verdade; Capstone 5.0.9 PPC não decodifica `fcmpo`
  (FC006040) e interrompe a desmontagem.

## 5. Limitações

- Execução apenas inspecionada estaticamente; comportamento em runtime depende
  dos testes Unicorn (próxima task) e, depois, do Dolphin.
- `0x80408D00` livre e hook em `0x80233864` só serão verificados na fase de
  Dolphin (G1..G5), com autorização.
