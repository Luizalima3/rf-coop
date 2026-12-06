# 04 — Nintendo Wii e Dolphin

Fontes: `playbook/console-emulators.md` (38 KB), `.agents/skills/coop-console-emulator/SKILL.md`, `games/skyward-sword/README.md`, `games/metroid-prime-2-echoes/README.md`. Endereços RFF vêm dos documentos do nosso projeto.

## As quatro rotas do repositório (FATO)

O `console-emulators.md` começa com esta árvore de decisão:

```
Existe port/decomp/recomp para PC?
  sim -> adicionar co-op lá (playbooks de engine). Pare.
  não -> O jogo já tem co-op local / versus / link?
           sim -> Rota A: netplay do emulador (inputs sincronizados). Mais barata.
           não -> O jogo tem modo online com servidores mortos?
                    sim -> Rota C: LAN / revival de servidor privado.
                    não -> Rota B: memory-sync (dois emuladores, ponte de RAM).
Fallback para jogos com co-op local em qualquer emulador: Rota D, remote play.
```

| Rota | Precisa de co-op no jogo? | Esforço | Fidelidade | Falha típica |
|---|---|---|---|---|
| A. Netplay do emulador | Sim (multiplayer local) | Baixo | Perfeita, mesmo jogo | Dessync, latência, emulador sem netplay |
| B. Memory-sync | Não | Alto (RE por jogo) | Parcial, só o que você sincroniza | Determinismo, carregamento, câmera, scripts |
| C. LAN / servidor revival | Sim (modo online) | Médio | Modo online original | Confiança no servidor, DNS, adaptador |
| D. Remote play | Sim (local) | Muito baixo | Perfeita, mas com latência de vídeo | Lag de input, host dono do jogo |

**Classificação do RFF (FATO):** o jogo é single-player, não tem modo online conhecido e não há decomp. Portanto a rota aplicável é **B — memory-sync entre dois Dolphins**, com a limitação de que "só se sincroniza o que você sincroniza".

**Rota A não se aplica:** Dolphin tem netplay embutido, mas ele sincroniza **inputs** e exige que o jogo já tenha multiplayer local. O RFF não tem. A rota A exigiria primeiro criar o segundo jogador dentro do jogo — que é exatamente o nosso problema em aberto.

**Rota C não se aplica:** não há modo online no RFF documentado no repositório nem no nosso projeto.

**Rota D (remote play) é um fallback válido** se um dia o jogo tiver co-op local: Steam Remote Play Together ou Parsec, com custo de latência de vídeo. Hoje não ajuda, porque não há co-op local para transmitir.

## O que o repositório diz especificamente de GameCube/Wii (FATO)

- Dolphin tem netplay para títulos com multiplayer local; todos precisam da mesma região/revisão e da mesma versão do Dolphin.
- Para jogos single-player → co-op, use **Dolphin Memory Engine** ou o fork Python do Felk.
- Wiimmfi serve para reviver serviços WFC mortos (não é o caso do RFF).
- RetroArch lista GameCube/Wii como **não suportados** para netplay por desempenho.
- Hooks possíveis: Dolphin Memory Engine, fork Python do Felk, códigos Gecko/AR estilo pnach.

### Dolphin Memory Engine (FATO)

- Programa externo que acessa a RAM emulada do Dolphin.
- Converte endianness: lê little endian e escreve big endian.
- Desconecta sozinho quando um acesso falha.
- Há binding Python (`dolphin-memory-engine` no PyPI).
- É exatamente a biblioteca usada pelos nossos scripts (`DME_DOLPHIN_PROCESS_NAME` separa `Dolphin.exe` de `Dolphin2.exe`).

### Fork Python do Felk (FATO)

- Scripts Python dentro do emulador, com eventos `frameadvance` e `memorybreakpoint`, texto na tela e módulo de memória, flag `--script`.
- Somente Windows x86-64; API mínima; sem releases listados.
- Não está no Dolphin principal; o PR no mainline está parado desde 2022 (**UNVERIFIED** no repositório).
- É uma opção para watchpoints quando a interface do Dolphin não automatiza bem; o nosso projeto já usou breakpoints pela interface do debugger do próprio Dolphin.

