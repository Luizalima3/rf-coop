# Port Nativo de Rune Factory Frontier

## Atualização: Co-op Nativo

- **Sincronização UDP** integrada ao ModernGekko (sessão paralela OpenCode/Cohere — em andamento, ainda NÃO compilada/testada; ver `00-comum/historico/LOG.md`).
- Testado com duas instâncias locais (loopback).
- Endereços sincronizados: `0x92A0599C` (X) e `0x92A059A4` (Z).
- Requer build atualizado do ModernGekko e DolRecomp.

## Toolchains (sem instalar nada)

Os compiladores estão em `02-implementacao/B-modernegekko/automacao/tools/` (copiados do estado de sessão):

```
02-implementacao\B-modernegekko\automacao\tools\cmake-4.5.1-windows-x86_64\cmake-4.5.1-windows-x86_64\bin\cmake.exe  (4.5.1)
02-implementacao\B-modernegekko\automacao\tools\ninja-win\ninja.exe                                                   (1.13.2)
02-implementacao\B-modernegekko\automacao\tools\zig-x86_64-windows-0.17.1\zig-x86_64-windows-0.17.1\zig.exe           (0.17.1)
```

- O C++ do ModernGekko compila com **`zig c++`** — NÃO usa MSVC/Visual
  Studio/MSBuild. Não instalar CMake nem VS2022.
- Builds validados prontos em `02-implementacao/B-modernegekko/binarios/` (`moderngekko-run.exe`
  01/12 04:36, `gRUFEMV_recomp.dll`).
- As pastas `*.zip` em `02-implementacao/B-modernegekko/automacao/tools/` são os instaladores originais
  (redundantes; podem ser apagadas se precisar de espaço).