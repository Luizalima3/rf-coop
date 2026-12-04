// ===== 800c4394 FUN_800c4394 =====

void FUN_800c4394(int param_1)

{
  if (*(int *)(param_1 + 0x900) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800c43ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x890) + 0x18))();
  return;
}
