# Tarefa 30 — Puppet com o modelo do Raguna (PC00N), parado (21/12/2026)

## Objetivo

O puppet do slot 5 aparece como Bianca (PC05N) porque a classe do slot 5 é
`0x1B`. Para renderizar o Raguna **sem retarget de animação**, basta trocar
os recursos que a classe pede — o ator continua sendo criado pelo caminho
nativo do hook.

## Cadeia estática (fatos, com endereços)

1. `FUN_8007DAE8(slot)` calcula `class_id = b + 0x1B` no case 5
   (`8007dae8_FUN_8007dae8.c:59-61`) → `0x1B` com `b=0`.
2. `FUN_8007DAD4(class_id)` lê o def em `0x803369D8 + class_id*0x18`
   (`01-engenharia-reversa/decomp/decomp_ruf/original/main.dol`,
   offset `0x331AE0 + (VA − 0x803359E0)`):
   - def `0x1B` (slot 5): `{1, 5, idx=0x19, L3=0x0C, 160.0, 50.0}` — mesh PC05N;
   - def `0x04` (jogador): `{0, 0, idx=0, L3=0x02, 160.0, 40.0}` — mesh PC00N.
3. `FUN_8007D13C(idx)` lê a tabela em `0x803509A0`: cada word tem dois u16
   (L1, L2) usados em `FUN_800622F8` como ids dos recursos (L1 = model .bin,
   L2 = .Hvt; `+0xC` do def = L3, o esqueleto).
4. `FUN_800622F8` faz a aquisição L1/L2/L3 e monta o ator; os callbacks de
   desenho (`0x8007C164`) e o resto do ciclo são os mesmos para qualquer
   classe de personagem.

## A operação (RAM somente, com backup e rollback)

| Região | Endereço | De | Para | Efeito |
| --- | --- | --- | --- | --- |
| def idx da classe 0x1B | `0x80336C68` | `0x19` | `0x00` | L1/L2 → `PC00N_model` (id 0) + `PC00N.Hvt` (id 1) |
| def L3 da classe 0x1B | `0x80336C6C` | `0x0C` | `0x02` | esqueleto PC00N (id 2, o do jogador) |
| estado do slot 5 | `0x804866FC + 5*0x34` | atual | 0 | libera o slot (pré-condição do spawn, causa raiz 06/12 §9) |
| mailbox de spawn | `0x80408220` | — | `{1,5,x,y,z}` | hook recria o ator com a classe recalculada |

O def fica em RAM (`.data2` do DOL mapeado); o Gecko não reescreve `.data2`
(só as regiões do code), então a escrita persiste.

## Ferramenta

`00-comum/ferramentas/debug/puppet_modelo_pc00n.py`

- `--check`: leitura completa (def das duas classes, tabela L1/L2, estado,
  raiz, classe no ator, hook, frame, contadores) + plano — sem escrita;
- `--apply --confirm WRITE`: verifica frame avançando e hook injetado, tira
  backup único (JSON com sha256 em `00-comum/evidencias/puppet_pc00n/`),
  aplica as 4 regiões com verificação de releitura, dispara a mailbox na
  posição do jogador (+30 em X) e espera o respawn; em qualquer falha faz
  rollback best-effort e aponta o arquivo de backup;
- `--rollback` não é comando separado: o backup JSON guarda os bytes
  originais (idx/l3/estado/mailbox) e `_restaurar()` reescreve e verifica.

Testes offline: `tests/test_puppet_modelo_pc00n.py` (6 testes — endereços do
def conferidos contra o `main.dol` local, plano, hash, rollback com stub).
Suíte completa: **478 passed** (21/12/2026, execução local).

## Verificação esperada após --apply (o que observar)

1. `--check` mostra `class_id_no_ator = 0x1B` e `raiz_visual != 0` com
   `estado_slot5 = 2`;
2. na tela: o puppet aparece **em pé** (dispatcher v4) com o corpo do
   Raguna (PC00N) ao lado do jogador — visualmente distinguível da Bianca;
3. animação: o puppet fica **parado na pose de repouso do PC00N** (o ramo de
   sucesso de `FUN_800F31D8` nunca executa para ele — quadro 0.0, vel
   não-finita; a pose visível vem do caminho de falha/init). Sem retarget,
   ele não anda animado — posição continua sendo dirigida pela mailbox2;
4. risco conhecido (P): o L3=2 é o id de esqueleto usado pelo jogador; se a
   aquisição L3 falhar, o ator pode nascer sem esqueleto — o sintoma seria
   raiz nula ou ator invisível; o rollback restaura tudo.

## Restrições respeitadas

Sem ROM/save; sem hooks/dispatcher alterados; sem abrir/fechar Dolphin;
escritas só com `--confirm WRITE` do operador.
