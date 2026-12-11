# DME x Dolphin 2609b — Incompatibilidade Resolvida (Shim)

> **Data:** 10/12/2026
> **Status:** ✅ RESOLVIDO com shim puro-Python
> **Impacto:** Reabilita todos os scripts oficiais do projeto que dependem de `dolphin_memory_engine`

---

## 1. Sintoma

`dolphin_memory_engine` (DME) não conectava ao Dolphin 2609b no Windows 10:

- `dme.hook()` não levantava exceção, mas `dme.is_hooked()` retornava `False`
- `dme.get_status()` retornava **2** (`noEmu`)
- Testado nas versões 1.3.1, 1.2.0 e 1.1.0; build from source falhou no CMake
- Execução como administrador também não resolveu

## 2. Decodificação do status (source do projeto)

Enum em `Source/DolphinProcess/DolphinAccessor.h` (repo `randovania/py-dolphin-memory-engine`):

```cpp
enum class DolphinStatus
{
  hooked,      // 0
  notRunning,  // 1
  noEmu,       // 2
  unHooked     // 3
};
```

**Status 2 (`noEmu`)** = o DME encontrou *um* processo Dolphin.exe, mas
`obtainEmuRAMInformations()` não achou a RAM emulada (MEM1/MEM2).

## 3. Causa raiz (com evidência)

### 3.1 MEM1 mapeada como região de 32 MiB, não 24 MiB

O DME (`WindowsDolphinProcess.cpp`, `obtainEmuRAMInformations`) exige uma
região `MEM_MAPPED` comprometida de tamanho **exatamente** `GetMEM1Size()`
(24 MiB = 0x1800000) para a MEM1.

No Dolphin 2609b, a varredura de regiões do processo real (PID do jogo)
mostrou:

| Região (host) | Tamanho | Tipo | Proteção |
|---|---|---|---|
| `0x028B80000000` | 16 MiB | MAPPED | RO |
| `0x028B81000000` | 8 MiB | MAPPED | RO |
| `0x028B85C80000` | **32 MiB** | MAPPED | RW |
| `0x028B87CC0000` | 64 MiB | MAPPED | RW |

**Prova de que a MEM1 é o início da região de 32 MiB:**
leitura em `0x028B85C80000 + (0x80570FF4 - 0x80000000)` → **14671 (0x394F)**
(frame counter do savestate) e em `+ (0x804863F4 - 0x80000000)` →
**0x929EA3A0** (pool[7] = Raguna 1, valor documentado).

Como nenhuma região tem exatamente 24 MiB, o DME nunca encontra a MEM1 e
retorna `noEmu`. **Elevação sozinha nunca resolveria isso.**

### 3.2 Descoberta de processo escolhe o primeiro "Dolphin.exe" mesmo em falha

`WindowsDolphinProcess::findPID()`:

- Enumera processos e usa o **primeiro** com nome `Dolphin.exe`
- `OpenProcess(...)` não é verificado: se falhar, `m_hDolphin` fica nulo e o
  fluxo segue (linhas 73-76 do source)
- Com processos-zumbi antigos na lista (status `Unknown`, ~36 KB de working set),
  o DME anexa ao processo errado

### 3.3 Nível de integridade

- Shell/Python: **Medium** (S-1-16-8192)
- Dolphin.exe real: **Medium** (mesmo nível) — abre normalmente
- Cascas zumbis: `OpenProcess` nega acesso (erro 5) mesmo em Medium

O manifest do `Dolphin.exe` é `asInvoker` (não exige elevação). A execução
elevada foi um caminho enganoso: mesmo elevado, o DME retornou status 2
por causa da MEM1 de 32 MiB.

### 3.4 Teste admin sem arquivos de output

`Start-Process -Verb RunAs` sem redirecionamento abre um console elevado
separado: a saída não chega ao nosso terminal e o `pause` do `.bat` segura
a janela. O CWD também não é preservado. Nada disso indicava sucesso.

## 4. Solução aplicada

**Shim puro-Python** em `00-comum/ferramentas/dme_shim/dolphin_memory_engine/__init__.py`,
instalado em site-packages com backup do pacote nativo:

```
site-packages/
  dolphin_memory_engine/          ← SHIM (novo)
  dolphin_memory_engine_native/   ← DME nativo 1.3.1 (backup, reversível)
  dolphin_memory_engine-1.3.1.dist-info/
```

### Como o shim funciona

- API pública compatível: `hook`, `un_hook`, `is_hooked`, `assert_hooked`,
  `get_status`, `read_bytes`, `read_byte`, `read_word`, `read_float`,
  `read_double`, `write_bytes`, `write_byte`, `write_word`, `write_float`,
  `write_double`, `follow_pointers`, `MemWatch` (mínimo)
- Descoberta: enumera `Dolphin.exe` (ou `DME_DOLPHIN_PROCESS_NAME`), abre cada
  processo, varre regiões `MEM_MAPPED` e **valida a MEM1 pelas âncoras do jogo**:
  frame counter plausível em `0x80570FF4` e pool[7] em `0x804863F4` apontando
  para `0x9xxxxxxx` (MEM2)
- MEM2 = região MAPPED de 64 MiB
- Acesso via `ReadProcessMemory`/`WriteProcessMemory` (ctypes)
- Endereço de console → host: `mem1_base + (addr - 0x80000000)` ou
  `mem2_base + (addr - 0x90000000)`
- Sem byteswap em `read_bytes` (RAM já está big-endian; scripts usam
  `struct.unpack(">...")`)

### Teste de conexão (10/12/2026)

```
spawn_pc07_seguro.py --check
frame: 0x394f  hook: 0x4bf70f65
slot 5 livre: False  pool[5]: 0x929e8ce0  estado: 0x0
limite: 1
Raguna 1: pool7 = 0x929ea3a0  vtable = 0x80363e80
```

Leituras conferem com a documentação do savestate s05.

## 5. Reversão

Para voltar ao DME nativo (não recomendado no Dolphin 2609b):

```powershell
$sp = "...\site-packages"
Remove-Item "$sp\dolphin_memory_engine" -Recurse -Force
Rename-Item "$sp\dolphin_memory_engine_native" "dolphin_memory_engine"
```

## 6. Hardening do shim (10/12, revisão técnica)

O shim declara explicitamente `argtypes`/`restype` de todas as WinAPI usadas
(`OpenProcess`, `CloseHandle`, `CreateToolhelp32Snapshot`, `Process32First/Next`,
`VirtualQueryEx`, `ReadProcessMemory`, `WriteProcessMemory`).

Motivo: em Python 64-bit, sem `restype` o ctypes assume `int` de 32 bits e pode
**truncar handles** (`HANDLE` tem 64 bits). Handles agora são `wt.HANDLE` e
ponteiros são `c_void_p`. Re-testado após a correção: leituras corretas
(frame `0x394F`, pool[7] `0x929EA3A0`).

## 7. Lições

- Status do DME precisa ser decodificado pelo enum do source, não por suposição
- Elevação não substitui compatibilidade de layout de memória
- Processos-zumbi envenenam a descoberta de processo do DME nativo
- Âncoras conhecidas do jogo (frame counter + pool[7]) validam descoberta de MEM1
- Testes elevados precisam de redirecionamento com caminho **absoluto**

## 7. Referências

- Source: `randovania/py-dolphin-memory-engine` (`Source/DolphinProcess/`)
- Diagnóstico elevado: `diag_elevado.py`, `scan_regioes.py`, `diag_regioes_conteudo.py`
- Verificação de integridade: `diag_integridade.py`
- Estado do jogo: `dump_estado_atual.py`