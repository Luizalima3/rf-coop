// ===== 8024f0dc FUN_8024f0dc =====

void FUN_8024f0dc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_80571979 != '\0') {
    FUN_8022c2b0();
    iVar1 = DAT_80576c88;
    uVar3 = *(uint *)(DAT_80576c88 + 8) & 0xfffffffe;
    *(uint *)(DAT_80576c88 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff3;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    DAT_8050069c = 0;
    DAT_80500694 = DAT_80500698;
    *(undefined2 *)(DAT_80571954 + 0x30) = 0;
    *(short *)(DAT_80571954 + 0x34) = (short)DAT_80500698;
    *(short *)(DAT_80571954 + 0x38) = (short)DAT_80500694;
    *(short *)(DAT_80571954 + 0x32) = (short)((uint)DAT_8050069c >> 0x10);
    *(ushort *)(DAT_80571954 + 0x36) = (ushort)(DAT_80500698 >> 0x10) & 0x3fff;
    *(ushort *)(DAT_80571954 + 0x3a) = (ushort)(DAT_80500694 >> 0x10) & 0x3fff;
    FUN_802250a0();
    if (DAT_80571990 != '\0') {
      DAT_805006b8 = DAT_80500694;
      DAT_805006bc = DAT_80500698;
      DAT_805006c0 = DAT_8050069c;
      *(uint *)(DAT_80571950 + 0x14) = DAT_80500698 & 0x1fffffe0;
      uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff7 | 4;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) | 0x10;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
    }
    iVar2 = DAT_80576c88;
    uVar3 = *(uint *)(iVar1 + 8) & 0xffffffdd;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    DAT_80571980 = 0;
    uVar3 = *(uint *)(iVar2 + 0x10) | 3;
    *(uint *)(iVar2 + 0x10) = uVar3;
    *(short *)(DAT_80571954 + 4) = (short)uVar3;
    uVar3 = *(uint *)(iVar1 + 8) | 1;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    FUN_8022c2d8();
  }
  return;
}
