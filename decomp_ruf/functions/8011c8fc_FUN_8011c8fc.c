// ===== 8011c8fc FUN_8011c8fc =====

double FUN_8011c8fc(int param_1)

{
  double dVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    return (double)FLOAT_80574248;
  }
  dVar1 = FUN_8011c654(*(int *)(param_1 + 0x34));
  return dVar1;
}
