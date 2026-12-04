// ===== 8003ac8c FUN_8003ac8c =====

void FUN_8003ac8c(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *(undefined4 **)(((int)param_2 + param_3 + 0x1f & ~(param_3 - 1U)) - 4) = param_2;
  *param_2 = param_4;
  param_2[1] = param_5;
  param_2[7] = param_2;
  return;
}
