# 09 — Aplicação a Rune Factory Frontier: estratégias A, B e C

Este é o coração do manual. Ele **compara** os três caminhos sem escolher por impulso. Nenhuma estratégia foi implementada a ponto de virar mod completo neste estudo.

## 0. Critérios usados na comparação

Para cada estratégia avaliamos: **viabilidade**, **vantagens**, **limites**, **riscos**, **ferramentas necessárias**, **experimentos já feitos**, **evidência faltante** e **critério de sucesso**.

Contexto comum (FATO):

- O jogo já lê 4 controles por frame (`ReadAllControllerChannels`, `0x80043290`).
- Há apenas um Wiimote conectado no ambiente de teste; a arquitetura atual é **dois Dolphins + UDP**.
- O ator do jogador é BSS fixo `0x804B9DA0`, posição `0x804B9F14`.
- Não há decompilação pública, nem símbolos, nem `.rel` no disco.
- Há injeção C funcional via C0mposer (hook em `0x8003CE20`, code cave `0x80408000`).
- Há sync de 53 variáveis e ponte bidirecional de posição validados.
- O marcador usado como "puppet" é na verdade struct de item (`0x804A8940`).

---

## Estratégia A — Segundo Raguna nativo (ator jogável real)

**Ideia:** criar uma segunda instância da classe do jogador, com modelo, animação, câmera/interação e entrada próprios, dentro do mesmo motor do jogo.

| Item | Avaliação |
|---|---|
| **Viabilidade** | **Baixa no curto prazo.** Estaticamente a cadeia de criação é conhecida, mas faltam peças essenciais (raiz da árvore, registro no sistema de atualização, associação de controle). A experiência do `ss-coop` mostra que isso foi possível **por causa da decomp byte-a-byte**; o RFF não tem decomp. |
| **Vantagens** | Fidelidade máxima: segundo personagem com animação real, itens na mão, colisão e interação. É o único caminho que entrega "co-op de verdade" dentro de uma cópia do jogo. |
| **Limites** | Exige toolchain PowerPC, REL própria (o disco não tem `.rel`) ou hook C permanente; exige entender vtables e callbacks; exige resolver câmera e HUD para dois jogadores. |
| **Riscos** | Travamentos por corromper frame de pilha ou estado de render; corrupção de heap compartilhado com o ator real; compartilhar recursos GX pode deixar o Raguna original invisível ou quebrado; endereços de heap mudam entre sessões. |
| **Ferramentas** | Ghidra (`RFF.gpr`), C0mposer + devkitPPC, Dolphin com `-d` para JIT, breakpoints/watchpoints do debugger, `tools/animcheck` depois. |
| **Experimentos já feitos** | Chamada de `FUN_8010A964` em buffer livre `0x80409000` gerou vtable `0x803C66C4` e posição correta, **mas o jogo não desenhou o segundo corpo**. Cópia da struct real inteira (0x8C0 bytes) para clone e execução da máquina de estados: **nenhum corpo apareceu**. Stub de callback com backtrace funcionou e identificou `FUN_8007C164` (r4 = `0x92A05990`, o Raguna) e o despachante `FUN_800317E0`. Hook de entrada em `FUN_8007C164` travou o jogo por salvar LR em `r1+0x34` fora da frame. Depois de corrigir r27-r31, rodou 90 chamadas/s sem travar, mas desenhar o clone deixou o Raguna parcialmente invisível. |
| **Evidência faltante** | Escritor de `ator+0x70` (`0x804B9F10`); se `FUN_80040040` recebe objeto do pool; se `FUN_800A4260(8, float3)` carrega e desenha o slot 8; se os 12 callbacks em `+0x26C` são iniciados; se `+0x290`/`+0x254` geram animação independente; qual campo associa controle a ator; nome da cena que dispara `FUN_800A74E4(...) == 7`. |
| **Critério de sucesso** | Dois corpos com vtable de jogador, animação própria, posição independente, **o Raguna original intacto**, e nenhum travamento em 10 minutos de jogo; teste com dois controles e troca de cena. |

