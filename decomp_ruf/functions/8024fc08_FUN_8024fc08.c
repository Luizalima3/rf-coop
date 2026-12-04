// ===== 8024fc08 FUN_8024fc08 =====

void FUN_8024fc08(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = 0;
  uVar3 = (uint)*(byte *)(DAT_80576c88 + 0x5fb);
  iVar1 = DAT_80576c88;
  do {
    if ((uVar3 & 1) != 0) {
      DAT_cc008000._0_1_ = 8;
      DAT_cc008000._0_1_ = bVar2 | 0x70;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x1c);
      DAT_cc008000._0_1_ = 8;
      DAT_cc008000._0_1_ = bVar2 | 0x80;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x3c);
      DAT_cc008000._0_1_ = 8;
      DAT_cc008000._0_1_ = bVar2 | 0x90;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5c);
    }
    uVar3 = uVar3 >> 1;
    bVar2 = bVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar3 != 0);
  DAT_cc008000._0_1_ = 0;
  *(undefined1 *)(DAT_80576c88 + 0x5fb) = 0;
  return;
}
