// ===== 8011b138 FUN_8011b138 =====

void FUN_8011b138(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_8011b288(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  DAT_80571198 = DAT_80571198 | 0xfff;
  return;
}
