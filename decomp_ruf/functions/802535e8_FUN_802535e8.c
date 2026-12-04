// ===== 802535e8 FUN_802535e8 =====

void FUN_802535e8(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (uVar1 & 0xff) << 0xc | uVar1 >> 0x18 | (param_1 * 2 + 0xe0) * 0x1000000 | 0x800000
  ;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1 >> 4 & 0xff000 | uVar1 >> 8 & 0xff | (param_1 * 2 + 0xe1) * 0x1000000 |
                 0x800000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
