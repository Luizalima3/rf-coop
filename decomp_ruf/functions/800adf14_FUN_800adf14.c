// ===== 800adf14 FUN_800adf14 =====

int FUN_800adf14(int param_1,int param_2,int param_3)

{
  if (param_3 < param_1) {
    param_1 = param_3;
  }
  if (param_1 < param_2) {
    return param_2;
  }
  return param_1;
}
