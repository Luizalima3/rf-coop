# TAREFA 51 - CONSTRUCAO NATIVA DO PUPPET NO SLOT 5 PELA RECONSTRUCAO DE AREA

> HEAD inicial/final: `58315c08eb66d21fefd26e9e4666e0ea016213a3` (sem commit).
> Somente leitura: nenhuma escrita, nenhum armamento de def, nenhuma transicao provocada,
> nenhuma chamada ao jogo, nenhum endpoint.
> Legenda: C = confirmado · F = forte · H = hipotese · P = pendente · D = dinamico.

## 1. Resumo

**A rota proposta nao pode realizar a PRIMEIRA construcao do slot 5.** A reconstrucao de
area (`FUN_800A7C60`) so chama `FUN_800A4340(slot)` quando `FUN_800A4500(slot) != 0`,
e esse getter retorna 0 para qualquer slot nao-zero cujo `pool[slot]+0x260 == 0`. Um slot
vazio nunca entra no fluxo. Portanto nao houve `--arm`, nem transicao provocada, nem
escrita - conforme a regra "se a chamada depender de uma condicao que nao se aplica ao
slot 5, nao prosseguir".

## 2. Estado inicial

- HEAD `58315c08...`; arvore limpa.
- DOL local `main.dol` (3.803.104 B): sha256
  `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` - **confere** com o exigido.
- Duas instancias rodando: PID **1456** (`dolphin1`, hook presente) e PID **24664**
  (intocada).

### 2.1 Slot 5 no PID 1456 (leitura em frame 74.578)

| Campo | Valor |
|---|---|
| estado do slot | **2** (residuo) |
| `pool[5]` | `0x929E8CE0` |
| vtable | `0x80363E80` |
| classe `+0xAC` | **`0xB7`** (marcador de destruido) |
| `+0x260` / `+0x70` | 0 / `0x00000000` |
| mailbox | `00000000 00000005 ...` (payload consumido, flag 0) |
| def 0x1B | `0x19` / `0xC` (restaurado) |
| hook | `0x48314A18` -> `0x80408000` |

**Recuperacao NAO realizada**: o estado 2 permanece. E preciso que o operador carregue
`RUFEMV.s07` (sha256 `250075d4...`) na instancia 1456 ou reinicie o jogo. Nao zerar o
estado por escrita.

## 3. Verificacao da rota no DOL desta sessao - C

| Ponto | Evidencia | Resultado |
|---|---|---|
| Hash do DOL | `6257218c...cae11` | confere |
| `FUN_800A7C60` chama `FUN_800A4340` | PPC `0x800A7E68 bl 0x800A4340` | confere |
| `FUN_800A4340` decide por `FUN_80074E90(slot)` | PPC `0x800A43B4 bl`; ramo em `0x800A43BC` | confere |
| Com `+0x260 == 0` chama `FUN_80072AC4` | PPC `0x800A444C bl 0x80072AC4` | confere |
| `FUN_80072AC4` executa `+0x48`, raiz e lista | T39 §4 (C) | confere |

### 3.1 O gate que invalida a rota para o slot 5 - C

`FUN_800A7C60(slot, param_2)`:

```
0x800A7C78: bl FUN_800A4500     ; piVar6 = ator do slot (0 se nao utilizavel)
0x800A7C8C: cmpwi r26,0
             beq -> retorna      ; SEM ator => corpo inteiro ignorado
   ... if (bVar1 != uVar8) {
         if (slot == 0) { ... } else { FUN_800A4580(slot); FUN_800A4340(slot,&pos); }
       }
```

`FUN_800A4500(slot)` (`0x800A4500`):

```
if (*(*(hero+0x4C)+0x10) == 0) {
   if (slot == 0) return pool[0];
   if (FUN_80074E90(slot) == 0) return 0;   // +0x260 == 0 => 0
   return pool[slot];
}
```

Logo, para `slot == 5` com `+0x260 == 0` (slot vazio), `FUN_800A4500` retorna 0 e
`FUN_800A4340` **nao e chamada**. A reconstrucao de area so refaz atores que ja existiam
no inicio da chamada (depois de `FUN_800A4580` derrubar o ator, `FUN_800A4340` o reconstroi).

Isso tambem explica por que o slot 9 foi reutilizado em captura (D): ele tinha ator vivo
antes da transicao. O slot 5, nunca tendo sido construido, nao tem esse gatilho.

## 4. Consequencia

- Nao foi criada a ferramenta de armamento: um `--arm` que nunca poderia ser valido
  contrariaria "nao prosseguir" e a politica de nao criar caminhos enganosos.
- Nenhuma alteracao no def, na mailbox, no pool, no estado do slot ou no hook.
- A premissa da tarefa ("reconstrucao natural constroi o slot 5") esta **refutada
  estaticamente** para um slot vazio.

## 5. O que poderia construir o slot 5 pela primeira vez

| Via | Situacao |
|---|---|
| Mailbox -> `FUN_80072D2C` | ja tentada: atalho `0->2` quando os recursos PC00N sao residentes (T50 adendo) |
| Mailbox com recursos NAO residentes (ex.: def original PC05N) | construiria um puppet PC05N (controle), nao PC00N - nao autorizado aqui |
| `FUN_800A4340` por script (`FUN_800ED5F4`) ou vtable `+0x54` (`FUN_8013DF88`) | depende de comandos/estado do jogo, nao injetaveis sem hook |
| Hook direto em `FUN_800A4340`/`FUN_80072AC4` | proibido nesta tarefa |

## 6. Pendencias

1. **Recuperacao do PID 1456** (savestate/reinicio) - necessaria.
2. Definir uma via legitima de primeira construcao antes de qualquer novo experimento.
3. Reutilizacao e destruicao segura do slot 5 continuam **P**; `REUTILIZACAO_SLOT5_COMPROVADA`
   permanece `False`.
