// ===== 802e19bc FUN_802e19bc =====

double FUN_802e19bc(int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x10))();
  return (double)(*(float *)(param_1 + 0x28) *
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577428));
}
