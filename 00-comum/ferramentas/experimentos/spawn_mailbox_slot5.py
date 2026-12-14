"""Escrita de spawn do Raguna 2 no slot 5 (separado da ferramenta de leitura).

ATENCAO: este script ESCREVE na memoria do jogo:

- tabela de classe: 0x8049B035 + 5*0x38, meia palavra 0x0002;
- mailbox de spawn: 0x80408220 = {1, 5, 60.0, 1.0, 323.0}.

Foi extraido de `experimento_pool_esqueleto.py` para que a ferramenta de
inspecao do pool permaneca estritamente somente leitura. Executar apenas com
autorizacao explicita e sessao do Dolphin preparada.

Nao faz parte do fluxo de leitura/auditoria.
"""
import struct

import dolphin_memory_engine as d


def escrever_spawn_slot5() -> None:
    if not d.is_hooked():
        d.hook()
    endereco_classe = 0x8049B035 + 5 * 0x38
    anterior = d.read_bytes(endereco_classe, 2)
    d.write_bytes(endereco_classe, b"\x02\x00")
    d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0))
    print(
        "mailbox escrita (slot 5). Valor anterior da tabela de classe em "
        f"0x{endereco_classe:08X}: {anterior.hex()}"
    )


if __name__ == "__main__":
    escrever_spawn_slot5()
