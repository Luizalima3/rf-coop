// ===== 8007fb3c FUN_8007fb3c =====

void FUN_8007fb3c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x2fc);
  do {
    if (*(int *)(iVar4 + 8) != 0) {
      iVar2 = 0;
      do {
        iVar1 = (int)*(char *)(iVar4 + iVar2 + 0xc);
        if (iVar1 != -1) {
          FUN_800a25e4(param_1 + 0x27c,iVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 3);
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x24;
  } while (iVar3 < 4);
  return;
}
