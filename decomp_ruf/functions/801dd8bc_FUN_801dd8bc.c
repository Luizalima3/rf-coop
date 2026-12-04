// ===== 801dd8bc FUN_801dd8bc =====

void FUN_801dd8bc(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x801dd8d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[9] + 0x18))();
  return;
}
