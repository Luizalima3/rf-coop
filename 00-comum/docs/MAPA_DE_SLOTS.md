# Mapa de Slots — Segundo Raguna (revalidado 02/12/2026)

## Critério real de disponibilidade (CONFIRMADO)

`FUN_800731A8(slot)` em `0x800731A8`:

```asm
mulli   r0, r3, 0x34          # slot * 52
lis     r3, -0x7fb8           # 0x80480000
addi    r3, r3, 0x66e4        # 0x804866E4
add     r3, r3, r0
lwz     r0, 0x18(r3)          # estado principal
cntlzw  r0, r0
srwi    r3, r0, 5             # 1 se estado == 0, senão 0
blr
```

**Retorno: 1 ⟺ estado[slot] == 0.** Não é "slot livre por ponteiro" — é **estado zero**.

Funções irmãs:
| Função | Endereço | Retorno 1 quando |
|---|---|---|
| `FUN_800731A8` | 0x800731A8 | `estado == 0` (vazio) |
| `FUN_80073184` | 0x80073184 | `estado == 1` (carregando) |
| `FUN_800731C8` | 0x800731C8 | `estado == 2` (ativo) |

Uso no wrapper `FUN_800A4260`:
- `estado == 0` → cria via `FUN_80072D2C` (`0x800A42C0` não desvia).
- `estado == 1` → retorna 0 sem agir (`0x800A4304`).
- `estado == 2` → chama `FUN_800A4500` (`0x800A4320`).

**Critério:** slot elegível = `1..32`, `≠ 24`, com `estado == 0` no momento da chamada.

---

## Slots especiais (CONFIRMADO por assembly)

| Slot | Situação | Evidência |
|---|---|---|
| 0 | **Rejeitado** pelo wrapper | `0x800A42A4: cmpwi r3,0` → `bne 0x800A42B4`; se 0, `li r3,0` e retorna |
| 11 | **Dispara slot 24** | `0x800A42D8: cmpwi r31,0xb` → `li r3,0x18; li r4,0; bl FUN_800A4260` recursivo |
| 24 | **Uso interno do jogo** | Mesma recursão; `FUN_80072D2C` em `0x80072D84: cmplwi r3,0x18; beq 0x80072DE8` **pula** a verificação de lista; `FUN_800A4490` trata 24 à parte (`0x800A4498`) |
| 7 | Raguna ativo na taverna (dinâmico, documentado) | `00-comum/docs/slots.md`, `00-comum/docs/mapas.md` — varia por cena (casa=0, igreja=0/19) |

**REFUTADO:** "slot 24 é Raguna fixo". Na verdade é um slot de uso interno, com comportamento próprio. Não é seguro.

---

## Verificação de lista ligada (CONFIRMADO)

`FUN_80072D2C` (`0x80072D8C..0x80072DE4`), para slots **≠ 24**:

```asm
lwz   r5, 0x1e9c(r29)      # cabeça da lista em 0x804B7E4
li    r4, 0                # flag "encontrou classe 0x4E"
...   percorre nós: lwz r0, 0xac(ator); cmpwi r0, 0x4e
lwz   r4, 8(r3)            # contador da lista (em 0x804B7EC)
srwi  r3, r0, 0x1f         # 1 se encontrou Raguna
addi  r0, r3, 7            # limite = 7 ou 8
cmplw r4, r0
blt   0x80072DE8           # abaixo do limite → cria
li    r3, 0                # senão → falha
```

**Interpretação:** é um **limite global de atores na lista** (7 sem Raguna, 8 com Raguna), não um limite exclusivo de Ragunas. Um segundo Raguna é permitido se a lista estiver abaixo do limite.

`FUN_8007B0F4` (`0x8007B0F4`) verifica se o nó já existe; `FUN_8007B03C` (`0x8007B03C`) aloca e insere em `0x804B7E4`, gravando o ator em `+8` e atualizando cabeça/cauda.

---

## Processamento diferido (`FUN_80072F78`, CONFIRMADO)

```asm
li  r31, 0xb               # 11 iterações
lis r30, -0x7fb8; addi r30, 0x66e4   # 0x804866E4
...
addi r3, r3, 0x9c          # passo 156 bytes (= 3 blocos de 52)
lwz r0, 0x18(r3); cmpwi r0,1; ...    # estado == 1
lwz r0, 0x4c(r3); cmpwi r0,1; ...
lwz r0, 0x80(r3); cmpwi r0,1; ...
bl  FUN_800731EC
```

Varre 11 entradas com passo `0x9C` e chama `FUN_800731EC` quando os três indicadores estão prontos. Isso é o **segundo estágio** da ativação (estado 1 → 2).

---

## Limitações

- Estado é dado de RAM: não é possível saber, estaticamente, quais slots estão em 0 numa cena específica.
- `00-comum/docs/slots.md`/`mapas.md` registram que o slot do Raguna muda conforme a cena.
- Nenhum slot foi testado com criação real nesta missão (somente leitura).
