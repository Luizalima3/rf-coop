// ===== 8024ea20 FUN_8024ea20 =====

/* WARNING: Removing unreachable block (ram,0x8024ea84) */

void FUN_8024ea20(int *param_1,int param_2,uint param_3)

{
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 + -4;
  param_1[2] = param_3;
  param_1[7] = 0;
  param_1[3] = param_3 - 0x4000;
  param_1[4] = param_3 >> 1 & 0x7fffffe0;
  FUN_8022c2b0();
  param_1[5] = param_2;
  param_1[6] = param_2;
  param_1[7] = 0;
  FUN_8022c2d8();
  return;
}
