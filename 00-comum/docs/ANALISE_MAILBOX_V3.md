# Análise da Região do Mailbox — v3

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Análise estática de arquivos do projeto e binário.  
**Nenhuma injeção. Nenhuma escrita na RAM.**

---

## 1. DESCOBERTA CRÍTica — A REGIÃO NÃO ESTÁ LIVRE

A implementação anterior (`spawn_hook_revisado.s`, `.c`) declarava:

```asm
.equ SPAWN_MB, 0x80408200   # flag: 0=ocioso, 1=pendente, 2=feito, 3=erro
```

com o comentário "endereço livre na cave".

**Isso está errado.** A região `0x80408200` a `0x80408260` é **usada ativamente pelo próprio mod** e por múltiplos scripts.

### 1.1 Mapa real da região (dos scripts do projeto)

| Endereço | Uso | Evidência |
|---|---|---|
| `0x80408200` | Mailbox da ponte UDP (host → guest), 0x40 bytes | `02-implementacao/C-dolphin/prototipos/coop_bridge.py`, `mailbox_fixo.py`, `manter_mailbox.py`, `medir_coop.py`, `injetar_hooks.py` |
| `0x80408220` | **Mailbox do spawn** (flag, slot, posição) | `injetar_spawn.py` linha 20: `MB = 0x80408220  # mailbox do spawn (a ponte usa 0x80408200)` |
| `0x80408240` | Mailbox da ponte host → guest (segundo par), 0x40 bytes | `02-implementacao/C-dolphin/prototipos/coop_bridge.py`, `anexar_ponte_snow.py`, `monitorar_raguna_snow.py` |

Trecho de `injetar_hooks.py`:

```python
dme.write_bytes(0x80408200, b"\x00" * 64)   # mailbox + acumulador zerados
```

Trecho de `injetar_spawn.py`:

```python
MB = 0x80408220      # mailbox do spawn (a ponte usa 0x80408200)
```

Trecho de `02-implementacao/C-dolphin/prototipos/coop_bridge.py`:

```python
# Layout do mailbox (0x80408240): seq(+0), x/y/z(+4/+8/+C), valid(+0x10), map_id(+0x14)
```

### 1.2 Consequência

Usar `0x80408200` como mailbox de spawn **colide com a ponte UDP**. Isso pode:

1. Corromper a sincronização entre as duas janelas do Dolphin.
2. Fazer o hook de spawn ler valores de `seq`/`x/y/z` da ponte como se fossem `flag`/`slot`/`posição`.
3. Causar criação repetida ou inválida de atores.

**Correção aplicada na v3:** A implementação v3 ainda usa `0x80408200` porque o objetivo desta missão é **auditar**, não escolher um novo endereço. O endereço está marcado como **NÃO VALIDADO / EM CONFLITO** nos documentos e no código.

**Recomendação:** Antes de qualquer injeção, escolher uma região de cave realmente livre e comprovar:

- Que o endereço não pertence a nenhuma seção de dados/code do `main.dol`.
- Que nenhum script do projeto o utiliza.
- Que a região é estável em todas as cenas.

Candidatos a investigar (não aprovados): `0x80408260` em diante, dentro da code cave de 0x2000 bytes em `0x80408000` — mas isso precisa de verificação.

---

## 2. MÁQUINA DE ESTADOS (corrigida na v3)

A versão anterior usava o valor `1` para dois estados:

```c
#define SPAWN_FLAG_PENDING  1u
#define SPAWN_FLAG_DONE     1u   /* mesmo valor que PENDING após conclusão */
```

Isso fazia com que, após concluir (`DONE = 1`), a próxima execução da cave visse `flag == 1` e **criasse outro ator**.

### 2.1 Convenção v3 (inequívoca)

| Valor | Estado | Significado |
|---|---|---|
| 0 | IDLE | Ocioso, aguardando solicitação |
| 1 | PENDING | Solicitação recebida |
| 2 | RUNNING | Operação em andamento |
| 3 | DONE | Operação concluída |
| 4 | ERROR | Operação falhou |

Regras:

- Somente `PENDING` inicia uma operação.
- `RUNNING` impede reentrância.
- `DONE` e `ERROR` **não** iniciam nova criação automaticamente.
- Uma nova tentativa exige transição explícita para `PENDING` (feita pelo processo externo).
- Todos os caminhos de erro gravam `ERROR (4)`.

