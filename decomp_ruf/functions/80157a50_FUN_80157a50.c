// ===== 80157a50 FUN_80157a50 =====

int FUN_80157a50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 8;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x1c) < 1) {
      iVar2 = param_1 + iVar1 * 0x80 + 0x14;
      FUN_802de7f4((int *)(param_1 + 8),iVar2);
      return iVar2;
    }
    iVar2 = iVar2 + 0x80;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}
