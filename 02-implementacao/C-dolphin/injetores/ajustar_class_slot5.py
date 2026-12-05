"""ESCRITA REVERSÍVEL: replica classificação do slot 7 (a=2, b=0) no slot 5."""
import dolphin_memory_engine as d

d.hook()
addr0 = 0x8049B035 + 5 * 0x38
orig = d.read_bytes(addr0, 2)
print("antes :", orig.hex())
# backup
open("02-implementacao/A-gecko-powerpc/caves/backup_class_slot5.bin", "wb").write(orig)
d.write_bytes(addr0, bytes([0x02, 0x00]))
print("depois:", d.read_bytes(addr0, 2).hex())
