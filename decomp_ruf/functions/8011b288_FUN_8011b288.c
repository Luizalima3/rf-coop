// ===== 8011b288 FUN_8011b288 =====

void FUN_8011b288(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  iVar1 = *(int *)(iVar2 + 0x10);
  if (-1 < iVar1) {
    FUN_801206f4(-0x7fb46180,iVar1);
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  }
  return;
}
