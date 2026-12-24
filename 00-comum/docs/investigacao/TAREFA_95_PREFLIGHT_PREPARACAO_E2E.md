# TAREFA 95 — PREFLIGHT READ-ONLY PARA DUAS INSTÂNCIAS DOLPHIN

> Data: 24/12/2026. Natureza: melhoria offline de preparação para repetir o E2E da T93.
> **A ferramenta é somente leitura: não inicia/encerra Dolphin, não conecta ao DME/GDB, não altera perfil, savestate, log, memória ou portas.**

## 1. Entrega

Criado `00-comum/ferramentas/debugger_dolphin/preflight_dois_dolphins.py`, com CLI para inspecionar dois user-dirs distintos antes do teste. Verifica:

- existência de cada perfil, `Config/Dolphin.ini` e savestate solicitado (incluindo tamanho não-zero);
- flags `GDBStubEnabled`, `GDBPort` e `DebugModeEnabled` a partir da seção correta do INI;
- conflito quando os dois perfis declaram stub GDB habilitado na mesma porta;
- opcionalmente, existência da ROM e do executável;
- logs ausentes/vazios como **avisos**, nunca como explicação automática para tela verde;
- no Windows, processos Dolphin e linha de comando, listener TCP da porta GDB 2159 e endpoints UDP padrão da POC (40151/40152/40201/40202).

Saída em texto ou JSON inclui `read_only=true` e `acoes_realizadas=[]`. Código de saída 0 significa apenas que os artefatos/configuração estática passam pelo preflight; **não prova jogo carregado, frame avançando, controle, puppet ou E2E**. Runtime é uma fotografia, e ausência de listener não prova ausência de GDB em outra porta.

## 2. Execução offline efetuada

Comandos:

```powershell
python -m pytest 00-comum/ferramentas/tests/test_preflight_dois_dolphins.py -q
python 00-comum/ferramentas/debugger_dolphin/preflight_dois_dolphins.py `
  --perfil-a '02-implementacao/C-dolphin/perfis/dolphin2' `
  --perfil-b '02-implementacao/C-dolphin/perfis/dolphin3' `
  --savestate RUFEMV.s04 `
  --rom 'E:/GAMES/Dolphin-x64/roms/RFF_USA.rvz' `
  --dolphin 'E:/GAMES/Dolphin-x64/Dolphin.exe' --json
```

- Testes novos: **10 passed**.
- Preflight dos perfis escolhidos: perfis distintos, ambos os savestates s04 presentes e não vazios (29.703.311 bytes cada), INIs presentes, GDB stub marcado desabilitado, ROM e executável presentes; logs de ambos vazios (avisos); **zero Dolphins** no momento da consulta; nenhum UDP endpoint nas quatro portas consultadas. Resultado: 0 erros, 2 avisos.
- Uma chamada JSON inicial confirmou os artefatos, mas revelou que a enumeração dos listeners TCP era ampla demais; o filtro foi corrigido para consultar somente a porta GDB 2159. Depois, o estado foi reconferido: sem Dolphins ativos e ambos os logs vazios. Uma sondagem de janelas encontrou um frame em cache fora do workspace; não foi possível inspecioná-lo por este caminho, e nenhum input foi enviado. Essa captura não constitui evidência da tela atual. Nenhuma ação sobre listeners foi realizada.
- A classificação `apto_para_preparacao` diz respeito somente à existência/compatibilidade básica dos artefatos, não é autorização para aplicar cave nem recomendação para iniciar o Dolphin.

## 3. Limites e próximo gate

A ferramenta **não pode diagnosticar a tela verde sem log/captura e não lê frame ou identidade do jogo**. O gate ainda necessário é manual/observacional e deve ocorrer antes da cave:

1. capturar a linha de comando e PID real de cada instância, incluindo flags `-u`, `-b`, `-s` e ROM;
2. abrir/carregar os dois jogos usando procedimento autorizado e sem cave; registrar tela, frame em avanço, controle local e cena/mapa;
3. verificar puppet vivo/identidade integral no lado receptor com a sonda já existente somente-leitura;
4. só após os gates 1–3 e autorização de escrita específica, instalar cave/backup e iniciar endpoint `--conducao` com mesma sessão e portas/origem alinhadas;
5. medir RFCP aceito, mailbox delta/validade/seq, posição do puppet e timeout correlacionados.

Nenhum teste real foi iniciado nesta tarefa. A conclusão T94 mantém-se: T93 D para uma instância com driver, dois Dolphins E2E = **P**. `REUTILIZACAO_SLOT5_COMPROVADA=False`.
