// ===== 802e242c FUN_802e242c =====

double FUN_802e242c(int param_1)

{
  uint uVar1;
  
  if (*(int **)(param_1 + 0x48) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x34))();
  }
  return (double)(*(float *)(param_1 + 0x54) +
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577448) *
                 *(float *)(param_1 + 0x28));
}
