// ===== 802e1a1c FUN_802e1a1c =====

double FUN_802e1a1c(int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x14))();
  return (double)(*(float *)(param_1 + 0x28) *
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577428));
}
