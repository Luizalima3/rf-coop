# Arquitetura do RF-Coop CLI

## Visão Geral

O RF-Coop CLI é uma ferramenta de linha de comando projetada para automação e testes do projeto RF-Coop (Rune Factory Frontier NTSC-U com coop local). A arquitetura segue princípios de modularidade, segurança e facilidade de uso por agentes de IA.

## Princípios de Design

1. **Modularidade**: Cada grupo de comandos é um módulo independente
2. **Segurança por Padrão**: Operações perigosas bloqueadas por padrão
3. **IA-Friendly**: Saídas JSON, códigos de saída consistentes, documentação integrada
4. **Configuração Centralizada**: Um único arquivo de configuração para todo o projeto
5. **Testabilidade**: Mocks para testes sem Dolphin, testes automatizados

## Estrutura de Diretórios

```
rfcoop-cli/
├── main.py              # Entry point (Typer)
├── config.py            # Configuração centralizada (dataclasses)
├── commands/
│   ├── __init__.py
│   ├── dolphin.py       # Gerenciamento Dolphin
│   ├── memory.py        # Leitura/monitoramento memória
│   ├── ghidra.py        # Integração Ghidra
│   ├── build.py         # Build PowerPC
│   ├── test.py          # Testes
│   └── doctor.py        # Diagnóstico
├── pyproject.toml
├── README.md
└── docs/
    ├── ARQUITETURA.md
    ├── COMANDOS.md
    ├── INTEGRACAO_DOLPHIN.md
    ├── SEGURANCA.md
    └── RESULTADOS_TESTES.md
```

## Fluxo de Dados

```
┌─────────────┐     ┌─────────────┐     ┌─────────────┐
│   Config    │────▶│   Commands  │────▶│  Dolphin    │
│  (config.py)│     │  (Typer)    │     │  (dme)      │
└─────────────┘     └─────────────┘     └─────────────┘
       ▲                  │                    │
       │                  ▼                    ▼
       │            ┌─────────────┐     ┌─────────────┐
       └───────────▶│  Reports    │◀───▶│  Ghidra     │
                    │  (JSON/CSV) │     │  (exports)  │
                    └─────────────┘     └─────────────┘
```

## Padrões de Design

### 1. Configuração Centralizada (Singleton)
- `Config` em `config.py` com dataclasses tipadas
- Carregamento de JSON opcional
- Validação de paths na inicialização

### 2. Comandos como Módulos Independentes
- Cada grupo de comandos em arquivo separado
- Registro via `app.add_typer()`
- Contexto compartilhado via `ctx.obj`

### 3. Runner de Testes com Evidências
- `TestRunner` coleta resultados com metadados
- `TestResult` com status, evidências, timestamp
- Relatórios JSON + resumo legível

### 4. Segurança por Camadas
- Operações permitidas vs bloqueadas
- `--force` não basta para operações perigosas
- Autorização humana explícita necessária

## Integração com Dolphin

### dolphin_memory_engine (dme)
```python
import dolphin_memory_engine as dme

dme.hook()                    # Conecta ao Dolphin
dme.read_bytes(addr, size)    # Lê bytes
dme.is_hooked()               # Verifica conexão
```

### Endereços de Memória
- Acessados via `config.memory` (MemoryConfig)
- Aliases legíveis: `ch1_x`, `ch0_x`, `frame`, etc.
- Leitura tipada: `_read_float()`, `_read_u32()`, `_read_s8()`

### GDB Stub
- Porta 9090 (configurável)
- Protocolo GDB Remote Serial Protocol
- `gdb_resume.py` para retomar core

## Build PowerPC

### Toolchain
- devkitPPC (powerpc-eabi-gcc)
- Flags: `-mcpu=750 -meabi -mhard-float -O2`
- Linker script customizado
- Output: ELF + BIN + MAP + DISASM

### Verificação
- SHA256 de artefatos
- Comparação de builds
- Disassembly para auditoria

## Integração Ghidra

