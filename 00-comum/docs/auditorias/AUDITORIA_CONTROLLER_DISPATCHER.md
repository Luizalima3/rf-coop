# Auditoria do Controller Hook + Dispatcher — 06/12/2026

**Ferramenta:** `00-comum/ferramentas/dispatcher_fix_v2.py` (551 linhas)
**Modo:** validação estática (`--test`) executada — Nenhuma escrita na RAM.

---

## 1. Resultado da validação estática (`--test`)

| Item | Resultado |
|---|---|
| Controller hook cave (240 B, desmontagem Capstone) | ✅ instrução a instrução correta; frame `stwu r1,-0x90(r1)`, LR em `+0x84`, CTR/CR preservados, `lmw/lwz` restauram r14-r31, `addi r1,r1,0x90; blr` |
| Branch `0x800A2D40 → 0x80408100` | ✅ encoding `0x480D94EC` = esperado (b, LK=0) |
| Dispatcher cave (256 B) | ✅ desmontagem correta |
| Branch dispatcher → `FUN_8009BF04` | ✅ `0x4BB71269` = esperado (bl, offset −1194854) |
| Frame hook `0x800F35E8 → 0x80408000` | ✅ `0x480C5285` = esperado (bl, LK=1) |
| Tamanho/alinhamento 16 B das caves | ✅ 240 B e 256 B, ambos alinhados |
| Registradores preservados | ✅ r0, r3-r12, r14-r31, LR, CTR, CR (stmw/lmw + saves individuais) |

## 2. 🔴 BLOQUEADOR CRÍTICO — sobreposição de memória

**A cave do dispatcher sobrepõe as três mailboxes:**

```
controller cave : 0x80408100 – 0x804081F0  (240 B)   ✅ sem conflito
dispatcher cave : 0x804081F0 – 0x804082F0  (256 B)
   ├─ 0x80408220  mailbox de SPAWN (20 B usados)     ← DENTRO
   ├─ 0x80408240  mailbox da PONTE UDP (24 B usados) ← DENTRO
   └─ 0x80408260  mailbox do DISPATCHER (20 B)       ← DENTRO
```

Consequências se `--apply` for executado:

1. A escrita da cave **destrói a mailbox de spawn** (`0x80408220`) —
   impossibilita re-spawns sem reboot.
2. Destroi a mailbox da ponte UDP (`0x80408240`) — quebra o coop por rede
   já validado (sessões 29/11-01/12).
3. A própria mailbox do dispatcher (`0x80408260`) fica **dentro do
   código** — a cave lê e escreve por cima de si mesma: o flag `0(r14)`
   (`cmpwi r0, 0; li r0,0; stw r0,0(r14)`) sobrescreveria as instruções
   `lwz r3,4(r14)...` imediatamente seguintes.

**Conclusão: `--apply` é bloqueador. NÃO instalar nestes endereços.**

## 3. Outros achados da auditoria

### 3.1 Endereços inconsistentes entre constantes e install()

- `CONTROLLER_CAVE = 0x80408100` e `DISPATCHER_CAVE = 0x804081F0`, mas os
  comentários do módulo dizem `0x8052AB44` / `0x8052AC00` (endereços de
  uma versão anterior), e `static_validation()` desmonta nos endereços
  **antigos** (`0x8052AB44/0x8052AC00`) — as coordenadas dos branches
  impressas estão corretas apenas porque os offsets relativos não
  dependem do base address. O `patch_controller_hook_cave()` monta com
  `ks.asm(asm, 0x8052AB44)` — também desatualizado (irrelevante para o
  encoding dos `lis/ori`, mas confuso).

### 3.2 `init_controller_structure()` escreve valores duvidosos

```python
d.write_bytes(0x8048A104, struct.pack(">I", 0x8048A100))  # self
d.write_bytes(0x8048A108, struct.pack(">I", 0x40))
d.write_bytes(0x8048A10C, struct.pack(">I", 0xFFFFFFFF))
```

Campos `+0x08 = 0x40` e `+0x0C = 0xFFFFFFFF` são suposições sem
evidência da estrutura real. A estrutura do controlador do herói
(`0x804B9DA4`, índice em `+0x5C`, 144 bytes) ainda não foi mapeada
campo a campo — inicializar à cega pode corromper o processamento de
input do jogo.

### 3.3 Controller hook: lógica de seleção revisada

