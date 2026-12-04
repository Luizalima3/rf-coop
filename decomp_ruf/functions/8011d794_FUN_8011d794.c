// ===== 8011d794 FUN_8011d794 =====

undefined1 FUN_8011d794(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_8011ddbc(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8011ddbc(param_1);
    uVar2 = *(undefined1 *)(iVar1 + 0xb8);
  }
  return uVar2;
}
