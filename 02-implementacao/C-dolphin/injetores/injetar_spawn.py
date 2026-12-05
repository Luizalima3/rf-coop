"""Injeta o hook de frame (0x8003CE20) apontando para a cave do spawn + dispara.

Passos:
1. le o binario compilado (02-implementacao/A-gecko-powerpc/caves/rf_hook.bin) e grava na cave 0x80408000
2. escreve branch em 0x8003CE20 -> 0x80408000
3. grava a instrucao original de volta no FIM da cave (trampolim)
   (o binario compilado ja termina com o trampolim p/ 0x8003CE24)
4. dispara: flag=1, slot, pos = pool[7] + 60 em X
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

HOOK = 0x8003CE20
CAVE = 0x80408000
MB = 0x80408220      # mailbox do spawn (a ponte usa 0x80408200)
POOL = 0x804863D8
TAB_W05 = lambda slot: 0x8049B035 + slot * 0x38
STAT = lambda slot: 0x804866FC + slot * 0x34
BIN = os.path.join(os.path.dirname(__file__), "spawn_hook.bin")


def u32(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def main():
    slot = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 1
    dur = float(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 15.0
    dme.hook()
    if not dme.is_hooked():
        print("nao conectado")
        return 1

    dados = open(BIN, "rb").read()
    print("cave bytes:", len(dados))
    dme.write_bytes(CAVE, dados)
    dme.write_bytes(HOOK, (0x48000000 | ((CAVE - HOOK) & 0x03FFFFFF)).to_bytes(4, "big"))
    print("hook em", hex(HOOK), "->", dme.read_bytes(HOOK, 4).hex())

    # passo 1: escreve w05=2 no slot (deriva modelo 0x23 = Raguna)
    bak = dme.read_bytes(TAB_W05(slot), 1)
    print("backup w05 slot%d = %s" % (slot, bak.hex()))
    dme.write_bytes(TAB_W05(slot), b"\x02")

    p7 = u32(POOL + 7 * 4)
    x = f32(p7 + 0x84) + 60.0
    y = f32(p7 + 0x88)
    z = f32(p7 + 0x8C)
    print("pos alvo = (%.2f, %.2f, %.2f)" % (x, y, z))

    # passo 2: dispara o spawn
    dme.write_bytes(MB, struct.pack(">IIfff", 1, slot, x, y, z))
    fim = time.time() + dur
    try:
        while time.time() < fim:
            time.sleep(0.5)
            flag = u32(MB)
            est = dme.read_bytes(STAT(slot), 1)[0]
            p1 = u32(POOL + slot * 4)
            t70 = u32(p1 + 0x70) if p1 else 0
            print("  flag=%d estado=%d pool[%d]=%s +0x70=%s" %
                  (flag, est, slot, hex(p1), hex(t70)))
            if est != 0 and t70:
                print("SPAWN CONFIRMADO (estado ativo e +0x70 carregado)")
                break
    finally:
        dme.write_bytes(MB, b"\x00" * 0x14)
        dme.write_bytes(TAB_W05(slot), bak)
        print("w05 slot%d restaurado" % slot)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