**Bloqueios estruturais (FATO, `RELATORIO_ARQUITETURA.md` seção F):** (1) `+0x70` sem escritor; (2) registro no sistema de atualização; (3) árvore de desenho; (4) input global de jogador único; (5) estado/identidade do novo objeto; (6) descarga de slots 1..32 em troca de cena; (7) visibilidade por mapa. Não há slot livre seguro comprovado; slot 8 é apenas candidato.

**Veredito:** caminho correto a longo prazo, **fora de alcance para uma sessão**. Exige decompilação ou engenharia reversa bem mais profunda. Não apresentar como funcional.

---

## Estratégia B — NPC existente como segundo jogador

**Ideia:** tomar um ator/NPC já presente no jogo, desligar a IA dele e usar a struct de input do canal 1 para movimentá-lo. O segundo jogador "é" um NPC controlado.

| Item | Avaliação |
|---|---|
| **Viabilidade** | **Média.** Não precisa criar ator do zero, mas até agora não encontramos uma struct de NPC identificável e estável. O "puppet" atual usa struct de item, o que é insuficiente. |
| **Vantagens** | Reutiliza modelo, animação e colisão que o jogo já tem; muito menos engenharia que a estratégia A; pode ser feito com escrita de RAM e hook leve. |
| **Limites** | O NPC escolhido precisa existir na cena; morre/troca de mapa; pode ter IA que brigade com o controle; câmera e HUD continuam de jogador único; não é "Raguna 2". |
| **Riscos** | Escolher endereço errado (já aconteceu: `0x804A8940` é item); corromper estado do NPC; o jogo reescrever a posição a cada frame; compartilhar ponteiros de heap com atores reais. |
| **Ferramentas** | Breakpoint de escrita/leitura no Dolphin, Ghidra, scripts de varredura em `é/achar/`, ponte UDP. |
| **Experimentos já feitos** | Puppet de 12 s com `0x804A8940` acompanhou o analógico e restaurou a posição — mas a struct revelou-se de item. Varredura de vtables `0x803C66C4`/`0x803C65D0` em MEM1 achou só o jogador. Busca de vtable + posição perto do jogador: 0 resultados. Nomes de NPC em `0x80Dxxxxx` sem ponteiros em MEM1/MEM2. Tabela de entidades `0x80479A80` é volátil e não tem xref estático. |
| **Evidência faltante** | Struct autoritativa de um NPC; quem escreve nela; como desligar a IA sem quebrar a animação; se há NPC presente em todas as cenas; como manter o NPC entre trocas de mapa. |
| **Critério de sucesso** | Um NPC real, identificável por string ou vtable, que siga o controle 2 por 60 s sem voltar à IA e sem afetar o jogador 1, em pelo menos duas cenas. |

**Relação com o playbook (FATO):** o skill `coop-console-emulator` aceita explicitamente "a puppet actor **or a marker**" para mostrar o segundo jogador. Nesse sentido, o marcador atual **já cumpre o requisito mínimo de visibilidade**, mas não o de interação. O capítulo 5 do `coop-build-from-zero` coloca "interactions" como passo separado.

**Veredito:** melhor caminho **intermediário**. Vale continuar, mas com honestidade: é um marcador/NPC controlado, não um segundo Raguna.

---

## Estratégia C — Dois Dolphins + sincronização de estado

**Ideia:** cada jogador roda sua própria cópia do jogo; uma ponte lê a posição/variáveis de cada uma e escreve na outra. Nenhum ator novo precisa ser criado.

