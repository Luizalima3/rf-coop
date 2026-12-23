# TAREFA 73 - IMPLEMENTACAO OFFLINE DA ESTRATEGIA B (despawn em modo 0 so no slot 5)

> Data: 22/12/2026. Trabalho OFFLINE (geracao de binarios + Capstone + testes). Nada foi instalado no Dolphin; nenhuma escrita no jogo.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. Fatos que sustentam a estrategia B
- Aquisicao do puppet medida: `L1/L2/L3` de `1/1/0` para `2/2/1` (delta `+1/+1/+1`), handles validos, L2 = handle 1007 contador 1->2 (**D**, captura T59, 600 amostras).
  > **CORRECAO (T74):** o L2 acima foi lido em `0x80469994/0x80469998` (o `0x20` somado duas vezes). O L2 do id 0 fica em `0x80469974/78/7C`; ao vivo o handle e 1103 e o contador 1 (`D`). O valor 1007/1->2 fica **R** e L2 volta a **P** ate nova medicao. Ver `TAREFA_74_RESOLUCAO_PENDENCIAS_T73.md` §3.
- Dois call sites de liberacao no despawn `FUN_80073390`: `0x80073440` (`FUN_80057C10` = L2+L1) e `0x8007345C` (`FUN_80058F78` = L3), ambos em **modo 1** (**C**).
- `FUN_80058468` NAO e terceira liberacao do despawn (correcao da T59) - pertence ao caminho de aquisicao de L2 (**C**).
- Modo 0 = decremento contado (mesmo caminho que `FUN_80072AC4` usa); modo 1 forca liberacao.

## 2. Implementado nesta tarefa (offline)
- `caves_hooks/gerar_despawn_modo0.py`: gera as duas caves condicionais (28 B cada), com:
  - `cmpwi r28, 5` (r28 preserva o slot em `0x800733C0: mr 28,3`);
  - slot 5 -> `li r5,0`; outro slot -> `li r5,1`;
  - `bl` para a funcao original + `b` de volta a instrucao seguinte ao call site.
- Binarios gerados em `00-comum/evidencias/controller_v2/`:
  - `despawn_modo0_1.bin` em `0x8040D080` (substitui `bl` de `0x80073440`)
  - `despawn_modo0_2.bin` em `0x8040D0C0` (substitui `bl` de `0x8007345C`)
- Instrucoes de patch calculadas e conferidas:
  - `0x80073440: 0x4BFE47D1 -> 0x48399C41`
  - `0x8007345C: 0x4BFE5B1D -> 0x48399C65`
- Desmontagem validada com **Capstone** (cmpwi/bne/li/b/bl/b nos enderecos corretos).
- Testes offline `tests/test_despawn_modo0.py` (**4 passed**): condicionamento pelo slot, alvo L3 e retorno, valores exatos de patch, alinhamento dos offsets.

## 3. Resultado esperado (a validar dinamicamente)
| Recurso | Antes | Apos modo 0 | Interpretacao |
|---|---|---|---|
| L1 | 2 | 1 | mantem a referencia do baseline |
| L2 | 2 | 1 | mantem o handle 1007 |
| L3 | 1 | 0 | libera (baseline era 0) |
Depois de reconstruir: `2/2/1` de novo; a cada ciclo, volta a `1/1/0` sem crescimento. Player e slot 7 inalterados.

## 4. Guardas exigidas antes de instalar (P)
> **RESOLVIDO na T74 (C + D de leitura):** preflight e guardas implementados em `core/ownership_slot5.py` (L1 pela lista; L2 em `0x80469978`), instalador B com aborto em `caves_hooks/instalar_despawn_modo0.py`, e a discrepancia do L2 identificada (leitor com offset duplo). A sessao dedicada (instalar e medir) segue **P**. Ver `TAREFA_74_RESOLUCAO_PENDENCIAS_T73.md`.
- L1 lido pela LISTA LIGADA (`0x80469958`), nao por endereco fixo.
- L2: contador em `0x80469978` (a formula atual soma `0x20` duas vezes).
- Abortar (nao avisar) se: handle invalido, identidade da instancia divergente, aquisicao nao comprovada ou evento concorrente.
- Resolver a discrepancia do handle L2 (1007 na aquisicao x sentinela posterior) identificando o leitor.
`REUTILIZACAO_SLOT5_COMPROVADA` continua **False** ate a validacao dinamica repetida.

## 5. Proximo passo (unico)
Corrigir o preflight de ownership (L1 por lista; L2 em `0x80469978`), adicionar as guardas que abortam e cobri-las com testes; depois sessao dedicada para instalar B e executar o ciclo natural (despawn -> reconstrucao) medindo os contadores.

## 6. Limitacoes
- Nada foi instalado ou executado no Dolphin; o modo 0 nao foi validado dinamicamente.
- As guardas de ownership ainda NAO foram implementadas (P).
