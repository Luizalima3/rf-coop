// ===== 802547ac FUN_802547ac =====

void FUN_802547ac(int param_1,int param_2)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_2 + 0x156) * 0x200 & 0xffc00U | param_1 + 0x156U >> 1 & 0x3ff | 0x59000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
