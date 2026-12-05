"""Teste de spawn de segundo Raguna no slot 1.

Passos (todos reversiveis):
1. backup do byte DAT_8049b035 + 1*0x38 (w05 do slot 1)
2. escreve 2 (mesmo valor do slot 7 -> deriva modelo 0x23)
3. chama FUN_800A4260(1, pos) copiando a posicao de pool[7] (+60 em X)
4. monitora pool[1]+0x70 e DAT_804866fc[1*0xD]
5. no fim, restaura o byte e chama FUN_800A4340(1, NULL) para descarregar

Uso: py spawn_teste.py [duracao=12]
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

TAB_W05 = 0x8049B035 + 1 * 0x38   # byte do slot 1
STAT = 0x804866FC + 1 * 0x34      # estado de carga do slot 1
POOL = 0x804863D8
SPAWN = 0x800A4260
DESPAWN = 0x800A4340
FLOAT_0 = 0x80572AD8              # 0.0f usado pelo jogo


def u32(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def call_a4260(slot, x, y, z):
    """Chama FUN_800A4260(slot, pos) montando a chamada com r1 temporario.

    Nao usa frame propria persistente; salva/restaura LR e r1 via mailbox.
    """
    # bloco de chamada em area livre da cave (0x8040A000)
    CB = 0x8040A000
    code = struct.pack(">IIIIII", 0x7C0802A6,  # mflr r0
                       0x90010004,             # stw r0,4(r1)
                       0x9421FFF0,             # stwu r1,-16(r1)
                       0x3C808000 | ((SPAWN >> 16) & 0xFFFF),  # lis r4,hi(SPAWN)
                       0x60840000 | (SPAWN & 0xFFFF),          # ori r4,r4,lo
                       0x7C0903A6)             # mtctr r4
    code += struct.pack(">IIIII",
                        0x38600000 | slot,     # li r3,slot
                        0x90610008,            # stw r3,8(r1)   (param slot em r3)
                        # r3 = slot; r5..r8 = pos ponteiro via r1+0xC
                        0x3861000C,            # la r3,0xC(r1) -> ponteiro pos? NAO
                        0x4E800420,            # bctr
                        0x00000000)
    # Montagem correta: r3=slot, r4..r8 livres, r9=slot, r10=&pos
    code = struct.pack(">IIII", 0x7C0802A6, 0x90010004, 0x9421FFF0, 0x38600000 | slot)
    code += struct.pack(">IIIIII",
                        0x3CA08000 | ((SPAWN >> 16) & 0xFFFF),   # lis r5,hi
                        0x60A50000 | (SPAWN & 0xFFFF),           # ori r5,r5,lo
                        0x7CA903A6,                              # mtctr r5
                        0x3E608000 | ((FLOAT_0 >> 16) & 0xFFFF), # r6 base? nao
                        0x4E800420,                              # bctr
                        0x80010014)                              # lwz r0,20(r1)
    code += struct.pack(">IIII", 0x7C0803A6, 0x38210010, 0x4E800020, 0x00000000)
    dme.write_bytes(CB, code)
    # executar via... nao ha como chamar de fora. Precisa de hook.
    raise NotImplementedError("chamada via hook necessaria")


def main():
    dur = float(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 12.0
    dme.hook()
    if not dme.is_hooked():
        print("nao conectado")
        return 1

    backup = dme.read_bytes(TAB_W05, 1)
    print("backup w05 slot1 =", backup.hex())
    p7 = u32(POOL + 7 * 4)
    pos = (f32(p7 + 0x84) + 60.0, f32(p7 + 0x88), f32(p7 + 0x8C))
    print("pos alvo =", pos)
    print("NOTA: chamada de FUN_800A4260 exige hook C; este teste grava apenas",
          "o byte da tabela e monitora o estado.")
    dme.write_bytes(TAB_W05, b"\x02")
    print("w05 slot1 = 2 gravado; estado slot1 =", dme.read_bytes(STAT, 1).hex())
    time.sleep(dur)
    print("estado slot1 apos espera =", dme.read_bytes(STAT, 1).hex())
    dme.write_bytes(TAB_W05, backup)
    print("w05 slot1 restaurado =", dme.read_bytes(TAB_W05, 1).hex())
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
