// ===== 800dd2cc FUN_800dd2cc =====

void FUN_800dd2cc(double param_1,double param_2,int param_3)

{
  if (param_1 < (double)*(float *)(param_3 + 0x2c)) {
    *(float *)(param_3 + 0x2c) = (float)param_1;
  }
  if (param_2 <= (double)*(float *)(param_3 + 0x30)) {
    return;
  }
  *(float *)(param_3 + 0x30) = (float)param_2;
  return;
}
