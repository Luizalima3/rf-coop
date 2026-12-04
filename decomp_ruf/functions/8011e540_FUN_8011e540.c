// ===== 8011e540 FUN_8011e540 =====

void FUN_8011e540(undefined4 *param_1,int *param_2)

{
  (**(code **)(*(int *)*param_1 + 0x10))();
  *param_1 = param_2;
  (**(code **)(*param_2 + 8))(param_2);
  return;
}
