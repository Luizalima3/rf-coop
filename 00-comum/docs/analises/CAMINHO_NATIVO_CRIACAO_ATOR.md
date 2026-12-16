# Caminho nativo de criação de ator

**Data:** 16/12/2026
**Fontes:** `decomp_002.c:11058-11341` (`FUN_80072D2C`, `FUN_800731EC`),
`decomp_002.c:12557+` (`FUN_80075094`), `decomp_004.c` (`FUN_800EB4F0`),
`decomp_000.c` (`FUN_800317E0/318A8`), `symbols.txt`, documentos de auditoria do projeto.
**Legenda:** C = confirmado por código/instrução/execução · P = provável · H = hipótese.

---

## 1. Campos do ator (classe `0x80363E80`)

| Campo | Offset | Valor/tipo | Evidência | Confiança |
|---|---|---|---|---|
| vtable | `+0x00` | `0x80363E80` (classe de ator humanoide) | leitura em runtime | C |
| posição mundial | `+0x04/+0x08/+0x0C` | f32×3 | `FUN_8006454C`, leitura em runtime | C |
| posição local | `+0x10/+0x14/+0x18` | f32×3 | auditorias de movimento | C |
| anexo (pai) | `+0xE0` | u32 ponteiro | `FUN_800651D4` (único escritor) | C |
| nó do anexo | `+0xE4` | u32 | `FUN_800651D4` | C |
| gate de update | `+0x9C` | u32 flags | `FUN_80074EB8` (`[0x27] < 0`) | C |
| raiz visual | `+0x70` | u32 ponteiro | `0x800623B4: ator+0x70 = raiz` | C |
| id do ator | `+0x74` | u32 | leitura em runtime | C |
| estado do slot | `+0x254` | u32 (0 ativo, 4 inativo) | leitura em runtime | C |
| vivo | `+0x260` | u32 | leitura em runtime | C |
| raiz visual 2 | `+0x268` | u32 | `FUN_800CF718/F688`, docs | C |
| componentes | `+0x26C` | 12 componentes | docs de auditoria | C |

**Desconhecido:** a maior parte dos campos entre `+0x1C` e `+0x250`; a semântica
exata de `+0x254/+0x260` (estado × vivo) além dos valores observados.

---

## 2. Fluxo de criação (FASE 4)

```
FUN_800A4260(slot, &pos)                  API de spawn do ator
  └─ FUN_80072D2C(slot, ...)              decomp_002.c:11058
       ├─ bloco de estado do slot: DAT_804866FC + slot*0x34 (0xD words)
       ├─ se (&DAT_804866FC)[slot*0xD] != 0 -> slot ocupado
       ├─ se pool[slot]+0x98 != 0 -> vtable+0x18 (limpeza)
       └─ grava dados do spawn em DAT_80486700 + slot*0x34
  └─ FUN_800731EC()                      decomp_002.c:11292  (finalizador)
       para slot 0..32:
         se estado[6]==1 && estado[0]==2 && estado[2]==2 && estado[4]==2:
           estado[6] = 2
           vtable+0x48(pool[slot], id, estado+0x1C, estado+0x28)   <- construtor
           registra em 0x8046B7E4 (FUN_8007B0F4 / FUN_8007B03C)
           FUN_800CF718/F688(pool[slot]+0x268)
           pool[slot]+0x9C |= 0x08000000
           pool[slot]+0x9C |= 0x20000000
           FUN_800A4490(slot)
           vtable+0x4C() 10x
```

**Criação do Player Object (separada):**

```
FUN_80075094 -> FUN_800EB4F0(caso) -> FUN_8014FB80 (vtable 0x80366250)
             -> FUN_8007E210 (+0x54 = índice) -> FUN_800AFB38
             -> DAT_80571140 = obj; FUN_8007B03C(&0x8046AD74, obj); obj+0x15C = nó
```

## 3. Comparação com os atores PC07 observados

