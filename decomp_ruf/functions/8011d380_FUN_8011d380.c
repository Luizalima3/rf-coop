// ===== 8011d380 FUN_8011d380 =====

void FUN_8011d380(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8011d534(param_1);
  (**(code **)(*piVar1 + 0x38))(piVar1,0);
  return;
}
