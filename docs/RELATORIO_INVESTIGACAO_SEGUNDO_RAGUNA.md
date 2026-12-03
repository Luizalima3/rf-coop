# Relatório de Investigação — Segundo Raguna

**Data:** 02/12/2026 · **Modo:** somente leitura · branch `main`, HEAD `cd0bec8`, working tree limpo.

---

## 1. Descobertas confirmadas

| # | Descoberta | Evidência |
|---|---|---|
| 1 | Slot livre = `estado == 0`, não ponteiro nulo | `FUN_800731A8`: `lwz r0,0x18(r3); cntlzw; srwi 5` → 1 se zero |
| 2 | Estado em `0x804866E4 + slot*52 + 24` | `0x800731AC..B8` (`lis -0x7fb8`+`addi 0x66e4`) e `0x80072D58..64` |
| 3 | `FUN_800A4260` aceita slot≠0, chama `FUN_80072D2C` quando estado 0 | `0x800A42A4`, `0x800A42B8`, `0x800A42D0` |
| 4 | Callback válido `0x804990C8` é passado pelo wrapper | `0x800A42C4: lis r5,-0x7fb7`, `0x800A42D0: addi r5,r5,-0x6f38` |
| 5 | Slot 11 chama recursivamente slot 24 | `0x800A42D8: cmpwi r31,0xb` → `li r3,0x18; li r4,0; bl FUN_800A4260` |
| 6 | Slot 24 pula verificação de lista | `0x80072D84: cmplwi r3,0x18; beq 0x80072DE8` |
| 7 | Classe é calculada por tabela de saltos | `FUN_8007DAE8`: `0x8007DB2C: lwzx`, `0x8007DB34: bctr`, retorno em `0x8007DD30: mr r3,r29` |
| 8 | `FUN_80072D2C` escreve posição no bloco de estado | `0x80072E6C/78/80`: `stfs` em `+0x1C/+0x20/+0x24` |
| 9 | `FUN_80073014/90/10C` carregam três recursos e marcam estado | `stw r0,0x18(r31)`/`+0x10`/`+0x8` com valor 2 |
| 10 | `FUN_80072F78` é o estágio diferido (11 entradas, passo 0x9C) | desmontado integralmente |
| 11 | `FUN_800731EC` exige estado 1 e os 3 recursos == 2, then seta estado 2 | `0x80073220..50` |
| 12 | `FUN_800731EC` chama virtual `+0x48` com classe e ponteiros de posição/rotação | `0x8007326C..88`: `bctrl` |
| 13 | O virtual `+0x48` do Raguna é `FUN_8013DC80` → `FUN_80093AD4` | `0x8013DCA8: b 0x80093ad4` |
| 14 | O container visual é gravado em `+0x70` | `0x800623B4: stw r3,0x70(r31)` via `FUN_800F2B5C`→`FUN_800622F8` |
| 15 | `FUN_800731EC` insere nó na lista ligada `0x804B7E4` | `0x80073290..AC`: `FUN_8007B0F4` e `FUN_8007B03C` |
| 16 | `FUN_8007C164` exige `entidade+0x38 → +0x1C` para desenhar | `0x8007C180/188` |
| 17 | Atualização por frame: `FUN_800938DC` → `FUN_800F35D4` → `FUN_8006454C` | `0x80093900`, `0x800F35E8` |
| 18 | O jogo lê 4 canais de controle | `ReadAllControllerChannels` `0x80043290`, loop `r27<4` em `0x8004397C` |

---

## 2. Hipóteses

- O container visual criado por `FUN_800622F8` é o objeto que depois entra na lista de desenho gerenciada por `FUN_800317E0`/`FUN_8007C164`. A cadeia é coerente, mas **não foi observada em execução** para um slot secundário.
- O limite da lista ligada (7/8) é global, não específico de Ragunas; um segundo Raguna caberia se a lista estiver abaixo dele.
- Associar o canal 1 ao segundo ator exigiria trocar o ponteiro global de input (`0x805711CC`) apenas durante a atualização do segundo ator.

