"""Injeta os 2 caves + 2 hooks no Dolphin2 (guest) PAUSADO.

Antes de QUALQUER escrita, confere os bytes de destino:
  - cave1 0x80408000 e cave2 0x80408A00 devem estar zerados (livres);
  - hook1 0x8003CE20 deve ser 4e800020 (blr original);
  - hook2 0x8006454C deve ser 9421fda0 (stwu original).
Se algo divergir, ABORTA sem escrever.

Depois escreve:
  cave1 <- 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin (184 B),  cave2 <- 02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin (300 B)
  hook1 = bl(0x8003CE20 -> 0x80408000) = 483cb1e0
  hook2 = bl(0x8006454C -> 0x80408A00) = 483a44b4
  zera mailboxes 0x80408200 / 0x80408220 / 0x80408240 (0x40 cada)

Nao retoma a CPU (deixa PAUSADO para a etapa de JIT/retomada).
Nao toca saves/ISO.

Uso: py injetar_snow.py
"""
import os
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"

PROJ = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
        r"\C-Game-Modding-Utility-master\projects\rfcoop"
        r"\.config\output\bin_files")
CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
MBS = (0x80408200, 0x80408220, 0x80408240)
ORIG_HOOK1 = "4e800020"
ORIG_HOOK2 = "9421fda0"


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def main():
    import dolphin_memory_engine as dme

    deadline = time.time() + 30
    while time.time() < deadline:
        try:
            dme.hook()
            if dme.is_hooked():
                break
        except Exception:
            pass
        time.sleep(0.2)
    if not dme.is_hooked():
        print("FALHA: DME nao conectou")
        return 1

    bin1 = open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"), "rb").read()
    bin2 = open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"), "rb").read()
    exp1 = bl(HOOK1, CAVE1)
    exp2 = bl(HOOK2, CAVE2)
    print("binarios: 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin=%d B, 02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin=%d B" %
          (len(bin1), len(bin2)), flush=True)
    print("hook1 esperado=%s hook2 esperado=%s" %
          (exp1.hex(), exp2.hex()), flush=True)

    # ---- CONFERENCIA DOS DESTINOS (aborta se divergir) ----
    problemas = []
    c1 = dme.read_bytes(CAVE1, 8).hex()
    c2 = dme.read_bytes(CAVE2, 8).hex()
    h1 = dme.read_bytes(HOOK1, 4).hex()
    h2 = dme.read_bytes(HOOK2, 4).hex()
    if c1 != "0000000000000000":
        problemas.append("cave1 nao esta livre: %s" % c1)
    if c2 != "0000000000000000":
        problemas.append("cave2 nao esta livre: %s" % c2)
    if h1 != ORIG_HOOK1:
        problemas.append("hook1 != original: %s (esperado %s)" % (h1, ORIG_HOOK1))
    if h2 != ORIG_HOOK2:
        problemas.append("hook2 != original: %s (esperado %s)" % (h2, ORIG_HOOK2))
    if problemas:
        print("ABORTADO (destinos divergem):", flush=True)
        for p in problemas:
            print("  -", p, flush=True)
        return 2
    print("destinos conferidos: caves livres, hooks originais OK", flush=True)

    # ---- ESCRITA ----
    for mb in MBS:
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, bin1)
    dme.write_bytes(CAVE2, bin2)
    dme.write_bytes(HOOK1, exp1)
    dme.write_bytes(HOOK2, exp2)
    time.sleep(0.3)

    # ---- LEITURA DE CONFIRMACAO ----
    print("--- DEPOIS (escrita) ---", flush=True)
    print("hook1 @0x%08X = %s" % (HOOK1, dme.read_bytes(HOOK1, 4).hex()),
          flush=True)
    print("hook2 @0x%08X = %s" % (HOOK2, dme.read_bytes(HOOK2, 4).hex()),
          flush=True)
    print("cave1 head = %s" % dme.read_bytes(CAVE1, 8).hex(), flush=True)
    print("cave2 head = %s" % dme.read_bytes(CAVE2, 8).hex(), flush=True)
    print("mailbox 0x80408240 = %s" % dme.read_bytes(MB := 0x80408240, 0x34).hex(),
          flush=True)
    print("CPU ainda PAUSADA (proxima etapa: retomada/JIT).", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())