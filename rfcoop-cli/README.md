# RF-Coop CLI

Ferramenta de linha de comando para automação e testes do projeto **RF-Coop** (Rune Factory Frontier NTSC-U com coop local).

Inspirado na arquitetura do [CLI-Anything](https://github.com/HKUDS/CLI-Anything).

## Instalação

```bash
# Clone o repositório
git clone https://github.com/Luizalima3/rf-coop
cd rf-coop/rfcoop-cli

# Crie ambiente virtual (recomendado)
python -m venv .venv
.venv\Scripts\activate  # Windows

# Instale dependências
pip install -e .[dev]
```

## Pré-requisitos

- **Python 3.11+**
- **Dolphin Emulator** com GDB Stub habilitado (porta 9090)
- **devkitPPC** instalado (para compilação PowerPC)
- **dolphin-memory-engine** (instalado via `pip`)

## Uso Básico

```bash
# Ver ajuda geral
rfcoop --help

# Verifica versão
rfcoop --version

# Status geral
rfcoop status

# Diagnóstico do ambiente
rfcoop doctor

# Saída JSON para integração com outras IAs
rfcoop --json dolphin status
rfcoop --json test input --channel 1
```

## Comandos Principais

### Dolphin Emulator
```bash
rfcoop dolphin status          # Status do Dolphin (processo, GDB, jogo)
rfcoop dolphin processes       # Lista processos Dolphin
rfcoop dolphin version         # Versão do Dolphin
rfcoop dolphin config          # Configuração atual
rfcoop dolphin start           # Inicia Dolphin com savestate
rfcoop dolphin resume          # Retoma core via GDB
rfcoop dolphin stop            # Encerra Dolphin
```

### Memória
```bash
rfcoop memory read 0x803C08D8          # Lê endereço (4 bytes)
rfcoop memory read 0x803C08D8 -s 8     # Lê 8 bytes
rfcoop memory read ch1_x               # Usa alias (ch1_x, ch1_y, ch0_x, etc.)
rfcoop memory read 0x803C08D8 -f float # Formato específico

rfcoop memory watch 0x803C08D8         # Monitora continuamente
rfcoop memory watch ch1_x -i 0.05      # Intervalo 50ms
rfcoop memory watch ch1_x --csv out.csv
rfcoop memory watch-player1            # Atalho para P1
rfcoop memory watch-player2            # Atalho para P2

rfcoop memory snapshot snapshot.json   # Captura múltiplos endereços
rfcoop memory compare snap1.json snap2.json

rfcoop memory player1                  # Estado completo P1
rfcoop memory player2                  # Estado completo P2
```

### Ghidra
```bash
rfcoop ghidra status                    # Status da integração
rfcoop ghidra function 0x8009ABD8      # Busca função por endereço
rfcoop ghidra references 0x8009ABD8    # XREFs (referências cruzadas)
rfcoop ghidra symbols "FUN_8009"       # Busca símbolos
rfcoop ghidra export                    # Exporta banco de dados
rfcoop ghidra import-exports /path     # Importa exportações do Ghidra
```

### Build
```bash
rfcoop build verify              # Verifica ambiente (devkitPPC, GCC)
rfcoop build                     # Compila módulo PowerPC
rfcoop build --clean             # Limpa e recompila
rfcoop build --verify            # Verifica e compila
rfcoop build disassemble         # Gera disassembly
rfcoop build hash module.bin     # Calcula hash
rfcoop build compare a.elf b.elf # Compara dois builds
```

### Testes
```bash
rfcoop test all                  # Todos os testes (offline + integração)
rfcoop test offline              # Apenas testes estáticos
rfcoop test input --channel 1    # Testa input do canal 1 (P2)
rfcoop test player2              # Testa Player 2
rfcoop test entity               # Testa entidades
rfcoop test controller           # Testa controlador
rfcoop test hook --dry-run       # Testa hook (simulação)
rfcoop test stability -d 60      # Estabilidade por 60s
rfcoop test doctor               # Diagnóstico do ambiente
```

### Doctor
```bash
rfcoop doctor                    # Diagnóstico completo
rfcoop doctor --fix              # Tenta corrigir automaticamente
```

## Aliases de Endereços (Memory)

| Alias | Endereço | Descrição |
|-------|----------|-----------|
| `ch1_x` | `0x803C08D8` | Stick X canal 1 |
| `ch1_y` | `0x803C08DC` | Stick Y canal 1 |
| `ch1_devtype` | `0x803C097C` | Tipo de dispositivo P2 |
| `ch1_wpad_err` | `0x803C0984` | Erro WPAD P2 |
| `ch0_x` | `0x803BFF84` | Stick X canal 0 |
| `ch0_y` | `0x803BFF88` | Stick Y canal 0 |
| `frame` | `0x80570FF4` | Frame counter |
| `hero` | `0x803D29F8` | Registro do herói |
| `pool` | `0x804863D8` | Pool de entidades |

## Endereços Importantes (Ghidra)

| Função | Endereço | Descrição |
|--------|----------|-----------|
| `FUN_8006454C` | `0x8006454C` | Atualização de entidade |
| `FUN_8009BBBC` | `0x8009BBBC` | Alocador de recurso |
| `FUN_8009ABD8` | `0x8009ABD8` | Inicializador vtable |
| `FUN_800A2D40` | `0x800A2D40` | Getter controlador |
| `FUN_800A3220` | `0x800A3220` | Wrapper dispatcher |
| `FUN_800A3580` | `0x800A3580` | Setter índice controlador |
| `FUN_800A3310` | `0x800A3310` | Alocador 2 recursos |
| `FUN_80097EA8` | `0x80097EA8` | Inicialização entidade |

## Endereços de Memória (Ponteiros Globais)

| Nome | Endereço | Descrição |
|------|----------|-----------|
| `DAT_805711C0` | `0x805711C0` | Controller ativo P1 |
| `DAT_805711C8` | `0x805711C8` | Player index (0=P1) |
| `DAT_805711CC` | `0x805711CC` | Active input struct |

## Formatos de Saída

```bash
# JSON para integração com outras IAs
rfcoop --json dolphin status
rfcoop --json memory read 0x803C08D8
rfcoop --json test all --save report.json

# CSV para monitoramento
rfcoop memory watch ch1_x --csv logs/channel1.csv
```

## Proteções de Segurança

A CLI implementa proteções contra operações perigosas:

| Operação | Status |
|----------|--------|
| Leitura de memória | ✅ Permitida |
| Monitoramento | ✅ Permitida |
| Exportação | ✅ Permitida |
| Compilação | ✅ Permitida |
| Análise estática | ✅ Permitida |
| Testes offline | ✅ Permitida |
| Geração de relatórios | ✅ Permitida |
| **Escrita na RAM** | ❌ **Bloqueada** |
| **Instalação de hooks** | ❌ **Bloqueada** |
| **Patches no DOL** | ❌ **Bloqueada** |
| **Modificação de ISO/RVZ** | ❌ **Bloqueada** |
| **Modificação de saves** | ❌ **Bloqueada** |

Operações invasivas exigem autorização humana explícita com descrição completa.

## Estrutura de Relatórios

```
rfcoop-cli/
    reports/
        executions/     # Execuções de testes
        snapshots/      # Snapshots de memória
        logs/           # Logs de monitoramento
        builds/         # Artefatos de build
        summaries/      # Resumos consolidados
    reports/ESTADO_DOS_TESTES.md  # Relatório consolidado
```

## Integração com Agentes de IA

A CLI foi projetada para ser usada por outras IAs:

- **JSON válido** em todas as saídas (`--json`)
- **Códigos de saída consistentes** (0 = sucesso, 1 = erro)
- **Mensagens de erro explicativas**
- **Documentação de argumentos** via `--help`
- **Resultados legíveis por máquinas**
- **Sem dependência de interação gráfica**

```bash
# Exemplo de uso programático
rfcoop --json memory read 0x803C08D8
# {"address": "0x803C08D8", "size": 4, "format": "auto", "value": "float=0.000000 u32=0x00000000 s32=0", "raw_hex": "00000000"}
```

## Desenvolvimento

```bash
# Instala dependências de desenvolvimento
pip install -e .[dev]

# Executa testes
pytest

# Formatação
black .
ruff check .

# Type checking
mypy rfcoop_cli
```

## Arquitetura

```
rfcoop-cli/
├── main.py              # Entry point (Typer)
├── config.py            # Configuração centralizada
├── commands/
│   ├── __init__.py
│   ├── dolphin.py       # Comandos Dolphin
│   ├── memory.py        # Comandos de memória
│   ├── ghidra.py        # Integração Ghidra
│   ├── build.py         # Build PowerPC
│   ├── test.py          # Testes
│   └── doctor.py        # Diagnóstico
├── pyproject.toml
└── README.md
```

## Próximos Passos

1. Implementar integração real com Ghidra headless
2. Adicionar suporte a mais formatos de exportação
3. Implementar testes de regressão automatizados
4. Adicionar suporte a múltiplos savestates
5. Criar interface web para monitoramento remoto

## Licença

MIT License - Veja [LICENSE](../LICENSE) para detalhes.