// ===== 80143520 FUN_80143520 =====

void FUN_80143520(int param_1)

{
  int iVar1;
  
  (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 8) + 4) + 0x10))();
  iVar1 = *(int *)(*(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 8) + 8);
  *(int *)(param_1 + 4) = iVar1;
  (**(code **)(*(int *)(*(int *)(param_1 + iVar1 * 4 + 8) + 4) + 8))();
  return;
}
