# Referência de Comandos — RF-Coop CLI

## Índice

1. [Global Options](#global-options)
2. [Dolphin](#dolphin)
3. [Memory](#memory)
4. [Ghidra](#ghidra)
5. [Build](#build)
6. [Test](#test)
6. [Doctor](#doctor)

---

## Global Options

```bash
rfcoop [OPTIONS] COMMAND [ARGS]...
```

| Opção | Descrição |
|-------|-----------|
| `--version`, `-v` | Mostra versão |
| `--json` | Saída em JSON válido |
| `--config PATH` | Arquivo de configuração customizado |
| `--help` | Mostra ajuda |

**Exemplos:**
```bash
rfcoop --version
rfcoop --json dolphin status
rfcoop --config custom.json dolphin status
```

---

## Dolphin

Gerenciamento do Dolphin Emulator.

```bash
rfcoop dolphin COMMAND [ARGS]...
```

### `status`
```bash
rfcoop dolphin status [--json] [--watch] [--interval 1.0]
```

| Opção | Descrição |
|-------|-----------|
| `--json` | Saída JSON |
| `--watch` | Monitora continuamente |
| `--interval` | Intervalo em segundos (padrão: 1.0) |

**Saída JSON:**
```json
{
  "status": "ready",
  "process_found": true,
  "gdb_stub": true,
  "game_loaded": true,
  "frame_counter": "0x39ef",
  "details": {}
}
```

**Status possíveis:**
- `ready` — Dolphin rodando, GDB ativo, jogo carregado
- `ready_no_game` — Dolphin + GDB, sem jogo
- `running_no_gdb` — Dolphin rodando sem GDB
- `not_running` — Dolphin não encontrado

---

### `processes`
```bash
rfcoop dolphin processes [--json]
```
Lista processos `Dolphin.exe` no sistema.

---

### `version`
```bash
rfcoop dolphin version [--json]
```
Tenta obter versão via `Dolphin.exe --version`.

---

### `config`
```bash
rfcoop dolphin config [--json]
```
Mostra configuração atual do Dolphin (paths, porta GDB, CPU core).

---

### `start`
```bash
rfcoop dolphin start [--boot/--no-boot] [--savestate/--no-savestate] [--wait]
```

| Opção | Padrão | Descrição |
|-------|--------|-----------|
| `--boot` | ✅ | Boot direto (`-b`) |
| `--savestate` | ✅ | Carrega savestate |
| `--wait` | ❌ | Aguarda GDB stub ficar ativo |

**Exemplo:**
```bash
rfcoop dolphin start --wait
```

---

### `resume`
```bash
rfcoop dolphin resume
```
Retoma o core via GDB stub (envia pacote `c` no protocolo GDB).

---

### `stop`
```bash
rfcoop dolphin stop [--force]
```
| Opção | Descrição |
|-------|-----------|
| `--force` | `taskkill /F` (força encerramento) |

---

## Memory

Leitura e monitoramento de memória do Dolphin.

```bash
rfcoop memory COMMAND [ARGS]...
```

### `read`
```bash
rfcoop memory read ADDRESS [--size 4] [--format auto] [--json]
```

| Argumento | Descrição |
|-----------|-----------|
| `ADDRESS` | Endereço (hex: `0x803C08D8`, decimal, ou alias) |
| `--size`, `-s` | Tamanho em bytes (padrão: 4) |
| `--format`, `-f` | `auto`, `hex`, `float`, `u32`, `s32`, `u16`, `s8` |
| `--json` | Saída JSON |

**Exemplos:**
```bash
rfcoop memory read 0x803C08D8
rfcoop memory read ch1_x
rfcoop memory read 0x803C08D8 -s 8 -f hex
```

**Saída JSON:**
```json
{
  "address": "0x803C08D8",
  "size": 4,
  "format": "auto",
  "value": "float=0.000000 u32=0x00000000 s32=0",
  "raw_hex": "00000000"
}
```

---

### `watch`
```bash
rfcoop memory watch ADDRESS [--interval 0.1] [--duration 10] [--format auto] [--csv OUT.csv] [--json]
```

| Opção | Descrição |
|-------|-----------|
| `ADDRESS` | Endereço ou alias (`ch1_x`, `player1`, `player2`) |
| `--interval`, `-i` | Segundos entre leituras (padrão: 0.1) |
| `--duration`, `-d` | Segundos totais (omitido = infinito) |
| `--format`, `-f` | Formato de exibição |
| `--csv` | Salva CSV com timestamp |
| `--json` | Stream JSON |

**Exemplos:**
```bash
rfcoop memory watch ch1_x
rfcoop memory watch 0x803C08D8 -i 0.05 -d 30 --csv logs/ch1.csv
rfcoop memory watch player2 --json
```

---

### `watch-player1` / `watch-player2`
```bash
rfcoop memory watch-player1 [--interval 0.1] [--duration 10] [--csv OUT.csv] [--json]
rfcoop memory watch-player2 [--interval 0.1] [--duration 10] [--csv OUT.csv] [--json]
```
Atalhos para monitorar canais 0 e 1 respectivamente.

---

### `snapshot`
```bash
rfcoop memory snapshot OUTPUT.json [--addr ADDR...] [--name NOME]
```

| Argumento | Descrição |
|-----------|-----------|
| `OUTPUT` | Arquivo JSON de saída |
| `--addr`, `-a` | Endereços/aliases para capturar (padrão: canais 0/1, frame, hero, pool, etc.) |
| `--name`, `-n` | Nome do snapshot |

**Exemplo:**
```bash
rfcoop memory snapshot snap1.json --addr ch1_x ch1_y frame hero
```

**Saída:**
```json
{
  "timestamp": "2026-12-09T15:30:00.123456",
  "name": "teste",
  "addresses": {
    "ch1_x": {"address": "0x803C08D8", "value": "float=0.000000...", "raw_hex": "00000000"},
    "frame": {"address": "0x80570FF4", "value": "u32=14831", "raw_hex": "000039EF"}
  }
}
```

---

### `compare`
```bash
rfcoop memory compare SNAPSHOT1.json SNAPSHOT2.json [--json]
```
Compara dois snapshots e mostra diferenças.

---

### `player1` / `player2`
```bash
rfcoop memory player1 [--json]
rfcoop memory player2 [--json]
```
Lê estado completo do jogador (sticks, devType, wpadErr, ponteiros globais, frame counter).

---

## Ghidra

Integração via exportações do Ghidra.

```bash
rfcoop ghidra COMMAND [ARGS]...
```

### `status`
```bash
rfcoop ghidra status [--json]
```
Verifica diretório de exportações e conta arquivos.

---

### `function`
```bash
rfcoop ghidra function 0x8009ABD8 [--json]
```
Busca função por endereço nas exportações.

---

### `references`
```bash
rfcoop ghidra references 0x8009ABD8 [--json]
```
Busca referências cruzadas (XREFs) para endereço.

---

### `symbols`
```bash
rfcoop ghidra symbols "FUN_8009" [--limit 50] [--json]
```
Busca símbolos por substring.

---

### `export`
```bash
rfcoop ghidra export [--output DIR] [--format json] [--functions-only]
```
Exporta banco de dados de símbolos.

---

### `import-exports`
```bash
rfcoop ghidra import-exports /caminho/exportacoes [--json]
```
Importa exportações do Ghidra para o diretório do projeto.

---

## Build

Compilação e verificação de binários PowerPC.

```bash
rfcoop build COMMAND [ARGS]...
```

### `verify`
```bash
rfcoop build verify [--json]
```
Verifica ambiente: devkitPPC, GCC, source, build dir.

---

### `build`
```bash
rfcoop build [--clean] [--verbose] [--json]
```

| Opção | Descrição |
|-------|-----------|
| `--clean` | Limpa build anterior |
| `--verbose` | Saída verbosa |
| `--json` | Saída JSON |

Gera: `module.elf`, `module.bin`, `module.map`, `module.disasm`

---

### `disassemble`
```bash
rfcoop build disassemble [ELF] [--output OUT.disasm] [--json]
```
Gera disassembly completo via `objdump -D -z`.

---

### `hash`
```bash
rfcoop build hash ARQUIVO [--algo sha256] [--json]
```
| Algoritmo | Descrição |
|-----------|-----------|
| `sha256` | Padrão |
| `md5` | MD5 |
| `sha1` | SHA1 |

---

### `compare`
```bash
rfcoop build compare ELF1 ELF2 [--json]
```
Compara dois ELFs (hashes, tamanhos).

---

## Test

Execução de testes.

```bash
rfcoop test COMMAND [ARGS]...
```

### `all`
```bash
rfcoop test all [--json] [--save REPORT.json]
```
Executa todos os testes (offline + integração). Salva relatório opcional.

---

### `offline`
```bash
rfcoop test offline [--json]
```
Apenas testes estáticos (sem Dolphin).

---

### `input`
```bash
rfcoop test input [--channel 1] [--json]
```
| Canal | Descrição |
|-------|-----------|
| `0` | Player 1 |
| `1` | Player 2 |

---

### `player2`
```bash
rfcoop test player2 [--json]
```
Testa Player 2 (entidade + controlador).

---

### `entity`
```bash
rfcoop test entity [--json]
```
Testa pool de entidades e segunda entidade.

---

### `controller`
```bash
rfcoop test controller [--json]
```
Testa controlador (hook, inputs P1/P2).

---

### `hook`
```bash
rfcoop test hook [--dry-run/--no-dry-run] [--json]
```
| Opção | Padrão | Descrição |
|-------|--------|-----------|
| `--dry-run` | ✅ | Simula instalação (não aplica) |
| `--no-dry-run` | | Aplica hook real |

---

### `stability`
```bash
rfcoop test stability [--duration 60] [--json]
```
Monitora frame counter por N segundos, reporta delta médio/min/max.

---

### `doctor`
```bash
rfcoop test doctor [--json]
```
Executa diagnóstico do ambiente de testes (mesmo que `rfcoop doctor`).

---

## Doctor

Diagnóstico do ambiente.

```bash
rfcoop doctor [--json] [--fix]
```

| Opção | Descrição |
|-------|-----------|
| `--json` | Saída JSON |
| `--fix` | Tenta corrigir problemas automaticamente |

**Verificações:**
- Python ≥ 3.11
- Dolphin + GDB Stub
- dolphin-memory-engine
- devkitPPC + GCC PowerPC
- Ghidra exports
- Estrutura do projeto
- Diretórios de trabalho
- Dependências Python
- Configuração

---

## Aliases de Endereços (Memory)

| Alias | Endereço | Descrição |
|-------|----------|-----------|
| `ch1_x` | `0x803C08D8` | Stick X P2 |
| `ch1_y` | `0x803C08DC` | Stick Y P2 |
| `ch1_devtype` | `0x803C097C` | devType P2 |
| `ch1_wpad_err` | `0x803C0984` | wpadErr P2 |
| `ch0_x` | `0x803BFF84` | Stick X P1 |
| `ch0_y` | `0x803BFF88` | Stick Y P1 |
| `ch0_devtype` | `0x803BFFFC` | devType P1 |
| `ch0_wpad_err` | `0x803C0004` | wpadErr P1 |
| `frame` | `0x80570FF4` | Frame counter |
| `hero` | `0x803D29F8` | Hero registry |
| `pool` | `0x804863D8` | Entity pool |
| `states` | `0x804866FC` | Entity states |
| `buttons` | `0x80546192` | Botões globais |
| `ctrl_ptr` | `0x805711C0` | Active controller |
| `player_idx` | `0x805711C8` | Player index |
| `input_ptr` | `0x805711CC` | Active input ptr |

---

## Códigos de Saída

| Código | Significado |
|--------|-------------|
| `0` | Sucesso |
| `1` | Erro geral |
| `2` | Uso incorreto (argumentos inválidos) |

---

## Exemplos Completos

### Teste completo de canal 1
```bash
# 1. Verifica ambiente
rfcoop doctor

# 2. Inicia Dolphin com savestate
rfcoop dolphin start --wait

# 3. Testa input do canal 1
rfcoop test input --channel 1

# 3. Monitora canal 1 por 30s
rfcoop memory watch player2 -d 30 --csv logs/p2.csv
```

### Build e teste de módulo
```bash
# Verifica ambiente
rfcoop build verify

# Compila
rfcoop build

# Verifica hash
rfcoop build hash 02-implementacao/D-modulo-powerpc/build/module.bin

# Disassembly
rfcoop build disassemble
```

### Monitoramento contínuo
```bash
# Terminal 1: Inicia Dolphin e retoma
rfcoop dolphin start --wait
rfcoop dolphin resume

# Terminal 2: Monitora canal 1
rfcoop memory watch player2 -i 0.05 --csv logs/p2.csv

# Terminal 3: Monitora estabilidade
rfcoop test stability -d 300
```

---

## Saída JSON — Estrutura Padrão

Todas as saídas JSON seguem padrão consistente:

```json
{
  "campo1": "valor1",
  "campo2": 123,
  "objeto": {"chave": "valor"},
  "lista": [1, 2, 3]
}
```

Erros:
```json
{
  "error": "mensagem de erro",
  "code": "ERROR_CODE"
}
```