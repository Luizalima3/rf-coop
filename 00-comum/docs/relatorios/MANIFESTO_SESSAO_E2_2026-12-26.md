# Manifesto sanitizado — sessão E2 automatizada (26/12/2026)

> A telemetria bruta (`00-comum/evidencias/ponte/casa_c2a109e5afe4/`) é
> **local e ignorada pelo Git** (contém paths/PIDs da máquina). Este manifesto
> registra hashes, contagens e versões para auditoria sem publicar logs
> privados. Relatório: [`TAREFA_E2_TRANSPORTE_DELTA.md`](../investigacao/TAREFA_E2_TRANSPORTE_DELTA.md).

## Identificação

| Item | Valor |
|---|---|
| Commit do código executado | `54b0a3bad083ddf5aee9c68550453c390ba636f0` (HEAD no início da sessão) |
| Comando | `python 02-implementacao/C-dolphin/ponte-real/jogar_casa.py --teste` |
| Dolphin | 2609b (`E:\GAMES\Dolphin-x64\Dolphin.exe`, apenas existência) |
| Jogo | RFF_USA.rvz, estado `RUFEMV.s05` (SHA-256 `7759d981…7954`, conferido pelo lançador) |
| Sessão UDP | `c2a109e5afe449529e0956e9ba89e5b4` (só aqui, para correlação local) |

Hashes (git blob) dos scripts centrais na versão executada:

| Arquivo | Blob |
|---|---|
| `endpoint_coop.py` | `74adaaf1f01c8fc1e534da063fddd90685af3de9` |
| `jogar_casa.py` | `2ce786ce73970cb5c9f68df71d609c014a097b1d` |
| `ensaio_casa.py` | `6f39dacd657f3c6e5b634c3c89155cb6925d5d5a` |
| `instalar_conducao_puppet.py` | `42d2c4322479e1c9b54702440c2b003d29cdf52e` |

## Artefatos locais (SHA-256)

| Arquivo | SHA-256 |
|---|---|
| `movimento_0.jsonl` | `9543FE67C9E66434D845C8283432802C572B2B11AD18BD4A9BD89DF571C16A62` |
| `movimento_1.jsonl` | `D1461F850C04D28448039663A81A548B41F9D06AA9A88952079A6C65628E86F7` |
| `resultado.json` | `59E0DF35BEB672829404472D070243EB69AD5587EF90B8101CC0D57438E85C43` |

## Resultados (extraídos dos artefatos)

| Lado | Linhas | Amostras ok | Correlação (3 janelas) | p95 erro | Deltas consumidos | Seq. absolutas |
|---|---|---|---|---|---|---|
| 0 | 1445 | 1388 | 0,9973 / 0,9970 / 0,9992 | 4,15 / 4,07 / 3,07 | 0→835 | **0** |
| 1 | 1443 | 1385 | 0,9969 / 0,9955 / 0,9969 | 3,35 / 3,36 / 3,28 | 0→847 | **0** |

Relay: 72 perdidos + 39 invertidos + 64/65 cortados por lado (injetados pelo
ensaio, absorvidos). Tempo: endpoints encerrados 02:43:37 locais; duração
efetiva do ensaio ≈ 32 s (janelas 9–31 s). Limpeza pose/AUX/mailbox2 = true nos
dois resumos; hashes de saves antes/depois idênticos (ver `resultado.json`).

## Reprodução

Com checkout nos blobs acima e o ambiente descrito em
`JOGAR_RF_COOP.md`, `TESTAR_RF_COOP.cmd` (ou o comando acima) regenera
artefatos equivalentes em `00-comum/evidencias/ponte/casa_<sessão>/`.
Os hashes acima permitem confirmar se uma cópia local é a mesma sessão.
