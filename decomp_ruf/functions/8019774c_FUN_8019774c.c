// ===== 8019774c FUN_8019774c =====

int FUN_8019774c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = 0;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x2c) + iVar2) == param_2) {
        return iVar3;
      }
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return -1;
}
