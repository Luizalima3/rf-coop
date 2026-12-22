# Guia do Debugger Dolphin DAP + MCP para o RF-Coop

Guia de preparação e uso do Dolphin com Debug Adapter Protocol (DAP) e do
servidor MCP que integra o debugger à IA local. Preparado na Tarefa 54.

Aviso de estado: neste ambiente a compilação do fork **não foi executada**
(faltam MSVC e Qt). As etapas marcadas como [PENDENTE] aguardam um ambiente
com essas ferramentas. Nada aqui modifica o Dolphin 2609b em uso nem os
perfis `dolphin1`/`dolphin2`.

## 1. O que é o Dolphin DAP

O DAP (Debug Adapter Protocol) é um protocolo JSON entre um cliente de
depuração e um adaptador. O fork `LiveMindIO/dolphin-dap` implementa um
adaptador DAP dentro do Dolphin, permitindo:

- breakpoints por endereço e condicionais;
- breakpoints de leitura/escrita de memória;
- leitura de memória emulada e desmontagem PowerPC;
- inspeção de registradores, variáveis, call stack;
- pausa, continuação e watchpoints.

Exemplo de breakpoint condicional documentado pelo projeto:

```json
{
  "instructionReference": "0x80003100",
  "condition": "r4 == 0x10"
}
```

Para o RF-Coop isso permite parar em `FUN_800A4340` apenas quando
`r3 == 5`, sem parar em toda construção de personagem.

## 2. Diferença entre o Dolphin normal e o fork DAP

| Item | Dolphin 2609b (em uso) | Fork dolphin-dap |
|---|---|---|
| Origem | Release instalada | Repositório `LiveMindIO/dolphin-dap` |
| DAP | Não possui | Possui (`Tools/dap`) |
| Executável | `Dolphin.exe` | Build própria (Qt ou `DolphinNoGUI.exe`) |
| Uso no projeto | Jogar/observar | Depuração dinâmica |

O DAP **não** é uma configuração simples do Dolphin normal: é um fork que
precisa ser construído e executado separadamente.

Nunca substitua a instalação atual. Nunca modifique `dolphin1` ou
`dolphin2`.

## 3. Como compilar no Windows [PENDENTE]

Pré-requisitos do Dolphin: Visual Studio 2022 com carga de trabalho C++
(x64), CMake, Qt 6 e um ambiente de linha de comando do desenvolvedor.

Estado verificado neste ambiente em 21/12/2026 e reconferido em 22/12/2026:

| Requisito | Estado |
|---|---|
| Windows x64 | OK |
| Git / Python | Disponíveis |
| CMake | Disponível (`cmake` encontrado no MSYS2 de devkitPro; gerador Visual Studio não disponível) |
| Visual Studio Build Tools / MSVC (`cl.exe`, `vswhere`) | **AUSENTE** |
| Qt 6 (`qmake`, `qtpaths`, `QT_DIR`, `CMAKE_PREFIX_PATH`) | **AUSENTE** |
| Ninja / GCC MinGW | Disponíveis, mas não substituem automaticamente o toolchain/configuração Qt exigidos pelo preset validado |
| Clone `dolphin-dap` | Presente no cache externo, HEAD `ed0db5096ed943c93d69e76a028f4880a73cdb9f` |
| Submódulo `Externals/Qt` | Registrado no gitlink, porém não inicializado (status `-306289...`) |

**Conclusão reconferida:** não executar configuração/build neste ambiente ainda. Faltam compilador e Qt; a pasta `Externals/Qt` vazia não fornece Qt. Não tentei inicializar submódulos nem alterar o cache do fork nesta verificação. Nenhuma instalação foi iniciada.

Passos reproduzíveis [PENDENTE]:

```powershell
# 1. Clone fixado no commit (fora do repositório do projeto)
git clone https://github.com/LiveMindIO/dolphin-dap.git "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap"
git -C "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap" checkout ed0db5096ed943c93d69e76a028f4880a73cdb9f

# 2. Submódulos necessários (Externals)
git -C "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap" submodule update --init --recursive

# 3. Configurar build separada (Qt)
cmake -S "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap" -B "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap-build" -G "Visual Studio 17 2022" -A x64

# 4. Compilar
cmake --build "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap-build" --config Release --parallel
```

Quando MSVC e Qt estiverem instalados, repetir exatamente os comandos
acima e registrar o resultado real no LOG. Não declarar sucesso sem build
executado.

## 4. Onde o executável é instalado

