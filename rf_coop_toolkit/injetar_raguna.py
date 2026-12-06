"""Injeta os 2 hooks do projeto rfcoop (Dolphin2/guest) assim que o DME conecta.

- cave 0x80408000: 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin (C, ModMain; hook de frame em 0x8003CE20)
- cave 0x80408A00: 02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin (ModMainRaguna; hook em 0x8006454C)
- zera os mailboxes 0x80408200, 0x80408220 e 0x80408240 (valid=0)

So escreve codigo do mod; nao toca no save. Printa os bytes instalados.
"""
import os
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"
import dolphin_memory_engine as dme  # noqa: E402

AQUI = os.path.dirname(__file__)
PROJ = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
        r"\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files")
CAVE1, HOOK1 = 0x80408000, 0x8003CE20   # frame (C/spawn)
CAVE2, HOOK2 = 0x80408A00, 0x8006454C   # Raguna
MBS = (0x80408200, 0x80408220, 0x80408240)


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def main():
    deadline = time.time() + 90
    while time.time() < deadline:
        try:
            dme.hook()
            if dme.is_hooked():
                break
        except Exception as e:
            print("esperando DME:", e, flush=True)
        time.sleep(0.2)
    if not dme.is_hooked():
        print("FALHA: DME nao conectou em 90 s")
        return 1

    bin1 = open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"), "rb").read()
    bin2 = open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"), "rb").read()
    print("binarios:", len(bin1), len(bin2), flush=True)

    for mb in MBS:
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, bin1)
    dme.write_bytes(CAVE2, bin2)
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    time.sleep(0.3)

    print("hook1", dme.read_bytes(HOOK1, 4).hex(),
          "esperado", bl(HOOK1, CAVE1).hex(), flush=True)
    print("hook2", dme.read_bytes(HOOK2, 4).hex(),
          "esperado", bl(HOOK2, CAVE2).hex(), flush=True)
    print("cave2 head", dme.read_bytes(CAVE2, 8).hex(), flush=True)
    print("frame", int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big"), flush=True)
    print("POSSIVEL_OLD_JIT: ajeite o JIT se o hook nao responder (last_seq fica 0)",
          flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())