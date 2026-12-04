// ===== 802e195c FUN_802e195c =====

double FUN_802e195c(int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0xc))();
  return (double)(*(float *)(param_1 + 0x24) *
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577428));
}