O CMake gera o executável em
`$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap-build\Binaries\Release\`
(nome típico `Dolphin.exe` para Qt ou `DolphinNoGUI.exe`). Nunca copiar para
o diretório do Dolphin 2609b.

## 5. Como criar um perfil isolado

```powershell
$perfil = "$env:LOCALAPPDATA\rf-coop-cache\perfil-dap-teste"
New-Item -ItemType Directory -Path "$perfil\Config" -Force
# Use -u <perfil> ao iniciar o fork; nunca use o perfil dolphin1/dolphin2.
```

O perfil DAP é **separado** dos perfis do jogo cooperativo. Não reutilizar
NAND, save ou savestate dos perfis existentes.

## 6. Como configurar DebugModeEnabled

No `Dolphin.ini` do perfil isolado:

```ini
[Interface]
DebugModeEnabled = True
```

O núcleo de depuração precisa estar ativo; sem isso os breakpoints podem
não funcionar, mesmo com a porta configurada.

## 7. Como configurar a porta

```ini
[General]
DAPPort = 5678
```

O listener é criado durante a inicialização do jogo. Configurar a porta
sem `DebugModeEnabled=True` não garante breakpoints.

Não copiar essas linhas para o `Dolphin.ini` dos perfis em uso.

## 8. Como iniciar o jogo

```powershell
# Qt com DAP (quando o build Qt existir)
& "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap-build\Binaries\Release\Dolphin.exe" -u "$env:LOCALAPPDATA\rf-coop-cache\perfil-dap-teste"

