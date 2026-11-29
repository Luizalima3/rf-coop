# Rune Factory Frontier — estado atual do projeto (29/11/2026)

Jogo: Rune Factory Frontier, Wii NTSC-U, RUFEMV, Disco 1 Rev 0.
Emulador: Dolphin 2609b. Nenhuma ISO foi modificada ou distribuída.

> **AVISO HONESTO: isto NÃO é um mod co-op jogável.** É um protótipo de
> sincronização. O jogador 2 não controla um personagem independente: o ator
> dele é sobrescrito pela posição do jogador 1, e o "marcador" é só uma struct
> de item que se move. Não há interação, inimigos, dano ou câmera compartilhados.
> Para co-op real falta um segundo ator controlável — o que exige a decompilação
> iniciada em `decomp/` (histórico em `AGENTS.md`).

## O que FUNCIONA e foi validado (protótipo, não jogo co-op)

### 1. Leitura dos controles (totalmente mapeada)
- O jogo lê **4 canais** por frame em `ReadAllControllerChannels` (`0x80043290`).
- `KPADRead` está em `0x802BA63C`; `0x8027A174` é `WPADProbe`-like.
- Canal `n` grava 16 `KPADStatus` de 132 bytes em `0x803BF6E8 + n*0x954`.
- Estrutura de input do jogador: `0x803BFF2C + n*0x954` (0x10C bytes).
- `GetPlayerInputStruct` (`0x80043C20`) devolve essa estrutura para n = 0..3.
- **Conclusão:** não é preciso criar segunda leitura de controle — o Wiimote 2
  já é lido. Falta um consumidor para a estrutura do canal 1.

### 2. Ator do jogador localizado
- Base: `0x804B9DA0` (BSS, endereço fixo, vtable `0x803C66C4`).
- Posição: `+0x174` = **`0x804B9F14`** (X/Y/Z floats).
- Confirmado pelo Ghidra (`FUN_80067984` e centenas de xrefs) e pelo script
  antigo `coop_funcionando.py`, que já movia o personagem por esse endereço.

### 3. Marcador que segue o analógico (validado pelo usuário)
- `é/achar/coop_p2_por_analogico.py`: lê o analógico do canal ativo e move um
  alvo por 12 s, restaurando ao final. Teste real: `0x804A8940` foi de
  X=-90/Z=150 para X=-75/Z=142,73 acompanhando o analógico.
- **Este alvo é uma struct de item (nomes de armas), não um personagem.**
  Serve como prova de que a escrita de posição funciona, nada mais.

### 4. Sincronização de progresso entre dois Dolphins (validada)
- `rf_coop_toolkit/sync_variaveis.py`: host lê **53 variáveis confirmadas no
  setter `FUN_800A4914` e em `FUN_800A4858`** (HP/RP/ouro/madeira/nível/
  atributos/ferramentas em `0x804990xx` e `0x804991AC`, flags de progresso em
  `0x804928xx`/`0x80492Bxx`/`0x8049DFxx`) e envia por UDP;
  guest aplica só se `seq` for mais novo.
- Teste causal: ouro do host 100000 -> 12345 -> guest 12345 -> restaurei ->
  guest 100000.
- `DME_DOLPHIN_PROCESS_NAME` separa os processos (`Dolphin.exe` e
  `Dolphin2.exe`, cópia local do executável).

### 5. QA automatizado (validado em 29/11/2026)
- `rf_coop_toolkit/teste_qa_coop.py` sobe as duas pontes, injeta duas poses
  sintéticas e verifica o puppet sem nenhum playtest humano (playbook Etapa E).
- Resultado real: erro `0.0` nas duas fases, separação `169.7`, tolerância `40`.
- `sync_variaveis.py` agora respeita a ordem dos pacotes (`seq`), ignorando
  estados atrasados/duplicados.

### 6. Transições (passo 7 do playbook, validada em 29/11/2026)
- Não existe um "ID de sala" simples na RAM (o que parecia ser, em
  `0x8057073C`, é só o índice de um histórico de posições).
- Solução prática: o **guest escreve a posição recebida no próprio ator**
  (`0x804B9F14`) via `--seguir-ator`, que sabemos mover o personagem.
- Teste causal: host X 4217 → 4517 (+300) por 8 s; guest acompanhou para
  X=4517,2 e voltou ao restaurar o host. **Sincronismo de posição/fase validado.**
- O guest segue o host (autoridade); o host mostra o guest como marcador.

### 7. Ponte de posição entre dois Dolphins (validada em 29/11/2026)
- `rf_coop_toolkit/coop_bridge.py`: cada janela lê a posição real do seu
  jogador em `0x804B9F14` e envia por UDP (20 Hz); a outra janela escreve
  essa posição num NPC puppet (`0x804A8940` por padrão).
- Teste real: as duas pontes trocaram ~2000 pacotes cada; o alvo da janela 1
  passou a ocupar exatamente a posição que o jogador da janela 2 alcançou
  (Z 43.48 -> -5.55). Ctrl+C restaura o valor.
- **Correção honesta (Etapa B):** `0x804A8940` aponta para nomes de itens/armas
  ("Two-handed Sword 21", "Spear", "Lance"), então é uma struct de item, não
  um NPC. O "puppet" é apenas um marcador que se move — **não é um segundo
  personagem com animação**. Localizar um NPC real está em aberto.
- **Correção importante:** a struct de input do canal 1 é
  `0x803C0880` (`0x803BFF2C + 0x954`), não `0x803C0280` (estava errado nos
  scripts antigos). O patch em `0x800432C8` está desligado (`0x3b600000`).
