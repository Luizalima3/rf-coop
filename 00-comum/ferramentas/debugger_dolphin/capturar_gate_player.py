"""Captura temporal SOMENTE LEITURA do gate de criacao do Player Object.

Registra a cada amostra:
  0x80571144 (registro de jogador/save), 0x80571140 (Player Object),
  0x805706E8 (cena), 0x8046AD80 (contagem da lista de POs),
  0x8049912E (aux), 0x80570FF4 (frame), pool[0] e slot 7.

Imprime uma linha quando algum dos cinco primeiros muda. Salva JSON.
Nao escreve na RAM. Usa acesso direto ao processo (funciona na tela inicial).

Uso:
    python capturar_gate_player.py --segundos 600
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]
CAMPOS = {
    "registro_0x80571144": (0x80571144, 4),
    "player_0x80571140": (0x80571140, 4),
    "cena_0x805706E8": (0x805706E8, 4),
    "lista_pos_0x8046AD80": (0x8046AD80, 4),
    "aux_0x8049912E": (0x8049912E, 2),
    "frame_0x80570FF4": (0x80570FF4, 4),
    "pool0_0x804863D8": (0x804863D8, 4),
    "slot7": (0x804863D8 + 7 * 4, 4),
}


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--segundos", type=float, default=600)
    parser.add_argument("--intervalo", type=float, default=0.5)
    parser.add_argument("--saida", type=Path,
                        default=RAIZ / "00-comum" / "evidencias" / "p2_auditoria" / "gate_player.json")
    args = parser.parse_args(argv)

    sessao = SessaoLeitura()
    amostras = []
    anterior = None
    try:
        limite = time.time() + args.segundos
        while time.time() < limite:
            linha = {"timestamp": datetime.now().isoformat(timespec="milliseconds")}
            for nome, (endereco, tamanho) in CAMPOS.items():
                bruto = sessao.ler(endereco, tamanho)
                if bruto is None:
                    linha[nome] = None
                elif tamanho == 4:
                    linha[nome] = struct.unpack(">I", bruto)[0]
                else:
                    linha[nome] = struct.unpack(">H", bruto)[0]
            linha["player_ptr"] = linha["player_0x80571140"]
            chave = tuple(linha[n] for n in list(CAMPOS)[:5])
            if anterior is not None and chave != anterior:
                print(json.dumps({k: linha[k] for k in
                                  ["timestamp", "registro_0x80571144", "player_0x80571140",
                                   "cena_0x805706E8", "lista_pos_0x8046AD80", "aux_0x8049912E",
                                   "frame_0x80570FF4"]}, ensure_ascii=False), flush=True)
            anterior = chave
            amostras.append(linha)
            time.sleep(args.intervalo)
    finally:
        sessao.fechar()
        args.saida.parent.mkdir(parents=True, exist_ok=True)
        args.saida.write_text(json.dumps(amostras, ensure_ascii=False, indent=2), encoding="utf-8")
        mudancas = [
            a for i, a in enumerate(amostras)
            if i and tuple(a[n] for n in list(CAMPOS)[:5]) != tuple(amostras[i - 1][n] for n in list(CAMPOS)[:5])
        ]
        print(f"amostras={len(amostras)} mudancas={len(mudancas)} SALVO={args.saida}", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
