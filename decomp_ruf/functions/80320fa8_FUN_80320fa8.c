// ===== 80320fa8 FUN_80320fa8 =====

void FUN_80320fa8(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  *param_1 = *(undefined4 *)(param_2 + 8);
  param_1[1] = param_2;
  return;
}
