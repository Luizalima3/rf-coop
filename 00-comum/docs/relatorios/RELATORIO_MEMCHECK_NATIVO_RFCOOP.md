# Memory Breakpoints nativos do Dolphin 2609b no RF-Coop

**Data:** 16/12/2026
**Branch:** `integracao-lincitation-auditoria`
**HEAD de referência:** `f4f7ce0d`
**Natureza:** análise estática do código-fonte do Dolphin + ferramenta offline e testes.
Nenhum spawn, hook, patch ou escrita na RAM do jogo.

---

## 1. Fontes consultadas

Código-fonte oficial da tag `2609b` (baixado para
`C:\Tools\rf-coop\dolphin-2609b-src`, fora do repositório):

- `Source/Core/Core/PowerPC/BreakPoints.cpp` e `BreakPoints.h`
- `Source/Core/Core/PowerPC/MMU.cpp`
- `Source/Core/DolphinQt/Debugger/BreakpointDialog.cpp`
- `Source/Core/DolphinQt/Debugger/BreakpointWidget.cpp`
- `Source/Core/Core/PowerPC/Jit64/Jit.cpp`
- `Source/Core/Core/PowerPC/Jit64/Jit_LoadStore.cpp`

Artefatos do projeto:

- `00-comum/evidencias/varredura_condicionada_stick*.json`
- logs de sessão em `{HOME_LOCAL}\.local\share\opencode\shell` (candidatos de
  `0x8120AC68`)
- `01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt`
- `01-engenharia-reversa/decomp/decomp_ruf/build/asm/auto_fn_80055E28_text.s`
- `decomp_001.c` (`FUN_80055E28`, `FUN_80056604`, `FUN_800555B4`)

---

## 2. Compatibilidade com o Dolphin 2609b

### 2.1 O que é um Memory Breakpoint

`TMemCheck` (`BreakPoints.h`) tem:

| Campo | Papel |
|---|---|
| `start_address` / `end_address` / `is_ranged` | intervalo monitorado (end = start quando não é range) |
| `is_break_on_read` / `is_break_on_write` | tipo de acesso |
| `log_on_hit` / `break_on_hit` | registrar e/ou pausar |
| `condition` | expressão opcional |
| `num_hits` | contador |

O diálogo (`BreakpointDialog.cpp`) oferece endereço inicial/final, “use address”
ou “use range”, read/write/read-and-write, condição, e as opções **Do Break**,
**Do Log** e **Do Log and Break**. A janela Breakpoints lista as linhas `MBP`
(`BreakpointWidget.cpp`).

### 2.2 Caminho de execução

`MMU::Memcheck(address, var, write, size)` (`MMU.cpp:602`):

1. se não há memchecks, retorna;
2. `GetMemCheck(address, size)` encontra o memcheck que **se sobrepõe** ao acesso
   (`end >= address && address+size-1 >= start`);
3. ignora durante step;
4. `num_hits++` e chama `TMemCheck::Action(...)` com `m_ppc_state.pc`;
5. se `Action` retornar `true`, `CPU.Break()` (pausa).

### 2.3 Formato do registro

`TMemCheck::Action` (`BreakPoints.cpp`) emite, no canal `MEMMAP` nível NOTICE:

```
MBP <pc:08x> (<descricao do PC>) <Write|Read><bits> <valor:x> at <addr:08x> (<descricao do addr>)
```

Exemplo real do projeto:

```
MBP 80056088 (FUN_80055E28+0x260) Write32 3f800000 at 803d1ab8 (DAT_803d18c8+0x1f0)
```

`bits` = tamanho em **bits** (`size * 8`). O PC é o da instrução que acessou a
memória.

### 2.4 JIT

Com memchecks ativos, `jo.memcheck` fica verdadeiro (`Jit.cpp:1189`): o JIT
desabilita fastmem para load/store e passa pelo caminho lento da MMU, que invoca
`MMU::Memcheck`. `MMU::OverlapsMemcheck` força acesso lento nas páginas que
sobrepõem um memcheck (`MMU.cpp:1601/1972/1994`). Ao adicionar o primeiro
memcheck, `MemChecks::Update` limpa o cache JIT para recompilar os blocos.

**Consequência:** os memchecks são checagens de software na MMU, **não**
watchpoints de hardware da CPU. Isso explica por que são mais confiáveis que o
`Z2` do GDB stub.

### 2.5 Limitações

