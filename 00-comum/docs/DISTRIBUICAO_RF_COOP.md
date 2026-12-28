# Como distribuir o RF-Coop

**Proposta para [E6](ROADMAP_DO_PRODUTO.md#e6--estabilidade-empacotamento-e-distribuição).**
O objetivo é que o jogador baixe um pacote, selecione sua cópia compatível
de Rune Factory Frontier e clique em **Jogar**. O formato do patch, o
instalador e o canal de atualização permanecem em aberto.

**Recomendação após a pesquisa técnica.** Testar primeiro um pacote ZIP
com o iniciador e a ponte em uma pasta. Investigar o descritor JSON do
Dolphin para selecionar o jogo e as opções Riivolution sem repetir a
configuração em cada janela. A primeira prova deve partir do jogo do
usuário sem carregar o s05. [Análise de implementação e testes de E6](#pesquisa-técnica-de-e6).

## Por que o pacote precisa de uma ponte

Na dupla local, cada Dolphin executa uma partida. Cada jogador controla
seu próprio personagem. A ponte lê o estado local e coordena a representação
do parceiro na outra partida. Se só um jogador atravessa uma porta,
as partidas continuam em áreas distintas. Repetir os mesmos comandos nos
dois jogos não resolve quando ocultar ou recriar o parceiro.

```text
                   Iniciador do RF-Coop
                /                       \
    Dolphin 1 · perfil A         Dolphin 2 · perfil B
    jogador 1 + parceiro 2       jogador 2 + parceiro 1
                ↕                       ↕
          adaptador RFF A ← RFCP → adaptador RFF B
```

O [iniciador local](../../02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd)
e a [ponte experimental](../../02-implementacao/C-dolphin/ponte-real/endpoint_coop.py)
já existem no repositório. Os ensaios usam condições específicas, incluindo
o estado salvo s05. [EV-49 e EV-50](MAPA_DE_EVIDENCIAS.md#nível-1--controle-e-retorno)
separam a recuperação do personagem da recepção de dados após a porta.
A aplicação contínua desses dados ao parceiro recriado ainda precisa de prova.
Uma instalação pública precisa de uma forma reproduzível de iniciar o jogo
sem depender do s05, dos perfis ou dos caminhos do desenvolvedor.

## Três referências e o que aproveitar

### Shadow the Hedgehog — 2P Reloaded

É uma referência de **GameCube**, também executável em Wii compatível.
O projeto adiciona cooperação ao modo história. A versão documentada usa
como entrada uma ISO de Shadow Reloaded v1.2 Widescreen. O jogador confere
o hash, aplica o XDelta correspondente e configura o Dolphin com
`GUPR8P.ini`. Há variantes distintas para o emulador e o console.
[Instruções oficiais](https://github.com/ShadowTheHedgehogHacking/2P-Reloaded#readme).

**Aplicação ao RF-Coop.** Registrar a base exata de cada patch, sua versão
e a configuração que o acompanha. Rejeitar uma base desconhecida antes
de modificar arquivos. Se adotarmos XDelta, gerar uma cópia de saída e
conferir seu hash, preservando a entrada.

### New Super Mario Bros. Wii — projeto de mkwcat

O projeto reúne recursos opcionais, incluindo a expansão para até oito
jogadores, em um pacote Riivolution. No Dolphin, o jogador extrai o ZIP
em `Load/Riivolution` na pasta de usuário e escolhe as opções ao iniciar
com patches Riivolution.
[Repositório e instalação](https://github.com/mkwcat/nsmbw-project/blob/master/README.md).

**Aplicação ao RF-Coop.** Entregar um pacote único com opções compatíveis
entre si. O iniciador deve preparar os dois perfis com a mesma versão e
mostrar quais recursos foram validados. Avaliar Riivolution se conseguir
carregar as alterações necessárias de forma reproduzível nas duas cópias.

### NetSlug — rede para jogos de Wii

O projeto usa BrainSlug para levar o multiplayer local à rede. Seu código
separa a conexão e a sincronização de controles das adaptações por jogo.
O próprio projeto registra limites de sincronização.
[Código e documentação](https://github.com/MrBean35000vr/netslug-wii#readme)
e [demonstração indicada na pesquisa](https://www.youtube.com/watch?v=b5g2TGcr5_o).

**Aplicação ao RF-Coop.** Deixar sessão, ordem, expiração e transporte
na camada de rede. O adaptador de Rune Factory Frontier decide como tratar
carregamentos, menus, relógio, cenas, aleatoriedade e persistência.
Uma demonstração de controles em rede não comprova que dois mundos
independentes permanecerão sincronizados.

## Componentes propostos para o pacote

| Componente | Responsabilidade | Como verificar |
|---|---|---|
| Patch do jogo | Aplicar alterações compatíveis com a revisão validada | Rejeitar base divergente e conservar o original |
| Ponte externa (runtime) | Coordenar estado, presença e comunicação entre as partidas | Descartar pacotes antigos, suspender o parceiro na separação e validar a nova identidade no reencontro |
| Iniciador (launcher) | Preparar perfis isolados, controles, portas e processos | Identificar cada processo e encerrar somente os da sessão, inclusive após falha parcial |
| Instalador | Conferir jogo, Dolphin, dependências e caminhos | Explicar incompatibilidades antes da partida e funcionar sem o repositório |
| Atualizador | Manter patch, ponte e configurações em versões compatíveis | Verificar integridade, recuperar a versão anterior após interrupção e preservar dados pessoais |

São cinco responsabilidades. Podem aparecer em uma única interface.
O pacote deve conter apenas arquivos redistribuíveis do mod. Excluir
imagens do jogo, arquivos extraídos, estados salvos, perfis pessoais e
registros de diagnóstico. O jogador fornece sua cópia do jogo.

## Experiência de instalação e recuperação

1. Na primeira abertura, localizar o Dolphin e pedir o caminho do jogo.
   Mostrar revisão detectada e motivo de eventual incompatibilidade.
2. Comparar com um manifesto de versões testadas. Incluir região, revisão,
   formato e objeto do hash, versão do Dolphin, patch, ponte, protocolo e
   configuração. Um hash do arquivo RVZ não deve ser comparado ao hash de
   uma ISO. Documentar exatamente qual representação foi verificada.
3. Preparar os dois perfis e apresentar controles e opções validadas.
   Se a segunda instância falhar, desfazer a preparação da primeira.
4. Ao clicar em **Jogar**, verificar as duas instâncias e a comunicação
   antes de habilitar o parceiro. Se a identidade se perder, suspender a
   presença e informar o motivo sem gravar progresso para forçar a retomada.
5. Ao sair, restaurar alterações temporárias e manter os saves separados
   dos arquivos atualizáveis. Atualizar entre partidas, com verificação
   do pacote e possibilidade de voltar à versão anterior.

## Como escolher o formato

Comparar XDelta, Riivolution e as rotinas temporárias atuais na mesma
revisão de RFF. Medir se cada opção permite iniciar a dupla, instalar
as alterações necessárias, recuperar uma falha e preservar o jogo original.
XDelta exige uma base binária precisa e espaço para a saída. Riivolution
exige verificar quais alterações o pacote consegue aplicar nos dois perfis.
As rotinas temporárias exigem validar a identidade e a memória a cada sessão.
Nenhuma dessas escolhas elimina a necessidade da ponte externa.

**Critério de E6.** Em uma máquina limpa, uma terceira pessoa deve conseguir
instalar, jogar o Nível 1, sair, atualizar e recuperar uma versão anterior
sem editar arquivos internos. Testar também jogo incompatível, interrupção
da atualização e falha ao abrir o segundo Dolphin. Comparar os arquivos
originais antes e depois. Enquanto faltarem essas provas, manter a
distribuição como proposta e seguir as prioridades do [roadmap](ROADMAP_DO_PRODUTO.md).

## Pesquisa técnica de E6

Esta seção separa o que o código dos projetos permite do que o RF-Coop
ainda precisa demonstrar. Os links do Dolphin apontam para a linha de
desenvolvimento `master`. Antes de publicar, registrar a revisão consultada
e testar o executável exato que será declarado compatível.

### O que cada formato resolve

| Opção | O que o usuário fornece | Onde a mudança acontece | Risco a medir no RFF |
|---|---|---|---|
| XDelta | A sequência de bytes exata da base esperada | Em um arquivo de saída separado | Imagem de outra revisão ou representação, espaço e tempo para gerar a saída |
| Riivolution com descritor do Dolphin | Jogo compatível e Dolphin testado | Durante a inicialização, conforme XML e opções | Opção ausente, alteração ignorada ou dados substituídos na troca de cena |
| Rotinas temporárias do RF-Coop | Ambiente compatível com o ensaio | Na memória de cada processo | Mudança de identidade, perda de código durante um menu, reversão incompleta |

No formato VCDIFF, a reconstrução pode copiar dados da fonte e acrescentar
dados literais. Um arquivo de diferenças pode, portanto, carregar conteúdo
novo. Antes de publicar um delta, examinar a origem dos dados incluídos e
testar a reconstrução a partir da base declarada.
[RFC 3284, seções 3 e 4](https://www.rfc-editor.org/rfc/rfc3284).

O exemplo do 2P Reloaded expõe uma dependência em cadeia. O usuário pode
ter o jogo correto e ainda assim fornecer a entrada errada para o segundo
patch. Se existir mais de uma etapa no RF-Coop, registrar o hash de entrada
e saída de cada etapa e dizer **qual etapa falhou**. O exemplo de mkwcat
sugere outra escolha de interface. Oferecer um conjunto de opções testado
em conjunto e aplicar a mesma seleção aos dois perfis. No caso do NetSlug,
o [módulo de rede](https://github.com/MrBean35000vr/netslug-wii#readme)
mantém a conexão e sincroniza controles. Para o RF-Coop, o teste adicional
é permitir que P1 atravesse a porta enquanto P2 permanece dentro, sem
enviar comandos ao personagem da sala anterior.

### Como iniciar duas cópias com a mesma configuração

O Dolphin define `--user` para a pasta do usuário, `--exec` para a entrada
de inicialização, `--config` para configurações e `--save_state` para um
estado salvo. O primeiro protótipo de distribuição deve testar duas pastas
distintas e omitir a última opção. [Argumentos do Dolphin](https://github.com/dolphin-emu/dolphin/blob/master/Source/Core/UICommon/CommandLineParse.cpp).

O [leitor de descritores](https://github.com/dolphin-emu/dolphin/blob/master/Source/Core/DiscIO/GameModDescriptor.cpp)
reconhece o tipo `dolphin-game-mod-descriptor`, versão 1, resolve caminhos
relativos ao diretório do JSON e lê as opções Riivolution. O
[código de inicialização](https://github.com/dolphin-emu/dolphin/blob/master/Source/Core/Core/Boot/Boot.cpp)
abre o jogo base indicado pelo descritor e associa os patches à entrada
de disco. Isso permite avaliar um botão **Jogar** que selecione as opções
do pacote sem pedir ao usuário que edite dois perfis.

Exemplo estrutural para revisão. Os caminhos, o identificador da opção
e o número da escolha são ilustrativos. Não existe XML aprovado do RF-Coop
para esse exemplo.

```json
{
  "type": "dolphin-game-mod-descriptor",
  "version": 1,
  "display-name": "RF-Coop — exemplo",
  "base-file": "CAMINHO_LOCAL_DO_JOGO.rvz",
  "riivolution": {
    "patches": [
      {
        "xml": "pacote/riivolution/exemplo.xml",
        "root": "pacote",
        "options": [{"option-id": "exemplo", "choice": 1}]
      }
    ]
  }
}
```

Gerar o descritor localmente a partir da seleção do jogador. Manter os
caminhos pessoais fora do ZIP e de relatórios públicos. Para uma mesma
versão, comparar as opções efetivas de A e B, mesmo que seus caminhos
locais sejam diferentes. O JSON não controla o ciclo de vida dos processos
nem a comunicação RFCP.

**Falha que o iniciador precisa detectar.** Em `ApplyMemoryPatch`, o
Dolphin retorna sem aplicar aquela alteração quando os bytes originais
especificados divergem. O processo pode estar aberto sem todas as mudanças
necessárias. [Aplicação dos patches Riivolution](https://github.com/dolphin-emu/dolphin/blob/master/Source/Core/DiscIO/RiivolutionPatcher.cpp).
Propor uma identificação de versão para o código próprio e verificar também
cada alteração obrigatória nas duas cópias. Se uma delas faltar, bloquear
a ponte e identificar a instância, o componente e a versão esperada.
Repetir a verificação após abrir o menu e ao mudar de área. Uma assinatura
de código válida não comprova a identidade do personagem recriado.

### O que impede empacotar o repositório atual diretamente

| Evidência local | Consequência para a distribuição | Prova necessária |
|---|---|---|
| [Ensaio de movimento](../ferramentas/debug/ensaio_motion_udp.py) usa um diretório local, o RVZ e o hash do s05 | O hash validado identifica o estado salvo. A compatibilidade do disco continua em aberto | Iniciar pelo jogo selecionado e reconhecer a revisão sem o estado da bancada |
| [Montagem da animação](../ferramentas/caves_hooks/motion_quadro.py) usa ferramentas PowerPC de um caminho local | A máquina de desenvolvimento fornece ferramentas que o jogador pode não ter | Gerar artefatos próprios na compilação, verificar seus hashes e testar sem devkitPPC instalado |
| [Dupla local](../ferramentas/debug/dupla_motion_s05.py) cria processos com `spawn` | Um executável empacotado precisa distinguir o iniciador dos trabalhadores | Abrir uma interface e exatamente dois trabalhadores, sem abertura recursiva |
| [Medição de reencontro](../ferramentas/debug/sonda_reencontro.py) só recebe dados para diagnóstico | Uma troca de pacotes bem-sucedida não comprova controle remoto | Confirmar posição, orientação e animação no jogo após reencontros repetidos |

Para testar o empacotamento Python, começar com **PyInstaller em pasta**
e compactar a pasta inteira. O modo de arquivo único extrai dependências
temporárias a cada execução, o que torna o diagnóstico inicial mais difícil.
Testar `multiprocessing.freeze_support()` antes de abrir a interface e criar
processos. No Windows, testar também se as bibliotecas do aplicativo
empacotado interferem ao iniciar o Dolphin externo.
[Modos de empacotamento](https://pyinstaller.org/en/stable/operating-mode.html)
e [processos auxiliares e executáveis externos](https://pyinstaller.org/en/stable/common-issues-and-pitfalls.html).

### Três verificações independentes

1. **Jogo.** Registrar ID, região, revisão, formato e o objeto exato de
   cada verificação. O [DolphinTool](https://github.com/dolphin-emu/dolphin/blob/master/Source/Core/DolphinTool/VerifyCommand.cpp)
   oferece relatórios de verificação de disco. Comparar, em bancada, uma
   ISO e um RVZ derivados da mesma cópia e documentar o que o utilitário
   calcula em cada caso. Não presumir equivalência com o hash do arquivo
   que um patch binário exige.
2. **Pacote.** Verificar origem e integridade do manifesto e conferir
   tamanhos e hashes dos arquivos antes de instalar. Um hash publicado
   junto com um arquivo pode detectar corrupção, mas por si só não
   identifica quem publicou os dois.
3. **Sessão.** Exigir nos dois lados versões compatíveis do protocolo,
   do adaptador e das opções que afetam o mundo. Antes de liberar comandos,
   exigir também processo, área e geração de ator válidos. No reencontro,
   descartar a fila antiga mesmo se o endereço do personagem for reutilizado.

### Atualização e recuperação

Para a primeira distribuição de testes, considerar atualização manual por
ZIP versionado. Separar programa, configuração local e dados do jogador.
Instalar a nova versão em outra pasta, validar o conjunto e só então
trocar a versão ativa com a dupla encerrada. Manter a anterior até a
primeira inicialização bem-sucedida. Se o formato dos dados mudar, exigir
uma cópia recuperável antes de migrar. Voltar o executável não desfaz uma
migração de save.

Antes de automatizar downloads, avaliar uma implementação mantida do
[The Update Framework, seção 5](https://theupdateframework.github.io/specification/latest/).
A especificação trata de assinaturas, validade temporal e versões de
metadados. Distinguir a recuperação local deliberada de uma instalação
que falhou da aceitação automática de uma versão antiga enviada pelo
servidor. Não há atualizador TUF implementado no RF-Coop.

### Ordem dos experimentos e decisão de E6

| Prova proposta | Controle negativo | Evidência para avançar |
|---|---|---|
| A. Abrir o jogo sem s05 em dois perfis | Remover o acesso aos caminhos da máquina de desenvolvimento | Cada cópia inicia pelo jogo selecionado e mantém seus próprios dados |
| B. Carregar uma alteração própria mínima via descritor | Desativar a opção em B ou fornecer uma assinatura original divergente | O iniciador distingue A de B e recusa a dupla incompleta |
| C. Validar o ciclo da presença | Separar os jogadores e atrasar um pacote da sala anterior | Dois ciclos na mesma sessão sem comandos antigos, duplicação ou perda do parceiro |
| D. Executar em Windows limpo | Sem Python, devkitPPC, repositório ou perfis de desenvolvimento | O pacote inicia a dupla e fecha apenas os processos que abriu |
| E. Interromper a atualização | Truncar o pacote de teste e interromper a troca de versão | A versão válida continua disponível, com perfis e saves preservados |

**Decisão pendente.** Se B funcionar, comparar o custo de manter XML
e ponte com a alternativa de rotinas temporárias. Se B falhar, identificar
qual alteração precisa ser aplicada antes da execução e testar XDelta só
para essa necessidade. Se A falhar, resolver a dependência do s05 antes
de investir em instalador. Registrar versão, resultado, motivo de falha
e reversão de cada prova no [mapa de evidências](MAPA_DE_EVIDENCIAS.md).
