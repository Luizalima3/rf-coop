// ===== 800f8610 FUN_800f8610 =====

void FUN_800f8610(int *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800f8628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x20))();
  return;
}
