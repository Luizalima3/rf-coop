# Plano de validação manual — cave do epílogo (0x80233864)

Pré-requisito: Dolphin 1 aberto na **taverna** (save `snowstyletavern`),
Raguna visível, sem savestate novo, sem reinício. A ferramenta
`02-implementacao/C-dolphin/testes/teste_ram_epilogo.py` deve ser executada com o Python
da Store (`python`, não `py`).

Todos os comandos abaixo rodam em `c:\Users\JAN\rf coop`.

## Passo 0 — Status (somente leitura)

```
python 02-implementacao/C-dolphin/testes/teste_ram_epilogo.py status
```

Esperado: `hook site = 38210040 (original)`, cave livre, mailbox zerada,
entidade derivada com a matriz de translação (taverna: ~(52,1,323)).

Se a entidade não derivar (container vazio), o jogo não está na taverna
— informar antes de continuar.

## Teste A — Hook em idle (dispara com o Raguna parado?)

1. `python 02-implementacao/C-dolphin/testes/teste_ram_epilogo.py inject`
2. No Dolphin: menu **Debug > JIT > Clear Cache** (obrigatório para o
   branch valer; o log do inject avisa).
3. Voltar ao jogo, Raguna parado, 30 s.
4. `python 02-implementacao/C-dolphin/testes/teste_ram_epilogo.py status`
   → verificar `cnt` (contador do mailbox) na leitura da mailbox:
   - `cnt > 0` ⇒ o epílogo roda com o Raguna parado (animação idle
     recompondo a matriz). ✔ segue para o Teste B.
   - `cnt == 0` ⇒ o epílogo NÃO roda parado (a matriz não é recomposta
     sem movimento). ⚠ o deslocamento só surtiria efeito em movimento;
     registrar e seguir para o Teste B **com o Raguna andando**.

## Teste B — Deslocamento X (dx=0/100/200)

Com o hook aplicado (Passo A):

1. `python 02-implementacao/C-dolphin/testes/teste_ram_epilogo.py aplicar --dx 0`
   → `status`: `matriz translacao X` deve permanecer ~52.00 (alvo 0,
   delta 0). Anotar.
2. `python 02-implementacao/C-dolphin/testes/teste_ram_epilogo.py aplicar --dx 100`
   → `status`: X deve ir a ~152.00 (52+100) **uma vez** e ficar estável
   em leituras repetidas (mecanismo delta absoluto). Anotar os valores.
3. `python 02-implementacao/C-dolphin/testes/teste_ram_epilogo.py aplicar --dx 200`
   → X ~252.00. Anotar.
4. `python 02-implementacao/C-dolphin/testes/teste_ram_epilogo.py aplicar --dx 0`
   → X volta a ~52.00 (delta reverso automático).

Registro: os 4 valores de X (e Y/Z constantes).

## Teste C — Y e Z separados

1. `aplicar --dy 100` → Y ~101.00, X/Z inalterados.
2. `aplicar --dy 0` → Y volta a ~1.00.
3. `aplicar --dz 100` → Z ~423.00, X/Y inalterados.
4. `aplicar --dz 0` → Z volta a ~323.00.

## Teste D — Filtro de entidade

Com o Raguna na taverna e a NPC Selphy visível:

1. `aplicar --dx 200`
2. Comparar visualmente: **somente o Raguna** desloca; Selphy não.
3. RAM: ler a matriz da Selphy (slot 0: `pool[0] = 0x929E48E0`,
   container em +0x70 → entidade; a ferramenta atual não lê o slot 0 —
   verificar visualmente e, se necessário, medir com DME separado).

## Teste E — Segurança

Durante todos os testes, observar:

- Sem crash (o jogo continua rodando; frame counter avança).
- Sem corrupção: o Raguna volta exatamente à casa (52,1,323) com
  `aplicar --dx 0 --dy 0 --dz 0`.
- Outros personagens intactos (Teste D).
- `restaurar` devolve `hook site = 38210040 (original)` e o jogo segue
  normal sem o hook.

## Teste visual A/B (TASK 8)

Somente após Testes A–E sem anomalias:

1. Hook ativo, `aplicar --dx 200`.
2. Usuário anda com o controle por ~5 s (input real).
3. Captura de tela (botão ScrShot) — Raguna deve renderizar 200 unidades
   à frente da posição lógica **durante o movimento**.
4. `aplicar --dx 0`; andar de novo; segunda captura.
5. Comparar as capturas (centroide do Raguna).

## O que fazer em caso de problema

- Crash ou imagem corrompida: `restaurar` imediatamente; se o Dolphin
  travou antes, reiniciar o Dolphin **não restaura** o hook (o branch
  está na RAM que o savestate recarrega) — reiniciar limpa.
- `cnt` não avança com valid=1 e Raguna visível: o filtro rejeita a
  entidade — reportar o `status` completo.
