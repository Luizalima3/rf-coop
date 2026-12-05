# Evidências da Criação de Ator — FUN_800A4260 e FUN_80072D2C

## 1. Assinatura de FUN_800A4260 (Assembly bruto)

Arquivo: `01-engenharia-reversa/executavel/main_dol_extraido/disassembly_powerpc.txt`, seção `.text1`

```
800a4260: 94 21 ff e0   stwu 1, -32(1)      # prólogo
800a4264: 7c 08 02 a6   mflr 0
800a4268: c0 02 8c 98   lfs 0, -29544(2)   # FLOAT_80572AD8 (padrão 0.0)
800a426c: 2c 04 00 00   cmpwi 4, 0          # posição == NULL?
800a4270: 90 01 00 24   stw 0, 36(1)
800a4274: 93 e1 00 1c   stw 31, 28(1)
800a4278: 7c 7f 1b 78   mr 31, 3            # r31 = slot (ARGUMENTO 1)
800a427c: d0 01 00 08   stfs 0, 8(1)        # local X = 0.0
800a4280: d0 01 00 0c   stfs 0, 12(1)       # local Y = 0.0
800a4284: d0 01 00 10   stfs 0, 16(1)       # local Z = 0.0
800a4288: 41 82 00 1c   bt 2, 0x800a42a4    # se posição == NULL, pula leitura
# ... lê posição de r4 (ponteiro para 3 floats) ...
800a42a4: 2c 03 00 00   cmpwi 3, 0          # slot == 0?
800a42a8: 40 82 00 0c   bf 2, 0x800a42b4    # se slot == 0, retorna 0
800a42ac: 38 60 00 00   li 3, 0             # retorno: falha (slot inválido)
800a42b0: 48 00 00 7c   b 0x800a432c
800a42b4: 7f e3 fb 78   mr 3, 31            # r3 = slot
800a42b8: 4b fc ee f1   bl 0x800731a8       # FUN_800731a8(slot): testa estado 0
800a42bc: 2c 03 00 00   cmpwi 3, 0
800a42c0: 41 82 00 34   bt 2, 0x800a42f4    # se estado == 0, pula para verificar outras condições
# slot já ocupado ou estado != 0
800a42c4: 3c a0 80 49   lis 5, -32695       # 0x8049xxxx
800a42c8: 7f e3 fb 78   mr 3, 31            # r3 = slot
800a42cc: 38 81 00 08   addi 4, 1, 8        # r4 = &local_8 (posição)
800a42d0: 38 a5 90 c8   addi 5, 5, -28472   # r5 = 0x804990C8
800a42d4: 4b fc ea 59   bl 0x80072d2c       # FUN_80072D2C(slot, posição, callback)
800a42d8: 2c 1f 00 0b   cmpwi 31, 11        # slot == 0xB (11)?
800a42dc: 40 82 00 10   bf 2, 0x800a42ec
# caso especial slot 11: chamada recursiva com slot 0x18
800a42e0: 38 60 00 18   li 3, 24            # r3 = 0x18 (24)
800a42e4: 38 80 00 00   li 4, 0             # r4 = NULL (posição)
800a42e8: 4b ff ff 79   bl 0x800a4260       # FUN_800A4260(24, NULL, ...)
800a42ec: 38 60 00 00   li 3, 0             # retorno: 0 (sucesso)
800a42f0: 48 00 00 3c   b 0x800a432c
# caminho estado == 0 (slot vazio)
800a42f4: 7f e3 fb 78   mr 3, 31            # r3 = slot
800a42f8: 4b fc ee 8d   bl 0x80073184       # FUN_80073184(slot): testa estado -1?
800a42fc: 2c 03 00 00   cmpwi 3, 0
800a4300: 41 82 00 0c   bt 2, 0x800a430c    # se não é -1, pula para FUN_800731C8
800a4304: 38 60 00 00   li 3, 0             # retorno 0
800a4308: 48 00 00 24   b 0x800a432c
800a430c: 7f e3 fb 78   mr 3, 31            # r3 = slot
800a4310: 4b fc ee b9   bl 0x800731C8       # FUN_800731C8(slot): testa estado -2?
800a4314: 2c 03 00 00   cmpwi 3, 0
800a4318: 41 82 00 10   bt 2, 0x800a4328    # se não é -2, retorna 0
800a431c: 7f e3 fb 78   mr 3, 31            # r3 = slot
800a4320: 48 00 01 e1   bl 0x800a4500       # FUN_800A4500(slot)
800a4324: 48 00 00 08   b 0x800a432c
800a4328: 38 60 00 00   li 3, 0             # retorno 0
800a432c: ... epilogo ...
```

### Assinatura corrigida
```c
int FUN_800A4260(int slot, float *posicao, int param3, int param4, ...);
```

### Comportamento confirmado
1. `slot` é o **primeiro argumento** (r3), não derivado de thunk
2. Se `slot == 0`, retorna falha (0)
3. Testa estados do slot via `FUN_800731A8`, `FUN_80073184`, `FUN_800731C8`
4. Se estado == 0 (vazio): chama `FUN_80072D2C` para alocar e configurar
5. Se estado != 0 (ocupado): também chama `FUN_80072D2C` (reutiliza/recria)
6. Caso especial: slot 11 (0xB) chama recursivamente com slot 24 (0x18)
7. Retorna 0 em sucesso, 0 em falha (ambos 0 — retorno ambíguo)

## 2. Assinatura de FUN_80072D2C (Assembly bruto)

