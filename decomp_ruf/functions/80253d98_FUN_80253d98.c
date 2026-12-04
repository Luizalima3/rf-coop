// ===== 80253d98 FUN_80253d98 =====

void FUN_80253d98(uint param_1,int param_2,ushort *param_3)

{
  if (param_1 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[1] & 0xfff) << 0xc | *param_3 & 0xfff | 0xe9000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[3] & 0xfff) << 0xc | param_3[2] & 0xfff | 0xea000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[5] & 0xfff) << 0xc | param_3[4] & 0xfff | 0xeb000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[7] & 0xfff) << 0xc | param_3[6] & 0xfff | 0xec000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[9] & 0xfff) << 0xc | param_3[8] & 0xfff | 0xed000000;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_1 & 1) << 10 | param_2 + 0x156U & 0x3ff | 0xe8000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