### Códigos Gecko (FATO)

- O write-up de Metroid Prime 2 mostra o uso de códigos Gecko + um patch `[OnFrame]` do Dolphin para escrever corpos de hook em MEM2 não usado (`0x93700000`), mantendo a lista de códigos abaixo do limite.
- Cada hook verifica a palavra original do executável antes de montar o código.
- O gating usa várias palavras do DOL (23 no caso do Prime 2) para evitar que o handler patche o executable errado durante uma troca de cena.

**Aplicação ao RFF (FATO):** nossos patches Gecko são `040432C8 3B600001` (desloca canais 1..4, **desligado**) e a restauração `040432C8 3B600000`. Além disso, usamos a C0mposer com code cave em `0x80408000` e hook permanente em `0x8003CE20`, que é uma alternativa mais confortável que uma lista longa de códigos Gecko.

### REL e slot de ator (FATO, caso Skyward Sword)

O `console-emulators.md` resume a receita que funcionou em Skyward Sword:

- Usar um slot de ator não usado (um ator de teste/debug cujo profile o jogo nunca spawna) e substituí-lo por uma REL compilada com a toolchain da decomp.
- Empacotar a REL em `rels.arc` em slot de tamanho fixo, para o layout do arquivo não mudar entre builds.
- Spawnar com um código C2 no `execute` da cena; manter um bloco de dados dentro do hook como "mailbox" para a ponte externa.
- A RAM do guest no Windows aparece como uma view `MEM_MAPPED` cujos primeiros bytes são o ID do jogo; não é preciso fork do Dolphin.
- Savestate contém a REL carregada e o bloco do hook: só funciona com o build que a criou. Escrever um número de build no bloco e checar antes de confiar.
- O hotkey de savestate do Dolphin só chega ao jogo quando a janela de render está com foco; conferir timestamp do arquivo depois de pedir a alguém para salvar.

**Para o RFF (FATO + HIPÓTESE):** o disco não tem arquivos `.rel` (tudo está no `main.dol`), e não há decomp com toolchain para gerar REL. Portanto essa receita não é diretamente aplicável. O nosso equivalente é a injeção C em tempo real da C0mposer, que já funcionou para escrever ouro.

## Cuidados com savestate, foco e janela (FATO)

- O botão `ScrShot` do Dolphin via UI Automation foi usado para capturas sem depender de foco (`rf_coop_toolkit/tirar_screenshot.ps1`, arquivos em `dolphin1/ScreenShots/RUFEMV/`).
- O hook com JIT precisa de Refresh Cache manual; sem isso, o código novo não entra.
- O Dock/Janela de debug precisa ser habilitado (`DebugModeEnabled = True`) e o Dolphin relançado com `-d` para o menu JIT aparecer.
- Endereços de heap mudam entre sessões: a tabela em `0x80479A80` mudou de conteúdo após reinício do Dolphin. Endereços BSS como `0x804B9DA0` são estáveis; heap não.
- O ator do jogador em `0x804B9DA0` é BSS fixo; o ator da sessão antiga em MEM2 (`0x929EA410`, `0x92A05990`) é volátil.

## Aspectos legais e de atribuição (FATO)

- Não hospedar nem linkar ROM, ISO, key ou BIOS. Cada pessoa faz seu próprio dump.
- Patches distribuídos devem ser somente patch (IPS/xdelta/pnach), aplicados ao dump do usuário.
- Servidores revival são infraestrutura de terceiros: dizer isso no README e oferecer self-host.
- Respeitar licenças: `ss-coop` é CC0; `zeldaret/ss` é CC0; ModLoader64/Z64Online é GPL-3.0 según a página do repositório. O repositório coop-anything é MIT.

**Nossa situação (FATO):** nenhuma ISO foi copiada, modificada ou distribuída neste estudo. O clone externo ficou em pasta temporária fora do projeto. Um arquivo `.bat` do usuário chama `Dolphin2.exe`, uma cópia local do executável com pasta `-u` própria — isso é configuração de teste local, não distribuição.

[Voltar ao índice](../manual/00_INDICE.md) · [Próximo: memória e estruturas](../manual/05_MEMORIA_E_ESTRUTURAS.md)
