# Instruções de Build para o Template de Mod ModernGekko

## Sobre

Este arquivo contém instruções detalhadas para compilar e usar o template de mod ModernGekko. Ele serve como um guia completo para desenvolvedores que querem criar mods para o ModernGekko, uma plataforma de emulação/recompilação para jogos GameCube/Wii.

## Pré-requisitos

### 1. ModernGekko Source Code

Você precisa do código-fonte do ModernGekko. Você pode obtê-lo de:

```bash
# Clone o repositório oficial
git clone https://github.com/ExpansionPak/ModernGekko.git

# Ou extraia de um release/release candidate
# (você precisará do source completo, não apenas o binário)
```

### 2. Ferramentas de Build

- **CMake**: Versão 3.20 ou superior
- **Compilador C++**: Suporta C++17+
- **zig c++**: Recomendado para o ModernGekko (opcional)

#### Instalação (Ubuntu/Debian):
```bash
sudo apt update
sudo apt install cmake g++
```

#### Instalação (macOS):
```bash
brew install cmake
```

#### Instalação (Windows):
```powershell
# Usando Chocolatey
cinchog Install cmake

# Usando Winget
winget install CMake.CMake
```

### 3. Variáveis de Ambiente

Defina o MODERNGEKKO_SOURCE_DIR para apontar para a pasta raiz do ModernGekko:

```bash
# Linux/macOS
export MODERNGEKKO_SOURCE_DIR=/caminho/para/ModernGekko

# Windows PowerShell
$env:MODERNGEKKO_SOURCE_DIR = "C:\caminho\para\ModernGekko"

# Windows Command Prompt
set MODERNGEKKO_SOURCE_DIR=C:\caminho\para\ModernGekko
```

## Passos para Compilar

### 1. Configurar o Diretório de Build

```bash
mkdir build
cd build
```

### 2. Rodar CMake

Execute o CMake com as configurações apropriadas:

```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
```

#### Opções Adicionais:

**Para usar zig c++ (recomendado):**
```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_CXX_COMPILER=zig++ ..
```

**Para habilitar testes:**
```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DBUILD_TESTING=ON ..
```

**Para configuração de release:**
```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_BUILD_TYPE=Release ..
```

### 3. Compilar o Mod

```bash
cmake --build . --config Release
```

#### Opções de Build Adicionais:

**Verbose (para depuração):**
```bash
cmake --build . --verbose
```

**Número de threads (para build mais rápido):**
```bash
cmake --build . -j$(nproc)
# No Windows:
cmake --build . -j%NUMBER_OF_PROCESSORS%
```

## Estrutura de Diretórios Após o Build

Após a compilação bem-sucedida, você deve ver:

```
build/
├── CMakeCache.txt              # Cache do CMake
├── CMakeFiles/                  # Arquivos de build do CMake
├── mod_template.mgm.so         # Biblioteca dinâmica do mod (Linux/macOS)
├── mod_template.mgm.dll         # Biblioteca dinâmica do mod (Windows)
├── mod_template.mgm             # Arquivo do mod (copiado)
└── Mods/                       # Diretório de mods
    └── mod_template.mgm        # Mod copiado para uso
```

## Verificar a Instalação

### 1. Verificar se o Mod Está Carregado

Execute o ModernGekko com o mod:

```bash
# No Linux/macOS
cd build
./moderngekko-run --mods ./Mods --verbose

# No Windows
cd build
cd release
moderngekko-run.exe --mods ./Mods --verbose
```

### 2. Procurar o Mod nos Logs

Você deve ver logs indicando que o mod foi carregado:

```
[INFO] Carregando mod: mod_template.mgm
[INFO] Mod carregado com sucesso
[INFO] Versão do mod: 1.0.0
```

## Testando o Mod

### 1. Usar o Mod no Jogo

```bash
# Execute o jogo com o mod carregado
./moderngekko-run --mods ./Mods
```

### 2. Verificar a Funcionalidade

Execute as seguintes etapas para testar o mod:

1. **Verificar se o mod está ativo**:
   - Procure logs indicando que o mod está rodando
   - Verifique se os hooks estão sendo acionados

2. **Testar funcionalidades**:
   - Execute o jogo
   - Acione as funcionalidades que o mod implementa
   - Verifique se tudo funciona como esperado

3. **Testar crashes**
   - Execute o jogo por um tempo
   - Procure por crashes ou falhas
   - Verifique se o mod restaura o estado corretamente em caso de crash

### 3. Testar com Controles

```bash
# Se você tiver controladores configurados, conecte-os e teste
# Certifique-se de que os hooks de input estão funcionando
```

## Solução de Problemas

### Erros Comuns e Soluções

#### 1. MODERNGEKKO_SOURCE_DIR não definido

**Sintoma**: "MODERNGEKKO_SOURCE_DIR not defined. Set it to the path to ModernGekko source."

**Solução**:
```bash
export MODERNGEKKO_SOURCE_DIR=/caminho/para/ModernGekko
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
```

