// ===== 8024f4e0 FUN_8024f4e0 =====

void FUN_8024f4e0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = 0x50;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x14);
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = 0x60;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x18);
  if (*(char *)(DAT_80576c88 + 0x525) == '\0') {
    uVar3 = -(uint)*(byte *)(DAT_80576c88 + 0x524) >> 0x1f;
  }
  else {
    uVar3 = 2;
  }
  iVar2 = countLeadingZeros(*(uint *)(DAT_80576c88 + 0x14) >> 0xd & 0xf);
  DAT_cc008000._0_1_ = 0x10;
  iVar1 = countLeadingZeros(*(uint *)(DAT_80576c88 + 0x18) & 0xffff);
  DAT_cc008000 = 0x1008;
  DAT_cc008000 = (0x21 - iVar1) * 8 & 0xfffffff0U | 0x21U - iVar2 >> 1 | uVar3 << 2;
  *(undefined2 *)(DAT_80576c88 + 2) = 1;
  return;
}
