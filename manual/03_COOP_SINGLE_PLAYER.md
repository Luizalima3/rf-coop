# 03 — Co-op a partir de um jogo single-player

Fonte principal: `playbook/how-coop-mods-work.md` (42 KB), `playbook/networking.md`, `playbook/actor-ownership.md`, `playbook/effect-capture-story-sync.md`.

## Os oito problemas que todo projeto resolve (FATO)

O `playbook/how-coop-mods-work.md` afirma que todo projeto responde às mesmas oito perguntas antes de escrever netcode:

1. **Jogadores remotos na tela (puppets).** O jogo tem um objeto de jogador ligado a input, câmera e interface. O jogador remoto é um segundo objeto que parece jogador, mas recebe estado da rede em vez do controle.
2. **Quem é dono de cada entidade (autoridade).** Se todas as máquinas rodam a IA de todos os atores, eles divergem e cada um decide atacar, andar, morrer ou pegar item sozinho. Se ninguém roda, congelam.
3. **Estado do mundo, missões e história.** Quais flags são compartilhadas e quais são por jogador?
4. **Saves e trocas de fase.** O que acontece quando um jogador entra, sai ou muda de mapa?
5. **Cutscenas e diálogo.** Quem dispara, quem vê, quem controla?
6. **Lockstep ou sincronização de estado.** Lockstep só se o motor for determinístico.
7. **Interesse (interest management).** O que cada cliente precisa receber, dado o tamanho do mundo?
8. **Entrada tardia (late join).** Como um novo jogador recebe o estado atual sem bagunçar o que já existe?

**Tradução para o RFF (FATO + PROPOSTA):**
- (1) nosso "puppet" hoje é um marcador/boneco em `0x804A8940` que segue o analógico por 12 s — aceito pelo playbook como "marker", mas não é um segundo Raguna.
- (2) ainda não há dono único para inimigos/NPCs; o `sync_variaveis.py` sincroniza variáveis, não posse de atores.
- (3) 53 variáveis de progresso são sincronizadas (HP/RP/ouro/madeira/nível/atributos e bitfield de ferramentas).
- (4) há um caminho de transição: `coop_bridge.py --seguir-ator` escreve a pose remota em `0x804B9F14` do guest.
- (5) cutscenas/diálogo ainda não tratados.
- (6) usamos state sync por UDP, não lockstep — correto para Dolphin, que não é determinístico entre instâncias comOUR setup.
- (7) ainda sem filtro de interesse; o mundo do RFF é pequeno o bastante para um começo ingênuo.
- (8) ainda sem late join; os dois Dolphins começam juntos.

## Ordem de construção do repositório (FATO)

O `how-coop-mods-work.md` fixa esta ordem, com um teste de saída em cada etapa:

| Estágio | Nome | Teste de saída |
|---|---|---|
| 0 | Reconhecimento | Identidade registrada, engine classificada, trabalho anterior achado |
| 1 | Escolher o ponto de hook | Seu código roda dentro do jogo, escreve uma linha por frame e lê a posição do jogador local |
| 2 | Segundo jogador visível | Puppet aparece e recebe transform/animação |
| 3 | Modelo de autoridade | Cada entidade tem exatamente um dono |
| 4 | Estado de mundo e missões | Flags e itens convergem nas duas máquinas |
| 5 | Transições e saves | Troca de fase, reload e desconexão não apagam progresso |
| 6 | Testes automatizados com dois clientes | Dois clientes scriptados passam sem humano |

**Ordem de preferência do hook (FATO):** (1) código-fonte ou decomp do jogo; (2) engine com multiplayer embutido + scripts; (3) mod loader ou script extender oficial/comunitário (BepInEx, UE4SS, REFramework); (4) hooks inline em DLL injetada.

**Aplicação ao RFF (FATO):** temos (4) adaptado: hook permanente no `blr` de `FUN_8003CDC0` (`0x8003CE20`), uma vez por frame, com code cave em `0x80408000` (0x2000 bytes) usando a ferramenta C0mposer. Não temos (1) nem (3).

