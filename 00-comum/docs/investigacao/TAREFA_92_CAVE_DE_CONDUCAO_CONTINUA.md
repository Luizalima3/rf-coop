# TAREFA 92 - CAVE DE CONDUCAO CONTINUA DO PUPPET (entry de FUN_800625B8)

> Data: 24/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `ec1a52d9`. **HEAD final:** o commit que publica este relatorio.

## 1. Mecanismo (C)
Cave em `0x8040D000` (364 B, encoder manual + autoconferencia Capstone) instalada sobre o entry `0x800625B8`:
- se `r3 != pool[5]`, apenas restaura registradores e desvia ao corpo original;
- se for o puppet: sincroniza o auxiliar (`0x8040D200`) com posicao/yaw atuais, chama `FUN_80068044(aux, vec@[AUX+0x100], &out_pos, &out_yaw, &status)`, grava `delta = out_pos − pos` em `puppet+0x90` e retorna ao corpo original — que entao integra com colisao (`FUN_800629E8`).
- Armadilha de stack corrigida: o epilogo deixa `r1` liquido `-0x60`, simulando o `stwu` original pulado.

## 2. Resultado ao vivo (D)
Instalada antes do primeiro resume (stub GDB, savestate s05) e observada:
- frame avancando; puppet movendo-se continuamente: `z 323 -> 925` em 16 leituras (com halts de observacao), `y` sobe para 60.26 ao sair da area coberta;
- identidade do puppet `(5, 1, 1)` inalterada;
- a cave foi entao removida por rollback (entry original restaurado e confirmado); a sessao subsequente ficou com o frame congelado mesmo no codigo original — estado da sessao nao reutilizavel, nao atribuido a cave.

## 3. Limitacoes
- Vetor fixo `(0,0,1)` embutido no auxiliar: direcao unica, sem rede ainda.
- Sem colisao de paredes observada no trajeto (integrador aplica, mas o destino estava fora da casa).
- Conducao por rede (atualizar `AUX+0x100` a cada frame a partir do remoto) = **P**.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 4. Arquivos
- `00-comum/ferramentas/caves_hooks/instalar_conducao_puppet.py` (montar/apply/verify/rollback; rollback aceita backup de outro boot com conferencias de entry/hash)
- Evidencia: `evidencias/experimento_cave_t92.json`