---

## 3. Contradições encontradas

| Afirmação anterior | Status |
|---|---|
| "Classe = `(class_high<<8)\|class_low`" | **REFUTADO** — é switch (`bctr`) |
| "Não há criação de container visual para um segundo slot" | **REFUTADO** — a cadeia nativa `+0x48` → `+0x70` existe |
| "Slot 24 é o Raguna original" | **REFUTADO** — é slot de uso interno (recursão de slot 11) |
| "Slot 0 é válido" | **REFUTADO** — wrapper rejeita slot 0 |
| "FUN_80072D2C apenas inicializa estrutura já existente" | **REFUTADO parcialmente** — ela escreve posição, estado e registra recursos; a criação do visual acontece no estágio 2 (`FUN_800731EC`) |
| "Limite de Ragunas é 7" | **REFUTADO** — o contador é da lista global, limiar 7 ou 8 |

---

## 4. Fluxo completo

### Criação
```
FUN_800A4260(slot, &pos)
  ├─ slot==0 → falha (0x800A42AC)
  ├─ FUN_800731A8(slot): estado==0? → sim
  └─ FUN_80072D2C(slot, pos, callback=0x804990C8)
       ├─ estado!=0 → FUN_800A4490 (substitui/destrói) e retorna 1
       ├─ slot!=24 → verifica contador da lista (0x804B7EC) < 7/8
       ├─ FUN_8007DAE8(slot) → classe (switch)
       ├─ FUN_8007DAD4 / FUN_8007D13C → registro de classe e recursos
       ├─ FUN_800580A0 / 800583C8 / 80058DEC → registra em subsistemas
       ├─ grava posição em +0x1C/+0x20/+0x24 e estado=1 em +0x18
       └─ callbacks FUN_80073014/80073090/8007310C → recursos = 2
```

### Ativação (estágio 2)
```
FUN_80072F78 (11 entradas, passo 0x9C)
  └─ se estado==1 e recursos prontos → FUN_800731EC
       ├─ exige +0x18==1, +0==2, +8==2, +0x10==2
       ├─ estado = 2
       ├─ virtual +0x48 (FUN_8013DC80 → FUN_80093AD4 → FUN_800F2B5C → FUN_800622F8)
       │    └─ stw container em +0x70 (0x800623B4)
       ├─ FUN_8007B0F4/FUN_8007B03C → insere nó em 0x804B7E4
       └─ marca flags em +0x9C
```

### Atualização
```
FUN_800938DC (r3=entidade)
  └─ FUN_800F35D4 → FUN_8006454C (matriz/posição)
       └─ se +0x1B8 != 0 → callback virtual em +0x148
```

### Desenho
```
FUN_800317E0 (despachante) → FUN_8007C164(entidade)
  └─ lwz r5, 0x38(r4); lwz r31, 0x1c(r5) → FUN_80031620
```

### Destruição
```
FUN_80072AC4 (descarga) / FUN_800A4490 → FUN_800A41B4
```

---

## 5. Classificação final

| Item | Classificação |
|---|---|
| Critério de slot livre | CONFIRMADO |
| Cadeia nativa cria container visual | CONFIRMADO (estático) |
| Segundo Raguna com estado/posição próprios | CONFIRMADO (mecanismo existe) |
| Segundo Raguna desenhado independentemente | PROVÁVEL (depende do container virar entidade de desenho) |
| Controle independente | DESCONHECIDO (ponteiro de input é global) |
| Coexistência sem corrupção | DESCONHECIDO (requer teste dinâmico) |
| Limite de atores | CONFIRMADO (7/8 na lista global) |

**Conclusão:** a arquitetura **permite** a criação nativa de um segundo ator com estado, posição, classe e container visual próprios. O bloqueio restante é **dinâmico**, não de engenharia reversa faltante: é preciso executar a criação e observar se o container vira entidade de desenho e como desviar o input.