## Ponto de hook já provado no RFF (FATO)

- `FUN_8003CDC0` (`0x8003CDC0`) é a rotina de atualização de frame. Seu único chamador de input é `ReadAllControllerChannels` em `0x8003CDF8`, dentro de `if (param_9 != 0)`.
- O hook foi colocado no `blr` em `0x8003CE20`, ou seja, **uma vez por frame**, no fim da rotina.
- `ModMain()` compilada em C escreveu `424242` em `0x80499090` (ouro) no Dolphin e o valor se manteve após JIT → Refresh Cache. Isso prova que o encadeamento C → hook → RAM funciona.
- Armadilhas já resolvidas: `types.h` não existe (remover o include); macro `B_HOOK` precisa ser definida em `include/symbols.h`; endereços sem `0x`; hook automático não é injetado (registrar como Hook permanente); `.config/output/object_files` precisa existir;Refresh do JIT é obrigatório.

## Autoridade: a regra que o repositório recomenda (FATO)

De `playbook/actor-ownership.md`:

- **Exatamente uma máquina simula cada ator.** Essa máquina é o dono; os demais mostram o ator a partir dos updates dele, com a IA desligada.
- O host decide os donos; clientes nunca escolhem.
- Prefira o host e, entre convidados, o jogador mais próximo (com tolerância de tempo e distância).
- Toda mudança de dono aumenta um **epoch** (contador). "Dono" sozinho não basta; é preciso "dono no epoch 7".
- Um update só é válido se vier do dono no epoch atual. Descarta epoch antigo, epoch futuro, remetente que não é dono e o próprio eco.
- Handoff é um aperto de mãos, não uma troca instantânea: `Transfer` → estado final do dono antigo → `Ack` → `Commit`.
- A exceção do seguidor: um companheiro recruitado é sempre simulado por quem o recrutou, mesmo longe.
- O caso de dois jogadores com estado só de pose (posição, direção, frame de animação) permite simplificar o handoff, porque o novo dono já vinha mostrando a pose do antigo.

**Bug clássico (FATO, com fonte externa citada no repositório):** Skyrim Together Reborn PR #906 descreve NPCs que se multiplicavam até travar o jogo porque um dono aplicava um estado de atribuição desatualizado. Lição: carimbar com epoch, nunca reconstruir ator durante handoff, tornar o handoff idempotente e testar replay de mensagem antiga de propósito.

## História: efeitos, não replay de script (FATO)

`playbook/effect-capture-story-sync.md` recomenda: em vez de executar o mesmo script nas duas máquinas, o host **captura o efeito** (o que o script fez) e envia o efeito. Clientes nunca executam o script e nunca aplicam seu próprio eco. Há transações, log de história, ack, epochs e regras de merge. É o desenho correto para flags de missão e diálogo, e é mais seguro que copiar memória.

**Para o RFF (PROPOSTA):** o `sync_variaveis.py` já faz o equivalente simples ao enviar valores de variáveis do host para o guest. O próximo nível seria enviar eventos (ID do setter `FUN_800A4914` + valor) em vez de copiar endereços, mantendo a ordem e descartando ecos.

## O que NÃO fazer (recomendações do repositório, adaptadas)

- Não usar lockstep no Dolphin sem determinismo comprovado: duas instâncias com configurações e tempos de render diferentes divergem.
- Não sincronizar memória bruta em toda a RAM: sincronize campos nomeados, com autoridade e ordem definidas.
- Não tratar teste humano como teste automatizado: o repositório chama isso de "community-reports", nível de QA mais baixo.
- Não confundir "jogador remoto visível" com "segundo jogador funcional": o puppet precisa de posição, direção, animação e, se houver interação, autoridade sobre ações.

[Voltar ao índice](../manual/00_INDICE.md) · [Próximo: Wii e Dolphin](../manual/04_NINTENDO_WII_DOLPHIN.md)
