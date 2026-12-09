# MISSÃO MESTRA — INPUT CH1 (audit + plano de teste)

## RF-Coop · 09/12/2026 · READ-ONLY

## Estado da evidência

| Item | Tipo |
| --- | --- |
| `FUN_80043290` itera canais 0–3 (stride 0x954) chamando `KPADReadControllerSamples` | ESTÁTICA |
| `FUN_800F23FC` fixa canal 0 (`li r3,0; bl FUN_80043C20`) | ESTÁTICA |
| `DAT_805711C8=0` → seleção global canal 0 | ESTÁTICA |
| CH1 em boot limpo e savestate: estrutura vazia, dev=0, err=-1, **sem input físico no teste** | DINÂMICA/HISTÓRICA |
| **Canal 1 funcional com input físico** | **NÃO TESTADO** |

**Correção conceitual mantida:** M02 não prova que CH1 é inoperante — CH0 também ficou plano sem input. O elo "leitura do canal" vs "uso pelo personagem" são coisas distintas.

## Pipeline (conhecido)

```
Dispositivo → Dolphin WPAD emulado → KPADReadControllerSamples(ch) [FUN_80043290]
  → KPADStatus por canal (CH0 0x803BFF2C, CH1 0x803C0880, stride 0x954)
  → FUN_800F23FC: GetPlayerInputStruct(0)  ← ponto onde o jogo escolhe canal 0
  → FUN_800A8474 (usa DAT_805711C8) → FUN_800A86F0 → 0x803541C0..CC → gameplay P1
```

Para P2 via canal 1, **não é preciso tocar em FUN_800F23FC**: o dispatcher P2 pode ler **diretamente** `0x803C08D8/DC` (+0x58/+0x5C) e botões, traduzindo para comandos `FUN_8009BF04(ctrl2, ...)`. Assim contornamos completamente a seleção global.

## Referência SDK (fonte externa)

- KPAD/WPAD: `KPADRead` retorna `KPADStatus` por canal; `wpadErr=-1` = **WPAD_ERR_NO_CONTROLLER** (nenhum device conectado naquele canal); `devType` 0 = nenhum. Fonte: WiiBrew WPAD/KPAD e wiiutils (<https://wiibrew.org/wiki/WPAD>), <https://github.com/devkitPro/libogc> (kpad.h). **Não transfere código** — apenas confirma semântica dos campos que medimos.
- Convenção PowerPC EABI (r3-r12 voláteis, r13/r30/r31 não-voláteis típicos, CR/LR salvos pelo callee se usados): <https://refspecs.linuxbase.org/elf/elfspec_ppc.pdf> — confirma que o trampoline existente (salva LR/CR/r14–r31) está conservador e correto.

## Procedimento de teste (quando houver controle físico)

```powershell
# Dolphin aberto com jogo responsivo; então:
python frente_a_eventos.py 120
# Condições, 15s cada, na ordem:
# 1 repouso → 2 UP P2 → 3 RIGHT P2 → 4 botão P2 → 5 UP P1 → 6 UP simultâneo
```

Critérios: CH1 muda só nas condições 2–4 e 6; CH0 muda só em 5 e 6; `devType≠0` em CH1 = device reconhecido. **PASS** só com essas discriminações.

Status: **NÃO EXECUTADO** (Dolphin não conectado nesta sessão / sem controle físico garantido).
