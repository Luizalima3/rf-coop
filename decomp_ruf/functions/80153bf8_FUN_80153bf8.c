// ===== 80153bf8 FUN_80153bf8 =====

void FUN_80153bf8(double param_1,double param_2,int param_3)

{
  if (param_2 <= (double)ABS((float)((double)*(float *)(param_3 + 0x38) - param_1))) {
    *(undefined4 *)(param_3 + 0x34) = 0;
  }
  else {
    *(int *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + 1;
  }
  *(float *)(param_3 + 0x38) = (float)param_1;
  return;
}