O hook compara `r28` (r3 de entrada = entidade em processamento) com
`pool5_entity` e `pool7_entity`, e **retorna o controlador do herói
(`0x804B9DA4`) para ambos** — comentário diz "associar pool5 ao
controller 2", mas o código retorna `hero_controller` nos dois casos e
`li 3, 0` para os demais. **Não há controle independente implementado
aqui**: os dois atores compartilhariam o mesmo controle do herói. Este
é um ponto de design a corrigir (o controlador 2 nunca é usado).

### 3.4 Comandos do dispatcher (mailbox 0x80408260: cmd, A, B, C)

O dispatcher lê `flag(0)/cmd(4)/A(8)/B(C)/C(10)` e chama
`FUN_8009BF04(ctrl2, cmd, A, B)` — `FUN_8009BF04` é a função de
processamento de comando do jogo. Os 10 comandos (0-9) dependem
integralmente de `FUN_8009BF04` aceitar uma estrutura de controlador
não-registrada no jogo (`0x8048A100` nunca passou por
`FUN_800A3220`/inicialização nativa). **Comportamento
INCONCLUSIVO** até teste dinâmico (D3/D4+).

### 3.5 ICBI no JIT x86-64

O Dolphin **JIT x86-64** não usa ICache PowerPC real — o `icbi` é
praticamente no-op na emulação, e blocos já compilados só são
invalidados por mecanismos internos do JIT (non-overlapping
invalidation). Com `CPUCore=2` (JIT), a escrita em código já traduzido
**pode não ter efeito** até flush interno. O documento
`PROCEDIMENTO_ABERTURA_DOLPHIN.md` fixou `CPUCore = 0` (Interpreter) —
com Interpreter, escritas em RAM funcionam sem ICBI. A constante
`ICBI_SEQUENCE`/`generate_icbi_stub()` é **desnecessária** no
Interpreter e **insuficiente** no JIT (o comentário do módulo do
usuário diz CPUCore=2 — divergência a reconciliar).

## 4. ✅ RESOLVIDO (06/12, fim de sessão) — realocação + controller v2

Novos endereços **validados ao vivo** (região 100% zero):

```
CONTROLLER_CAVE  = 0x80409000  (FORA das mailboxes)
DISPATCHER_CAVE  = 0x80409100  (FORA das mailboxes)
MAILBOX_DISPATCH = 0x80409300  (FORA das caves)
CTRL2            = 0x8048A100  (controlador do 2º jogador)
```

Binários gerados com Keystone e validados com Capstone
(`00-comum/evidencias/controller_v2/`):

- `controller_v2.bin` — intercepta `FUN_800A2D40(ent)`:
  se `ent == pool5` → retorna **CTRL2**; senão executa o original
  (`lwz r12, 0x3314(r11); slwi r12,r12,2; add r12,r11,r12; lwz r3,4(r12)`
  — forma correta confirmada no text1.bin: o endereçamento é
  `*(ent + idx*4 + 4)`). Patch: `0x800A2D40 → 0x80409000` =
  `0x483583C1`.
- `dispatcher_v2.bin` — lê mailbox `0x80409300 {flag,cmd,A,B,C}`;
  se flag: zera e chama `FUN_8009BF04(CTRL2, cmd, A, B)`.
- **Instalador seguro:** `00-comum/ferramentas/instalar_controller_v2.py`
  com `--check` (leitura), `--apply --confirm WRITE` (backup completo
  + verificação + reversão em falha), `--rollback` (manifest),
  `--init-ctrl` (estrutura do controlador 2 espelhada no herói:
  `+0x08=0x40`, `+0x0C=-1`, comandos `+0x28..+0x4C=0`, índice `+0x5C=1`).

**Correção adicional de processo (crítica):** com `CPUCore=2` (JIT64),
 a ordem correta de instalação é **inject ANTES de retomar o core**:
 boot → inject_hook → gdb_resume. Com essa ordem a mailbox volta a ser
 consumida e o pool5 é preservado.

## 5. Pendente de autorização (não executado)

- `dispatcher_fix_v2.py --apply --confirm WRITE` (com endereços novos)
- Instalação de hooks em RAM
- Escrita na mailbox (`0x80408220` spawn / `0x80408260` dispatcher)
- Testes D2–D10 (dinâmicos)
- ICBI via GDB (necessário apenas se usar JIT)
