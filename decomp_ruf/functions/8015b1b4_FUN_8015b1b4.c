// ===== 8015b1b4 FUN_8015b1b4 =====

double FUN_8015b1b4(double param_1,double param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80574960;
  if (dVar1 < param_2) {
    for (; param_2 <= param_1; param_1 = (double)(float)(param_1 - param_2)) {
    }
    for (; param_1 < (double)FLOAT_80574960; param_1 = (double)(float)(param_1 + param_2)) {
    }
    return param_1;
  }
  if (dVar1 <= param_2) {
    return dVar1;
  }
  for (; param_1 <= param_2; param_1 = (double)(float)(param_1 - param_2)) {
  }
  for (; (double)FLOAT_80574960 < param_1; param_1 = (double)(float)(param_1 + param_2)) {
  }
  return param_1;
}
