# Ambiente de debug e memory scan do RF-Coop

**Data:** 15/12/2026
**HEAD do projeto na configuração:** `9d667b12` (branch `auditoria-scanner-9c-v3`)
**DOL:** `01-engenharia-reversa/decomp/decomp_ruf/original/main.dol`
SHA-256 `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` (conferido)
**Dolphin:** `E:\GAMES\Dolphin-x64\Dolphin.exe` (2609b)
**Python:** 3.11.9

> Este guia não declara nenhuma descoberta de posição. Ele prepara e valida o
> ambiente. A POC do segundo jogador continua **NÃO APROVADA**.

---

## 1. Inventário de ferramentas

| Ferramenta | Onde | Versão/estado |
|---|---|---|
| Dolphin | `E:\GAMES\Dolphin-x64\Dolphin.exe` | 2609b |
| Dolphin Memory Engine (shim) | site-packages `dolphin_memory_engine` | `1.3.1+shim` (compatível com Dolphin 2609b) |
| DME nativo (backup) | site-packages `dolphin_memory_engine_native` | 1.3.1 |
| Dolphin Debugger MCP | `C:\Tools\rf-coop\dolphin-debugger-mcp` | clone `21f178ca` + adaptações locais RF-Coop |
| Símbolos | `01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt` | 15.416 funções carregadas pelo MCP |
| Config Dolphin | `C:\Users\JAN\AppData\Roaming\Dolphin Emulator\Config\Dolphin.ini` | sem `portable.txt` em `E:\GAMES\Dolphin-x64` |
| Backups de INI | `C:\Tools\rf-coop\backups\dolphin_ini` | criados por ferramenta |

Ferramentas externas ficam **fora** do repositório (`C:\Tools\rf-coop`).

---

## 2. Dolphin Memory Engine

O pacote instalado é o **shim puro-Python** do projeto, necessário porque o DME
nativo não reconhece a MEM1 de 32 MiB do Dolphin 2609b. O shim expõe a mesma API
(`hook`, `read_bytes`, `write_bytes`, `read_float`, ...) e valida a MEM1 por âncoras
do jogo (`0x80570FF4` e `pool[7]`).

**Validado nesta rodada:** importação, versão e presença do nativo de backup.
**Não validado:** conexão com o jogo — não havia jogo carregado no Dolphin
durante a configuração. Para validar, abra o jogo e rode
`00-comum/ferramentas/debugger_dolphin/validar_ambiente.py` (a parte MCP) ou um
script de leitura existente.

Nunca use `write_bytes` para esta etapa.

---

## 3. Dolphin Debugger MCP

Clonado de `https://github.com/JackPriceBurns/dolphin-debugger-mcp` em
`C:\Tools\rf-coop\dolphin-debugger-mcp` (o repositório upstream não foi alterado).

### Adaptações locais RF-Coop

1. `symbols.py`:
   - `DOLPHIN_SYMBOLS_FILE` carrega diretamente o `symbols.txt` do Rune Factory;
   - `DOLPHIN_SPLITS_FILE` é opcional; sem splits a resolução de unidade fica vazia;
   - `DOLPHIN_GAMEID=RUFEMV` é o padrão;
   - alias de busca/exibição `fn_800625B8` ↔ `FUN_800625B8`.
2. `server.py`:
   - perfil `RFCOOP_READ_ONLY=1`;
   - `tools/list` expõe somente: `connect, status, whereami, read_registers,
     read_register, read_memory, set_breakpoint, watch_memory, clear_breakpoint,
     clear_all_breakpoints, resume, wait_stop, halt, step, lookup`;
   - `write_memory`, `write_register`, `toggle_loop` e `stop_loop` são bloqueados
     **na execução**, não só escondidos.
3. `rsp.py`: `write_memory`/`write_reg` também levantam `PermissionError` no
   perfil read-only (defesa em profundidade).

### Símbolos validados

| Nome | Resultado |
|---|---|
| `FUN_800625B8` | resolve para `fn_800625B8` |
| `FUN_800629E8` | resolve para `fn_800629E8` |
| `FUN_8007C164` | resolve para `fn_8007C164` |
| `FUN_800F35E8` | **não existe como função** no `symbols.txt`; cai em `FUN_800F35D4+0x14` |