### 2.2 Caminhos de erro tratados na v3

| Caminho | Instrução de desvio | Mailbox antes | Mailbox depois |
|---|---|---|---|
| Slot negativo | `blt hook_error` | RUNNING (2) | ERROR (4) |
| Slot > 32 | `bgt hook_error` | RUNNING (2) | ERROR (4) |
| Slot 24 | `beq hook_error` | RUNNING (2) | ERROR (4) |
| Estado do slot ocupado | `bne hook_error` | RUNNING (2) | ERROR (4) |
| Sucesso | `b hook_exit` (via DONE) | RUNNING (2) | DONE (3) |

---

## 3. SINCRONIZAÇÃO E ATOMICIDADE

### 3.1 Problema

O mailbox é compartilhado entre:

- **Processo externo (Python via Dolphin Memory Engine)** — escreve `flag`, `slot`, `x/y/z`.
- **Código PowerPC na cave** — lê `flag`, `slot`, `x/y/z` e escreve `flag`.

Não existe mecanismo de exclusão mútua entre eles. A sequência:

```asm
lwz  12, 0(11)       # lê flag
cmpwi 12, 1
li   12, 2
stw  12, 0(11)       # escreve flag
```

**não é atômica.** O processo externo pode escrever `PENDING` entre a leitura e a escrita, e a escrita de `RUNNING` sobrescreveria a solicitação.

### 3.2 Protocolo escolhido (documentado, não implementado com barreiras)

Para reduzir a janela de corrida sem barreiras de memória:

1. O processo externo escreve **primeiro** `slot` e `x/y/z`.
2. O processo externo escreve `flag = PENDING` **por último** (sinal de "pronto").
3. A cave lê `flag` **primeiro**; se não for PENDING, sai.
4. A cave escreve `flag = RUNNING` **antes** de qualquer outra leitura.
5. O processo externo **não** escreve novamente enquanto `flag != IDLE`.

### 3.3 Limitação

Sem uma instrução de sincronização (`sync`, `lwsync`) ou um protocolo de handshake com ack, **a atomicidade não está comprovada**. A cave v3 não executa `sync`.

**Classificação:** HIPÓTESE. O protocolo reduz o risco, mas não elimina a janela de corrida.

**Recomendação:** Antes de injeção, adicionar `sync` após a escrita de `RUNNING` e antes da leitura de `slot`, ou usar um protocolo de duplo-buffer com índice de geração.

---

## 4. VEREDITO

O mailbox da v3 tem:

- ✅ Estados inequívocos (0-4, sem duplicação).
- ✅ Todos os caminhos de erro gravam ERROR.
- ✅ RUNNING bloqueia reentrada.
- ✅ Protocolo de escrita documentado.

Mas:

- ❌ Endereço `0x80408200` em conflito com a ponte UDP.
- ❌ Atomicidade não comprovada (sem `sync`).
- ❌ Região não validada como livre no binário.

**Não aprovado para injeção.**
## Correcao 06/12 - mapa de mailboxes usado nos testes

| Endereco | Uso | Estado |
|---|---|---|
| `0x80408000` | cave do hook de spawn (252 bytes) | restaurada do backup apos o teste |
| `0x80408200` | ponte UDP (host -> guest) | nao alterada |
| `0x80408220` | mailbox de spawn (flag, slot, x/y/z) | restaurada do backup |
| `0x80408240` | ponte UDP (segundo par) | nao alterada |
| `0x80408260` | mailbox de comandos do dispatcher (flag, cmd, A, B, C) | region `0x80408240..0x804082A0` foi lida e estava zerada antes do uso; restaurada |
| `0x80408274` | palavra de resultado do dispatcher | restaurada |
| `0x80408280` | estado `applied` de outra cave (conflito historico) | nao alterada |

O dispatcher provisorio em `0x80408000` nao alterou o patch em
`0x800F35E8`; ele chamava `FUN_8006454C` e processava os comandos:
1 = `FUN_800A3580`, 2 = `FUN_800F33B4`, 3 = `FUN_800A3220`,
4 = `FUN_80073390`, 5 = leitura de u32, 6 = escrita de u32.
A cave foi restaurada do backup `backup_coop_20261206_051514/cave.bin`.
