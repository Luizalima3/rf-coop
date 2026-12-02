# Compilando o Template de Mod ModernGekko

## Guia Rápido de Compilação

```bash
# 1. Configurar o ModernGekko source
export MODERNGEKKO_SOURCE_DIR=/caminho/para/ModernGekko

# 2. Criar diretório de build e configurar
mkdir build
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..

# 3. Compilar
 cmake --build . --config Release

# 4. Verificar o resultado
ls -la build/Mods/mod_template.mgm
```

## Instruções Detalhadas de Compilação

### 1. Preparar o Ambiente

#### Instalar Dependências

**Ubuntu/Debian:**
```bash
sudo apt update
sudo apt install cmake g++ git unzip
```

**macOS:**
```bash
brew install cmake git
```

**Windows (PowerShell):**
```powershell
# Instalar Chocolatey se não instalado
Set-ExecutionPolicy Bypass -Scope Process -Force; [System.Net.ServicePointManager]::SecurityProtocol = [System.Net.ServicePointManager]::SecurityProtocol -bor 3072; iex ((New-Object System.Net.WebClient).DownloadString('https://community.chocolatey.org/install.ps1'))

# Instalar ferramentas
choco install cmake git
```

### 2. Obter o ModernGekko Source

**Opção A: Git Clone (Recomendado)**

```bash
# Clonar o repositório ModernGekko
git clone https://github.com/ExpansionPak/ModernGekko.git
export MODERNGEKKO_SOURCE_DIR=$(pwd)/ModernGekko
```

**Opção B: Download de Zip**

```bash
# Baixar o zip do ModernGekko
declare MODERNGEKKO_VERSION="1.2.0"  # Ou a versão desejada
wget "https://github.com/ExpansionPak/ModernGekko/archive/refs/tags/v${MODERNGEKKO_VERSION}.zip"
unzip "v${MODERNGEKKO_VERSION}.zip"
export MODERNGEKKO_SOURCE_DIR=$(pwd)/ModernGekko-${MODERNGEKKO_VERSION}
```

### 3. Configurar o Build

#### Comando CMake Base

```bash
mkdir build
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
```

#### Definições Adicionais de CMake

**Para usar zig c++ (recomendado):**

```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_CXX_COMPILER=zig++ ..
```

**Para habilitar testes (build de desenvolvimento):**

```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DBUILD_TESTING=ON ..
```

**Para verbose de build (depuração):**

```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_VERBOSE_MAKEFILE:BOOL=ON ..
```

**Para configuração de release (otimizado):**

```bash
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_BUILD_TYPE=Release ..
```

### 4. Compilar

#### Comando de Build Básico

```bash
cmake --build .
```

#### Com Otimização de Parallelismo

```bash
# No Linux/macOS
cmake --build . -j$(nproc)

# No Windows
cmake --build . -j%NUMBER_OF_PROCESSORS%
```

#### Configurações Específicas

**Para múltiplos builds (Visual Studio no Windows):**

```bash
cmake -S . -B build-release -DCMAKE_BUILD_TYPE=Release
cmake --build build-release --config Release
```

**Para build apenas do mod (sem frontend):**

```bash
mkdir mod-build
cd mod-build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DMODERNGEKKO_ENABLE_DOLPHIN_RUNTIME=OFF ..
cmake --build .
```

### 5. Verificar o Build

#### Verificar Arquivos Gerados

```bash
# Listar arquivos gerados
ls -la build/

# Verificar se o mod foi copiado
ls -la build/Mods/mod_template.mgm

# Verificar o tamanho
ls -lh build/Mods/mod_template.mgm
```

#### Testar o Mod

```bash
# Executar o ModernGekko com o mod
cd build
./moderngekko-run --mods ./Mods
```

#### Verificar Logs

```bash
# Procurar por mensagens de carregamento de mod
cd build
grep -i "mod" Logs/ModernGekko.log

# Procurar por mensagens específicas do mod
cd build
grep "mod_template" Logs/ModernGekko.log
```

## Problemas Comuns e Soluções

### 1. MODERNGEKKO_SOURCE_DIR não definido

**Problema**: Erro: "MODERNGEKKO_SOURCE_DIR not defined. Set it to the path to ModernGekko source."

**Solução**:

```bash
# Definir a variável antes de rodar cmake
export MODERNGEKKO_SOURCE_DIR=/seu/caminho/para/ModernGekko
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
```

### 2. CMake não consegue encontrar o ModernGekko

**Problema**: Vários erros relacionados à falta de arquivos do ModernGekko

**Soluções**:

```bash
# 1. Verificar se o MODERNGEKKO_SOURCE_DIR está correto
echo $MODERNGEKKO_SOURCE_DIR
ls -la $MODERNGEKKO_SOURCE_DIR

# 2. Verificar se o ModernGekko tem os arquivos necessários
ls $MODERNGEKKO_SOURCE_DIR/include/moderngekko
ls $MODERNGEKKO_SOURCE_DIR/src

# 3. Tentar um caminho relativo
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=../ModernGekko ..
```

### 3. Erros de Compilação

**Problema**: Vários erros de C++ durante a compilação

**Soluções**:

```bash
# 1. Verificar as versões do compilador
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_CXX_STANDARD=20 ..

# 2. Verificar features C++ específicas
mkdir build
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_CXX_FLAGS="-std=c++20 -O2" ..

# 3. Usar zig c++ se disponível
which zig++
if command -v zig++ >/dev/null 2>&1; then
    cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_CXX_COMPILER=zig++ ..
fi
```

### 4. Mod não Carregado

**Problema**: Mod não aparece no log ou não funciona

**Soluções**:

```bash
# 1. Verificar se o mod está no diretório Mods
cd build
ls -la Mods/

# 2. Verificar se o mod está no caminho correto
# Certifique-se de que build/Mods/ está no caminho de busca do mod

# 3. Tentar carregar o mod explicitamente
cd build
./moderngekko-run --mods $(pwd)/Mods --verbose

# 4. Verificar se o mod está corrompido
# Tentar reconstruir com -DCMAKE_BUILD_TYPE=Debug
cd ..
rm -rf build
mkdir build
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_BUILD_TYPE=Debug ..
cmake --build .
```

## Verificação Pré-Build

### Script de Verificação Pré-Build

```bash
#!/bin/bash

# Script de verificação pré-build para o template de mod ModernGekko

echo "=== Verificação Pré-Build do Mod ModernGekko ==="

# 1. Verificar MODERNGEKKO_SOURCE_DIR
if [ -z "$MODERNGEKKO_SOURCE_DIR" ]; then
    echo "ERRO: MODERNGEKKO_SOURCE_DIR não definido"
    echo "Defina-o com: export MODERNGEKKO_SOURCE_DIR=/caminho/para/ModernGekko"
    exit 1
fi

if [ ! -d "$MODERNGEKKO_SOURCE_DIR" ]; then
    echo "ERRO: MODERNGEKKO_SOURCE_DIR não existe: $MODERNGEKKO_SOURCE_DIR"
    exit 1
fi

if [ ! -f "$MODERNGEKKO_SOURCE_DIR/CMakeLists.txt" ]; then
    echo "ERRO: CMakeLists.txt do ModernGekko não encontrado em $MODERNGEKKO_SOURCE_DIR"
    exit 1
fi

if [ ! -f "$MODERNGEKKO_SOURCE_DIR/include/moderngekko/mod_abi.h" ]; then
    echo "ERRO: mod_abi.h não encontrado em $MODERNGEKKO_SOURCE_DIR/include/moderngekko/"
    exit 1
fi

echo "✓ MODERNGEKKO_SOURCE_DIR: $MODERNGEKKO_SOURCE_DIR"

# 2. Verificar ferramentas
if ! command -v cmake &> /dev/null; then
    echo "ERRO: cmake não encontrado"
    exit 1
fi

echo "✓ cmake encontrado: $(cmake --version | head -1)"

# 3. Verificar qual compilador será usado
if command -v zig++ &> /dev/null; then
    echo "✓ zig++ encontrado (será usado)"
elif command -v g++ &> /dev/null; then
    echo "✓ g++ encontrado (fallback)"
else
    echo "ERRO: nenhum compilador C++ encontrado"
    exit 1
fi

# 4. Verificar a versão do CMake
CMAKE_VERSION=$(cmake --version | head -1 | grep -o '[0-9]\+\.[0-9]\+\.[0-9]\+' | cut -d. -f1)
if [ "$CMAKE_VERSION" -lt 3 ]; then
    echo "ERRO: CMake versão $CMAKE_VERSION é muito antiga. Requer 3.20+"
    exit 1
fi

echo "✓ CMake versão: $CMAKE_VERSION"

# 5. Criar diretório de build
if [ -d "build" ]; then
    echo "AVISO: Diretório 'build' já existe. Removendo..."
    rm -rf build
fi

mkdir build
cd build
echo "✓ Diretório 'build' criado"

# 6. Executar CMake
echo "Executando CMake..."
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
if [ $? -ne 0 ]; then
    echo "ERRO: CMake falhou"
    exit 1
fi

echo "✓ CMake configurado com sucesso"

# 7. Compilar
echo "Compilando mod..."
cmake --build .
if [ $? -ne 0 ]; then
    echo "ERRO: Build falhou"
    exit 1
fi

echo "✓ Build concluído com sucesso"

# 8. Verificar o mod
cd ..
if [ -f "build/Mods/mod_template.mgm" ]; then
    echo "✓ Mod criado com sucesso: build/Mods/mod_template.mgm"
    echo "  Tamanho: $(ls -lh build/Mods/mod_template.mgm | awk '{print $5}')"
else
    echo "ERRO: Mod não foi criado"
    exit 1
fi

echo "=== Build Concluído com Sucesso ==="
echo "O mod está pronto em: $(pwd)/build/Mods/mod_template.mgm"
```