Nenhum nome foi inventado. Um endereço sem símbolo continua aceito como hex.

### Testes do MCP (sem Dolphin)

```
cd C:\Tools\rf-coop\dolphin-debugger-mcp
python -m pytest test_rfcoop_read_only.py -q     -> 5 passed
```

Cobrem: filtragem da lista de ferramentas, bloqueio de escrita na camada de
execução, bloqueio nos métodos e no RSP, e resolução de símbolos.

---

## 4. GDB stub do Dolphin

- O INI ativo é o do perfil do usuário (não é instalação portátil).
- Editar **somente com o Dolphin fechado**.
- `GDBPort` fica em `[General]` (nunca em `[Core]`).
- Porta temporária: **2159**, restrita a `127.0.0.1` (não expor à rede).
- O stub aceita **uma conexão por boot** e é derrubado ao desconectar. Não use
  `nc`, `telnet` ou `smoketest.py` numa sessão real.

Ferramenta reversível:

```bash
python 00-comum/ferramentas/debugger_dolphin/configurar_gdb_stub.py            # dry-run
python 00-comum/ferramentas/debugger_dolphin/configurar_gdb_stub.py --aplicar
python 00-comum/ferramentas/debugger_dolphin/configurar_gdb_stub.py --restaurar
```

O `--aplicar` grava backup integral + metadados em `C:\Tools\rf-coop\backups\dolphin_ini`.
O ciclo aplicar→restaurar foi validado em uma **cópia** do INI; o INI real não foi
alterado nesta rodada porque o Dolphin estava aberto. Ao final da sessão de debug,
feche o Dolphin e rode `--restaurar`.

---

## 5. Configuração do cliente MCP (OpenCode)

Servidor registrado globalmente como `rfcoop-dolphin`:

```jsonc
{
  "mcp": {
    "servers": {
      "rfcoop-dolphin": {
        "type": "local",
        "command": [
          "C:\\Users\\JAN\\AppData\\Local\\Microsoft\\WindowsApps\\PythonSoftwareFoundation.Python.3.11_qbz5n2kfra8p0\\python.exe",
          "C:\\Tools\\rf-coop\\dolphin-debugger-mcp\\server.py"
        ],
        "environment": {
          "DOLPHIN_GDB_HOST": "127.0.0.1",
          "DOLPHIN_GDB_PORT": "2159",
          "DOLPHIN_GAMEID": "RUFEMV",
          "DOLPHIN_SYMBOLS_FILE": "C:\\Users\\JAN\\rf coop\\01-engenharia-reversa\\decomp\\decomp_ruf\\config\\symbols.txt",
          "RFCOOP_READ_ONLY": "1"
        }
      }
    }
  }
}
```

Estado atual (`opencode mcp list`): `rfcoop-dolphin  pending` (conecta quando a
sessão carregar o servidor). Início: o próprio OpenCode inicia o processo via stdio.
Encerramento: remover a entrada da configuração ou desabilitar o servidor; o
processo stdio termina com a sessão.

---

## 6. Procedimento operacional (somente leitura)

1. Fechar o Dolphin; rodar `configurar_gdb_stub.py --aplicar`.
2. Abrir o Dolphin e o jogo; o stub pode parar a CPU no boot (tela preta é esperada).
3. Garantir o MCP carregado (`opencode mcp list`).
4. Conectar **uma única vez** (`connect`) e não desconectar até terminar.
5. Ler registradores, PC/LR e memória conhecida (`read_registers`, `read_memory`).
6. Conferir símbolos (`whereami`, `lookup`).
7. `resume` e confirmar que o contador de frame `0x80570FF4` avança.
8. `halt`, ler novamente, `clear_all_breakpoints`.
9. Encerrar o jogo/servidor; fechar o Dolphin; rodar `configurar_gdb_stub.py --restaurar`.

Nunca: escrever RAM/registrador, instalar hook, aplicar spawn, alterar classe do slot 5,
modificar save, carregar savestate.

---

## 7. Descoberta da posição (candidato histórico)

Candidato **PROVÁVEL**, não confirmado: `pool[0] + 0x28CEC`.
O endereço absoluto antigo (`0x92A0D5CC`) **não** é usado como fixo.

