# Integração com Dolphin Emulator

## Visão Geral

O RF-Coop CLI integra-se ao Dolphin Emulator através de duas interfaces principais:

1. **dolphin-memory-engine (dme)** — Leitura/escrita de memória emulada
2. **GDB Stub** — Controle de execução (pause, resume, breakpoints)

## Configuração do Dolphin

### Dolphin.ini (Perfil `dolphin1`)

```ini
[Core]
CPUCore = 0                    ; 0 = Interpreter64 (necessário para hooks)
GDBStubEnabled = True          ; Habilita GDB stub na porta 9090
GDBPort = 9090
DebugModeEnabled = True        ; Abre janela de debugger

[Display]
RenderToMain = False           ; Janela de render separada

[Interface]
DebugModeEnabled = True
```

### Inicialização com Savestate

```bash
# Comando completo (validado)
E:\GAMES\Dolphin-x64\Dolphin.exe \
  -u "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1" \
  -b \
  -s "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\StateSaves\RUFEMV.s05" \
  "E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"
```

**Parâmetros críticos:**
- `-u` — User dir (perfil com config acima)
- `-b` — Boot direto (sem menu)
- `-s` — Savestate (slot 5 livre para P2)
- ROM por último (obrigatório com `-s`)

### Sequência de Inicialização

```bash
# 1. Inicia Dolphin (abre duas janelas: Debugger + Render)
# 2. Aguarda ~35s (carregamento savestate, tela preta)
# 3. Retoma core via GDB
python 02-implementacao/C-dolphin/automacao/gdb_resume.py

# 4. Verifica frame counter
python -c "import dolphin_memory_engine as dme; dme.hook(); print(hex(int.from_bytes(dme.read_bytes(0x80570FF4, 4), 'big')))"
```

---

## dolphin-memory-engine (dme)

### Instalação
```bash
pip install dolphin-memory-engine
```

### API Básica

```python
import dolphin_memory_engine as dme

# Conecta
dme.hook()
assert dme.is_hooked()

# Lê bytes (little-endian internamente, retorna bytes)
data = dme.read_bytes(0x803C08D8, 4)  # 4 bytes = float

# Escreve bytes (NÃO PERMITIDO por política do CLI)
# dme.write_bytes(addr, bytes)

# Verifica conexão
if dme.is_hooked():
    print("Conectado")
```

### Endianness
- **Memória Wii (PowerPC)**: Big-endian
- **dme.read_bytes()**: Retorna bytes na ordem da memória (big-endian)
- **Conversão**: `struct.unpack(">f", data)[0]` para float

### Endereços Principais

| Descrição | Endereço | Offset | Tipo |
|-----------|----------|--------|------|
| Canal 1 Base | `0x803C0880` | — | struct |
| Stick X P2 | `0x803C08D8` | +0x58 | float |
| Stick Y P2 | `0x803C08DC` | +0x5C | float |
| devType P2 | `0x803C097C` | +0xFC | u8 |
| wpadErr P2 | `0x803C0984` | +0x104 | s32 |
| Canal 0 Base | `0x803BFF2C` | — | struct |
| Stick X P1 | `0x803BFF84` | +0x58 | float |
| Stick Y P1 | `0x803BFF88` | +0x5C | float |
| Frame Counter | `0x80570FF4` | — | u32 |
| Hero Registry | `0x803D29F8` | — | ptr |
| Active Controller | `0x805711C0` | — | ptr |

### Exemplo: Leitura Completa P2

```python
import struct
import dolphin_memory_engine as dme

dme.hook()

CH1_BASE = 0x803C0880
STICK_X = CH1_BASE + 0x58
STICK_Y = CH1_BASE + 0x5C
DEVTYPE = CH1_BASE + 0xFC
WPAD_ERR = CH1_BASE + 0x104

def read_float(addr):
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">f", data)[0]

def read_u8(addr):
    data = dme.read_bytes(addr, 1)
    return struct.unpack(">B", data)[0]

def read_s32(addr):
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">i", data)[0]

stick_x = read_float(STICK_X)
stick_y = read_float(STICK_Y)
devtype = dme.read_bytes(DEVTYPE, 1)[0]
wpad_err = struct.unpack(">i", dme.read_bytes(WPAD_ERR, 4))[0]

print(f"P2: X={stick_x:.3f} Y={stick_y:.3f} dev={devtype} err={wpad_err}")
```

---

## GDB Stub

### Protocolo
- Porta: 9090 (TCP)
- Protocolo: GDB Remote Serial Protocol
- Pacotes: `$comando#checksum`

