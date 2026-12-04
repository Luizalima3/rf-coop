// ===== 802ddd44 FUN_802ddd44 =====

void FUN_802ddd44(int *param_1,int param_2,int *param_3,int param_4)

{
  FUN_802dc254(param_1 + 5,param_3,param_4);
  param_1[1] = 0;
  FUN_802ddaf4((int)param_1,param_2);
  FUN_8022c2b0();
  if (DAT_805480e8 == (int *)0x0) {
    *param_1 = 0;
  }
  else {
    *param_1 = (int)DAT_805480e8;
  }
  DAT_805480e8 = param_1;
  FUN_8022c2d8();
  return;
}
