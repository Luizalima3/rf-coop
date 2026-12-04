// ===== 801194bc FUN_801194bc =====

undefined4 FUN_801194bc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x70))();
  if ((((iVar1 == 0) &&
       (uVar2 = *(uint *)(*(int *)(param_1 + 0x48) + 0x148), -1 < (int)(uVar2 << 3 | uVar2 >> 0x1d))
       ) && (-1 < (int)(uVar2 << 1 | uVar2 >> 0x1f))) && (-1 < (int)(uVar2 << 4 | uVar2 >> 0x1c))) {
    return 1;
  }
  return 0;
}
