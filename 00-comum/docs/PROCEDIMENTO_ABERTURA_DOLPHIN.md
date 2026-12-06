# Procedimento validado de abertura do Dolphin + savestate s05

**Data:** 06/12/2026
**Objetivo:** FIXAR o procedimento que funciona para abrir o Rune Factory
Frontier (RUFEMV) no Dolphin com o savestate s05 (Raguna 2 spawnado, slot 5),
core rodando e hooks prontos para teste. Não testar outras combinações.

---

## 1. Caminhos (NÃO usar 8.3, NÃO criar pastas novas)

| Item | Caminho |
| --- | --- |
| Dolphin.exe | `E:\GAMES\Dolphin-x64\Dolphin.exe` |
| ROM | `E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz` |
| Perfil (user dir) | `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1` |
| Savestate do spawn | `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\StateSaves\RUFEMV.s05` |
| Config | `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\Config\Dolphin.ini` |
| Backup de reversão | `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\injetores\backup_injeção\` |

> O perfil antigo `C:\Users\JAN\rf coop\dolphin1` **não existe mais** (movido).
> NÃO passar caminhos 8.3 (`RFCOOP~1\DOLPHIN1`) — o Windows cria uma pasta
> vazia nova e o Dolphin mostra "O arquivo especificado ... não existe".

## 2. Config necessária no `Dolphin.ini` (no perfil)

**Estado atual validado (06/12, 2ª revisão):** `DebugModeEnabled = True`
(modo debug ativo ao abrir) e `RenderToMain = False` (jogo em tela
separada do emulador) — exatamente como o usuário pediu.

```ini
CPUCore = 0           ; Interpreter64 (hooks em RAM funcionam sem flush de JIT)
GDBStubEnabled = True ; retoma o core pausado via GDB 'c'
GDBPort = 9090
DebugModeEnabled = True  ; abre em modo debug (janela com debugger)
[Render]
Fullscreen = False
[Display]
RenderToMain = False  ; jogo em TELA SEPARADA do emulador (não docked)
```

## 3. Linha de comando VALIDADA (a que funciona)

```
E:\GAMES\Dolphin-x64\Dolphin.exe
  -u "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1"
  -b
  -s "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\StateSaves\RUFEMV.s05"
  "E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"
```

**Pontos críticos:**

- **Cada caminho com espaço precisa de aspas EMBUTIDAS no argumento:**
  `'-u', '"C:\Users\JAN\rf coop\..."'` (Start-Process do PowerShell colaria
  os argumentos sem aspas e o Dolphin leria `coop\02-...` → erro).
- **`-b` = boot direto**: sem ele o Dolphin fica na lista de jogos e o
  savestate não carrega (janela mostra "0 game(s) in your collection").
- **`-s` sem a ROM também não funciona** — o Dolphin tenta carregar o
  savestate sem disco e abre uma janela de render vazia (tela verde).
- **Sem `-b -s` (boot do disco)** em Interpreter64 fica em **tela preta**
  com frame 0 (comportamento documentado em `SESSAO_05_12_SPAWN_SLOT5.md`).

## 4. O core carrega PAUSADO e é retomado via GDB stub

**FATO (validado 06/12):** após o boot com `-b -s`, o core fica PAUSADO
(frame counter `0x80570FF4` congelado em 0x394f — valor do save). O F10,
Ctrl+P, espaço, P, F12, cliques no menu "Emulação" e o botão "Começar" da
toolbar **NÃO retomam** — a janela de render é uma janela separada sem
menus (RenderToMain não funciona nesta build).

**O único método que funcionou (validado):** GDB stub.

```python
# 02-implementacao/C-dolphin/automacao/gdb_resume.py
import socket
def checksum(d): return sum(d.encode()) & 0xFF
def enviar(sock, cmd, timeout=3.0):
    sock.settimeout(timeout)
    sock.sendall("${}#{:02x}".format(cmd, checksum(cmd)).encode())
    try: sock.recv(1)
    except Exception: pass
    dados = b""
    while True:
        c = sock.recv(1)
        if not c: break
        if c == b"$": dados = b""
        elif c == b"#": sock.recv(2); sock.sendall(b"+"); break
        else: dados += c
    return dados.decode("ascii", "replace")
