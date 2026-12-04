// ===== 801cbb54 FUN_801cbb54 =====

void FUN_801cbb54(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 < 0) {
    FUN_8011e5a0((undefined4 *)(param_1 + param_2 * 0x2c8 + 4),3);
    return;
  }
  piVar1 = (int *)(param_1 + param_2 * 0x2c8);
  *piVar1 = param_3;
  FUN_8011e5a0(piVar1 + 1,2);
  return;
}
