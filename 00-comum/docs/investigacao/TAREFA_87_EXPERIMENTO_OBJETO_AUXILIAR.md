# TAREFA 87 - EXPERIMENTO DO OBJETO AUXILIAR (FUN_80068044 somente no auxiliar)

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `0c3159c1`. **HEAD final:** o commit que publica este relatorio.
> Sessao dedicada autorizada pelo operador. **O calculo nativo foi executado somente sobre o objeto auxiliar** (`0x8040D200`, area zerada conferida); o puppet PC00N **nunca** foi passado as funcoes de calculo. Nenhuma cave/hook foi instalada; o setter do puppet nao foi chamado.

## 1. Montagem (D)
- Dolphin com stub GDB (uma unica conexao RSP), savestate `s05`.
- Puppet localizado: slot 5 `0x929E8CE0`, vtable `0x80363E80`, posicao `(60, 1, 323)`, yaw `0`, identidade `(grupo=5, vivo=1, campo_264=1)`.
- Auxiliar em `0x8040D200` (0x300 B conferidos zerados): vtable do PC00N, `+0x04` = posicao do puppet, `+0x14` = yaw do puppet, `+0xE0 = 0` (getter `+0x28` retorna `aux+4`), `+0x298 = 0`, `+0x25C..+0x264 = 0`.
- Chamada: PC = `FUN_80068044`, `lr` = sentinela `0x80004000` (breakpoint), `r3=aux`, `r4=&vec_in`, `r5=&out_pos`, `r6=&out_yaw`, `r7=&status`. Retorno confirmado pelo PC final na sentinela em todas as chamadas (D).

## 2. Uma chamada por vetor (D)
| vec_in | out_pos | out_yaw | status | scratch aux |
|---|---|---|---|---|
| `(0,0,0)` | `(60,1,323)` (sem mover) | 0 | 0 | `(0,0,0)` |
| `(0,0,1)` | `(60,1,323)` | 0 | 0 | `(0,0,0)` |
| `(1,0,0)` | `(60,1,323)` | 0.0548 | 0 | `(0,0,0)` |
| `(0,0,-1)` | `(60,1,324)` | 0 | 0 | `(0,0,3.0)` |

Leitura (D): saindo do zero, a primeira chamada quase nao desloca — o estado de aceleracao comeca zerado; o caso `(0,0,-1)` ja acumula scratch `z=3.0`.

## 3. Sessenta frames simulados por vetor (D)
Retroalimentando `out_pos -> aux+4` a cada chamada (como o getter faria):
- `(0,0,1)` e `(0,0,-1)`: trajetorias identicas `z 323 -> 847` (frame 60), yaw finais `0` e `-0.3229`;
- `(1,0,0)` / `(-1,0,0)`: `x 60 -> ~45.6`, `z -> ~846.8`, yaw `-0.0274` / `+0.3228`;
- `(0,0,0)`: sem deslocamento algum;
- identidade do puppet apos todas as chamadas: **(5, 1, 1) INALTERADA**.

Leitura (D/H): o calculo produz deslocamento sustentado a partir do vetor bruto, com aceleracao a partir do scratch zerado e um teto de deslocamento (z ~847 nas quatro direcoes - provavelmente clamp da tabela de camera/cena, **H**). A direcao resultante depende da base de camera (`DAT_805710E0`/`DAT_803D1A64`) e do yaw inicial; a equivalencia fina com a caminhada real do jogador e **P**.

## 4. Conclusoes
- **Arquitetura C viavel (D)**: o calculo nativo roda inteiramente sobre o auxiliar, escreve o scratch somente nele e devolve posicao/yaw candidatos; o puppet permanece intacto.
- Entrega ao puppet pelos setters compartilhados (`+0x1C`/`+0x24`) continua **P** (nao executada).
- `FUN_800C68F0` completo (com leitura de KPAD global) nao foi chamado; chamou-se `FUN_80068044` diretamente com vetor explicito.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 5. Evidencias
- `evidencias/experimento_aux_t86.json` (uma chamada por vetor)
- `evidencias/experimento_aux2_traj_t86.json` (60 frames por vetor)

## 6. Proximo passo minimo
Comparar, para o mesmo vetor de entrada, a trajetoria do auxiliar com o deslocamento real do jogador local (slot 0) medido na mesma cena; so depois ligar a entrega ao puppet pelos setters e medir o ciclo completo.
