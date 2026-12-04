// ===== 8011e3d4 FUN_8011e3d4 =====

void FUN_8011e3d4(undefined4 *param_1,int *param_2)

{
  *param_1 = param_2;
                    /* WARNING: Could not recover jumptable at 0x8011e3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 8))(param_2);
  return;
}
