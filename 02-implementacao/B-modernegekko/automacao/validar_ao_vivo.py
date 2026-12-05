"""Valida ao vivo os candidatos X/Z do cluster 0x807Bxxxx.

Para cada candidato: lê o valor atual, espera, lê de novo.
A posição do jogador deve ser estável quando parado e plausível.
Depois aplica um pequeno poke de teste em X do melhor candidato e
confere se o jogo aceita (muda) ou sobrescreve de volta.
"""

from __future__ import annotations

import struct
import time
import 01-engenharia-reversa/executavel/sys

01-engenharia-reversa/executavel/sys.path.insert(0, __import__("os").path.dirname(__file__))

from core.conexao import ConexaoDolphin

CANDIDATOS = [
    0x807B7FDC, 0x807B5E8C, 0x807B5D30, 0x807B6048, 0x807B5C88,
    0x807B5F70, 0x807B5EE0, 0x807B5E98, 0x807B5D3C, 0x807B6060,
    0x807B5C94, 0x807B5F7C, 0x807B5EA4, 0x807B6AC8, 0x807B6AD4,
    0x807B85CC,
]


def ler(con: ConexaoDolphin, end: int) -> float:
    return struct.unpack(">f", con.read_bytes(end, 4))[0]


def main() -> None:
    con = ConexaoDolphin()
    con.conectar()
    print("Leitura 1 (agora) e leitura 2 (após 3 s) dos candidatos:")
    primeira = {}
    for end in CANDIDATOS:
        primeira[end] = ler(con, end)
    time.sleep(3.0)
    for end in CANDIDATOS:
        v1, v2 = primeira[end], ler(con, end)
        estavel = "estável" if v1 == v2 else f"MUDOU p/ {v2:.2f}"
        print(f"X=0x{end:08X} Z=0x{end + 8:08X} | X={v1:9.2f} Z={ler(con, end + 8):9.2f} | {estavel}")

    print("\nPoke de teste: escrever X+2.0 no primeiro candidato e ver a reação do jogo.")
    alvo = CANDIDATOS[0]
    antes_x, antes_z = ler(con, alvo), ler(con, alvo + 8)
    con.write_bytes(alvo, struct.pack(">f", antes_x + 2.0))
    con.write_bytes(alvo + 8, struct.pack(">f", antes_z + 2.0))
    time.sleep(1.0)
    depois_x, depois_z = ler(con, alvo), ler(con, alvo + 8)
    print(f"Antes: X={antes_x:.2f} Z={antes_z:.2f} | Depois de 1s: X={depois_x:.2f} Z={depois_z:.2f}")
    if abs(depois_x - (antes_x + 2.0)) < 0.01 and abs(depois_z - (antes_z + 2.0)) < 0.01:
        print(">>> O jogo MANTÉM o valor escrito: forte candidato a struct do jogador.")
    elif abs(depois_x - antes_x) < 0.01:
        print(">>> O jogo sobrescreveu de volta: o jogo controla este campo.")
    else:
        print(">>> Valor mudou parcialmente; observar mais.")


if __name__ == "__main__":
    main()
