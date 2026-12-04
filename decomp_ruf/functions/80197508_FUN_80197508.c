// ===== 80197508 FUN_80197508 =====

undefined4 FUN_80197508(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x2c) + iVar2) == param_2) {
        return 1;
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}