- Só o primeiro memcheck que casa com o acesso é considerado (`GetMemCheck`).
- O tamanho do acesso precisa ser conhecido pela MMU (acessos JIT lentos).
- Durante `step` a checagem é desativada.
- A descrição do símbolo depende do `symbols.txt` carregado.
- “Log” depende do canal `MEMMAP` estar habilitado e da saída de log estar
  acessível (janela de log ou log em arquivo).
- A pausa opcional (`Do Break`) interrompe o jogo; **não** é necessária para
  registrar.

---

## 3. Experimento preparado

### 3.1 Extensão do bloco `0x8120AC68` (dos artefatos)

Os quatro triplets sobrepostos registrados em `0x8120AC68/6C/70/74` formam a
sequência de floats:

```
[1.752, 16.863, 52.175, 1.229, 16.961, 52.197]
```

São **24 bytes** (`0x8120AC68–0x8120AC7F`), não 12 nem 16. A extensão observada
é 6 floats (dois vec3 com valores próximos).

### 3.2 Configuração do Memory Breakpoint

Na janela Breakpoints → **New**:

| Campo | Valor |
|---|---|
| Address | `8120AC68` |
| End address | `8120AC7F` |
| Use range | marcado |
| Tipo | **Write** (somente escrita) |
| Modo | **Write to Log** (nunca “Write to Log and Break”) |
| Condição | vazia |

Para o endereço estável da câmera, repetir com `803D1AB8–803D1ABF`.

### 3.3 Analisador offline

`00-comum/ferramentas/debugger_dolphin/analisar_log_memcheck.py`:

- identifica linhas `MBP`;
- extrai PC, símbolo (com `--symbols`), operação, tamanho em bytes, valor e
  endereço de destino;
- filtra por intervalos (`--intervalo START-END`, repetível);
- agrupa por PC e conta frequência;
- gera JSON (`--saida-json`) e Markdown (`--saida-md`).

Uso:

```bash
python 00-comum/ferramentas/debugger_dolphin/analisar_log_memcheck.py \
  --log dolphin.log --intervalo 0x8120AC68-0x8120AC7F \
  --symbols 01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt \
  --saida-json analise.json --saida-md analise.md
```

---

## 4. Correlação estática do PC já capturado

O único hit real registrado até agora foi no endereço estável da câmera
(`0x803D1AB8`), com PC **`0x80056088`**.

| Item | Resultado | Classificação |
|---|---|---|
| PC | `0x80056088` = `FUN_80055E28+0x260` | **C** |
| Instrução | `stfs f0, 0x1F0(r29)` (`auto_fn_80055E28_text.s`) | **C** |
| Base do endereço | `r29 = r3` (`mr r29, r3` em `0x80055E64`), sem outra escrita em r29 | **C** |
| Destino | `r29 + 0x1F0` = `0x803D18C8 + 0x1F0` = `0x803D1AB8` | **C** (dedução forçada pelo hit) |
| Chamador único | `FUN_80056604` (`decomp_001.c:11591`) | **C** |
| `camera+0x1B4` | `DAT_804863D8` = `pool[0]` (`decomp_001.c:10776`) | **C** |
| Getter de posição | `FUN_800555B4`: `+0xE0` delega ao pai, senão retorna `objeto+4` | **C** (assembly) |
| Semântica | escrita na **câmera**, não no esqueleto nem na transformação do personagem | **C** |

**Não** se afirma que `pool[0]` seja o Player Object: ele é a âncora usada pela
câmera no caminho de fallback (`FUN_8008B844` pode fornecer outro alvo).

---

## 5. Testes

```
python -m pytest 00-comum/ferramentas/tests/test_analisar_log_memcheck.py -q
10 passed
python -m py_compile 00-comum/ferramentas/debugger_dolphin/analisar_log_memcheck.py
OK
```

Cobrem: linha de escrita/leitura válida, prefixo de log, hex com zeros à
esquerda, valor de 64 bits, linhas incompletas, linha não relacionada, tamanho em
bits inválido, intervalos válidos/inválidos, filtro por intervalo, resolução de
símbolos e geração de JSON/Markdown.

---

## 6. Próximo experimento mínimo

1. Abrir o jogo e ir até o save.
2. Breakpoints → New → `8120AC68`–`8120AC7F`, **Write**, **Write to Log**.
3. Andar por 10 s e parar.
4. Exportar/copiar o log `MEMMAP` e rodar o analisador.
5. Para cada PC distinto: resolver símbolo, desmontar a instrução e identificar
   os registradores do endereço de destino.
6. Repetir para `803D1AB8–803D1ABF` como controle (já sabemos o escritor).

Não declarar identidade do Player Object sem essa evidência.