| Item | Avaliação |
|---|---|
| **Viabilidade** | **Alta para o que propõe.** Já está parcialmente implementada e validada. É exatamente a Rota B do `console-emulators.md` (memory-sync com dois emuladores). |
| **Vantagens** | Não exige criar ator; cada jogador tem câmera e input próprios; progresso compartilhado já funciona; usa hardware que temos; nenhuma ISO modificada. |
| **Limites** | Só sincroniza o que você sincroniza; inimigos/NPCs não têm dono único ainda; cutscenas e diálogo são locais; o segundo corpo é um marcador, não um Raguna; latência e ordem de mensagens importam. |
| **Riscos** | Dessync por perda/ordem de pacotes; acúmulo de estado divergente quando um jogo recarrega save; escrever em heap volátil; dois processos competindo por memória; saves de teste corrompidos por experimentos anteriores com clone. |
| **Ferramentas** | Dolphin Memory Engine + binding Python, `sync_variaveis.py`, `coop_bridge.py`, `iniciar_coop.py`, portas 9001/9002 e 9011/9012, `tools/chaos`, `tools/flight`, `tools/ownership`, `tools/bots`. |
| **Experimentos já feitos** | Sync de 53 variáveis com teste causal do ouro (100000 → 12345 → guest → restore → 100000). Ponte bidirecional com ~2000 pacotes por lado; marcador da janela 1 assumiu `Z=-5.55` da janela 2. `coop_bridge.py --seguir-ator` moveu o personagem entre fases (host X 4217→4517, guest seguiu e voltou ao restaurar). |
| **Evidência faltante** | Late join, detecção de reload, desconexão/reconexão, dono único para inimigos com epochs, proteção contra eco, teste `RESULT: PASS` com dois clientes, verificação de build/savestate. |
| **Critério de sucesso** | Suíte com dois Dolphins em loopback imprimindo `RESULT: PASS`, cobrindo posição bidirecional, flags, troca de cena, reload sem apagar progresso, desconexão e 5 s de monitor de invariantes; mutantes falhando exatamente o teste correspondente. |

**Veredito:** estratégia **recomendada para continuar agora**. É a única que já entrega algo observável e que o playbook reconhece como válida. Não resolve o "segundo Raguna", mas resolve "dois jogadores vendo progresso compartilhado".

---

## Comparação lado a lado

| Critério | A — Raguna nativo | B — NPC/marcador | C — Dois Dolphins + sync |
|---|---|---|---|
| Viabilidade agora | Baixa | Média | Alta |
| Custo estimado | Meses (decomp) | Dias/semanas | Dias |
| Segundo corpo real | Sim | Não (marcador/NPC) | Não (marcador no guest) |
| Animação própria | Sim | Limitada | Limitada |
| Câmera por jogador | Difícil | Não | Sim (um Dolphin cada) |
| Progresso compartilhado | Sim, se implementado | Sim, se implementado | **Já funciona** |
| Risco de travamento | Alto | Médio | Baixo |
| Risco de corromper save | Alto | Médio | Baixo |
| Depende de heap volátil | Sim | Sim | Parcial (evitamos BSS) |
| Alinhado ao playbook | Sim, mas depende de decomp | Sim ("marker") | Sim (Rota B) |
| Estado atual | Bloqueada | Parcial (12 s) | Parcial (validada) |

## Recomendação

**Curto prazo:** C, com B como complemento visual. Manter a leitura original dos canais 0..3 (patch desligado), usar `GetPlayerInputStruct(1)` como fonte do segundo controle e manter a ponte UDP host-autoritativa.

**Médio prazo:** endurecer C com os padrões do repositório — epochs para posse, eventos ordenados para flags, flight recorder, chaos e suíte `RESULT: PASS`.

**Longo prazo:** A, somente se houver decisão consciente de iniciar uma decompilação ou de investir em engenharia reversa profunda do sistema de desenho. Sem isso, **não prometer segundo Raguna**.

## O que NÃO fazer (decisões já tomadas)

- Não reativar `040432C8 3B600001`: ele desloca canais e perde o canal 0.
- Não trocar `DAT_805711C8` para 1: remapeia o protagonista, não cria segundo jogador.
- Não usar `0x807B7FDC` como posição: é câmera.
- Não usar `0x804A8940` como "NPC": é item.
- Não usar `0x80546192` como base do mod: sem xref estática.
- Não chamar o mod de "co-op completo": falta segundo personagem, câmera/interação e pacote instalável.

[Voltar ao índice](../manual/00_INDICE.md) · [Próximo: plano de implementação](../manual/10_PLANO_DE_IMPLEMENTACAO.md)
