// ===== 802180ac FUN_802180ac =====

int FUN_802180ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = 0;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (param_2 == *(int *)(*(int *)(param_1 + 4) + iVar2)) {
        return iVar3;
      }
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return -1;
}
