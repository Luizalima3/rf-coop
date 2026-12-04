// ===== 8011b220 FUN_8011b220 =====

void FUN_8011b220(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((((-1 < param_2) && (param_2 < 4)) &&
      (iVar2 = param_1 + param_2 * 4, *(int *)(iVar2 + 0x10) < 0)) &&
     (iVar1 = FUN_8010a75c(-0x7fb46260,param_3), -1 < iVar1)) {
    *(int *)(iVar2 + 0x10) = iVar1;
  }
  return;
}
