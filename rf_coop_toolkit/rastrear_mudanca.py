"""Monitor ao vivo: mostra X/Z/Y de um endereço a cada 0,5 s.

Use andando no jogo para ver se a coordenada acompanha o movimento.
Ctrl+C para sair.
"""

from __future__ import annotations

import struct
import sys
import time

sys.path.insert(0, __import__("os").path.dirname(__file__))

from core.conexao import ConexaoDolphin


def main() -> None:
    if len(sys.argv) < 2:
        print("Uso: py rastrear_mudanca.py <endereco_X em hex> [endereco_Z]")
        return
    end_x = int(sys.argv[1], 0)
    end_z = int(sys.argv[2], 0) if len(sys.argv) > 2 else end_x + 8
    con = ConexaoDolphin()
    con.conectar()
    print(f"Rastreando X=0x{end_x:08X} Z=0x{end_z:08X}. Ctrl+C encerra.")
    try:
        while True:
            x = struct.unpack(">f", con.read_bytes(end_x, 4))[0]
            z = struct.unpack(">f", con.read_bytes(end_z, 4))[0]
            y = struct.unpack(">f", con.read_bytes(end_x + 4, 4))[0]
            print(f"\rX={x:10.3f} Y={y:10.3f} Z={z:10.3f}   ", end="", flush=True)
            time.sleep(0.5)
    except KeyboardInterrupt:
        print("\nEncerrado.")


if __name__ == "__main__":
    main()
