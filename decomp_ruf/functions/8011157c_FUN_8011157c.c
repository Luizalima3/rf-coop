// ===== 8011157c FUN_8011157c =====

int FUN_8011157c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = param_3 - DAT_805707e8;
  piVar2 = (int *)(param_2 + DAT_805707e8 * 4);
  if (0 < iVar1) {
    do {
      if (*piVar2 != 0x7fffffff) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar3 + DAT_805707e8;
}
