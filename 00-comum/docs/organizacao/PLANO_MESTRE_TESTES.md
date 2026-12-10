# PLANO MESTRE DE TESTES — RF-Coop
## Rune Factory Frontier NTSC-U — Coop Local Verdadeiro

**Data:** 09/12/2026  
**Origem:** `docs/plano/PLANO_MESTRE_TESTES.md` (pasta legada)  
**Progresso funcional oficial:** 32% (inalterado — nenhuma evidência dinâmica nova de funcional)  
**Gates fechados:** `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED`, `CTRL2_NATIVE_INIT_CONFIRMED`, `CHANNEL1_INPUT_CONFIRMED`

---

## 1. Pipeline sob investigação

```text
Dispositivo (teclado/SDL/DInput/XInput)
  ↓
Dolphin (Emulated Wii Remote)
  ↓
KPADRead (0x800432E4)
  ↓
ReadAllControllerChannels (0x80043290)
  ↓
Estrutura KPADStatus por canal (CH0: 0x803BFF2C, CH1: 0x803C0880)
  ↓
GetPlayerInputStruct(0|1) (0x80043C20)
  ↓
RefreshPlayerInputPointers (0x800A8474)
  ↓
FUN_800A86F0 → direções/entradas do jogador
  ↓
Controlador → Personagem
```

---

## 2. Sequência de experimentos (M01.2 → M11)

Cada experimento recebe UM estado: PASS / FAIL / INCONCLUSIVO / BLOCKED / NOT TESTED.

| Etapa | Objetivo | Dependência | Estado atual |
|---|---|---|---|
| **M01.2** | Auditar scripts/logs M01 e M01.1; corrigir medições | — | IN PROGRESS |
| **M02** | Descobrir se canal 1 recebe dados em boot limpo | — | IN PROGRESS (monitor rodando) |
| **M03** | Comparações isoladas de dispositivos/perfis | M02 parcial | NOT TESTED |
| **M04** | Entrada independente (analógico, botões, simultânea) | M02 PASS + M03 PASS | BLOCKED |
| **M05** | Ciclo de vida do segundo controlador (FUN_8009ABD8 etc.) | M04 | NOT TESTED |
| **M06** | Atualização independente por entidade | M04/M05 | NOT TESTED |
| **M07** | Renderização independente (FUN_80031620 ↔ FUN_8007C164) | M06 | NOT TESTED |
| **M08** | Animações e estados (FUN_800F33B4/800F31D8) | M07 | BLOCKED |
| **M09** | Câmera para 2 jogadores | M07 PASS mínimo | BLOCKED |
| **M10** | Integração | M05–M09 | BLOCKED |
| **M11** | Estabilidade | M10 PASS | BLOCKED |

---

## 3. Metodologia por experimento

1. **Hipótese** explícita antes do teste.
2. **Procedimento** documentado passo-a-passo.
3. **Evidência** primária: log com timestamp, valores lidos, hexdump.
4. **Conclusão** com classificação única.
5. Sem escrita em RAM, hooks, patches, alteração de ISO/save/savestate sem autorização explícita.

---

## 4. Progresso oficial (pesos da missão)

| Área | Peso | Investigação | Implementação | Comprovado |
|---|---:|---:|---:|---:|
| Criação 2º personagem | 10% | 25% | 0% | 0% |
| Renderização independente | 10% | 25% | 0% | 0% |
| Segundo controlador | 20% | 25% | 0% | 0% |
| Entrada independente | 15% | 25% | 0% | 0% |
| Movimento independente | 15% | 25% | 0% | 0% |
| Animações e estados | 10% | 25% | 0% | 0% |
| Câmera 2 jogadores | 10% | 25% | 0% | 0% |
| Estabilidade/integração | 10% | 25% | 0% | 0% |

**Progresso funcional oficial: mantido em 32%.** Investigação média subiu de 0% para ~25% (auditoria + diagnóstico M01/M01.1 + M02 em andamento) — não altera o percentual funcional.

---

## 5. Restrições permanentes

- Proibido: `FUN_80073390(5)`, patch `addi r3,r9,8; li r4,1; bl 0x800A3580`.
- Proibido tocar globals P1: `DAT_805711C0`, `DAT_805711C8`, `DAT_805711CC`.
- Ausência de XREF ≠ memória livre. Testes offline ≠ funcionamento no jogo.

---

**Arquivo original:** `docs/plano/PLANO_MESTRE_TESTES.md`  
**Data original:** 09/12/2026  
**Copiado para central oficial:** 10/12/2026