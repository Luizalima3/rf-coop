# POC-1 — Rodada final do escopo de input no gameplay (18/12/2026)

**Retratação necessária:** `POC1_ESCOPO_PROVADO_18_12.md` afirmou que o escopo
`DAT_805711C8/CC` "funcionou". Foi **NÃO REPRODUZIDO** em testes controlados
posteriores — o delta positivo observado uma vez (`-1.64` em X) era compatível
com o movimento do próprio usuário. **A conclusão corrigida está abaixo.**

## 1. Fatos confirmados (D, sessão de gameplay real, cena 9 depois cena 3)

| Fato | Evidência |
| --- | --- |
| `pool[0]` = personagem controlado (vtable `0x803500D0`), pos `+4` | pos segue o stick do ch0 |
| Stick real do jogador 1: `0x803BFF2C+0x58` (X) e `+0x5C` (Y) | lido movendo (-1.0/+1.0) |
| Máscaras de direção `0x803541C0/C4/C8/CC` refletem o ch0 (ex.: `0x9`, `0x4`) | observado com o usuário andando |
| `DAT_805711C8=1` + `DAT_805711CC=0x803C0880` **persistem** quando escritos | lido de volta |
| Com o escopo ativo, o **ch0 deixa de mover** o personagem e as máscaras de direção **zeram** | medido com o usuário segurando o stick (ch0 `(-1,0)` → delta `[0,0,0]`, máscaras 0) |
| Stick sintético em `0x803C0880+0x58` **não** moveu o personagem nem produziu máscara | 5+ tentativas controladas |
| `0x803C0880+0x3F` (devType byte) = 0; escrita dele = 1 não mudou o resultado | testado |
| Espelhos `DAT_8035419C/98/A0/A4` apontam para `0x803BFF2C` (ch0) e **não** são atualizados pelo meu escopo | lidos |
| O jogo **reescreve a struct de input a cada frame** (polling KPAD): escrever + esperar 10 ms → só 39/56 mantiveram o valor | medido |

## 2. Por que o escopo não funciona como escrito

1. O jogo repesca o KPAD e **reescreve `0x803C0880` todo frame** (`ReadAllControllerChannels`
   → `KPADReadControllerSamples`). Sem controle físico no canal 1, o valor
   sintético é apagado antes de o consumidor ler. A escrita em loop do Python
   (~250 Hz) perde a corrida contra o frame: medição "escrita + sleep 10 ms +
   leitura" = 39/56 (70%) — mas o momento exato da leitura do consumidor é
   intra-frame e não é alcançável de fora.
2. Com `C8=1` o caminho de atualização do input (`RefreshPlayerInputPointers` →
   `FUN_800a86f0`, que lê `CC+0x58/0x5C` e gera as máscaras de direção) ficou
   com **máscaras zeradas** → o consumidor de movimento não recebe direção.
   (A causa exata do zero — `CC[0x3F]` devType = 0 → `b8 = 0xFF` → `FUN_800a86b0`
   limpa as máscaras — é compatível; `ch0+0x3F` também é 0, então o caminho
   real das máscaras com ch0 é outro, não-documentado ainda, **P**.)
3. O gate `um` de `FUN_800c677c` **está aberto** (a leitura anterior em
   `0x804AE140` estava errada; o correto é `0x8049E140`, todo zerado) — essa
   retratação está no topo deste documento.

## 3. Conclusão técnica

- **Prova de escrita** no canal 1: OK (sob loop).
- **Prova de consumo** do canal 1 pelo consumidor de movimento: **NÃO obtida**
  por escrita em RAM feita de fora do emulador (a struct é reescrita por frame).
- O caminho técnico que resta (e o que o projeto já indicava nas auditorias
  G1–G11: *"cave PROD dentro do frame"*) é injetar **intra-frame**:
  - um hook no ponto em que `ReadAllControllerChannels`/`FUN_80116698` roda
    (frame) que **escreve o stick sintético no canal 1 depois do polling e
    antes do refresh**, ou
  - habilitar o **Wiimote 2** de fato no Dolphin (hoje `KPAD 1 +0x944 = 0xFF`,
    `+0x94C = 0xFFFFFFFF` — não conecta; `WiimoteContinuousScanning = False`).
    Isso alimentaria o canal 1 pelo caminho **nativo** (o mais fiel à POC).

## 4. Próximo passo único (escolha física do usuário)

**CAUSA RAIZ DO CANAL 1 MORTO (D, descoberta desta rodada):** o
`Dolphin.ini` ativo só tem `[Wiimote1] Source = 1`. O `WiimoteNew.ini` (botões)
tem `[Wiimote2]` com Nunchuk e setas, **mas a fonte do Wiimote 2 não está
setada em `Dolphin.ini`** (default 0 = None) → o emulador não cria o Wiimote 2
→ `KPAD 1` fica `+0x944=0xFF`/`+0x94C=0xFFFFFFFF` e `0x803C0880` nunca recebe
nada. Para habilitar: fechar o Dolphin e adicionar em `Dolphin.ini`:
```ini
[Wiimote2]
Source = 1
```
(ou Controles → Wiimote 2 → Emulated). Depois abrir de novo e testar as setas
→ `0x803C0880+0x58` deve variar (`CHANNEL1_INPUT_CONFIRMED`).

1. **Opção A (nativa, sem hook):** ativar a fonte do Wiimote 2 (acima) — o
   canal 1 passa a ser alimentado pelo caminho nativo (KPAD). Com isso o
   escopo `C8=1/CC=ch1` deve funcionar (já confirmado que o escopo desvia: o
   ch0 parou de mover e as máscaras zeraram).
2. **Opção B (hook PowerPC):** cave no ponto de input (após o polling) que
   grava `0x803C0880+0x58/+0x5C` a partir de um mailbox; com o escopo ativo
   em `C8/CC`. Reaproveita a frente `02-implementacao/A-gecko-powerpc`.

O caminho A é o menor e mais limpo. Depois disso, o próximo passo é o segundo
corpo (ator/Player) que consuma o canal 1 — o que permanece pendente das
auditorias anteriores.
