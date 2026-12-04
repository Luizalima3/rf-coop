// ===== 801e5fa4 FUN_801e5fa4 =====

void FUN_801e5fa4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x801e5fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
  return;
}
