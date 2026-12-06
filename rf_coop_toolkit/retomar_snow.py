"""Retoma a CPU do Dolphin2 (guest) via GDB stub 9091 e confirma pelo frame
counter que a emulacao voltou a executar (a pagina do patch e compilada na
primeira execucao apos a carga do state, sem Refresh Cache manual).

Nao usa GUI. Nao toca saves/ISO.
Uso: py retomar_snow.py
"""
import os
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"
sys.path.insert(0, r"C:\Users\JAN\rf coop\00-comum\ferramentas")
import gdb_comum as g  # noqa: E402

FRAME = 0x80570FF4
HOOK1, HOOK2 = 0x8003CE20, 0x8006454C
MB = 0x80408240


def u32(a):
    import dolphin_memory_engine as dme
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def main():
    import dolphin_memory_engine as dme
    dme.hook()
    if not dme.is_hooked():
        print("FALHA: DME nao conectou")
        return 1

    a = u32(FRAME)
    print("frame antes de retomar:", a, flush=True)
    print("hooks:", dme.read_bytes(HOOK1, 4).hex(),
          dme.read_bytes(HOOK2, 4).hex(), flush=True)

    g.conectar(9091)
    try:
        print("gdb ?:", g.cmd("?")[:80], flush=True)
        g.cmd("c")
        print("gdb c: enviada (timeout esperado)", flush=True)
    except Exception as e:
        print("gdb c: conexao fechada como esperado (%s)" % e, flush=True)
    finally:
        g.fechar()

    time.sleep(4)
    b = u32(FRAME)
    time.sleep(2)
    c = u32(FRAME)
    print("frame %d -> %d -> %d (delta %d)%s"
          % (a, b, c, c - a, "" if c > a else "  [AINDA PAUSADO]"), flush=True)
    print("mailbox 0x%08X = %s" % (MB, dme.read_bytes(MB, 0x34).hex()),
          flush=True)
    return 0 if c > a else 2


if __name__ == "__main__":
    sys.exit(main())