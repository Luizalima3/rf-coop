// ===== 802e8abc FUN_802e8abc =====

void FUN_802e8abc(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 0x104); iVar2 = iVar2 + 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x100) + iVar3 + 4);
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    iVar3 = iVar3 + 8;
  }
  FUN_802e4d78(param_1);
  return;
}