# Alternativa headless:
& "...\DolphinNoGUI.exe" --platform win32 -u "$env:LOCALAPPDATA\rf-coop-cache\perfil-dap-teste"
```

Abra o disco legalmente obtido e confirme o Game ID `RUFEMV`. Não carregue
save ou savestate reais durante a validação da infraestrutura.

## 9. Como testar o handshake [PENDENTE]

Com o jogo iniciado e `DebugModeEnabled=True`, o adaptador escuta em
`DAPPort` (padrão 5678). Um teste mínimo, via MCP (§10) ou cliente DAP:

1. Conectar ao servidor (TCP localhost, porta configurada).
2. Enviar `initialize` e esperar a resposta de capacidades.
3. Confirmar que o jogo está rodando (frame avançando).

O handshake só é válido se o servidor responder com capacidades DAP. Uma
porta aberta sem resposta não conta.

## 10. Como configurar o servidor MCP

Repositório: https://github.com/LiveMindIO/dolphin-dap-mcp
Commit fixado: `7b55074b96643cebd6687a76551480a34db21d19`
Requisito: Node.js >= 22 (ambiente tem v24.11.1).

```powershell
git clone https://github.com/LiveMindIO/dolphin-dap-mcp.git "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap-mcp"
git -C "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap-mcp" checkout 7b55074b96643cebd6687a76551480a34db21d19
Set-Location "$env:LOCALAPPDATA\rf-coop-cache\dolphin-dap-mcp"
npm ci
npm run check
```

Não considerar a instalação concluída até: typecheck, testes e build
passarem e `dist/src/index.js` existir.

## 11. Como integrar com OpenCode

Exemplo **genérico** de configuração (não copie caminhos pessoais para
arquivos versionados):

```json
{
  "$schema": "https://opencode.ai/config.json",
  "mcp": {
    "dolphin-dap": {
      "type": "local",
      "command": [
        "node",
        "CAMINHO_ABSOLUTO/dolphin-dap-mcp/dist/src/index.js"
      ],
      "enabled": true
    }
  }
}
```

Procedimento seguro:

1. Localizar a configuração efetivamente usada pelo OpenCode.
2. Fazer backup antes de alterar.
3. Ler o arquivo atual.
4. Mesclar a entrada do MCP sem apagar outras integrações.
5. Usar o caminho absoluto real do ambiente.
6. Não gravar caminhos pessoais em arquivos versionados.
7. Verificar o JSON (ex.: `python -c "import json;json.load(open('arquivo'))"`).
8. Verificar se a IA local reconhece o servidor e as ferramentas.

Atenção: `dolphin_start` não habilita automaticamente
`DebugModeEnabled=True`. Configure o perfil isolado antes de conectar.

## 12. Como usar leitura de memória

Ferramenta MCP: `dolphin_memory` com `action=read` (somente leitura).

Regras:
- Validar o endereço e o tamanho antes de ler.
- Preferir regiões conhecidas (MEM1 `0x80000000..0x81800000`).
- Registrar cada leitura relevante na captura.

Nunca usar `action=write` nesta fase.

## 13. Como desmontar PowerPC

Ferramenta MCP: `dolphin_disassemble` com endereço inicial e quantidade.
Exemplo de uso conceitual: desmontar em `0x800A4340` para confirmar o
prólogo antes de colocar o breakpoint.

## 14. Como criar breakpoints condicionais

Ferramenta MCP: `dolphin_breakpoints`.

Primeiro breakpoint do RF-Coop:

```json
{
  "instructionReference": "0x800A4340",
  "condition": "r3 == 5"
}
```

Breakpoints secundários (não ativar todos simultaneamente):

| Função | Endereço | Condição inicial |
|---|---:|---|
| `FUN_800ED5F4` | `0x800ED5F4` | `r3 == 5` |
| `FUN_80212B5C` | `0x80212B5C` | `r4 == 5` |
| `FUN_8013DF88` | `0x8013DF88` | sem condição até mapear o contexto |

Não inventar condições para `FUN_800A4914`; verificar a ABI no decompilado
antes de instrumentar.

## 15. Como consultar registradores

Ferramenta MCP: `dolphin_variables` (somente leitura). Ao parar em
`FUN_800A4340`:

- `r3` = slot recebido;
- `r4` = ponteiro de posição (validar antes de ler; se válido, registrar
  12 bytes);
- `r1` = pilha; `LR` = retorno.

## 16. Como ler call stack

Ferramenta MCP: `dolphin_stack`. Registrar o chamador que aparece no call
stack ao parar em `FUN_800A4340`; é ele que identifica a origem da
construção.

## 17. Como registrar evidências

Modelo de captura por parada:

```text
timestamp
DOL hash
PID
versao do Dolphin
cena
mapa
frame
PC
LR
r1
r2
r3
r4
r5
r6
r7
r8
r9
r10
CR
CTR
call stack
instrucoes anteriores e posteriores
```

Salvar em `00-comum/evidencias/rastreamento_construcao_slot5/` apenas
relatórios e capturas não proprietárias. Nunca registrar o conteúdo
integral de arquivos proprietários do jogo.

Classificar cada evidência separadamente: chamada com slot 5, origem da
chamada, entrada no construtor, retorno do construtor, ator construído,
recursos adquiridos, ator visualmente confirmado.

## 18. Como encerrar a sessão

1. Remover os breakpoints.
2. Desconectar (`dolphin_disconnect`).
3. Fechar somente a instância criada para o teste (DAP).
4. Não encerrar instâncias Dolphin existentes.

## 19. Ferramentas MCP proibidas nesta fase

Permitidas (somente leitura/depuração):
- `dolphin_status`
- `dolphin_connect`
- `dolphin_disconnect`
- `dolphin_events`
- `dolphin_stack`
- `dolphin_variables` (somente leitura)
- `dolphin_disassemble`
- `dolphin_memory` (somente `action=read`)
- `dolphin_breakpoints` (instrumentação de depuração)
- `dolphin_execution` (somente o necessário na sessão isolada de teste)

Proibidas:
- Escrita de memória.
- Congelamento de memória.
- Injeção de código.
- Detours.
- Alteração de registradores.
- `setVariable`.
- Qualquer ação que modifique o estado do jogo.
- Manipulação de savestates.
- Qualquer operação em mailbox de spawn.

O Dolphin DAP aceita no máximo dois clientes e o estado de depuração é
global: usar apenas um cliente MCP durante a captura.

## 20. Problemas conhecidos e soluções

| Problema | Causa provável | Solução |
|---|---|---|
| Breakpoints não disparam | `DebugModeEnabled=False` | Ativar no perfil isolado |
| Porta recusada | Jogo não iniciado / listener não criado | Iniciar o jogo antes de conectar |
| Build Qt falha | Qt ou MSVC ausente | Instalar Visual Studio 2022 C++ e Qt 6 |
| `dist/src/index.js` ausente | `npm run build` não executado | Rodar `npm run check` completo |
| Dois clientes concorrentes | Limite DAP | Usar apenas um cliente MCP |
| Perfil errado carregado | `-u` apontando para dolphin1/2 | Conferir o caminho `-u` |
| DOL diferente carregado | Disco errado | Conferir Game ID `RUFEMV` e hash do DOL |

## 21. Estado desta preparação (21/12/2026)

- Fork `dolphin-dap` clonado no cache externo e fixado em
  `ed0db5096ed943c93d69e76a028f4880a73cdb9f` (verificado pelo bootstrap).
- Build Qt: **NÃO EXECUTADO** (bloqueio: MSVC/`cl.exe` e Qt ausentes neste
  ambiente). O Dolphin atual permanece intacto.
- MCP `dolphin-dap-mcp` clonado em `7b55074b96643cebd6687a76551480a34db21d19`,
  `npm ci` + `npm run check` executados: typecheck OK, 5/5 testes OK, build OK,
  `dist/src/index.js` existe.
- OpenCode: entrada `dolphin-dap` mesclada em `mcp.servers` do arquivo
  `%USERPROFILE%\.config\opencode\opencode.json` (backup preservado ao lado);
  JSON validado. A configuração é local e não está versionada no projeto.
- Perfil isolado: instruções prontas; **nenhum perfil criado** e nenhum
  `Dolphin.ini` existente alterado.
- Handshake DAP, leitura de memória pelo DAP e breakpoint condicional real:
  **PENDENTES** até existir um build do fork.
- Nenhuma alteração no Dolphin 2609b, `dolphin1` ou `dolphin2`.