| Item | Ator humanoide vivo (`0x929EA3A0`) | PC07 do slot 5/7 (sessões antigas) | Confiança |
|---|---|---|---|
| vtable | `0x80363E80` | `0x80363E80` | C |
| registro | lista `0x8046B7E4` | mesma lista | C |
| corpo visual | raiz `0x92A020C0`, 73 filhos | PC07N_L | C (runtime) |
| posição acompanha o jogador | **não** acompanhou o stick em 45 s | não demonstrado | C (medição) |

Conclusão: **ser um ator humanoide vivo não o torna o personagem controlado.**
O objeto `0x929EA3A0` tem classe e registro corretos, mas a posição não seguiu o
input na medição.

## 4. Dependências para um segundo ator existir corretamente

| # | Dependência | Evidência | Confiança |
|---|---|---|---|
| 1 | slot livre no bloco de estado (`DAT_804866FC + slot*0x34`) | `FUN_80072D2C` | C |
| 2 | entrada de classe válida para o slot (`0x80350DD0[slot]`) | auditorias anteriores | C |
| 3 | `pool[slot]` pré-alocado e vtable correta | runtime | C |
| 4 | construtor `vtable+0x48` | `FUN_800731EC` | C |
| 5 | recursos L1/L2/L3 (modelo/esqueleto) | `FUN_800AFB38`, docs | C |
| 6 | registro em `0x8046B7E4` | `FUN_800731EC` | C |
| 7 | gate `+0x9C` bit 31 | `FUN_80074EB8` | C (leitura) / valor P |
| 8 | listas de camada visual `+0x78/+0x80/+0x88` | `FUN_800318A8` | C |
| 9 | associação ao Player Object/controle | não demonstrada | H |

## 5. Por que atores PC07 anteriores podem não ter sido renderizados

Hipóteses sustentadas (nenhuma provada):
- **P**: o gate `+0x9C` bit 31 não estava ativo, então o sweep de update não chamava os métodos.
- **P**: o ator não foi inserido nas listas de camada visual ou o holder/modelo não estava válido.
- **H**: o objeto não é o corpo visível; a renderização vem de outra estrutura.
- **C**: ter ponteiro, classe e registro **não** prova funcionalidade.

---

## 6. Ponte ator ↔ controle (auditoria de 16/12)

| Função | Fato comprovado | Classe |
|---|---|---|
| `FUN_8007E64C` (`0x8007E64C`) | chama `FUN_8006454C` (matriz visual) e itera os filhos em `+0x324` (contagem `+0x328`), chamando `vtable+0x10` de cada filho com `+0x9C < 0`. É update visual da subárvore, **não** associa controle. | **C / R** para a hipótese de associação |
| `FUN_800651D4` (`0x800651D4`) | grava `+0xE0` (pai), `+0xE4` (nó), `+0xE8/+0xEC/+0xF0` (offset), `+0xF4` e `+0x9C |= 0x04000000`. É **anexação hierárquica**. | **C** |
| `FUN_800555B4` | getter de posição: se `+0xE0 != 0`, delega ao pai; anexar **muda a fonte da posição**. | **C** |
| Chamadores de `FUN_800651D4` | `FUN_800731EC` (slot `0x18`), `FUN_800C5518` (montaria), `FUN_800802F8` (subobjetos). | **C** |
| `FUN_800731EC` slot `0x18` | se `FUN_80074E90(0xB) != 0`, anexa `pool[0x18]` a `DAT_80486404` (= `pool[11]`) no nó `0x7C` e seta `+0x9C` bits `0x20000000/0x04000000`. | **C** |
| `FUN_80075094` | cria o Player Object pela fábrica usando o índice do registro (`uRam80571144 < 0x46`), grava `DAT_80571140`, registra em `0x8046AD74` e chama `+0x144(obj,1)`. | **C** |
| `FUN_800EB4F0` | fábrica por caso; só o caso `0` produz a vtable `0x80366250`. | **C** |

**Conclusão:** a única ponte comprovada entre um ator e outro objeto é a **anexação**
(`+0xE0`), não um vínculo de controle. `FUN_8007E64C` foi refutada como elo. O
caminho de controle continua não localizado: o próximo trecho a auditar é
`FUN_800938DC → FUN_800F35D4 → vtable+0x148+0x10` (leitor de comandos do ator) e o
dispatcher `+0x98` que nunca foi localizado.
