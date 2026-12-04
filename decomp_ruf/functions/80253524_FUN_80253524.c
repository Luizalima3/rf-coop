// ===== 80253524 FUN_80253524 =====

void FUN_80253524(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (uVar1 & 0xff) << 0xc | uVar1 >> 0x18 | (param_1 * 2 + 0xe0) * 0x1000000;
  DAT_cc008000._0_1_ = 0x61;
  uVar1 = uVar1 >> 4 & 0xff000 | uVar1 >> 8 & 0xff | (param_1 * 2 + 0xe1) * 0x1000000;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
