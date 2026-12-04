// ===== 80188a68 FUN_80188a68 =====

void FUN_80188a68(int param_1)

{
  uint uVar1;
  
  FUN_80161e18((undefined4 *)(param_1 + 0x40));
  FUN_801e63a4((undefined4 *)(param_1 + 0x2d4));
  FUN_801e63a4((undefined4 *)(param_1 + 0x348));
  uVar1 = (1U - *(int *)(param_1 + 0x3d8) | *(int *)(param_1 + 0x3d8) - 1U) >> 0x1c & 8;
  FUN_800f8f10(*(int **)(param_1 + uVar1 + 0x3bc),*(int **)(param_1 + 0x3cc),1);
  FUN_800f8f10(*(int **)(param_1 + uVar1 + 0x3c0),*(int **)(param_1 + 0x3d0),1);
  return;
}