s = socket.create_connection(("localhost", 9090), timeout=10)
print("status:", enviar(s, "?", 5)[:100])
enviar(s, "c", 2)   # retoma o core
s.close()
```

Resultado esperado: frame counter `0x80570FF4` começa a avançar
(`0x394f → 0x3959...`).

**Ordem:** boot → aguardar ~35 s (savestate carrega) → rodar `gdb_resume.py`
→ confirmar frame avançando.

## 5. Sequência completa para testar o spawn do slot 5

```powershell
# 1. matar Dolphin anterior
Get-Process Dolphin -ErrorAction SilentlyContinue | Stop-Process -Force

# 2. boot (use o script pronto)
powershell -NoProfile -ExecutionPolicy Bypass -File `
  "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\iniciar_sessao_slot5.ps1"
# (aguardar ~50 s no total)

# 3. retomar o core via GDB
python "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\gdb_resume.py"

# 4. injetar o hook de frame (0x800F35E8 -> cave 0x80408000)
cd "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\injetores"
python inject_hook.py --apply

# 5. disparar o spawn do slot 5
cd "C:\Users\JAN\rf coop"
python -c "import struct, time; import dolphin_memory_engine as d; d.hook(); \
u=lambda a: struct.unpack('>I', d.read_bytes(a,4))[0]; \
B=0x8049B035+5*0x38; bak=d.read_bytes(B,2); d.write_bytes(B, b'\x02\x00'); \
d.write_bytes(0x80408220, struct.pack('>IIfff', 1, 5, 60.0, 1.0, 323.0)); \
[ (time.sleep(1), print('t=%d flag=%d pool[5]=%s estados5=%d' % (i, u(0x80408220), hex(u(0x804863D8+20)), u(0x804866E4+5*0x34)))) for i in range(10) ]; \
d.write_bytes(B, bak)"
# resultado validado: flag 1 -> 0, pool[5]=0x929e8ce0, estados5 1 -> 2
```

## 6. Hooks injetados e suas funções

| Endereço | Instrução injetada | Cave | Função |
| --- | --- | --- | --- |
| `0x800F35E8` | `bl 0x80408000` (`0x48314A19`) | `0x80408000` (rf_hook) | update de entidade: lê mailbox `0x80408220`, chama `FUN_800A4260(slot, &pos)` |
| `0x8003CE20` | NÃO USAR — é `blr` (regra 4) | — | proibido |
| `0x80409000` | cave de spawn antiga | `cave_spawn.bin` | não usada nesta sessão |
| `0x80408220` | mailbox de spawn | — | flag=1 → spawn |

## 7. Estado do savestate s05 (validado 06/12)

- Cena: snowstyletavern (taverna).
- Raguna original: `pool[7] = 0x929EA3A0`, em campo (posição ~880, 19.5, -336).
- Após o spawn: `pool[5] = 0x929E8CE0`, vtable `0x80363E80` (Raguna),
  estados `1→2`, `+0x260 = 1` (vivo).
- **A entidade de desenho `0x92A0B318` ainda não renderiza** (bloqueio H1/H2
  em disputa — ver `CAMINHO_DESENHO_DECOMP_06_12.md`).

## 8. O que NÃO fazer (testado e falhou em 06/12)

| Tentativa | Resultado |
| --- | --- |
| Boot sem `-b` | fica na lista de jogos, savestate não carrega |
| `-s` sem a ROM | janela de render vazia (tela verde), jogo não inicia |
| Boot sem `-s` em Interpreter | tela preta, frame 0 |
| F10 / Ctrl+P / espaço / P / F12 | nada retoma o core pausado |
| Menu "Emulação → Iniciar/Pausar" | não retoma (janela de render separada) |
| Botão "Começar" da toolbar | mata a emulação quando já tem savestate |
| Duplo-clique na lista | inicia do disco (tela preta em Interpreter) |
| Caminho 8.3 (`RFCOOP~1\DOLPHIN1`) | cria perfil vazio novo ("não existe") |
| `RenderToMain = True` | não coloca menus na janela de render (build 2609b) |

