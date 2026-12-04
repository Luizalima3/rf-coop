// ===== 800acaf8 FUN_800acaf8 =====

double FUN_800acaf8(double param_1,double param_2,double param_3)

{
  if (param_1 <= param_3) {
    param_3 = param_1;
  }
  if (param_2 <= param_3) {
    return param_3;
  }
  return param_2;
}
