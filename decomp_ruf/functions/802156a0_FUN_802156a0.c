// ===== 802156a0 FUN_802156a0 =====

uint FUN_802156a0(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 1000) == 0) {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 1000) + param_2 * 4 + 0x10);
  return (-uVar1 | uVar1) >> 0x1f;
}
