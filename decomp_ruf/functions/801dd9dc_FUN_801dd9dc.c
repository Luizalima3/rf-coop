// ===== 801dd9dc FUN_801dd9dc =====

void FUN_801dd9dc(double param_1,int param_2)

{
  *(float *)(param_2 + 0x14) = (float)((double)*(float *)(param_2 + 0x10) + param_1);
  return;
}
