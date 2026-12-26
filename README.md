# RF-Coop

**Um mod cooperativo em desenvolvimento para *Rune Factory: Frontier* (Nintendo Wii), executado no emulador Dolphin.**

Duas pessoas, cada uma na sua cópia do jogo, explorando juntas: cada jogador controla o próprio personagem, vê o outro na tela e compartilha a mesma sessão — em vez de cada um jogar sozinho no seu save.

> ⚠️ **Projeto experimental em desenvolvimento.** Ainda **não existe** uma versão completa pronta para distribuição. O que está demonstrado hoje é descrito com precisão abaixo — sem exageros.

---

## Sobre o projeto

*Rune Factory: Frontier* é um RPG de fazenda e aventura originalmente lançado para Wii (2008/2009), no qual o jogador vive em uma vila, cultiva, explora masmorras e se relaciona com os moradores — sempre sozinho.

O RF-Coop é uma pesquisa de engenharia reversa e desenvolvimento que busca adicionar a esse jogo uma experiência que ele nunca teve: **cooperativa para dois jogadores**. A ideia é simples de entender e difícil de implementar: cada pessoa roda sua própria instância do jogo (no Dolphin), e uma ponte de rede faz as duas instâncias trocarem o estado dos jogadores continuamente — posição, orientação e pose — de modo que cada um enxergue o personagem do outro se movendo na própria tela.

## Estado do projeto

O projeto é uma **prova de conceito funcional**, não um produto acabado:

- ✅ **Demonstrado (prova de conceito anterior):** dois Dolphins locais trocaram posição, orientação e pose por rede, com o jogador remoto aparecendo como um personagem-puppet. Essa prova usou um caminho de sincronização anterior — ela **não** é a validação da ponte atual de ponta a ponta (ver tabela abaixo).
- ✅ **Demonstrado:** o personagem do jogador local foi identificado no mecanismo de desenho do jogo, e a seleção nativa de animações por ator foi delimitada.
- ✅ **Verificado automaticamente:** suíte de testes offline com integração contínua verde (detalhes na documentação técnica).
- 🚧 **Em desenvolvimento:** animação remota completa com duas pessoas controlando ao mesmo tempo; transições de cena seguras e repetíveis para os dois jogadores.
- ⏳ **Ainda não iniciado:** interação cooperativa (diálogos, itens, combate), progressão compartilhada e salvamento comum.

Nada aqui deve ser confundido com um "multiplayer completo": hoje, cada instância mantém seu próprio mundo e save, e pontos específicos de sincronização ainda estão em pesquisa.

## Funcionalidades demonstradas

Somente o que tem evidência registrada no repositório:

| Capacidade | Estado |
|---|---|
| Comunicação entre duas instâncias do jogo na mesma máquina (POC anterior) | ✅ Demonstrado em teste local |
| Posição e orientação do outro jogador refletidas na própria tela (POC anterior) | ✅ Demonstrado |
| Pose do personagem remoto reproduzida (personagem-puppet, POC anterior) | ✅ Demonstrado |
| Ponte atual — transporte → endpoint → mecanismo de movimento, entre dois Dolphins na mesma máquina | ✅ Demonstrado em ensaio automatizado (correlação ≥ 0,9955; só deltas, sem correções absolutas). Falta a confirmação com duas pessoas e em dois computadores |
| Jogar em dois computadores diferentes (rede local) | ⏳ Pendente de validação |
| Animação remota nativa controlada pelo jogador remoto | 🚧 Em investigação — é a próxima entrega técnica |
| Diálogos, itens, coleta e combate cooperativos | ⏳ Não implementado |
| Mundo e progresso compartilhados entre os jogadores | ⏳ Não implementado |

## O que ainda falta para o co-op completo

Em ordem de dependência técnica:

1. **Personagem remoto independente** — transformar o puppet atual em um segundo personagem de verdade, controlado pela outra pessoa.
2. **Animação coerente** — o remoto andar, correr e agir com as animações corretas, em tempo real.
3. **Comunicação estável entre máquinas** — validar a ponte entre dois computadores, incluindo reconexão.
4. **Interação** — diálogos, itens visíveis, coleta e combate compartilhados.
5. **Progressão comum** — um só mundo, um só progresso, um só salvamento coerente para os dois.
6. **Estabilidade** — sessões longas, troca de cenários e recuperação de falhas sem corromper saves.

