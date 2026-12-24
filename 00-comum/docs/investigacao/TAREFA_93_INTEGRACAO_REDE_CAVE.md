# TAREFA 93 - INTEGRACAO REDE + CAVE (modo delta)

> Data: 24/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `0ec4572f`. **HEAD final:** o commit que publica este relatorio.

## 1. O que foi implementado
- **Cave v2 com modos** (`instalar_conducao_puppet.py`): mailbox em `AUX` — `+0x100` vetor, `+0x10C` modo (0=calc, 1=delta), `+0x110` validade, `+0x114` sequencia. No modo delta a cave injeta o vetor de `AUX+0x100` em `puppet+0x90` quando validade=1; com validade=0 nao injeta (o puppet segue seu update e para).
- **Endpoint** (`endpoint_coop.py --conducao`): exige entry patchado e modo delta; deriva o delta por pacote (`remoto.xyz − anterior`, clamp ±5) e escreve a mailbox (vetor+validade+sequencia); no timeout limpa a validade; **desliga a escrita de posicao absoluta na mailbox2** (um unico escritor). Pose (RFP) intocada.
- **Avatar** (`endpoint_avatar.py --conducao`): repassa a flag ao endpoint de posicao. A instalacao da cave continua manual pelo instalador (com backup/rollback).
- **Guardas do instalador**: identidade completa do puppet (ponteiro, vtable, classe `0x1B`, raiz, vivo, estado do bloco 2, ids `(0,0,2)`) e integridade pos-escrita (cave + auxiliar conferidos byte a byte).

## 2. Prova ao vivo (D, uma instancia)
- Cave delta instalada antes do primeiro resume (stub GDB), driver simulando o endpoint escrevendo `(0,0,0.5)` a 20 Hz com validade por ~3 s: puppet `z 323 -> 368.5`.
- Com validade=0 (timeout simulado): puppet **parou** (`368.5` estavel em leituras seguintes).
- Identidade `(5,1,1)` intacta antes/depois. Cave removida por rollback manual + relancamento limpo.

## 3. Limites honestos
- O teste foi **uma instancia** com driver de mailbox; o fluxo completo **dois Dolphins** (RFCP real -> endpoint --conducao -> mailbox) segue **P**.
- Direcao: o delta de mundo e aplicado diretamente; a semantica de sinais/direcoes por cena depende da coerencia entre as duas instancias usarem o mesmo referencial de mundo (mesmo mapa) — validado apenas no eixo testado.
- Colisao: o puppet para em paredes pelo integrador, mas trajetorias longas nao foram testadas.
- O caminho antigo de posicao absoluta (mailbox2/`p2_puppet_dispatch`) nao foi ligado neste teste; em operacao com `--conducao` ele fica desligado pelo endpoint.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 4. Testes
Suite completa: **1019 passed** (inclui `test_conducao.py`: guardas, cave com modo/validade, clamp do delta).
