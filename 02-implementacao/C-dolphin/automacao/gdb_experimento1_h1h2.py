"""EXPERIMENTO 1 (decisivo H1 vs H2) — SESSAO 05/12 SPAWN SLOT5.

Objetivo: com o Raguna 2 (slot 5) ativo na cena, verificar se o despachante
de desenho FUN_800318A8 recebe a raiz do Raguna 2 (0x92A07FC0) e se o bctrl
em 0x80031878 chega a disparar o callback 0x8007C164 com r4 = 0x92A0B318.

Como usar (requer Dolphin com GDBStubEnabled=True, GDBPort=9090, Interpreter):
  1. Carregar savestate com o Raguna 2 spawnado (s05) OU recriar o spawn via
     spawn_slot5.py antes de ativar o stub.
  2. python gdb_experimento1_h1h2.py

O script para o core no breakpoint 0x80031878 (bctrl do despachante),
amostra r3/r4/CTR N vezes, e tambem amosta 0x800318a8 (entrada da funcao)
para ver se r3 algum dia = 0x92A07FC0 (raiz do slot 5).

Decisao:
  - r3=0x92A07FC0 (ou r4=0x92A0B318, CTR=0x8007C164) presente  -> H2 (esqueleto)
  - nunca presente                                              -> H1 (despacho)
"""

import socket
import struct
import sys
import time

PORT = 9090
BP_DESPACHANTE = 0x80031878   # bctrl dentro de FUN_800318A8
BP_ENTRADA = 0x800318A8       # entrada de FUN_800318A8
RAIZ_SLOT5 = 0x92A07FC0
ENT_SLOT5 = 0x92A0B318
CB_RAGUNA = 0x8007C164
AMOSTRAS = int(sys.argv[1]) if len(sys.argv) > 1 else 300


def checksum(dados: str) -> int:
    return sum(dados.encode("ascii")) & 0xFF


def enviar(sock, cmd: str, timeout=60.0) -> str:
    sock.settimeout(timeout)
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(pkt)
    try:
        sock.recv(1)
    except socket.timeout:
        pass
    dados = b""
    while True:
        c = sock.recv(1)
        if not c:
            break
        if c == b"$":
            dados = b""
        elif c == b"#":
            sock.recv(2)
            sock.sendall(b"+")
            break
        else:
            dados += c
    return dados.decode("ascii", "replace")


def ler_regs(sock) -> dict:
    resp = enviar(sock, "g")
    # registradores GPR: r0..r31, depois fpr etc. Ordem padrao PPC GDB stub.
    regs = {}
    for i in range(32):
        hexs = resp[i * 8:(i + 1) * 8]
        if len(hexs) == 8:
            regs["r%d" % i] = struct.unpack(">I", bytes.fromhex(hexs))[0]
    # PC fica apos fpr/xer/_lr/ctr... ordem usada pelo stub do Dolphin:
    # r0-31(32), fpr0-31(64 bytes cada 8), cr(4), xer(4), lr(4), ctr(4), ...
    off = 32 * 8 + 32 * 8 + 4 + 4
    regs["lr"] = struct.unpack(">I", bytes.fromhex(resp[off:off + 8]))[0]
    regs["ctr"] = struct.unpack(">I", bytes.fromhex(resp[off + 8:off + 16]))[0]
    regs["pc"] = struct.unpack(">I", bytes.fromhex(resp[off + 16:off + 24]))[0]
    return regs


def main():
    s = socket.create_connection(("localhost", PORT), timeout=15)
    print("status halt:", enviar(s, "?", 10)[:120])

    # garantir core parado
    enviar(s, "s", 5)  # step para garantir halt

    # instalar breakpoints
    print("bp despachante:", enviar(s, "Z0,%x,4" % BP_DESPACHANTE))
    print("bp entrada   :", enviar(s, "Z0,%x,4" % BP_ENTRADA))

    hit_d = 0
    hit_e = 0
    visto_slot5 = False
    logs = []
    try:
        for n in range(AMOSTRAS):
            enviar(s, "c", 120)
            time.sleep(0.05)
            r = ler_regs(s)
            pc = r.get("pc", 0)
            if pc == BP_DESPACHANTE + 4 or pc == BP_DESPACHANTE:
                hit_d += 1
                linha = "bp despachante r3=%08X r4=%08X ctr=%08X lr=%08X" % (
                    r["r3"], r["r4"], r["ctr"], r["lr"])
                if r["r3"] == RAIZ_SLOT5 or r["r4"] == ENT_SLOT5 or r["ctr"] == CB_RAGUNA:
                    linha += "  <<< RAGUNA 2 PRESENTE (H2)"
                    visto_slot5 = True
            elif pc == BP_ENTRADA + 4 or pc == BP_ENTRADA:
                hit_e += 1
                linha = "bp entrada     r3=%08X r4=%08X" % (r["r3"], r["r4"])
                if r["r3"] == RAIZ_SLOT5:
                    linha += "  <<< RAIZ SLOT5 RECEBIDA (H2)"
                    visto_slot5 = True
            else:
                linha = "pc=%08X r3=%08X" % (pc, r["r3"])
            logs.append(linha)
            if n % 20 == 0:
                print("[%d] %s" % (n, linha))
    finally:
        print("remover bp:", enviar(s, "z0,%x,4" % BP_DESPACHANTE))
        print("remover bp:", enviar(s, "z0,%x,4" % BP_ENTRADA))

    print("\n=== RESULTADO ===")
    print("hits despachante:", hit_d, " hits entrada:", hit_e)
    print("raiz slot5 vista:", visto_slot5)
    if hit_d == 0 and hit_e == 0:
        print("DESCONHECIDO: nenhum breakpoint atingiu (verificar se core rodou).")
    elif visto_slot5:
        print("DECISAO: H2 — despachante visita a raiz; falta entrada de pool "
              "0x8C / atualizacao de esqueleto (FUN_80089454).")
    else:
        print("DECISAO: H1 — despachante nunca recebe a raiz do slot 5; "
              "investigar os 15 chamadores de FUN_800318A8.")
    print("ultimas amostras:")
    for l in logs[-15:]:
        print(" ", l)
    s.close()


if __name__ == "__main__":
    main()
