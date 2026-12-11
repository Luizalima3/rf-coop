# RELATÓRIO DE SEGURANÇA — Liberação do Slot 5

> **Data:** 10/12/2026
> **Sessão:** PID 18344 (hook de 268 B ativo; controller/dispatcher/CTRL2 NÃO instalados)
> **Método:** somente leitura (memória via shim DME, código e decompilação)
> **Nenhuma escrita executada.**

---

## 1. Quem criou/deixou o ponteiro em pool[5]?

**Resposta:** a sessão de 05/12, capturada dentro do savestate s05.

Evidências:
- `pool[5] = 0x929E8CE0` aparece idêntico em sessões independentes
  (`ESTADO_ATUAL.md` linhas 72/157/197) → o valor está gravado no savestate
  (o load restaura o heap inteiro, sempre no mesmo endereço).
- Naquela sessão o objeto era o Raguna 2 vivo: `vtable 0x80363E80`,
  raiz `0x92A07FC0`, na lista de atores, mesh `PC07W_*`.
- Hoje o objeto está **inativo**: `+0x254 = 4`, `+0x260 = 0`, raiz `0`,
  anim `0` (`ESTADO_FUNCIONAL_SEGUNDO_RAGUNA.md` §3 também registra isso).

Ou seja: ninguém "escreveu" o ponteiro nesta sessão; ele é restaurado pelo
savestate a cada boot.

## 2. O objeto 0x929E8CE0 ainda é válido?

**Parcialmente.** É um objeto **alocado mas morto**:

| Campo | Valor | Interpretação |
|---|---|---|
| +0x00 vtable | `0x80363E80` | ponteiro válido (classe Raguna) |
| +0x70 raiz | `0` | árvore visual destruída |
| +0x208 anim | `0` | sem estrutura de animação |
| +0x254 estado ator | `4` | **inativo** |
| +0x260 vivo | `0` | **não vivo** |
| +0xA4/A8/AC | `5F 42 42` | lixo |

Comparação: pool[7] (Raguna 1) tem raiz `0x92A020C0`, anim `0x92A05CC0`,
estado `0`, vivo `1`.

## 3. Existe referência a ele em listas, estruturas ou outros slots?

**Não.** Varredura de MEM1 (24 MiB) + MEM2 (64 MiB) por `0x929E8CE0`:

```
MEM1: 1 referência -> 0x804863EC (a própria entrada pool[5])
MEM2: 0 referências
```

Lista de atores (`0x8046B7E4`): apenas 1 nó, apontando para Raguna 1
(`0x929EA3A0`). O objeto morto não participa de nenhuma lista.

## 4. Limpar o estado do slot vs liberar o ponteiro do pool

| Conceito | Endereço | Papel |
|---|---|---|
| State word do slot | `0x80486800` (`0x804866FC+5*0x34`) | **Portão de ocupação**: `FUN_800731A8` retorna 1 quando estado == 0; `FUN_800A4260` (spawn) só segue para `FUN_80072D2C` nesse caso |
| Ponteiro do pool | `0x804863EC` (`0x804863D8+5*4`) | **Identidade do objeto**: usado por update/desenho/`FUN_80074E90` (`ent+0x260` = vivo) |

O estado já é 0 (bloco inteiro zerado). O que falta para o
`spawn_pc07_seguro.py` aceitar é `pool[5] == 0` — o script exige ambos.
Zerar o ponteiro não é a única noção de "livre" do jogo (o jogo aceita NULL
em `FUN_80074E90`/`FUN_800A4500`), mas é a exigência do script.

## 5. O que spawn_pc07_seguro.py altera?

O script **não faz a liberação** (aborta se o slot não estiver livre).
Durante `--apply --confirm WRITE` ele:

1. Backup (manifest): `cls5` (2B), `limite` (4B), `mb_spawn` (20B),
   `pool5_ptr` (4B), `bloco5` (52B), `lista_head` (4B), `limite_dup` (4B).
2. Escreve: `cls5 = 00 08`; `limite = 2`; mailbox
   `{flag=1, slot=5, x, y, z}` (posição = Raguna 1 + 20 em X).
3. Aguarda até 30 s (estado == 2, pool[5] != 0, raiz != 0).
4. Verifica: vtable, classe `0x23`, registro na lista, mesh `PC07`.
5. Sucesso → `limite = 9`. Falha → reversão das regiões do manifest.

**A liberação do ponteiro seria uma operação separada** (zerar
`0x804863EC` e, opcionalmente, `0x804867E8..0x8048681B`) com backup próprio.

## 6. O rollback consegue restaurar tudo?

**Coberto:** as 7 regiões do manifest (acima).

**Lacunas (não cobertas pelo manifest):**
- **Conteúdo do objeto** em `pool[5]`: o spawn o inicializa via
  `FUN_80072D2C`; o rollback restaura só o ponteiro, não os campos.
- **Nós da lista de atores**: só o head (`0x8046B7E4`) é salvo; a memória
  dos nós novos não.
- **Alocações novas de árvore visual** (heap HXHB etc.).
- O rollback automático só roda se o processo ainda responder; **um
  AppHang no meio impede a reversão** (recuperação = recarregar s05).

## 7. Risco de invalidar Raguna 1 ou corromper a lista?

- **Escrita direta:** `0x804863EC` (slot 5) ≠ `0x804863F4` (slot 7).
  Raguna 1 não é tocado diretamente.
- **Lista:** com apenas 1 nó (Raguna 1), não há caminho pelo qual a
  liberação do slot 5 alcance esse nó.
- **Risco indireto:** se o spawn falhar parcialmente e o rollback não
  vier (hang), o estado misto poderia instabilizar a cena. Recuperação
  garantida: savestate s05 (intacto em disco).
- **Risco dominante:** AppHang (4 ocorrências hoje), não a corrupção lógica.

## 8. Correção de uma afirmação antiga

`ESTADO_FUNCIONAL_SEGUNDO_RAGUNA.md` §3 cita "destruir o ator residual via
`FUN_800A4490(5)`". O decompilado (`decomp_004.c:243` →
`FUN_800A41B4` → `FUN_800F33B4(ator, 0x287/0x288)`) mostra que essa função
**dispara animação**, não destrói o ator. Não usar como caminho de liberação
sem nova análise.

## 9. Condições propostas para liberar (aguardando autorização)

1. Hook ativo e verificado (estado atual: OK).
2. Backup novo das regiões `0x804863EC` (4B) e `0x804867E8` (52B).
3. Escrever `0` em `0x804863EC`; verificar leitura de volta.
4. Re-verificar: `slot_livre == True`, Raguna 1 intacto, lista com 1 nó,
   frames avançando.
5. Rollback: reescrever os 4 bytes originais (`0x929E8CE0`) + 52 B.

## 10. Endereços consolidados

```
pool[5]       0x804863EC   (4B)   valor atual 0x929E8CE0
state slot 5  0x80486800   (4B)   valor atual 0
bloco slot 5  0x804867E8..0x8048681B (52B)  zeros
lista head    0x8046B7E4   (4B)   -> 0x80489664 (Raguna 1)
limite        0x8046B7EC   (4B)   1
cls slot 5    0x8049B14D   (2B)   0000
mailbox spawn 0x80408220   (20B)  limpa
Raguna 1      0x804863F4 -> 0x929EA3A0 (vtable 0x80363E80, raiz 0x92A020C0)
```
