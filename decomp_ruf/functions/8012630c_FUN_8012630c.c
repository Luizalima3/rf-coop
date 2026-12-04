// ===== 8012630c FUN_8012630c =====

int FUN_8012630c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = 0;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(short *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar2) + 0xbc) != 0x2e8) {
        iVar3 = iVar3 + 1;
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar3;
}