## Variantes de Compilação

### 1. Build Apenas do Mod (Mínimo)

```bash
# Criar build separado para o mod apenas
mkdir mod-build
cd mod-build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DMODERNGEKKO_ENABLE_DOLPHIN_RUNTIME=OFF -DBUILD_TESTING=OFF ..
cmake --build .
```

### 2. Build com Todas as Funcionalidades

```bash
mkdir full-build
cd full-build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DBUILD_TESTING=ON -DMODERNGEKKO_ENABLE_DYNAMIC_MODULES=ON ..
cmake --build . -j$(nproc)
```

### 3. Build para um Jogo Específico

```bash
# Substitua SUKE01 pelo ID real do jogo
mkdir game-build
cd game-build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DMOD_GAME_ID="SUKE01" -DCMAKE_BUILD_TYPE=Release ..
cmake --build .
```

### 4. Compilação Multi-Plataforma

**macOS:**
```bash
mkdir build-macos
cd build-macos
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -G "Unix Makefiles" ..
cmake --build . -- -j$(sysctl -n hw.ncpu)
```

**Windows (Visual Studio):**
```bash
mkdir build-windows
cd build-windows
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -G "Visual Studio 17 2022" -A x64 ..
cmake --build build-windows --config Release
```

## Script de Teste Rápido

```bash
#!/bin/bash

# Script rápido de teste para o mod ModernGekko

echo "=== Teste Rápido do Mod ModernGekko ==="

# 1. Verificar se o mod existe
if [ ! -f "build/Mods/mod_template.mgm" ]; then
    echo "ERRO: Mod não encontrado em build/Mods/mod_template.mgm"
    echo "Execute ./COMPILE.sh primeiro"
    exit 1
fi

echo "✓ Mod encontrado: build/Mods/mod_template.mgm"

# 2. Executar o ModernGekko com o mod
cd build

echo "Iniciando o ModernGekko..."
./moderngekko-run --mods ./Mods &

# 3. Aguardar um pouco para inicialização
PID=$!
sleep 5

# 4. Verificar se o processo está rodando
if ps -p $PID > /dev/null; then
    echo "✓ ModernGekko está rodando (PID: $PID)"
    
    # 5. Verificar logs
    if [ -f "Logs/ModernGekko.log" ]; then
        echo "✓ Logs encontrados"
        echo "  Últimas linhas do log:"
        tail -20 Logs/ModernGekko.log
    fi
    
    # 6. Parar o processo
    kill $PID
    wait $PID
    echo "✓ ModernGekko parado"
else
    echo "ERRO: ModernGekko falhou ao iniciar"
    exit 1
fi

echo "=== Teste Concluído com Sucesso ==="
```

## Resumo de Comandos Úteis

### Comandos de Build

```bash
# Configurar
echo export MODERNGEKKO_SOURCE_DIR=/caminho/para/ModernGekko >> ~/.bashrc
source ~/.bashrc

# Configurar e compilar em um passo
mkdir build && cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
cmake --build . -j$(nproc)

# Compilar com verbose
mkdir debug-build && cd debug-build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR -DCMAKE_VERBOSE_MAKEFILE:BOOL=ON ..
cmake --build . --verbose
```

### Comandos de Teste

```bash
# Testar o mod
cd build
./moderngekko-run --mods ./Mods

# Verificar logs
./moderngekko-run --mods ./Mods --verbose
```

### Comandos de Manutenção

```bash
# Limpar builds anteriores
rm -rf build
cd ..

# Reconstruir apenas o mod
mkdir build
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
cmake --build . --clean-first
```

## Conclusão

Este guia completo fornece instruções detalhadas para compilar, testar e usar o template de mod ModernGekko. Siga as etapas passo a passo e você terá um mod funcional pronto para uso em pouco tempo. Lembre-se de sempre verificar os logs e resolver quaisquer problemas que surgirem durante o processo de build.