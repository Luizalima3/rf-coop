"""P2 persistente: um NPC segue o analogico do canal 1 (Wiimote 2).

Uso:
    py puppet_p2.py --duracao 60
    py puppet_p2.py --infinito        # ate Ctrl+C

Somente escreve X/Y/Z de UM NPC. Ctrl+C restaura a posicao original.
Le o analogico de GetPlayerInputStruct(1) = 0x803C0280 + 0x58/0x5C.
"""
from __future__ import annotations

import argparse
import atexit
import math
import struct
import time

import dolphin_memory_engine as dme

ATOR = 0x804B9DA0
POSICAO = ATOR + 0x174  # 0x804B9F14
CANAL1 = 0x803C0880  # 0x803BFF2C + 0x954
REGIAO = (0x80400000, 0x80600000)
EXCLUIR = (0x804B9000, 0x804BC000)  # struct do jogador e vizinhanca
EXCLUIR_RENDER = (0x807B0000, 0x807D0000)
PASSO = 0.05
VELOCIDADE = 2.5
ZONA_MORTA = 0.15


def fl(end):
    try:
        return struct.unpack(">f", dme.read_bytes(end, 4))[0]
    except Exception:
        return 0.0


def trio(end):
    try:
        return struct.unpack(">fff", dme.read_bytes(end, 12))
    except Exception:
        return None


def encontrar_puppet(px, py, pz):
    """Escolhe um NPC estavel (nao muda sozinho) e perto do jogador.

    Regra, nao endereco fixo: varre a regiao, descarta ring buffers e
    confirma que o candidato fica parado por 0,4 s antes de aceitá-lo.
    """
    candidatos = []
    for ini in range(REGIAO[0], REGIAO[1], 0x100000):
        try:
            dados = dme.read_bytes(ini, 0x100000)
        except Exception:
            continue
        for i in range(0, len(dados) - 24, 4):
            end = ini + i
            if EXCLUIR[0] <= end < EXCLUIR[1]:
                continue
            if EXCLUIR_RENDER[0] <= end < EXCLUIR_RENDER[1]:
                continue
            x, y, z = struct.unpack_from(">fff", dados, i)
            if not all(math.isfinite(v) and abs(v) < 10000 for v in (x, y, z)):
                continue
            if abs(x) < 1.0 and abs(z) < 1.0:
                continue
            if abs(y - py) > 250.0:
                continue
            dist = math.hypot(x - px, z - pz)
            if dist < 5:
                continue
            # exclui ring buffers: trio identico 12 bytes adiante
            x2, y2, z2 = struct.unpack_from(">fff", dados, i + 12)
            if all(abs(a - b) < 0.01 for a, b in zip((x, y, z), (x2, y2, z2))):
                continue
            candidatos.append((dist, end))

    candidatos.sort()
    # testa estabilidade dos 200 mais proximos com UMA unica espera
    tops = [end for _, end in candidatos[:200]]
    antes = [trio(end) for end in tops]
    time.sleep(0.25)
    depois = [trio(end) for end in tops]
    for end, a, b in zip(tops, antes, depois):
        if a is None or b is None:
            continue
        if all(abs(v - w) < 0.01 for v, w in zip(a, b)):
            return end
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--duracao", type=float, default=60.0)
    ap.add_argument("--infinito", action="store_true")
    ap.add_argument("--velocidade", type=float, default=VELOCIDADE)
    ap.add_argument("--alvo", type=lambda v: int(v, 16), default=0x804A8940)
    args = ap.parse_args()

    dme.hook()
    if not dme.is_hooked():
        raise SystemExit("Abra o jogo no Dolphin primeiro.")

    p = trio(POSICAO)
    if p is None or not all(math.isfinite(v) for v in p):
        raise SystemExit("Nao consegui ler a posicao do jogador.")
    px, py, pz = p
    print(f"Jogador: ({px:.2f}, {py:.2f}, {pz:.2f})")

    npc = args.alvo
    print(f"Alvo escolhido: {hex(npc)} (use --alvo 0 para buscar automaticamente)")
    if npc == 0:
        npc = encontrar_puppet(px, py, pz)
        if npc is None:
            raise SystemExit("Nenhum NPC estavel encontrado perto do jogador.")
    original = trio(npc)
    print(f"P2 (NPC): {hex(npc)}  ({original[0]:.2f}, {original[1]:.2f}, {original[2]:.2f})")
    print(f"Canal 1 (Wiimote 2): {hex(CANAL1)}")

    def restaurar():
        if dme.is_hooked() and original:
            for i, v in enumerate(original):
                try:
                    dme.write_bytes(npc + 4 * i, struct.pack(">f", v))
                except Exception:
                    pass

    atexit.register(restaurar)

    modo = "infinito (Ctrl+C encerra)" if args.infinito else f"{args.duracao:.0f} s"
    print(f"P2 seguindo o Wiimote 2 por {modo}.\n")

    x, y, z = original
    fim = time.time() + args.duracao if not args.infinito else float("inf")
    proximo_log = time.time() + 2.0
    try:
        while time.time() < fim:
            ax = fl(CANAL1 + 0x58)
            ay = fl(CANAL1 + 0x5C)
            if abs(ax) > ZONA_MORTA:
                x += ax * args.velocidade
            if abs(ay) > ZONA_MORTA:
                z += ay * args.velocidade
            for i, v in enumerate((x, y, z)):
                try:
                    dme.write_bytes(npc + 4 * i, struct.pack(">f", v))
                except Exception:
                    pass
            if time.time() >= proximo_log:
                print(
                    f"  P2 X={x:.2f} Z={z:.2f}  analog=({ax:+.2f},{ay:+.2f})",
                    flush=True,
                )
                proximo_log = time.time() + 2.0
            time.sleep(PASSO)
    except KeyboardInterrupt:
        pass
    finally:
        restaurar()
    print("P2 restaurado.")


if __name__ == "__main__":
    main()
