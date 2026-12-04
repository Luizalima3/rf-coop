// ===== 80253584 FUN_80253584 =====

void FUN_80253584(int param_1,uint *param_2)

{
  uint uVar1;
  
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_2[1] & 0x7ff) << 0xc |
                 *param_2 >> 0x10 & 0x7ff | (param_1 * 2 + 0xe0) * 0x1000000;
  DAT_cc008000._0_1_ = 0x61;
  uVar1 = (*param_2 & 0x7ff) << 0xc | param_2[1] >> 0x10 & 0x7ff | (param_1 * 2 + 0xe1) * 0x1000000;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
