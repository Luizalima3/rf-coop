// ===== 802528e4 FUN_802528e4 =====

void FUN_802528e4(uint *param_1,int param_2,uint param_3)

{
  *param_1 = (param_3 & 0x7ff) << 10 | param_2 - 0x80000U >> 9 & 0x3ff | 0x65000000;
  return;
}
