"""Teste decisivo: empurra continuamente cada candidato por 3 s.

O jogo reescreve a posição a cada frame; escrita contínua em alta taxa
competindo com o loop do jogo é o que o protótipo de movimento faz.
Observe a tela e diga qual candidato mexeu o personagem.
"""

from __future__ import annotations

import struct
import 01-engenharia-reversa/executavel/sys
import time

01-engenharia-reversa/executavel/sys.path.insert(0, __import__("os").path.dirname(__file__))

from core.conexao import ConexaoDolphin

CANDIDATOS = [
    ("A", 0x807B85CC),
    ("B", 0x807B5E8C),
    ("C", 0x807B7FDC),
    ("D", 0x807B6AC8),
]


def main() -> None:
    con = ConexaoDolphin()
    con.conectar()
    passo = 3.0
    intervalo = 0.02
    for rotulo, end in CANDIDATOS:
        x0 = struct.unpack(">f", con.read_bytes(end, 4))[0]
        z0 = struct.unpack(">f", con.read_bytes(end + 8, 4))[0]
        print(f"\n>>> CANDIDATO {rotulo}: X=0x{end:08X} (agora X={x0:.2f} Z={z0:.2f})")
        print("Empurrando por 3 segundos — OLHE A TELA.")
        fim = time.time() + 3.0
        while time.time() < fim:
            con.write_bytes(end, struct.pack(">f", x0 + (fim - time.time()) * passo))
            con.write_bytes(end + 8, struct.pack(">f", z0))
            time.sleep(intervalo)
        x1 = struct.unpack(">f", con.read_bytes(end, 4))[0]
        print(f"Depois: X={x1:.2f} (deslocamento pedido: +{passo * 3:.1f})")
        input("O personagem ou algo na cena mexeu? Enter para o próximo candidato. ")
    print("\nFim. Diga qual letra corresponde ao que pareceu ser o PERSONAGEM.")


if __name__ == "__main__":
    main()
