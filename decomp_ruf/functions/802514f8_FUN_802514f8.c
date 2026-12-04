// ===== 802514f8 FUN_802514f8 =====

void FUN_802514f8(undefined1 *param_1,uint param_2)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = CONCAT11(param_1[3],*param_1) | 0x4f000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = CONCAT11(param_1[1],param_1[2]) | 0x50000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_2 & 0xffffff | 0x51000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
