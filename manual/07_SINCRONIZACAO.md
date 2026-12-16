# 07 — Sincronização

Fontes: `playbook/networking.md`, `playbook/actor-ownership.md`, `playbook/effect-capture-story-sync.md`, `playbook/effect-capture-story-sync.md`, `playbook/desync-hunting.md`, `playbook/network-chaos-testing.md`, `tools/README.md`; e, no lado RFF, `RESUMO_FINAL.md`, `AGENTS.md` e `rf_coop_toolkit/sync_variaveis.py`.

## 1. Modelo recomendado pelo repositório (FATO)

O `playbook/networking.md` dá como padrão:

| Pergunta | Padrão | Alternativa |
|---|---|---|
| Modelo | State sync com host autoritativo, com algumas coisas de dono do cliente (o próprio jogador e a própria câmera) | Lockstep somente se o motor for determinístico |
| Transporte próprio | ENet (C/C++) ou LiteNetLib (C#) sobre UDP | GameNetworkingSockets se quiser criptografia, ICE e relay da Steam |
| Encontrar o outro jogador | Relay da Steam (ISteamNetworkingMessages) | IP direto no começo |

**Decisão do projeto (FATO):** usamos **UDP simples** com host autoritativo a 4 Hz, sem Steam e sem engine de rede. Para dois Dolphins na mesma máquina, IP direto é suficiente e evita dependências.

**Por que não lockstep (FATO):** lockstep exige deterministicidade (mesma semente, mesmo timing, sem speed hacks dependentes do host). Duas instâncias de Dolphin com render e input separados não cumprem isso. O próprio `console-emulators.md` lista "determinism, loading, camera, scripts" como falhas típicas da rota B.

## 2. O que o nosso `sync_variaveis.py` já faz (FATO)

- Sincroniza **53 variáveis**: HP, RP, ouro, madeira, nível, atributos, bitfield de ferramentas em `0x80499094` e os 5 valores em `0x804991AC` (confirmados em `FUN_800A4858`).
- Host autoritativo, UDP, 4 Hz.
- `DME_DOLPHIN_PROCESS_NAME` separa os processos (`Dolphin.exe` / `Dolphin2.exe`).
- Teste causal realizado: ouro do host `100000 → 12345 → guest 12345 → restaurei → guest 100000`.
- Uso típico:

```
host:  set DME_DOLPHIN_PROCESS_NAME=Dolphin.exe
       py sync_variaveis.py --papel host --port 9011 --peer 127.0.0.1 --peer-port 9012
guest: set DME_DOLPHIN_PROCESS_NAME=Dolphin2.exe
       py sync_variaveis.py --papel guest --port 9012 --peer 127.0.0.1 --peer-port 9011
```

Isso valida **progresso compartilhado entre as duas janelas**, que é uma das partes do capítulo 3 (estado de mundo).

## 3. Posse de atores com epochs (FATO)

O `tools/ownership` é uma biblioteca C++ sem dependências que implementa:

- um dono por ator, decidido pelo host;
- preferência por host e, entre convidados, pelo mais próximo;
- epoch que sobe em grant, transfer e release;
- validação de update: só aceito se vier do dono no epoch atual;
- handoff com `Transfer` → estado final → `Ack` → `Commit`;
- histerese (o repositório usa 1,5 s e 25% de proximidade) para evitar troca frenética;
- exceção de seguidor (`setRecruiter`);
- snapshot na entrada de um jogador e limpeza na saída.

**Exemplo de código do próprio repositório** (`playbook/actor-ownership.md`, adaptado aqui só com a identificação da fonte — não é código do RFF):

```cpp
#include "coop/ownership.h"
using namespace coop;

OwnershipService svc;
OwnershipView hostView(kHostPlayer);
svc.playerJoined(kHostPlayer);

OwnershipService::Out out;
svc.track(actorId, whoIsNear(actor), nowMs, out);
svc.evaluate(actorId, whoIsNear(actor), nowMs, out);
svc.setRecruiter(actorId, recruiterSlot, whoIsNear(actor), nowMs, out);
svc.tick(nowMs, out);
for (const OwnMsg& m : out) { hostView.apply(m); broadcast(m); }
```

E, em cada máquina:

```cpp
view.apply(msg);
OwnerEpoch epoch;
if (view.mayPublish(id, epoch)) send(stateUpdate, epoch);
switch (view.check(id, fromSlot, updateEpoch)) {
    case UpdateVerdict::Accept: applyState(); break;
    case UpdateVerdict::FutureEpoch: askHostForOwner(id); break;
    default: break;
}
```

**Aplicação ao RFF (PROPOSTA):** hoje não há inimigos/NPCs sincronizados, portanto a biblioteca ainda não é necessária. Quando houver, use-a em vez de inventar uma regra própria. Para "apenas pose" (posição, direção, frame), o próprio playbook permite simplificar o handoff; mas health, timers e memória de IA precisam do handshake completo.

## 4. História e flags: efeitos, não replay (FATO)

O `effect-capture-story-sync.md` recomenda capturar no host **o que o script fez** e enviar o efeito, em transações ordenadas e com ack. Clientes nunca executam o script e nunca aplicam seu próprio eco. Há epochs para impedir que mensagem velha vença e regras de merge por tipo de dado.

**Caso Skyward Sword (FATO):** mudanças de flag são enviadas de forma confiável e em ordem; uma conexão nova mescla as flags dos dois jogadores; reloads e resets são detectados (um jogo que limpou muitas flags de uma vez é tratado como load), para que um save antigo não apague o progresso do outro. Limpeza de flag de masmorra (uso de chave pequena) viaja somente dentro da mesma área.

**Para o RFF (PROPOSTA):** o `sync_variaveis.py` é o equivalente simples, mas envia valores em vez de eventos. Evoluir para eventos (ID do setter `FUN_800A4914` + valor + sequência) daria ordem, ack e proteção contra eco sem mudar os endereços.

## 5. Detecção de dessync e redução do caso (FATO)

`playbook/desync-hunting.md` descreve o loop:

1. gravar mensagens, transações, posse e digests de estado;
2. alinhar traços de 2 a 4 máquinas;
3. achar a **primeira** divergência, até bucket/chave/valor;
4. reproduzir e **encolher** a execução;
5. guardar como teste de regressão;
6. provar que a ferramenta consegue falhar (mutation twin).

Ferramentas correspondentes: `tools/flight` (flight recorder `.cofr` + analisador) e `tools/fuzz` (sessões semeadas com oráculos de convergência, sem dupla aplicação, um dono por epoch, sem duplicatas, sem stale). A regra explícita: **corrigir a causa raiz, nunca afrouxar o oráculo**.

**Estado do RFF (FATO):** ainda não há flight recorder nem fuzzer ligados ao mod. O teste de sync existente é o causal simples do ouro.

## 6. Rede ruim de propósito (FATO)

`tools/chaos` é um relay UDP entre host e clientes que aplica atraso, jitter, perda, rajadas, reordenação, duplicatas, limites de banda e cortes unidirecionais. Perfis vão de `lan` a `hell` e podem ser trocados ao vivo. Há um espelho C++ header-only para testes internos. `playbook/network-chaos-testing.md` recomenda usá-lo **depois** que o sync básico funciona, não antes.

**Para o RFF (PROPOSTA):** como a ponte já é UDP, inserir o `chaos` entre as portas 9011/9012 é um experimento de baixo custo quando houver mais estado sincronizado.

## 7. Transições, carga e entrada tardia (FATO)

- `coop_bridge.py --seguir-ator` escreve a pose remota direto em `0x804B9F14` do guest e isso move o personagem entre fases. Teste: host X `4217 → 4517`, guest seguiu e voltou ao restaurar.
- `iniciar_coop.py` já usa essa opção para o guest.
- A ponte bidirecional com `--alvo 0x804A8940` trocou ~2000 pacotes por lado; o marcador da janela 1 assumiu a posição final do jogador da janela 2 (`Z = -5.55`).
- **Atenção (FATO):** `0x804A8940` é struct de item, não NPC — o teste prova a ponte, não a criação de personagem.

**Ainda não implementado:** late join real, detecção de reload, desconexão limpa e reconexão. O `ss-coop` tem todos esses casos cobertos por teste automatizado; é o modelo a copiar.

## 8. Riscos específicos do RFF (FATO)

1. **Endereços de heap mudam entre sessões.** Nunca sincronize ponteiro de heap como se fosse estável. Use BSS (`0x804B9DA0`) ou valores lidos do jogo.
2. **Matriz do ator é recalculada.** Escrever em `+0x40` não adianta; escreva na posição lida pelo update (`+0x4/+0x8/+0xC` ou `0x804B9F14`, conforme o uso).
3. **Duas janelas com o mesmo global de input:** `DAT_805711CC` é único por processo; cada Dolphin tem o seu, então a ponte deve sobrescrever a posição no guest sem deixar o input local competir.
4. **Saving:** nenhum save foi alterado neste estudo. O aviso do projeto diz para não salvar partidas feitas durante sessões de teste de clone, porque ponteiros de heap foram compartilhados com o ator real.
5. **Sem verificação de build:** o `ss-coop` escreve número de build no bloco compartilhado e checa antes de confiar no savestate. Ainda não temos equivalente.

[Voltar ao índice](../manual/00_INDICE.md) · [Próximo: automação e testes](../manual/08_AUTOMACAO_E_TESTES.md)