### Pacotes Principais

| Pacote | Descrição |
|--------|-----------|
| `?` | Status do target |
| `c` | Continue (retoma execução) |
| `s` | Single step |
| `g` | Lê registradores gerais |
| `G` | Escreve registradores gerais |
| `m(addr,len)` | Lê memória |
| `M(addr,len):data` | Escreve memória |
| `z0,addr,len` | Breakpoint de software |
| `z1,addr,len` | Hardware breakpoint |

### Exemplo: Retomar Core (gdb_resume.py)

```python
import socket

def checksum(data: str) -> int:
    return sum(data.encode()) & 0xFF

def send_packet(sock: socket.socket, cmd: str) -> str:
    packet = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(packet)
    
    # Lê resposta
    data = b""
    while True:
        c = sock.recv(1)
        if not c: break
        if c == b"$": data = b""
        elif c == b"#":
            sock.recv(2)  # checksum
            sock.sendall(b"+")  # ACK
            break
        else: data += c
    return data.decode("ascii", "replace")

sock = socket.create_connection(("localhost", 9090), timeout=5)
print("Status:", send_packet(sock, "?"))
send_packet(sock, "c")  # Continue
print("Core retomado")
sock.close()
```

### Verificação de Conexão

```python
import socket

def check_gdb_stub(port=9090, timeout=2):
    try:
        sock = socket.create_connection(("localhost", port), timeout=timeout)
        sock.close()
        return True
    except Exception:
        return False

# Uso
if check_gdb_stub():
    print("GDB Stub ativo")
else:
    print("GDB Stub INATIVO - Verifique Dolphin.ini")
```

---

## Fluxo Completo de Teste

```bash
# 1. Prepara ambiente
rfcoop doctor

# 2. Inicia Dolphin com savestate
rfcoop dolphin start --wait

# 3. Aguarda carregamento (~35s)
# Janela Debugger + Render abrem

# 4. Retoma core
rfcoop dolphin resume

# 5. Verifica frame counter
rfcoop --json dolphin status
# {"frame_counter": "0x39ef", "game_loaded": true, ...}

# 5. Testa input P2
rfcoop test input --channel 1

# 6. Monitora input P2
rfcoop memory watch player2 -d 30 --csv logs/p2.csv

# 7. Testa estabilidade
rfcoop test stability -d 60
```

---

## Troubleshooting

| Problema | Causa | Solução |
|----------|-------|---------|
| `Connection refused` porta 9090 | GDB stub não ativo | Verifique `GDBStubEnabled = True` no Dolphin.ini; reinicie Dolphin |
| `dme.hook()` falha | Dolphin não rodando / jogo não carregado | Inicie Dolphin com `-b -s`, aguarde carregar, rode `gdb_resume.py` |
| Frame counter não avança | Core pausado | Rode `gdb_resume.py` ou `rfcoop dolphin resume` |
| `devType = 0` no canal 1 | Wiimote 2 não configurado | Configure Port 2 no Dolphin Controllers |
| `wpadErr = -1` | Controle não conectado | Conecte Wiimote 2 ou configure Emulated |
| JIT instável com hooks | JIT sobrescreve hooks | Use `CPUCore = 0` (Interpreter) para testes com hooks |
| Savestate não carrega | `-b -s` sem ROM | ROM deve ser último argumento |

---

## Automação via Scripts

### Iniciar Sessão Completa (`iniciar_sessao_slot5.ps1`)
```powershell
# Mata Dolphin anterior
taskkill /f /im Dolphin.exe 2>nul

# Inicia com savestate
E:\GAMES\Dolphin-x64\Dolphin.exe -u "perfil" -b -s "savestate.s05" "ROM.rvz"

# Aguarda
Start-Sleep 35

# Retoma
python gdb_resume.py
```

### Retomada GDB (`gdb_resume.py`)
```python
# Ver gdb_resume.py no repositório
# Envia pacote 'c' via GDB stub
```

### Verificação de Frame (`check_estado.py`)
```python
import dolphin_memory_engine as dme
dme.hook()
frame = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
print(f"Frame: {frame:#x}")
```

---

## Referências

- [dolphin-memory-engine](https://github.com/jgeum/dolphin-memory-engine)
- [GDB Remote Serial Protocol](https://sourceware.org/gdb/current/onlinedocs/gdb.html/Remote-Protocol.html)
- [Dolphin Emulator Wiki](https://wiki.dolphin-emu.org/)
- [devkitPPC](https://devkitpro.org/)