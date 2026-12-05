# Descoberta final da sessão — causa raiz dos erros (03/12/2026)

## Resumo

Ao ler `decomp/ARQUITETURA_SEGUNDO_RAGUNA.md` e a desmontagem real de
`FUN_800A4260`, encontrei **dois bugs nos meus próprios scripts** que
explicam todos os erros estranhos desta sessão:

### Bug 1 — função `bl()` sem `>> 2`

```python
# ERRADO (usei em todos os scripts):
0x48000000 | ((dst - src) & 0x03FFFFFF)

# CORRETO:
0x48000000 | (((dst - src) >> 2) & 0x03FFFFFF)
```

O `bl` gerado (`0x483CB1E0`) saltava para `0x804095A4`, não `0x80408000`.
Isso causou os erros `Unknown instruction 00000000 at PC=80409000`,
`Unknown instruction 00000001 at PC=80408224`, etc.

### Bug 2 — convenção de chamada de `FUN_800A4260`

A decompilação do Ghidra inferiu 10 parâmetros (param_9 slot, param_10 pos),
mas a desmontagem real mostra **2 parâmetros**:

```
800a426c: cmpwi r4,0x0       ; r4 = &pos
800a4278: or r31,r3,r3       ; r3 = slot
800a42c4: lis r5,-0x7fb7     ; r5 definido internamente
800a42d4: bl 0x80072d2c      ; cria entidade
```

O `ARQUITETURA_SEGUNDO_RAGUNA.md` já dizia isso na linha 20-23.

## O que aconteceu ao corrigir os dois bugs

`teste_cave_v3.py` com `bl()` correta (`0x480F2C78`):

- ✅ O hook aponta de fato para `0x80408000`
- ✅ Não houve mais erro de instrução inválida no PC da cave
- ❌ Ao chamar a criação, o jogo deu:
  `Invalid read from 0x00000028, PC = 0x80301b00`

Esse último erro é **exatamente o bloqueio documentado** em
`decomp/README.md` linhas 68-86 e 102-120: falta um ponteiro interno da
entidade que o sistema de desenho usa, e sem os tipos da decomp
byte-a-byte não há como reconstruí-lo sem adivinhar.

## Conclusão final

O mod com **segundo personagem real** continua bloqueado pela falta de
decomp byte-a-byte. O que mudou hoje: finalmente identificamos e corrigimos
os bugs dos nossos próprios scripts de injeção (isso serve para qualquer
tentativa futura).

## Estado final (restaurado)

- `Dolphin.ini`: `CPUCore = 5` (backup preservado)
- RAM: hook em `0x8003CE20` = `blr`, caves zeradas, mailboxes zerados,
  `FUN_800A4260` original
- Jogo pausado no frame 18197 (diálogo de erro dispensado, F10 enviado)
- Nenhuma ROM/save modificado, nenhum commit/push

## Arquivos novos relevantes

- `00-comum/docs/CORRECAO_FUNCAO_BL_03_12.md`
- `00-comum/docs/DESCOBERTAS_03_12_DOLPHIN_AO_VIVO.md`
- `00-comum/docs/TENTATIVA_SEGUNDO_ATOR_03_12.md`
- `00-comum/docs/CORRECAO_DECOMP_JA_TINHA_TENTADO_03_12.md`
- `02-implementacao/A-gecko-powerpc/caves/cave_spawn_v2.bin` — convenção correta (r3=slot, r4=&pos)
- `02-implementacao/A-gecko-powerpc/testes/teste_cave_v3.py` — bl() correta