#### 2. Headers do ModernGekko não encontrados

**Sintoma**: Erros de compilação como "cannot find #include <moderngekko/mod_abi.h>"

**Solução**:
```bash
# Certifique-se de que MODERNGEKKO_SOURCE_DIR está correto
e contém os subdiretórios src/ e include/
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
```

#### 3. Versão do CMake muito antiga

**Sintoma**: "CMake 3.20+ required"

**Solução**:
```bash
# Ubuntu/Debian
sudo apt update && sudo apt install cmake

# macOS
brew install cmake

# Windows (Chocolatey)
choco install cmake
```

#### 4. Mod não carregado

**Sintoma**: Mod não aparece nos logs ou não funciona

**Soluções**:
```bash
# 1. Verificar se o mod está no diretório Mods
ls -la build/Mods/

# 2. Verificar se o mod está sendo carregado
./moderngekko-run --mods ./Mods --verbose

# 3. Verificar se o mod está no caminho de busca
# Certifique-se de que build/Mods está na pasta correta
```

### Debug do Build

#### Habilitar Verbose no CMake

```bash
mkdir build
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_VERBOSE_MAKEFILE:BOOL=ON ..
cmake --build . --verbose
```

#### Depurar Problemas de Linkagem

```bash
# No Linux/macOS
cd build
gdb ./moderngekko-run
# Dentro do gdb:
break main
run

# No Windows
# Use o debugger do Visual Studio ou o WinDbg
```

## Solução de Problemas Específicos

### 1. Problemas com zig c++

```bash
# Se você tiver problemas com zig c++, tente usar o compilador padrão
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_CXX_COMPILER=g++ ..
```

### 2. Problemas com DLL (Windows)

```bash
# Se os DLLs não forem carregados
# Certifique-se de que o arquivo mod_template.mgm.dll está no diretório Mods
# Tente excluir o arquivo mod_template.mgm se estiver causando conflitos
cd build
rm -f Mods/mod_template.mgm
```

### 3. Problemas com SO (macOS)

```bash
# Problemas com Gatekeeper no macOS
cd build
xattr -rd com.apple.quarantine Mods/
```

## Configurações Avançadas

### Usar um Diretório de Mods Personalizado

```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DMODERNGEKKO_MODS_DIR=/meu/mods ..
```

### Construir com Valgrind

```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DENABLE_VALGRIND=ON ..
cmake --build . --target all
```

### Construir com Sanitizers

```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DENABLE_ADDRESS_SANITIZER=ON -DENABLE_UNDEFINED_SANITIZER=ON ..
cmake --build . --target all
```

## Criação Contínua (CI/CD)

### GitHub Actions

```yaml
name: Construir Mod ModernGekko

on:
  push:
    branches: [main, develop]
  pull_request:
    branches: [main, develop]

jobs:
  build:
    runs-on: ${{ matrix.os }}
    strategy:
      matrix:
        os: [ubuntu-latest, windows-latest, macOS-latest]
    
    steps:
    - name: Checar código
      uses: actions/checkout@v3
    
    - name: Configurar CMake
      run: |
        mkdir build
        cd build
        cmake -DMODERNGEKKO_SOURCE_DIR=$GITHUB_WORKSPACE/port/ModernGekko ..
    
    - name: Construir
      run: |
        cd build
        cmake --build . --config Release
    
    - name: Testar
      run: |
        cd build
        ctest --output-on-failure
    
    - name: Upload Binário
      uses: actions/upload-artifact@v3
      with:
        name: mod-${{ matrix.os }}
        path: build/
```

### GitLab CI

```yaml
build_mod:
  stage: build
  script:
    - mkdir build
    - cd build
    - cmake -DMODERNGEKKO_SOURCE_DIR=$CI_PROJECT_DIR/port/ModernGekko ..
    - cmake --build . --config Release
  artifacts:
    paths:
      - build/
```

## Limpar o Build

```bash
# No Linux/macOS
rm -rf build
cd ..

# No Windows PowerShell
Remove-Item -Recurse -Force build
cd ..
```

## Resumo Rápido

### Commandos Úteis

```bash
# Configurar
echo export MODERNGEKKO_SOURCE_DIR=/caminho/para/ModernGekko >> ~/.bashrc
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..

# Construir
cmake --build . -j$(nproc)

# Executar com verbose
cd build
./moderngekko-run --mods ./Mods --verbose

# Limpar
rm -rf build
cd ..
```

### Fileiras de Comando Úteis

```bash
# Verificar o que foi construído
ls -la build/

# Verificar se o mod está carregado
cat build/Logs/ModernGekko.log | grep -i mod

# Procurar por logs específicos do mod
grep "mod_template" build/Logs/ModernGekko.log
```

Este documento fornece um guia completo para criar, compilar e usar mods para ModernGekko. Siga as instruções passo a passo e você terá um mod funcional pronto para uso em pouco tempo. Se tiver problemas, consulte a seção de solução de problemas acima. Boa programação!