```bash
python 00-comum/ferramentas/debugger_dolphin/coletar_posicao_pool0.py \
  --rotulo parado --amostras 20 --intervalo 0.1
```

O script resolve `pool[0]` em `0x804863D8`, valida o ponteiro, lê os floats do
candidato e vizinhos, registra retrace/timestamp e exporta JSON+CSV em
`00-comum/evidencias/posicao_pool0/`.

Sequência sugerida: parado → andar para frente → lateral → parado, cada uma com
um `--rotulo` diferente. Usar o jogo em **JIT e velocidade normal**.

---

## 8. Watchpoints (etapa futura)

Depois de confirmar o endereço dinamicamente:

1. `watch_memory(addr, mode="write", size=4)` no MCP.
2. Mover o personagem com `resume`/`wait_stop`.
3. No stop: ler PC/LR/registradores/stack.
4. `clear_breakpoint` e garantir o jogo rodando (`resume`).

Watchpoints de hardware podem ser instáveis em algumas versões do Dolphin. Se
falharem: registrar o erro, remover o breakpoint, confirmar que o emulador responde
e cair para breakpoint de execução nos escritores identificados estaticamente.
Não inventar sucesso.

---

## 9. Limitações e riscos conhecidos

- Stub de conexão única por boot; desconectar derruba a porta.
- `set_breakpoint` de execução usa `Z0` (breakpoint de software) no RSP original.
  Ele pode alterar código em RAM; use preferencialmente watchpoints de hardware e
  remova todos os breakpoints ao final.
- O perfil read-only bloqueia escritas de dados/registradores, mas breakpoints e
  watchpoints são operações de depuração permitidas.
- Sem CI no projeto: os resultados de teste são execuções locais.
- Nenhuma validação de runtime foi feita nesta rodada.

---

## 10. Validação desta configuração

```
python 00-comum/ferramentas/debugger_dolphin/validar_ambiente.py
11 OK, 1 FALHA (GDBPort ausente no INI real - intencional: Dolphin aberto)
MCP: 15.416 símbolos, 0 units; tools/list only read-only; write_memory bloqueado
```

A falha é esperada e reversível: `GDBPort` só é aplicado durante a sessão de debug.

---

## 11. Resultados de runtime (15/12/2026, sessão local)

- **Input (canal 0):** CONFIRMADO. O stick do KPAD0 percorreu as 8 direções (±1 e ±0,707) durante o movimento do jogador.
- **Input (canal 1):** NÃO CONFIRMADO. Permanente em `0/0`.
- **Player Object (`0x80571140`):** nulo em toda a sessão; **V3 pendente** (não há `+0x9C` do Player a ler).
- **V1:** não confirmado. Nenhum slot humanoide do pool se moveu; o slot 0 varia com saltos implausíveis.
- **Candidato histórico `pool[0]+0x28CEC`:** REFUTADO nesta sessão (os 3 snapshots leem `[-7.1e-40, 0, 0]`).
- **Varredura condicionada ao stick (parado→andando→parado):** duas execuções encontraram vetores de float em MEM1 na região `0x81210xxx-0x81211xxx` que se movem ao andar e congelam ao parar. Endereços exatos variam entre execuções (`0x81211118`, depois `0x8121074C...`), então a identidade do objeto ainda NÃO está provada.
- **Próximo passo decisivo:** watchpoint de escrita nessa região com o GDB stub habilitado, para capturar a instrução PowerPC que atualiza a coordenada e rastrear o objeto dono.

Artefatos: `00-comum/evidencias/v1_monitor_movimento.json`,
`varredura_coordenadas_2.json`, `varredura_condicionada_stick.json`,
`varredura_condicionada_stick_2.json`.

- **Watchpoint (15/12):** o stub (temporário, `GDBPort=2159`) **aceitou `Z2`** em
  `0x81210740`/`0x8121110C`, mas não disparou no movimento. Causa provável: os
  campos móveis observados ficam em `0x8121074C`/`0x81211118`, fora dos 4 bytes
  armados. A sessão foi encerrada e o `Dolphin.ini` **restaurado e verificado**.
  Detalhe: `relatorios/RELATORIO_DEBUG_RUNTIME_20261215.md`.
