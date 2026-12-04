// ===== 802540cc FUN_802540cc =====

void FUN_802540cc(uint param_1,uint param_2)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_1 & 1) << 1 | param_2 & 1 | 0x44000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
