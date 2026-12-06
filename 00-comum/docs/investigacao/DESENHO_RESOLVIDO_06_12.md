# Resolução do render do Raguna 2 — 06/12/2026

**STATUS: RENDER RESOLVIDO (corpo renderizando); classe/aparência em correção.**

---

## 1. O que estava bloqueando (e foi resolvido)

| Bloqueio | Solução | Evidência |
| --- | --- | --- |
| `FUN_80064B98` nunca recebe pool5 | **Setar limite `0x8046B7EC = 9` ANTES do spawn** — o jogo registra o pool5 na lista ligada de atores por conta própria (nó alocado nativamente, sem crash) | `spawn_com_registro.py`: `no[1] 0x80489670 → pool5`; screenshot do usuário confirmou DOIS corpos no centro |
| Laço de update não visita pool5 | Idem — a lista ligada alimenta o laço `FUN_8006454C` | `experimento6_resultado.txt` (antes: pool5 0×) |

**Mecanismo do registro (decomp `FUN_80072d2c`):** o jogo recusa o
registro quando a lista contém um ator com `*(ator+0xAC) == 0x4E`
(vassoura da Selphy) e o limite `0x8046B7EC <= 8`. Com limite ≥ 9 o
registro prossegue e o laço de update/desenho passa a visitar o pool5.

## 2. Problema restante: classe/aparência (Bianca em vez de Raguna)

O corpo renderiza, mas com a mesh **"PC05"** (Bianca) em vez da
**"PC07_N_L"** (Raguna):

| Campo | Raguna 2 (slot 5) | Raguna 1 (slot 7) |
| --- | --- | --- |
| `ent+0x38` (mesh ptr) | `0x9194FECC` → **"PC05"** | `0x91938254` → **"PC07_N_L"** |
| `ent+0x3C` (esqueleto) | `0x9194EBA0` | `0x91936D28` |
| `pool+0xA4` | `0x19` (25) [corrigido 06/12] | `0x21` (33) |
| `pool+0xA8` | `0x19` (25) [corrigido 06/12] | `0x21` (33) |
| `pool+0xAC` | `0x1B` (27) | `0x23` (35) |
| tabela `0x8049B035+slot*0x38` | `02 00` | `02 00` (**igual!**) |

A classificação da tabela é **idêntica** nos dois slots — a classe vem
de outro lugar: os campos `+0xA4/+0xA8/+0xAC` do pool, setados por
`FUN_800f2b5c`/`FUN_800622f8` a partir de parâmetros de criação.

**Troca "cold" de mesh em runtime NÃO é segura:** trocar só a mesh
crashou (`FUN_8003186C` lendo `0xF3230870` — layout de bones diferente);
mesh+esqueleto juntos congelou o frame. A classe correta deve ser usada
**na criação**.

## 3. Próximo passo único

Descobrir o parâmetro de criação que define `pool+0xAC = 0x23` (Raguna):
a cadeia é `FUN_800A4260(slot, pos)` → `FUN_800731a8(slot)` (estado
== 0?) → `FUN_80072d2c(...)` → `FUN_8007dad4(slot)` → tabela
`(&DAT_8049B035)[class_id*0x38]` → `FUN_800580a0(...)` cria o pool com
os campos. O valor de `param_11` (último arg de `FUN_80072d2c`, lido
como `*param_11[0..2]` = posição) e o `DAT_804890c8` (posição do
jogador global) podem carregar o class_id.

**Abordagem prática alternativa:** depois do spawn, escrever
`pool5+0xA4/+0xA8 = 0x21` e `+0xAC = 0x23` **e então recarregar a
mesh/esqueleto da entidade** de forma segura — ou clonar a entidade de
desenho inteira do Raguna 1 (`0x92A05990`) para a entidade do Raguna 2
(memcpy de 0xC8 bytes), preservando apenas a matriz de posição.

## 4. Procedimento de reprodução (funcional)

Ver `PROCEDIMENTO_ABERTURA_DOLPHIN.md` + `spawn_com_registro.py --perto`
(limite 9 + spawn via mailbox + verificação da lista).

---

## 5. Correção 06/12 (investigação estática posterior)

A seção 3 ("Próximo passo único") levantou a hipótese de que `param_11` ou
`DAT_804890c8` carregariam o `class_id`. Isso está **refutado** pela leitura
estática: `FUN_80072D2C` copia `param_11[0..2]` para `+0x28/2C/30` e
`DAT_804890c8` são 3 floats; os callbacks `0x80073014`, `0x80073090` e
`0x8007310C` recalculam `FUN_8007DAE8(slot)`.

A classe vem do **slot**, por `FUN_8007DAE8` + jump table `0x80350DD0`:
slot 5 → `0x8007DBEC: addi r29,r31,0x1B` → `class_id 0x1B` (PC05);
slot 7 → `0x8007DC40: li r29,0x23` → `class_id 0x23` (PC07_N_L).
Os bytes `0x8049B035/036 + slot*0x38` são `02 00` nos dois slots; a
diferença é o ramo do switch, não a tabela.

`class_id` → `FUN_8007DAD4` (`0x803369D8 + id*0x18`) → `+0xAC`
(escrita em `0x8006240C`) e `+0xA4/+0xA8` via tabela `0x803509A0`. A previsão
estática para o slot 5 é `+0xA4/+0xA8 = 0x19/0x19`, confirmada por leitura
ao vivo em 06/12; o valor `0x1B/0x1B` antes registrado estava incorreto.
O teste com `b=0x08` não recriou o ator (slot 5 com estado 2); ver
`CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md` seções 8-9.

Nenhuma escrita em RAM/ROM/save, injeção ou commit nesta correção. Detalhes:
`00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`.