## 9. Arquivos de automação (todos em `02-implementacao/C-dolphin/automacao/`)

| Arquivo | Função |
| --- | --- |
| `iniciar_sessao_slot5.ps1` | boot completo (perfil, `-b`, `-s s05`, ROM, aviso) — O USAR |
| `gdb_resume.py` | retoma o core pausado via GDB stub `c` |
| `inject_hook.py --apply` (em `../injetores/`) | injeta cave + hook `0x800F35E8` (com backup e verificação) |
| `testar_gate_desenho_slot5.py` (em `00-comum/ferramentas/`) | leitura do gate de render (flags `+0x34`, pool de cena) |
| `inspecao_pool_cena.py` (em `00-comum/ferramentas/`) | dump do pool de cena `0x8046D8C8` |
| `experimento_h1h2_completo.py` (em `00-comum/ferramentas/`) | Experimento 1 + captura da raiz do pool (GDB, sessão única) |
| `ler_estado_cena.py` (em `00-comum/ferramentas/`) | frame counter + posições dos slots |
| `retomar_play.py` / `play_*.py` | alternativas de retomada (NÃO funcionam — mantidos como registro) |

## 10. Estado da investigação do render (06/12, fim de sessão)

- **H1 CONFIRMADO** (evidência `experimento_h1h2_resultado.txt`):
  o despachante `FUN_800318A8` visitou **somente** a raiz global
  `0x91DB3CE0`, iterando uma lista de entidades com stride `0xC8`
  (r4: `0x91DB3E38 → 0x91DB5F08`). A raiz do Raguna 2 (`0x92A07FC0`)
  **nunca apareceu** em 40 hits do bctrl `0x80031878`.
- **Raiz do pool de cena** (bp `0x80089470`): r3 = `0x8046D8C8` — MAS
  a inspeção das 14 entradas (contador `+0x2288 = 14`) mostra que
  esse pool **não** tem o layout `+0x7a8 = entidade` (as entradas
  10-13 são listas de índices). O pool real de `FUN_80089454` ainda
  precisa ser localizado (próximo passo: capturar r3 no laço com o
  Raguna 2 ativo e varrer por `+0x7a8 == 0x92A05990`).
- **Spawn do slot 5 reproduzido 2×** nesta sessão (flag `1→0`,
  `pool[5]=0x929E8CE0`, estados `1→2`) — o procedimento da seção 5 é
  confiável.
## Correcao 06/12 (validada nesta sessao)

O savestate `RUFEMV.s05` **nao** contem hook nem slot 5 spawnado: ao carregar,
`0x800F35E8 = 0x4BF70F65` (original), cave zerada e `slot5.state = 0`.
A ordem completa confirmada foi:

1. `powershell -NoProfile -ExecutionPolicy Bypass -File "...\iniciar_sessao_slot5.ps1"`
   (argumentos com aspas embutidas) - `hooked: True`.
2. `python "...\automacao\gdb_resume.py"` - obrigatorio enquanto
   `GDBStubEnabled = True`; frame passou de `0x394f` para `0x3953...`.
3. `python "...\injetores\inject_hook.py --apply"` - backup gerado e patch
   `0x48314A19` verificado.
4. `python "...\ferramentas\spawn_com_registro.py --perto"` - com a correcao
   de limite (2 na carga, 9 apos) e `b=0x09` (classe `0x24`); raiz
   `0x92A07FC0` criada e pool5 registrado na lista.

**Correcao importante:** o byte `b` deve permanecer alterado durante a
ativacao; se for restaurado cedo, `FUN_800731EC` recalcula classe `0x1B`
para o slot 5 e os campos `+0xA4/A8/AC` ficam inconsistentes com a mesh
`PC07W_*`. O script agora aguarda 8 s antes de restaurar.

