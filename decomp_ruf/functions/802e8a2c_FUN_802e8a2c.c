// ===== 802e8a2c FUN_802e8a2c =====

void FUN_802e8a2c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_802e4c00(param_1,param_2);
  if (((*(byte *)(param_1 + 0xbb) & 1) != 0) || ((param_2 & 1) == 0)) {
    iVar2 = 0;
    for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 0x104); iVar1 = iVar1 + 1) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x100) + iVar2 + 4) + 0x1c))();
      iVar2 = iVar2 + 8;
    }
  }
  return;
}
