// ===== 8011ea5c FUN_8011ea5c =====

undefined4 FUN_8011ea5c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  FUN_8011ea88(param_1,0);
  return 0;
}
