"""Experimento do pool de esqueleto, SOMENTE LEITURA (sem breakpoint).

O breakpoint de software `Z0` foi removido: `Z0` pode alterar o codigo do jogo,
e `Z1` (hardware) nao teve suporte confirmado. O experimento agora faz polling
de `cena+0x2288` e dos registros de 0x8C bytes, salvando os valores e os bytes
brutos em hexadecimal.

Nao escreve na memoria do jogo. O codigo de escrita na tabela de classe e na
mailbox foi separado em `spawn_mailbox_slot5.py` (exige --apply --confirm WRITE).
"""

from __future__ import annotations

import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from core import pool_cena

RAIZ_REPO = Path(__file__).resolve().parents[3]
OUT = RAIZ_REPO / "00-comum" / "evidencias" / "experimento_pool_leitura.txt"
log_lines: list[str] = []


def log(texto: str) -> None:
    print(texto, flush=True)
    log_lines.append(str(texto))


def main() -> int:
    try:
        import dolphin_memory_engine as d

        if not d.is_hooked():
            d.hook()

        for amostra in range(3):
            retrace = struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]
            indice = struct.unpack(">I", d.read_bytes(pool_cena.CENA_BASE + pool_cena.CENA_INDICE, 4))[0]
            cena = pool_cena.cena_endereco(indice)
            contagem = pool_cena.validar_contagem(
                struct.unpack(">i", d.read_bytes(cena + pool_cena.DRAW_COUNT, 4))[0]
            )
            log("amostra %d: retrace=%08x indice=%d cena=%08x contagem=%d"
                % (amostra, retrace, indice, cena, contagem))
            for i in range(contagem):
                inicio = pool_cena.registro_endereco(cena, i)
                bloco = d.read_bytes(inicio, pool_cena.DRAW_STRIDE)
                registro = pool_cena.RegistroDesenho.de_bytes(
                    i,
                    cena,
                    bloco[pool_cena.CAMPO_NODE_A:pool_cena.DRAW_CAMPOS + pool_cena.CAMPO_NODE_A],
                )
                log(
                    "   idx %2d reg=%08x nodeA=%08x ent=%08x mask=%08x limiar=%f "
                    "ativo=%d tempo=%08x"
                    % (
                        i,
                        inicio,
                        registro.node_a,
                        registro.entidade,
                        registro.mascara,
                        registro.limiar,
                        registro.ativo,
                        registro.flags_tempo,
                    )
                )
                log("        bruto: " + bloco.hex())
            if amostra < 2:
                time.sleep(1.0)
        return 0
    except Exception as e:
        log("ERRO: %r" % (e,))
        return 1
    finally:
        OUT.parent.mkdir(parents=True, exist_ok=True)
        with open(OUT, "w", encoding="utf-8") as f:
            f.write("\n".join(log_lines))
        print("SALVO:", OUT, flush=True)


if __name__ == "__main__":
    raise SystemExit(main())
