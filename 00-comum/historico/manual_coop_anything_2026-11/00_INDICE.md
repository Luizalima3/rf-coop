# Manual de co-op aplicado a Rune Factory Frontier

> ⚠️ **DOCUMENTO HISTÓRICO (novembro de 2026).** Este manual é um retrato do
> conhecimento disponível na época em que foi escrito. **Não representa o
> estado técnico vigente** e não deve ser usado como fonte de implementação
> sem revalidar cada afirmação. Estado atual, arquitetura vigente e roadmap:
> [`ESTADO_CONSOLIDADO.md`](../../docs/ESTADO_CONSOLIDADO.md) ·
> [`ARQUITETURA_E_DECISOES.md`](../../docs/ARQUITETURA_E_DECISOES.md) ·
> [`ROADMAP_DO_PRODUTO.md`](../../docs/ROADMAP_DO_PRODUTO.md). Contexto e
> proveniência deste arquivo: [`00_INTRODUCAO_HISTORICA.md`](00_INTRODUCAO_HISTORICA.md).

**Idioma:** português do Brasil (pt-BR).
**Data:** 30/11/2026.
**Natureza:** estudo estático e documental. Nenhuma ISO, save, RAM ou arquivo do jogo foi alterado por este trabalho.

## Para que serve este manual

Este manual traduz o repositório público `cranebeaker/coop-anything` para a realidade do projeto Rune Factory Frontier (RFF), Wii NTSC-U, RUFEMV, Disco 1 Rev 0. Ele responde a três perguntas:

1. O que o repositório externo ensina sobre transformar um jogo single-player em co-op?
2. O que o nosso projeto já provou (estaticamente no Ghidra e, em menor parte, com medição no Dolphin)?
3. Quais caminhos (A, B e C) são viáveis, com quais custos, riscos e critérios de sucesso?

**Escopo deliberado:** este documento não implementa o segundo Raguna. Ele inventaria, lê, compara e registra evidências. A implementação fica para uma etapa posterior, com decisão consciente.

## Convenções de linguagem (usadas em todos os documentos)

| Marca | Significado |
|---|---|
| **FATO** | Observação direta: lista de arquivos, instrução lida no Ghidra/deassemblagem, medição de RAM relatada em `00-comum/historico/janela-b-estatica/achados_estaticos.md` ou no `AGENTS.md` do projeto. |
| **HIPÓTESE** | Interpretação plausível, ainda sem confirmação por símbolo, decompilação ou medição. Nunca deve ser tratada como endereço seguro. |
| **PROPOSTA** | Sugestão de trabalho. Não foi executada e não altera nada. |
| **NÃO CONFIRMADO** | Pergunta em aberto. Quando não há evidência, escrevemos "não confirmado" em vez de inventar um valor. |

Regra do projeto: **nunca inventar endereços**. Se um número não aparece em uma fonte citada, ele não entra neste manual como fato.

## Ordem de leitura recomendada

| # | Documento | Para quê |
|---|---|---|
| 00 | Este índice | Visão geral e convenções |
| 01 | Resumo do coop-anything | O que é o repositório externo, como ele organiza o conhecimento |
| 02 | Engenharia reversa | Método de investigação sem mexer no jogo |
| 03 | Co-op a partir de um jogo single-player | Os 8 problemas universais e a ordem de construção |
| 04 | Nintendo Wii e Dolphin | Rotas possíveis no ecossistema Wii/emulador |
| 05 | Memória e estruturas (RFF) | Endereços e estruturas confirmados do nosso jogo |
| 06 | Controles e input (RFF) | Como o jogo lê os 4 controles e por que isso importa |
| 07 | Sincronização | Host autoritativo, epochs, posse de atores, o que sincronizar |
| 08 | Automação e testes | Ferramentas prontas do repositório e nível de QA do nosso projeto |
| 09 | Aplicação a RFF | Comparação das estratégias A, B e C com viabilidade e riscos |
| 10 | Plano de implementação | Próximos passos concretos, com testes de saída |
| 11 | Ferramentas e instalação | O que instalar, de onde, com quais cuidados |
| 12 | Referências | Caminhos exatos, licenças, termos e arquivos ilegíveis |

Leitura rápida para quem tem pressa: **00 → 09 → 10 → 12**. Para entender o "porquê": **01 → 03 → 04 → 07**.

## Como as Janelas A e B devem usar este manual

- **Janela A (dinâmica / Dolphin):** começa pelo capítulo 10, usa o capítulo 05 como tabela de endereços e o capítulo 12 para localizar as perguntas em aberto. Toda medição nova deve voltar para `00-comum/historico/janela-b-estatica/achados_estaticos.md` (ou documento equivalente) com data e procedimento.
- **Janela B (estática / Ghidra):** começa pelos capítulos 02 e 05, usa o capítulo 09 para saber o que ainda falta provar estaticamente e o capítulo 12 para citar as fontes. Toda conclusão nova deve ser marcada como FATO, HIPÓTESE ou PROPOSTA.

As duas janelas **não devem** substituir conclusões medidas por conclusões apenas lidas no repositório externo. O repositório é uma referência de método, não uma fonte de endereços do RFF.

## Estado resumido do projeto (para não enganar ninguém)

**Funciona e foi validado:** leitura dos 4 canais de controle; localização do ator do jogador em `0x804B9DA0`; puppet de demonstração de 12 segundos; sincronização de variáveis de progresso entre dois Dolphins.

**Não funciona ainda:** segundo Raguna real (com animação, câmera, colisão e interação); sincronização de inimigos com dono único e epoch; pacote instalável.

**Não foi feito neste estudo:** nenhuma escrita de RAM, nenhuma modificação de ISO/save/executável, nenhum commit automático.

## Ligações internas

[01 · Resumo](01_RESUMO_COOP_ANYTHING.md) · [02 · Engenharia reversa](02_ENGENHARIA_REVERSA.md) · [03 · Co-op single-player](03_COOP_SINGLE_PLAYER.md) · [04 · Wii/Dolphin](04_NINTENDO_WII_DOLPHIN.md) · [05 · Memória](05_MEMORIA_E_ESTRUTURAS.md) · [06 · Controles](06_CONTROLES_E_INPUT.md) · [07 · Sincronização](07_SINCRONIZACAO.md) · [08 · Testes](08_AUTOMACAO_E_TESTES.md) · [09 · Aplicação RFF](09_APLICACAO_RUNE_FACTORY.md) · [10 · Plano](10_PLANO_DE_IMPLEMENTACAO.md) · [11 · Ferramentas](11_FERRAMENTAS_E_INSTALACAO.md) · [12 · Referências](12_REFERENCIAS.md)
