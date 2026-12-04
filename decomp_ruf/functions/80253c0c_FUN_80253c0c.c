// ===== 80253c0c FUN_80253c0c =====

void FUN_80253c0c(uint *param_1)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *param_1 >> 8 | 0xf2000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
