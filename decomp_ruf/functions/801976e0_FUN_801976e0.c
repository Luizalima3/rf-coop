// ===== 801976e0 FUN_801976e0 =====

void FUN_801976e0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[4];
  iVar2 = iVar1 << 2;
  for (; iVar1 < *param_1 + param_1[4]; iVar1 = iVar1 + 1) {
    FUN_80161d1c(*(undefined4 **)(param_1[0xb] + iVar2));
    iVar2 = iVar2 + 4;
  }
  return;
}
