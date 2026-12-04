// ===== 8028cab4 FUN_8028cab4 =====

void FUN_8028cab4(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = param_2;
  if (DAT_80571b68 == 0) {
    FUN_8028a35c((int)param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028cacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_80571b68 + 0xc))();
  return;
}
