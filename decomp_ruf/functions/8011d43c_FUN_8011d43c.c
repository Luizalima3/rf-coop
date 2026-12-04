// ===== 8011d43c FUN_8011d43c =====

void FUN_8011d43c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  thunk_FUN_80250e3c(0);
  FUN_80044e3c(0,0,3);
  FUN_8004e22c(0);
  FUN_8004ca7c(0);
  FUN_8004d6a8((undefined4 *)(param_1 + 0x840));
  iVar1 = FUN_8011d7dc(param_1);
  FUN_8011dbb0(param_1,iVar1);
  iVar1 = FUN_8011d7dc(param_1);
  piVar2 = (int *)FUN_8011d534(param_1);
  (**(code **)(*piVar2 + 0x30))(piVar2,iVar1);
  return;
}
