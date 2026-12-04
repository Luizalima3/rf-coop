// ===== 801fa27c FUN_801fa27c =====

void FUN_801fa27c(int param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x801fa294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 200) + 0x2c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x801fa2a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 200) + 0x30))();
  return;
}
