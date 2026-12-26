# Visão do produto — RF-Coop

> **Documento central de produto.** Define o que estamos construindo, em que
> ordem, e o que conta como sucesso. Criado na reorganização estratégica de
> 26/12/2026. Estado técnico vigente: [ESTADO_CONSOLIDADO](ESTADO_CONSOLIDADO.md)
> (bloco do topo). Roadmap: [ROADMAP_DO_PRODUTO](ROADMAP_DO_PRODUTO.md).

## 1. O que é o RF-Coop

Um **mod cooperativo para Rune Factory: Frontier (Wii, NTSC-U)**, executado no
emulador Dolphin, que permita a **duas pessoas jogarem juntas no mesmo mundo** —
cada uma com seu personagem, controle e câmera, vendo uma à outra e interagindo
com o mesmo jogo.

O projeto **não** é um mod de um único Dolphin com dois Player Objects (frente
histórica, suspensa — ver `ARQUITETURA_E_DECISOES.md`). A arquitetura vigente é
**Memory-Sync**: dois Dolphins independentes, um por jogador, trocando estado
por UDP e representando o remoto com um puppet local. Isso é uma **prova de
conceito de sincronização**, não o produto final: hoje os dois mundos e saves
são independentes.

## 2. Níveis de funcionalidade

O objetivo final é o Nível 3. Os níveis são degraus de entrega: cada um é
jogável por si só e não deve ser apresentado como conclusão do nível seguinte.

### Nível 1 — Co-op de presença

Dois jogadores na mesma experiência, sem interagir ainda com sistemas do jogo:

- dois personagens independentes, um por jogador;
- controle simultâneo e independente (cada um move o seu);
- modelos visíveis e coerentes para ambos;
- animações de locomoção coerentes;
- posição e orientação sincronizadas entre as instâncias.

**Critério de conclusão do Nível 1:** duas pessoas, em dois Dolphins,
controlando os próprios personagens ao mesmo tempo, vendo um ao outro se mover
com animação coerente, em cenas diferentes, com retorno de cena íntegro.

### Nível 2 — Co-op de gameplay

Interação com os sistemas do jogo, com autoridade definida por sistema:

- interações com NPCs e diálogos (quem dispara, quem vê);
- itens no mundo e no inventário (coleta, uso, item na mão visível);
- combate (ataques, dano, monstros);
- eventos do mundo do jogo;
- transições de cena coerentes (os dois entram/saem juntos).

### Nível 3 — Co-op completo

Um único ato cooperativo, não dois saves espelhados:

- progressão compartilhada (história, missões, relacionamentos);
- inventário e economia compartilhados;
- calendário e eventos compartilhados;
- salvamento único/coerente;
- entrada, saída e reconexão de jogador;
- tratamento de divergências entre as instâncias (quem é autoridade, como reconcilia).

## 3. Onde estamos em relação aos níveis

| Nível | Estado real (26/12/2026) |
|---|---|
| 1 — presença | **Parcial**: transporte UDP, posição/orientação/pose e puppet NPC demonstrados em teste local; corpo local identificado no s05 (T111/T112) e seleção nativa de motion por ator delimitada (T113). Faltam: controle remoto da animação validado em movimento real com duas pessoas, ciclos completos de cena, identidade estável entre cenas |
| 2 — gameplay | **Não iniciado**: nenhum sistema de gameplay sincronizado está implementado |
| 3 — completo | **Não iniciado**: mundos/saves independentes são a arquitetura atual, incompatível com o nível sem trabalho de autoridade de mundo |

## 4. Decidido, indefinido, a decidir

### Decidido (vigente)

- **Arquitetura Memory-Sync** (dois Dolphins + UDP + puppet) como caminho
  principal; segundo Player Object num único Dolphin está **suspenso**.
- **Slot 0 como referência local de movimento no s05** (T111/T112) e **slot 5
  como representação experimental do remoto** — não um segundo jogador nativo.
- **Fail-closed em tudo**: identidade, geração, assinaturas e rollback são
  verificados antes de qualquer escrita; autorização explícita por operação.
- **ModernGekko é uma frente separada**, não a linha principal.

### Indefinido (sem decisão registrada)

- Qual instância é autoridade para mundo, calendário, inventário e eventos.
- Como os dois jogadores entram numa cena juntos e como sair/reentrar.
- HUD e câmera para duas pessoas na mesma cena.

### A decidir (com prazo no roadmap)

- Estratégia de autoridade de mundo (replicar eventos vs. instância autoridade) — antes do Nível 2.
- Modelo de salvamento cooperativo — antes do Nível 3.
- Empacotamento/distribuição (um mod por Dolphin? instalador? patch?) — fase final.

## 5. Critério geral de sucesso do produto

Uma sessão real, com duas pessoas em máquinas separadas, jogando a mesma cena
do jogo — cada um controlando o próprio personagem, vendo o outro, interagindo
com o mundo e progredindo juntos — sem afrouxar nenhuma guarda de segurança
nem corromper saves. Qualquer coisa aquém disso é progresso mensurável pelo
roadmap, não o produto.
