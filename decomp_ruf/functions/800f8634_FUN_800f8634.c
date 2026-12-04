// ===== 800f8634 FUN_800f8634 =====

void FUN_800f8634(int *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800f864c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x18))();
  return;
}