- `0x807B7FDC` é saída de câmera (salta com a rotação), não posição do jogador.
- Neste hardware só **um** Wiimote está conectado (canal 0, `dev_type=2`), e ele
  está associado ao Dolphin 2. Por isso o co-op usa dois Dolphins, cada um com
  seu processo e seu controle.

### 7. Toolchain C funcionando (marco de 29/11/2026)
- `C-Game-Modding-Utility` (C0mposer) compila código C e **injeta no Dolphin**.
- Prova real: `ModMain()` mudou o ouro de 100000 para 424242 a cada frame,
  após JIT → Refresh Cache. O ator do jogador também foi construído com
  sucesso via `FUN_8010A964` (vtable e posição confirmadas na RAM).
- **Mas o segundo ator não é desenhado**: o jogo não o registra no sistema de
  desenho (`FUN_8007C164`). A rota NPC do playbook também ficou bloqueada:
  não foi possível localizar a struct de um NPC sem breakpoint no Dolphin.
- Decisão do usuário: **parar a busca do segundo corpo** e consolidar o que
  funciona. O código C está no-op e a injeção some ao reiniciar o jogo.

## O que NÃO foi feito (decisão final: fora de escopo por agora)

- **Segundo jogador controlável com corpo, animação e interação** — o mod
  compartilha progresso e posição, mas não cria um segundo personagem.
- Câmera própria para o segundo jogador.
- Sincronização de inimigos com dono único + epoch.
- Instalador que modifica a ISO: o instalador apenas copia scripts para uma
  pasta separada e verifica o SHA-256; ele não mexe na cópia do jogo.
- ISO continua intacta; nada foi copiado ou distribuído.

## Como rodar o que funciona

### Sincronização de variáveis (progresso compartilhado)
1. Abra dois Dolphins (o segundo usa `Dolphin2.exe`, pasta `-u` própria).
2. Host:
   `set DME_DOLPHIN_PROCESS_NAME=Dolphin.exe`
   `py sync_variaveis.py --papel host --port 9011 --peer 127.0.0.1 --peer-port 9012`
3. Guest:
   `set DME_DOLPHIN_PROCESS_NAME=Dolphin2.exe`
   `py sync_variaveis.py --papel guest --port 9012 --peer 127.0.0.1 --peer-port 9011`
4. Ctrl+C encerra. Use o venv `rf_coop_toolkit\.venv`.

### Mod completo (um clique)
1. Abra os dois jogos (`abrir_jogo1.bat` e `abrir_jogo2.bat`) e dê Play nos dois.
2. Rode `iniciar_coop.bat` (ou `py rf_coop_toolkit/iniciar_coop.py`).
   Ele inicia automaticamente as 4 pontes: posição (9001/9002) e variáveis
   (9011/9012), uma para cada Dolphin.
3. O **guest segue o host** (posição escrita no próprio ator) e as 53
   variáveis de progresso são compartilhadas. Não há segundo personagem
   independente com animação.
4. Ctrl+C encerra as 4 pontes e restaura os marcadores.
   Para teste rápido: `py iniciar_coop.py --duracao 12` encerra sozinho.

### Testes automáticos (sem jogar)
- `py rf_coop_toolkit/teste_qa_coop.py` — posição: move o alvo para dois pontos
  e imprime PASSOU/FALHOU.
- `py rf_coop_toolkit/teste_qa_variaveis.py` — progresso: escreve ouro 12345 no
  host, confere no guest e restaura. Última execução: PASSOU (100000 → 12345 →
  12345 → 100000).

### Injeção automatizada do mod C
```
py rf_coop_toolkit/injetar_mod.py
```
Compila o projeto `rfcoop`, injeta no Dolphin e limpa o cache JIT
via `refresh_jit.ps1` (UI Automation) — **sem passo manual**.

### Instalador (passo 9 do playbook)
```
py rf_coop_toolkit/instalar_mod.py instalar <pasta_do_jogo> [destino]
py rf_coop_toolkit/instalar_mod.py verificar <destino>
py rf_coop_toolkit/instalar_mod.py desinstalar <destino>
```
Copia só os scripts para uma pasta separada, registra o **SHA-256 do
`sys/main.dol`** e nunca copia a ISO. Teste real: instalou 39 arquivos,
`verificar` deu hashes iguais e `desinstalar` removeu a pasta.

### Demonstração de escrita de posição (um Dolphin)
`py é/achar/coop_p2_por_analogico.py` — 12 s, move um marcador com o analógico e restaura.

## Endereços-chave

| Endereço | Significado |
|---|---|
| `0x80043290` | loop de leitura dos 4 controles |
| `0x800432E4` | `KPADRead(chan, buf, 16)` |
| `0x8027A174` | `WPADProbe`-like |
| `0x803BF6E8` | buffers KPADStatus (16 x 132 bytes por canal) |
| `0x803BFF2C` | struct de input do jogador 1 (canal 0) |
| `0x803C0880` | struct de input do canal 1 (Wiimote 2) |
| `0x80043C20` | `GetPlayerInputStruct(jogador)` |
| `0x800A8474` | `RefreshPlayerInputPointers` |
| `0x804B9DA0` | struct do ator do jogador |
| `0x804B9F14` | posição X/Y/Z do jogador |
| `0x804990xx` | bloco de variáveis (HP/RP/ouro/flags) |
| `0x800A4914` | setter central de variáveis (0x8B IDs) |

## Documentação detalhada

- `AGENTS.md` — histórico completo de descobertas com evidências.
- `ESTADO_DO_PROJETO.md` — inventário, rotas e diagnósticos.
- `PLAYBOOK_APLICADO.md` — método do repositório `cranebeaker/coop-anything`
  aplicado a este jogo, com o que já foi provado e o que falta.