## Arquitetura em alto nível

```
Jogador A                                  Jogador B
┌─────────────────────┐        rede       ┌─────────────────────┐
│ Dolphin + jogo      │ ◄──────────────► │ Dolphin + jogo      │
│ seu personagem local│                   │ seu personagem local│
│ vê o puppet do outro│                   │ vê o puppet do outro│
└─────────────────────┘                   └─────────────────────┘
```

Cada jogador roda o jogo completo na sua máquina. Um programa leve (a "ponte") lê onde está o personagem local, envia pela rede e posiciona o personagem do outro jogador na instância remota — com validações rigorosas de identidade e sessão, e parada segura se a comunicação falhar. Os detalhes técnicos (protocolos, mecanismos internos do jogo, decisões de arquitetura) estão na documentação — não aqui, para manter esta página legível.

A experiência pretendida tem três níveis crescentes: **presença** (estar juntos no mesmo lugar, se vendo), **gameplay** (interagir com o mundo e entre si) e **completo** (progressão e salvamento compartilhados). O projeto está hoje no primeiro nível.

## Plataforma e requisitos

- **Jogo:** *Rune Factory: Frontier* (Wii, versão NTSC-U) — **não distribuído neste repositório**, nem direta nem indiretamente. Você precisa da sua própria cópia do jogo.
- **Emulador:** Dolphin (build recente), uma instância por jogador.
- **Sistema:** Windows para o ambiente de desenvolvimento atual; a ponte é escrita em Python.
- **Rede:** loopback (mesma máquina) já demonstrado; LAN entre máquinas é o próximo passo de validação — não é preciso internet para jogar localmente.

Não há instalador, release ou download oficial neste momento. Quem clonar o repositório encontra uma base técnica de pesquisa, não um produto pronto.

## Documentação

| Para quem | Leia |
|---|---|
| **Você, que acabou de chegar** | esta página; depois a [Visão do produto](00-comum/docs/VISAO_DO_PRODUTO.md) |
| **Entender o que já funciona** | [Estado atual](00-comum/docs/ESTADO_CONSOLIDADO.md) |
| **Acompanhar o plano de desenvolvimento** | [Roadmap](00-comum/docs/ROADMAP_DO_PRODUTO.md) |
| **Entender as decisões técnicas** | [Arquitetura e decisões](00-comum/docs/ARQUITETURA_E_DECISOES.md) |
| **Conferir qualquer afirmação técnica** | [Mapa de evidências](00-comum/docs/MAPA_DE_EVIDENCIAS.md) |
| **Brincar no ambiente configurado** | [Como jogar (experimental)](JOGAR_RF_COOP.md) |
| **Índice completo** | [documentação técnica](00-comum/docs/INDEX.md) |

O histórico completo de investigações está preservado em `00-comum/historico/` e `00-comum/docs/investigacao/` — é material de pesquisa, não instrução vigente. Em caso de dúvida, vale sempre o documento mais recente na hierarquia acima.

## Desenvolvimento

Estrutura do repositório, em resumo:

| Pasta | Conteúdo |
|---|---|
| `00-comum/docs/` | Documentação técnica central (estado, roadmap, evidências) |
| `00-comum/ferramentas/` | Ferramentas Python, protocolos e suíte de testes offline |
| `02-implementacao/` | Frentes de implementação (ponte, Gecko, ModernGekko, módulo) |
| `01-engenharia-reversa/` | Análise estática e experimentos de engenharia reversa |
| `00-comum/historico/` | Investigações e documentos históricos preservados |

A suíte de testes offline roda em integração contínua (Windows) a cada
push. Regras de segurança para contribuir — em especial, nenhuma escrita no
jogo sem autorização explícita por operação — estão em
[`AGENTS.md`](AGENTS.md).

## Avisos

- Projeto pessoal e experimental de [Luizalima3](https://github.com/Luizalima3), sem garantia de estabilidade, compatibilidade ou funcionamento fora do ambiente de desenvolvimento.
- Não use saves importantes em sessões experimentais: escritas em memória durante a pesquisa são feitas apenas com backup e autorização explícita.
- *Rune Factory: Frontier* e demais marcas pertencem aos seus respectivos titulares. Este repositório não distribui o jogo, ROMs ou arquivos proprietários.
