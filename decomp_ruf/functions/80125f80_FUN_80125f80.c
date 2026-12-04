// ===== 80125f80 FUN_80125f80 =====

void FUN_80125f80(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[4];
  iVar2 = iVar1 * 0xd0;
  for (; iVar1 < *param_1 + param_1[4]; iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)(param_1[0xd] + iVar2 + 0xcc) + 0xc))();
    iVar2 = iVar2 + 0xd0;
  }
  return;
}
