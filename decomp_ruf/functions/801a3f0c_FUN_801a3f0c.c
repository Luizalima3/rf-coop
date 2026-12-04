// ===== 801a3f0c FUN_801a3f0c =====

void FUN_801a3f0c(int *param_1,int param_2)

{
  *(float *)(param_2 + 4) = *(float *)(param_2 + 4) + (float)param_1[0x379];
  (**(code **)(*param_1 + 0x1c))();
  param_1[0x378] = (int)((float)param_1[0x378] + (float)param_1[0x379]);
  return;
}
