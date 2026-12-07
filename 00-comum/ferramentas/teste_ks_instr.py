from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
# Keystone PPC com modos de nome alternativos (sem 'r' prefixo?)
instrs = ['mflr 0','stwu 1, -128(1)','stw 0, 132(1)','mr 11, 3',
 'lis 14, 0x8048','ori 14, 14, 0x63d8','lwz 6, 20(14)','cmpw 11, 6',
 'bne original','lis 0, 0x8048','ori 0, 0, 0xa100','mr 3, 0',
 'lwz 0, 132(1)','addi 1, 1, 128','mtlr 0','blr',
 'lwz 12, 13076(11)','slwi 12, 12, 2','lwzx 12, 12, 11','lwz 3, 4(12)']
for a in instrs:
    try:
        ks.asm(a, 0x80409000)
        print("OK   ", a)
    except Exception as ex:
        print("ERRO ", a, "->", str(ex)[:60])
