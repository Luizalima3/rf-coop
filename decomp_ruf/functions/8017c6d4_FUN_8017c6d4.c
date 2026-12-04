// ===== 8017c6d4 FUN_8017c6d4 =====

int FUN_8017c6d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (0x3c < *(int *)(param_1 + param_2 * 0x1c + 8)) {
    return 0;
  }
  iVar1 = param_1 + 0x98;
  iVar2 = 0;
  iVar3 = 0xf0;
  do {
    if (-1 < *(int *)(iVar1 + 0xac)) {
      return param_1 + iVar2 * 0x114 + 0x98;
    }
    iVar1 = iVar1 + 0x114;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}
