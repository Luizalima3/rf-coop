// ===== 800cc588 FUN_800cc588 =====

void FUN_800cc588(double param_1,int param_2)

{
  *(float *)(param_2 + 100) = (float)(param_1 + (double)*(float *)(param_2 + 100));
  return;
}
