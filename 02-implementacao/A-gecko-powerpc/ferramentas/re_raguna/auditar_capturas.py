"""Auditoria das 4 capturas de animacao de 19/12 (somente leitura dos JSONs).

Responde por captura:
  - quantas amostras e quantas coerentes (frame avancando);
  - stick maximo |x|+|y| (variou? ficou 0?);
  - deslocamento da posicao (variou?);
  - quantos offsets de 4 bytes do blob variaram (atris = ator, 0x148 = controlador);
  - campos do controlador de animacao que variaram.
"""
import json, struct, math
from pathlib import Path

A = Path(r"00-comum/evidencias/re_raguna")


def resumo(caminho):
    d = json.loads(caminho.read_text(encoding="utf-8"))
    ams = d["amostras"]
    n = len(ams)
    frames = [a.get("frame") for a in ams]
    avancos = sum(1 for i in range(1, n) if frames[i] != frames[i-1])
    # stick
    sticks = [a.get("stick") for a in ams]
    sticks_validos = [s for s in sticks if s]
    if sticks_validos:
        max_stick = max(max(abs(s[0]), abs(s[1])) for s in sticks_validos)
        stick_variou = len({tuple(s) for s in sticks_validos}) > 1
    else:
        max_stick, stick_variou = None, False
    stick_zero = all((not s) or (abs(s[0]) < 1e-3 and abs(s[1]) < 1e-3) for s in sticks_validos)
    # pos
    if "pos" in ams[0]:
        poss = [tuple(a["pos"]) for a in ams]
        desloc = max(max(abs(poss[i][k] - poss[0][k]) for k in range(3)) for i in range(n))
        pos_variou = desloc > 0.01
    elif "ator" in ams[0]:
        px = [a["ator"].get("0x84") for a in ams]
        py = [a["ator"].get("0x88") for a in ams]
        desloc = max(max(abs(struct.unpack('>f', struct.pack('>I', px[i]))[0] -
                             struct.unpack('>f', struct.pack('>I', px[0]))[0]),
                         abs(struct.unpack('>f', struct.pack('>I', py[i]))[0] -
                             struct.unpack('>f', struct.pack('>I', py[0]))[0]))
                     for i in range(n))
        pos_variou = desloc > 0.01
    else:
        desloc, pos_variou = None, False
    # blobs
    vari = None
    det148 = []
    if "blob" in ams[0]:
        blobs = [bytes.fromhex(a["blob"]) for a in ams if "blob" in a]
        nn = min(len(b) for b in blobs)
        vari = sum(1 for off in range(0, nn, 4)
                   if len({b[off:off+4] for b in blobs}) > 1)
        for off in range(0x148, 0x2B0, 4):
            if len({b[off:off+4] for b in blobs}) > 1:
                det148.append(hex(off))
    print(f"== {caminho.name}")
    print(f"   amostras={n} avancos_de_frame={avancos} max_stick={max_stick} "
          f"stick_variou={stick_variou} stick_zero={stick_zero}")
    print(f"   deslocamento_max={desloc} pos_variou={pos_variou}")
    print(f"   offsets_variaveis={vari}")
    if det148:
        print(f"   variaveis no controlador 0x148..: {det148}")
    else:
        print("   variaveis no controlador 0x148..: nenhuma")


for f in sorted(A.glob("animacao*28160*.json")):
    resumo(f)
