// ===== 8013e3f8 FUN_8013e3f8 =====

void FUN_8013e3f8(int *param_1)

{
  if (*param_1 != 0) {
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    param_1[4] = 0;
  }
  if (param_1[5] != -1) {
    FUN_8004bc54(param_1[5]);
    param_1[5] = -1;
  }
  return;
}