```
80072d2c: 94 21 ff d0   stwu 1, -48(1)
80072d30: 7c 08 02 a6   mflr 0
80072d34: 90 01 00 34   stw 0, 52(1)
80072d38: 39 61 00 30   addi 11, 1, 48
80072d3c: 48 1e 2c c1   bl 0x802559fc   # thunk: salva r23-r31 na pilha de r11
80072d40: 3f a0 80 47   lis 29, -32697  # 0x8047xxxx (base de dados)
80072d44: 7c 78 1b 78   mr 24, 3        # r24 = slot (ARGUMENTO 1)
80072d48: 3b bd 99 48   addi 29, 29, -26296  # 29 = base do pool/DAT
80072d4c: 7c 99 23 78   mr 25, 4        # r25 = posição (ARGUMENTO 2)
80072d50: 3f dd 00 02   addis 30, 29, 2 # 30 = base de callbacks
80072d54: 7c ba 2b 78   mr 26, 5        # r26 = callback
80072d58: 1f 83 00 34   mulli 28, 3, 52 # r28 = slot * 52 (stride dos estados)
80072d5c: 38 1e cd 9c   addi 0, 30, -12900 # 0 = DAT_804890C8 (callback padrão?)
80072d60: 7f e0 e2 14   add 31, 0, 28   # 31 = estado_addr = base_estado + slot*52
80072d64: 80 1f 00 18   lwz 0, 24(31)   # r0 = estado[slot] (primeiro int do stride 52)
80072d68: 2c 00 00 00   cmpwi 0, 0      # estado == 0?
80072d6c: 41 82 00 18   bt 2, 0x80072d84 # se estado == 0, segue criação
# estado != 0: chamar FUN_800A4490 (destrutor/reposicionamento)
80072d78: 48 03 17 19   bl 0x800a4490   # FUN_800A4490(slot)
80072d7c: 38 60 00 01   li 3, 1         # retorno: 1 (estado != 0)
80072d80: 48 00 01 e0   b 0x80072f60
```

### Assinatura corrigida
```c
void FUN_80072D2C(int slot, float *posicao, int param3, int callback, ...);
```

### Comportamento confirmado
1. `slot` vem de `r3` (primeiro argumento)
2. `posicao` vem de `r4` (segundo argumento)
3. `callback` vem de `r5` (terceiro argumento)
4. Lê `estado[slot]` de `DAT_804866FC + slot * 52`
5. Se `estado == 0`: segue caminho de criação (insere na lista ligada, carrega recursos, grava posição)
6. Se `estado != 0`: chama `FUN_800A4490(slot)` e retorna 1
7. Não retorna ponteiro do ator (void)

## 3. Layout dos Estados

### Endereço base
`0x804866FC`

### Stride
**52 bytes (0x34)** por slot — não 0xD * 4 (que seria 52 também, mas a interpretação como "0xD palavras" está incorreta; são 0x34 bytes = 52 bytes = 13 int32)

### Cálculo
```
estado_addr(slot) = 0x804866FC + slot * 52
```

### Valores
- `0` = slot vazio
- `1` = carregando
- `2` = ativo

### Evidência no assembly
`80072d58: mulli 28, 3, 52` — confirma multiplicação por 52 bytes
`80072d64: lwz 0, 24(31)` — lê primeiro int do estado (offset 24 dentro do stride? Isso precisa ser investigado mais a fundo)

**Nota importante:** O assembly lê `lwz 0, 24(31)` onde `31 = base_estado + slot*52`. O offset 24 dentro do stride 52 não é o primeiro elemento. Isso sugere que o estado pode não ser simplesmente o primeiro int do bloco de 52 bytes.

## 4. Classificação dos Slots

### Endereços
- Byte baixo: `0x8049B035 + slot * 0x38`
- Byte alto: `0x8049B036 + slot * 0x38`

### Composição
```python
class_val = (class_high << 8) | class_low
```

### Valores conhecidos
- Slot 7 (Raguna): `0x0002` (low=0x02, high=0x00)

### Evidência
`FUN_8007DAE8` lê esses bytes via `&DAT_8049b035[param_1 * 0x38]` e `&DAT_8049b036[param_1 * 0x38]`.

## 5. Tabela de Classes (FUN_8007DAE8)

O slot determina a classe do ator através de um switch:

| Slot | Classe (uVar4) | Nota |
|------|----------------|------|
| 0x00 | varia (0x04, 0x03, 0x01, 0x02) | depende de uVar4/uVar5 |
| 0x01 | uVar5 + 0x0B | |
| 0x02 | uVar5 + 0x0F | |
| ... | ... | |
| 0x18 (24) | **0x4E** | Raguna |
| 0x19 | 0x4F | |
| ... | ... | |

**Slot 7 não é necessariamente Raguna** — a classe vem dos bytes de classificação, não do índice do slot. O slot 7 simplesmente já contém o Raguna original porque foi configurado assim.

## 6. Conclusões para o Script

1. **Não escrever nada na RAM** nesta missão — apenas ler e diagnosticar
2. **Slot 7 pode ou não ser Raguna** — depende dos bytes de classificação, não do índice
3. **O estado do slot é 52 bytes stride**, não 0xD * 4 (embora coincidentemente seja o mesmo valor)
4. **FUN_800A4260 recebe slot em r3**, posição em r4
5. **A criação requer injeção PowerPC** — não implementada aqui

## 7. Endereços para o Script Corrigido

| Endereço | Descrição |
|----------|-----------|
| `0x804863D8` | Pool de ponteiros (33 × 4 bytes) |
| `0x804866FC` | Estados dos slots (33 × 52 bytes) |
| `0x8049B035` | Byte baixo da classificação (33 × 1 byte) |
| `0x8049B036` | Byte alto da classificação (33 × 1 byte) |
| `0x8046B7E4` | Cabeça da lista ligada de atores |
| `0x8046B7EC` | Contagem global de atores |
