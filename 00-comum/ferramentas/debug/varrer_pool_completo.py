"""Varre o registro completo (0x8C bytes) de cada entrada da cena atual por
referencias as entidades/raizes do Raguna 1 e Raguna 2.

Correcao 13/12/2026: os campos de desenho ficam em cena+0x7A4+i*0x8C (dentro
do registro que comeca em cena+0x730+i*0x8C), nao nos primeiros 0x8C bytes a
partir de cena+i*0x8C. A varredura agora cobre o registro inteiro.

Somente leitura: nao escreve na memoria do jogo.
"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from core import pool_cena


def main() -> int:
    import dolphin_memory_engine as d

    if not d.is_hooked():
        d.hook()

    def u32(endereco: int) -> int:
        return struct.unpack(">I", d.read_bytes(endereco, 4))[0]

    alvos = {
        0x92A05990: "Raguna1-ent",
        0x92A0B318: "Raguna2-ent",
        0x92A020C0: "Raguna1-raiz",
        0x92A07FC0: "Raguna2-raiz",
        0x929EA3A0: "pool7-obj",
        0x929E8CE0: "pool5-obj",
    }
    nomes_campos = {
        0x74: "nodeA",
        0x78: "entidade",
        0x7C: "mascara",
        0x80: "limiar",
        0x84: "ativo",
        0x88: "flags_tempo",
    }

    print("frame:", hex(u32(0x80570FF4)))
    leitura = pool_cena.ler_cena(d)
    print(
        "cena: 0x%08X (indice %d) contagem: %d"
        % (leitura.cena, leitura.indice_cena, leitura.contagem)
    )

    for indice, bruto in enumerate(leitura.brutos):
        inicio = pool_cena.registro_endereco(leitura.cena, indice)
        hits = []
        for deslocamento in range(0, pool_cena.DRAW_STRIDE, 4):
            valor = struct.unpack(">I", bruto[deslocamento:deslocamento + 4])[0]
            if valor in alvos:
                hits.append(
                    (
                        f"0x{inicio + deslocamento:08X}",
                        f"+0x{deslocamento:02X}",
                        nomes_campos.get(deslocamento, "?"),
                        alvos[valor],
                    )
                )
        if hits:
            print("idx %2d: %s" % (indice, hits))

    print("\nResumo dos campos de desenho:")
    for registro in leitura.registros:
        print(
            "idx %2d nodeA=0x%08X ent=0x%08X mask=0x%08X limiar=%.4f ativo=0x%08X tempo=0x%08X"
            % (
                registro.indice,
                registro.node_a,
                registro.entidade,
                registro.mascara,
                registro.limiar,
                registro.ativo,
                registro.flags_tempo,
            )
        )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