### Exportações
- Arquivos `.c`, `.h`, `.json` do Ghidra
- Busca por endereço, símbolo, referências
- Importação para diretório do projeto

### Consultas
- Função por endereço
- XREFs (referências cruzadas)
- Busca de símbolos por nome

## Sistema de Relatórios

### Estrutura
```
reports/
├── executions/     # Testes executados
├── snapshots/      # Snapshots de memória
├── logs/           # Logs de monitoramento
├── builds/         # Artefatos de build
└── summaries/      # Resumos consolidados
```

### Formatos
- JSON para integração (máquinas)
- CSV para logs temporais
- Markdown para relatórios humanos
- JSON consolidado: `ESTADO_DOS_TESTES.md`

## Testes

### Categorias
1. **Offline**: Parser, formatação, validação (sem Dolphin)
2. **Integração**: Dolphin conectado, memória acessível
3. **Dinâmicos**: Jogo rodando, inputs reais
4. **Estabilidade**: Longa duração, monitora frame counter

### Classificação de Resultados
- **PASS**: Critério atendido
- **FAIL**: Critério não atendido
- **NOT_TESTED**: Não executado
- **BLOCKED**: Dependência não atendida (ex: Dolphin offline)

## Segurança

### Operações Permitidas (Padrão)
- Leitura de memória
- Monitoramento contínuo
- Exportação de dados
- Compilação
- Análise estática
- Testes offline
- Geração de relatórios

### Operações Bloqueadas (Padrão)
- Escrita na RAM
- Instalação de hooks
- Patches no DOL/ISO/RVZ
- Modificação de saves
- Exclusão de backups
- Alteração de config Dolphin

### Autorização para Operações Invasivas
Requer:
1. Descrição completa da alteração
2. Endereços e bytes originais
3. Análise de riscos
4. Procedimento de reversão
5. Confirmação humana explícita

## Extensibilidade

### Novos Comandos
1. Crie módulo em `commands/novo.py`
2. Defina `app = typer.Typer(...)`
3. Registre em `main.py`: `app.add_typer(novo.app, name="novo")`

### Novos Testes
1. Adicione função `test_novo()` em `test.py`
2. Use `_runner.run_test("nome", test_novo)`
3. Retorna `TestResult` com evidências

### Novos Endereços
Adicione em `MemoryConfig` (config.py) e use alias em `memory.py`

## Deployment

```bash
# Instalação local
pip install -e .

# Instalação com dependências de dev
pip install -e .[dev]

# Build de distribuição
python -m build
```

## Variáveis de Ambiente

| Variável | Padrão | Descrição |
|----------|--------|-----------|
| `RFCOOP_CONFIG` | - | Caminho para config JSON customizado |
| `RFCOOP_DOLPHIN_EXE` | config | Override do executável Dolphin |
| `RFCOOP_GDB_PORT` | 9090 | Porta GDB stub |

## Troubleshooting

| Problema | Solução |
|----------|---------|
| `Connection refused` porta 9090 | Verifique `GDBStubEnabled = True` no Dolphin.ini |
| `dolphin_memory_engine` não conecta | Dolphin deve estar rodando com jogo carregado |
| `devkitPPC` não encontrado | Verifique `C:\devkitPro\devkitPPC` |
| `gcc` não encontrado | Verifique `devkitPPC\bin\powerpc-eabi-gcc.exe` |
| `gdb_resume.py` falha | Dolphin deve estar pausado no boot |

## Referências

- [CLI-Anything](https://github.com/HKUDS/CLI-Anything) - Inspiração arquitetural
- [dolphin-memory-engine](https://github.com/jgeum/dolphin-memory-engine) - Leitura de memória
- [devkitPPC](https://devkitpro.org/) - Toolchain PowerPC
- [Ghidra](https://ghidra-sre.org/) - Engenharia reversa
- [Typer](https://typer.tiangolo.com/) - Framework CLI
- [Rich](https://rich.readthedocs.io/) - Terminal formatting