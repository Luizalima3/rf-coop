// ===== 800f89c4 FUN_800f89c4 =====

int FUN_800f89c4(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar2 = iVar2 * 10;
      iVar1 = (int)*param_1;
      if (iVar1 != 0x20) {
        if (iVar1 == 0) {
          return iVar2;
        }
        iVar2 = iVar2 + iVar1 + -0x30;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar2;
}
