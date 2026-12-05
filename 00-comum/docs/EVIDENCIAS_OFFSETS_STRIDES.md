# Evidências de Offsets e Strides — Sistema de Atores de Rune Factory Frontier

## 1. Layout dos Estados dos Slots (`DAT_804866FC`)

### Endereço base
`0x804866FC`

### Stride
**0xD elementos de 4 bytes cada = 52 bytes** por slot.

### Evidência na descompilação
Arquivo: `decomp/out,0/decomp_002.c`

```c
// Linha 11085: leitura do estado do slot
if ((&DAT_804866fc)[iVar4 * 0xd] == 0) {

// Linha 11126: escrita de estado ativo (2)
(&DAT_804866fc)[iVar4 * 0xd] = 2;

// Linha 11129: escrita de estado carregando (1)
(&DAT_804866fc)[iVar4 * 0xd] = 1;
```

### Cálculo do endereço de um slot
`estado_addr(slot) = 0x804866FC + slot * 52`

### Valores observados
- `0` = slot vazio / não carregado
- `1` = carregando
- `2` = ativo

## 2. Layout da Classificação dos Slots (`DAT_8049B035/036`)

### Endereços
- Byte baixo: `0x8049B035 + slot * 0x38`
- Byte alto: `0x8049B036 + slot * 0x38`

### Composição
```python
class_val = (class_high << 8) | class_low
```

### Valores conhecidos
- Raguna (slot 7): `0x0002` (low=0x02, high=0x00)
- Outros slots: variam conforme a classe do ator

### Evidência na descompilação
Arquivo: `decomp/out,0/decomp_002.c` (função FUN_8007DAE8)
```c
uVar4 = (uint)(byte)(&DAT_8049b035)[param_1 * 0x38];
uVar5 = (uint)(byte)(&DAT_8049b036)[param_1 * 0x38];
```

## 3. Layout da Posição no Heap do Ator

### Endereço base
O ponteiro do ator está em `POOL[slot]` = `0x804863D8 + slot * 4`.

### Offsets de posição na matriz do ator
Conforme `02-implementacao/C-dolphin/prototipos/coop_bridge.py` e `FUN_80072D2C`:
- X: `ptr + 0x4C`
- Y: `ptr + 0x5C`
- Z: `ptr + 0x6C`

### Notas
- Estes offsets são lidos individualmente (não necessariamente consecutivos em memória, embora sejam acessados como floats separados)
- Conforme `FUN_80072D2C` linha 11108-11119, os campos X/Y/Z são gravados como palavras separadas em `+0x00`, `+0x04`, `+0x08` de uma estrutura de posição, não necessariamente como uma matriz 4x4 completa no heap

## 4. Pool de Atores (`DAT_804863D8`)

### Endereço base
`0x804863D8`

### Layout
- 33 slots (índice 0-32)
- Cada slot: ponteiro de 4 bytes para o ator no heap
- Stride: 4 bytes

### Evidência
Arquivo: `00-comum/docs/slots.md` — confirma 33 ponteiros com passo 4 bytes.

## 5. Slots Especiais

- Slot `0x18` (24): tratado como especial por `FUN_80072D2C` e `FUN_80072AC4` — caso onde `iVar4 != 0x18` pula certas verificações
- Slot 7: contém o Raguna original em condições normais

## 6. Limite Global de Atores

A variável `DAT_8046B7EC` controla o número máximo de atores. No código:
```c
if (7U - (-iVar4 >> 0x1f) <= DAT_8046b7ec) goto LAB_80072f60;
```
Isso sugere um limite de até 7 atores simultâneos.

## 7. Lista Ligada de Atores Ativos

A lista ligada começa em `DAT_8046B7E4`. Cada nó aponta para o ator. A verificação em `FUN_80072D2C` busca na lista ligada por entidade com `+0xAC == 0x4E` (identificador da classe Raguna).

## Resumo de Endereços para o Script

| Endereço | Descrição | Tipo |
|----------|-----------|------|
| `0x804863D8` | Pool de ponteiros dos atores | Array 33 × 4 bytes |
| `0x804866FC` | Estados dos slots | Array 33 × 52 bytes |
| `0x8049B035` | Byte baixo da classificação | Array 33 × 1 byte |
| `0x8049B036` | Byte alto da classificação | Array 33 × 1 byte |
| `0x8046B7E4` | Cabeça da lista ligada | Ponteiro |
| `0x8046B7EC` | Contagem global de atores | int32 |
