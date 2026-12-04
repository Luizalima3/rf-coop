// ===== 80271e34 FUN_80271e34 =====

void FUN_80271e34(undefined1 *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  if ((*param_2 == '/') && (param_2[1] == '\0')) {
    *param_1 = 0x2f;
    param_1[1] = 0;
    return;
  }
  iVar1 = FUN_802550d4((int)param_2);
  iVar3 = iVar1 + -1;
  pcVar2 = param_2 + iVar3;
  if (-1 < iVar3) {
    do {
      if (*pcVar2 == '/') {
        if (iVar3 == 0) {
          *param_1 = 0x2f;
          param_1[1] = 0;
          return;
        }
        FUN_8025bdf4((int)param_1,(int)param_2,iVar3);
        param_1[iVar3] = 0;
        return;
      }
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar2 + -1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}
