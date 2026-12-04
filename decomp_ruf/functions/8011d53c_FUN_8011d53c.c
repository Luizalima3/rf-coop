// ===== 8011d53c FUN_8011d53c =====

void FUN_8011d53c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8011db50(param_1,param_2);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  FUN_8011ddbc(param_1);
  return;
}
