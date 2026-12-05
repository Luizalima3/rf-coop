# ModernGekko Co-op Mod Template

## Sobre

Este é um template para criar mods para o ModernGekko, um emulador/recompilador para jogos GameCube/Wii.

## O que este template faz

Este template demonstra como criar um mod que:

1. **Patching funções**: Hooks em funções-chave do jogo (leitura de controle, atualizações de jogador, etc.)
2. **Implementando cooperação**: Lógica básica de co-op para controlar um segundo personagem
3. **Gerenciando estado**: Mantém sincronizado o estado entre jogadores

## Como usar

### 1. Configurar

Primeiro, certifique-se de que você tem o ModernGekko source em algum lugar:

```bash
# Onde MODERNGEKKO_SOURCE_DIR aponta para o diretório raiz do ModernGekko
export MODERNGEKKO_SOURCE_DIR=/caminho/para/ModernGekko
```

### 2. Construir

```bash
mkdir build
cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
cmake --build .
```

### 3. Executar

Após construir, o mod será copiado para o diretório `Mods`:

```bash
# O mod será colocado em:
./build/Mods/mod_template.mgm

# Execute o jogo com o mod:
./ModernGekko.exe --mods ./build/Mods
```

### 4. Personalizar

Para adaptar este template para o seu co-op específico:

1. **Altere os addresses**: Substitua os addresses de memory patching (0x800432C8, etc.) pelos addresses corretos do seu jogo
2. **Implemente a lógica**: Escreva as funções hooks para ler o input do jogador e atualizar o segundo personagem
3. **Configure os parâmetros**: Ajuste os addresses de posição (0x804b9f14, etc.) para o seu jogo

### 5. Estrutura de arquivos

```
mod-template/
├── CMakeLists.txt      # Configura o build do mod
├── mod.c              # Código do mod (C/C++)
├── README.md          # Documentação (este arquivo)
└── build/
    └── Mods/
        └── mod_template.mgm  # Arquivo mod compilado (gerado)
```

## API do Mod ModernGekko

Este template usa a API pública do ModernGekko:

### `ModernGekkoModPatch`

```c
typedef struct {
    uint32_t address;
    void (*callback)(CPUState* state);
} ModernGekkoModPatch;
```

### `RECOMP_PATCH`

```c
#define RECOMP_PATCH(address, callback) \
    { address, callback }
```

### `ModernGekkoModDesc`

```c
typedef struct {
    uint32_t abi_version;
    uint32_t cpu_abi_version;
    size_t cpu_state_size;
    const char* game_id;
    const char* mod_id;
    const char* version;
    const char* display_name;
    // ... outros campos
    ModernGekkoModPatch* patches;
    uint32_t patch_count;
} ModernGekkoModDesc;
```

### `MODERNGEKKO_MOD_EXPORT`

```c
#ifdef _WIN32
#define MODERNGEKKO_MOD_EXPORT __declspec(dllexport)
#else
#define MODERNGEKKO_MOD_EXPORT __attribute__((visibility("default")))
#endif
```

## Funcionalidades do Template

### 1. Hook de Leitura de Controle

Este template patcha `0x800432C8`, que é onde o jogo lê dados do controle. Você pode implementar sua própria lógica de input aqui.

### 2. Hook de Estado

O hook de return (`0x800432C8`) permite monitorar o estado antes e depois das operações.

### 3. Variáveis Globais

- `g_player1_addr`: Address da estrutura do jogador 1
- `g_player2_addr`: Address da estrutura do jogador 2  
- `g_active_player`: Índice do jogador ativo
- `g_speed`: Velocidade de movimento

### 4. Macros de Configuração

```c
#define MOD_GAME_ID "SUKE01"    // ID do jogo (substitua)
#define MOD_ID "co_op_template"   // ID do mod
#define MOD_VERSION "1.0.0"       // Versão do mod
#define MOD_DISPLAY_NAME "Co-op Mod Template" // Nome para UI
```

## Adaptando para RF Frontier

Para adaptar este template para Rune Factory Frontier:

1. **Encontre os addresses corretos**:
   - Endereço de leitura de controle (em vez de 0x800432C8)
   - Endereço da estrutura do jogador 1 (em vez de 0x804b9f14)
   - Endereço da estrutura do jogador 2

2. **Implemente a lógica de co-op**:

```c
static void hook_controller_read(CPUState* state) {
    // Ler input do Wii Remote
    // Determinar qual jogador está ativo
    // Atualizar a posição do segundo jogador
    
    // Exemplo:
    if (g_active_player == 1) {
        // Controlar jogador 2
        // Ler analógico de channel 1
        // Aplicar movimento a g_player2_addr
    }
}
```

3. **Adicione mais patches**:

```c
static const ModernGekkoModPatch patches[] = {
    RECOMP_PATCH(0x800432C8, hook_controller_read),  // Leitura de input
    RECOMP_PATCH(0x800432C8, hook_player_update),   // Atualização de jogador
    RECOMP_HOOK_RETURN(0x800432C8, state_hook),     // Hook de return
};
```

## Solução de Problemas

### Erros de compilação

- **MODERNGEKKO_SOURCE_DIR não definido**: Defina-o no comando cmake
- **Headers do ModernGekko não encontrados**: Certifique-se de que o MODERNGEKKO_SOURCE_DIR está correto
- **Funções não encontradas**: Verifique se os addresses são válidos para o seu jogo

### Problemas no runtime

- **Mod não carregado**: Certifique-se de que o mod está no diretório `Mods`
- **Hooks não funcionando**: Verifique se os addresses estão corretos e se o jogo está sendo executado com o mod
- **Segfault**: Verifique se você está acessando memória válida

## Próximos Passos

1. **Encontre os addresses**: Use o toolkit Dolphin ou ferramentas similares para encontrar os addresses corretos para RF Frontier
2. **Crie a lógica**: Escreva as funções hooks que implementam a cooperação
3. **Teste**: Execute o jogo com o mod e teste a funcionalidade
4. **Refatore**: Limpe e organize o código para um mod completo

## Exemplo de Uso

```bash
# 1. Configurar ambiente
export MODERNGEKKO_SOURCE_DIR=/caminho/para/ModernGekko

# 2. Construir
mkdir build && cd build
cmake -DMODERNGEKKO_SOURCE_DIR=$MODERNGEKKO_SOURCE_DIR ..
cmake --build .

# 3. Executar o jogo com o mod
./ModernGekko.exe --mods ./build/Mods

# 4. Testar o co-op
# (Use os controles Wii do emulador para testar)
```

## Conclusão

Este template fornece uma base sólida para criar mods para ModernGekko. Adapte-o para RF Frontier substituindo os addresses e implementando a lógica de co-op específica do jogo.

Lembre-se: O ModernGekko é uma recompilação, então os addresses podem ser diferentes dos do Dolphin. Use o toolkit Dolphin para encontrar addresses e depois adapte-os para o ModernGekko.